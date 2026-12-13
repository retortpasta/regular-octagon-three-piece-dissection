"""Check three-piece turn words independently of a corner-matching search.

Requires only Python 3.11+. The signed-angle lemma and the denominator
lemma are the two mathematical inputs. Every entry is a signed turn, in
units of 45 degrees before scaling by a positive integer grid factor.
"""

from collections import Counter
from functools import lru_cache
from itertools import permutations, product


def compositions(n, m):
    """All m-tuples of nonnegative integers summing to n."""
    if m == 1:
        yield (n,)
    else:
        for i in range(n + 1):
            for rest in compositions(n - i, m - 1):
                yield (i,) + rest


@lru_cache(None)
def necklace(word):
    """Congruent polygons have equal cyclic words up to reversal."""
    return min(seq[i:] + seq[:i] for seq in (word, word[::-1])
               for i in range(len(word)))


def boundaries(n, s):
    """s cuts end on the outer boundary. Arc i runs from i to i+1."""
    vertex, side, outer = ((3, 2), (2, 2), 1) if n == 8 else ((3, 3), (1, 3), 2)
    choices = sorted({vertex, vertex[::-1], side, side[::-1]})
    for ends in product(choices, repeat=s):
        # These types have different turn sums on both outer polygons.
        k = sum(sum(pair) == sum(vertex) for pair in ends)
        for q in compositions(n - k, s):
            arcs = tuple((ends[i][0],) + (outer,) * q[i] + (ends[(i+1) % s][1],)
                         for i in range(s))
            # Reindex the arcs. When s=4, the two cuts cap arcs 0 and 2.
            step = 2 if s == 4 else 1
            mirror = tuple(a[::-1] for a in (arcs[:1] + arcs[:0:-1]))
            if arcs == min(a[i:] + a[:i] for i in range(0, s, step)
                           for a in (arcs, mirror)):
                yield arcs


def skeletons(n, r):
    """List all essential corners and numbers of ordinary bends per cut."""
    triples = ([(2, 2, 0), (3, 2, -1)] if n == 8
               else [(1, 3, 0), (1, 1, 2), (3, 3, -2)])
    junctions = sorted({p for t in triples for p in permutations(t)})
    for s in (2, 3, 4):
        for a in boundaries(n, s):
            for y in product(junctions, repeat=4-s):
                count = Counter(t for w in a+y for t in w if t)
                m = r - sum(v for t, v in count.items() if t < 0)
                if m < 0 or (s == 2 and m == 0):
                    continue
                p = count[1] - count[-1]
                if not (4 <= p <= 6 and count[2]-count[-2] == p and count[3] == 8-p):
                    continue
                # Piece pairs in the order of the variables used in insert().
                if s == 4:
                    pairs = ((0, 2), (1, 2))
                elif s == 3:
                    pairs = ((2, 0), (0, 1), (1, 2))
                else:
                    pairs = ((1, 0), (0, 1), (0, 2), (1, 2))
                base = insert(a, y, ((),) * len(pairs))
                goals = tuple(8 - sum(w) for w in base)
                for lengths in compositions(m, len(pairs)):
                    if s == 2 and lengths[2] + lengths[3] == 0:
                        continue  # No two distinct straight segments share both ends.
                    # Every ordinary bend has absolute turn strictly below 4.
                    slots = [sum(l for l, pair in zip(lengths, pairs) if i in pair)
                             for i in range(3)]
                    if all(abs(g) < max(1, 4*k) for k, g in zip(slots, goals)):
                        yield a, y, lengths, goals, pairs


def reverse(w):
    """Traverse a cut along the other piece, reversing order and turn."""
    return tuple(-t for t in w[::-1])


def insert(a, y, b):
    """Turn words for each face, oriented with its interior on the left."""
    if len(a) == 4:  # Two noncrossing cuts
        return (a[0] + b[0], a[2] + b[1],
                a[1] + reverse(b[1]) + a[3] + reverse(b[0]))
    if len(a) == 3:  # Y with one junction
        return tuple(a[i] + b[(i+1) % 3] + (y[0][i],) + reverse(b[i])
                     for i in range(3))
    # Two junctions. Cuts 2 and 3 bound the interior lens.
    return (a[0] + b[1] + (y[1][0],) + b[2] + (y[0][0],) + reverse(b[0]),
            a[1] + b[0] + (y[0][1],) + b[3] + (y[1][1],) + reverse(b[1]),
            reverse(b[2]) + (y[1][2],) + reverse(b[3]) + (y[0][2],))


@lru_cache(None)
def substitutions(lengths, goals, pairs, grid):
    """Try every nonzero signed bend turn that can still make the totals."""
    edges = [pair for l, pair in zip(lengths, pairs) for _ in range(l)]
    cap = 4 * grid - 1

    def fill(start, g):
        if start == len(edges):
            if not any(g):
                yield ()
            return
        i, j = edges[start]
        rem_i = sum(i in e for e in edges[start+1:]) * cap
        rem_j = sum(j in e for e in edges[start+1:]) * cap
        lo = max(-cap, g[i] - rem_i, -g[j] - rem_j)
        hi = min(cap, g[i] + rem_i, -g[j] + rem_j)
        for x in range(lo, hi+1):
            if x:
                h = g.copy()
                h[i] -= x
                h[j] += x
                for w in fill(start + 1, h):
                    yield (x,) + w

    result = []
    for w in fill(0, [grid*g for g in goals]):
        result.append(tuple(w[sum(lengths[:k]):sum(lengths[:k+1])]
                            for k in range(len(lengths))))
    return result


def shapes(n, r, grid):
    seen = set()
    for a, y, lengths, goals, pairs in skeletons(n, r):
        a, y = [tuple(tuple(t*grid for t in w) for w in z) for z in (a, y)]
        for b in substitutions(lengths, goals, pairs, grid):
            w = insert(a, y, b)
            if not all(sum(u) == 8*grid for u in w):
                raise ArithmeticError('Incorrect turn total')
            seen.add(tuple(sorted(necklace(tuple(t for t in u if t)) for u in w)))
    return seen


if __name__ == '__main__':
    for r, grid, expected in [
        (0, 1, (12, 7, 0)),
        (1, 1, (204, 77, 0)),
        (2, 2, (3706, 1898, 0)),
        (3, 2, (64289, 42038, 0)),
        (3, 3, (137225, 86838, 0)),
        (4, 1, (132919, 109517, 7)),  # Positive control only
    ]:
        src, dst = shapes(8, r, grid), shapes(4, r, grid)
        counts = len(src), len(dst), len(src & dst)
        print(f'r={r} grid={grid} octagon={counts[0]} rectangle={counts[1]} common={counts[2]}')
        if counts != expected:
            raise AssertionError((r, grid, counts, expected))
        del src, dst
        substitutions.cache_clear()
        necklace.cache_clear()
