"""Check the equal-portion case M=2 of solet.md exactly.

A point uses doubled coordinates in Z[sqrt(2)], with the operations
from arms.py. For each initial cut arm, enumerate all six possible
turns and the first unit of the continuation. Reject any new endpoint
on the outer boundary (it never coincides with a split), or any
transverse contact interior to a tested segment. A continuation
reaching the tip of another initial arm would join two splits with
no intervening junction. The proof in solet.md supplies the length
bounds and explains why no arm tip is itself the T.
"""
from itertools import combinations, product
from arms import conflict, rotate, sign, sub

zero = (0, 0)
unit = (2, 0)
width = (4, 0)
root = (0, 2)
height = (2, 2)
turns = (-3, -2, -1, 1, 2, 3)


def move(p, step):
    return tuple((x + u, y + v) for (x, y), (u, v) in zip(p, step))


def interior(p):
    return all(sign(v) > 0 and sign(sub(b, v)) > 0
               for v, b in zip(p, (width, height)))


def check():
    tests = open_hits = joins = 0
    for left_up, right_up in product((False, True), repeat=2):
        starts = [(unit, height), (zero, unit if left_up else root),
                  (width, unit if right_up else root)]
        initial = [5, 1 if left_up else 7, 3 if right_up else 5]
        tips = [move(p, rotate((unit, zero), k))
                for p, k in zip(starts, initial)]
        assert all(interior(tip) for tip in tips)
        chains = []
        for p, tip, k in zip(starts, tips, initial):
            admissible = {}
            for turn in turns:
                direction = (k + turn) % 8
                end = move(tip, rotate((unit, zero), direction))
                assert end not in starts
                if interior(end):
                    admissible[direction] = [p, tip, end]
            assert len(admissible) == 3
            assert all((j + 4) % 8 not in admissible for j in admissible)
            chains.append(admissible.values())

        for rays in product(*chains):
            tests += 1
            if any(conflict(i, j) for i, j in combinations(rays, 2)):
                open_hits += 1
                continue
            if any(ray[-1] in tips for ray in rays):
                joins += 1
                continue
            raise AssertionError(rays)
    assert tests == open_hits + joins == 108
    print(tests, 'choices,', open_hits, 'interior contacts,', joins,
          'forced connections between splits, 0 unresolved.')


if __name__ == '__main__':
    check()
