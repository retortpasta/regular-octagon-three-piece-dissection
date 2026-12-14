# Fourteen reflex corners do not suffice for a three-piece octagon dissection

**Yusuke Saito · 14 December 2026 · AI-assisted with OpenAI Codex · Unrefereed**

**Abstract.** We combine geometric restrictions on the junctions with an exact finite search. We show that three polygonal pieces turning a regular octagon into a rectangle would need at least fifteen reflex corners in total. The proof uses rotations and reflections of combinatorial cut patterns to reduce the search and tests candidate edge lengths using linear algebra over $\mathbb Q(\sqrt2)$.

## Statement and scope

Suppose three pieces each have positive area and are closures of connected polygonal domains with boundary a finite union of disjoint simple polygonal cycles. They tile a regular octagon $D$ with disjoint interiors. Independent isometries, possibly reversing orientation, move them to a rectangle $R$, also tiled with disjoint interiors. The rectangle's aspect ratio is free.

**Theorem.** The three pieces have at least **15 reflex corners** and at least **42 corners in total**. At least one piece has at least 14 corners. At least one piece, possibly another, has at least five reflex corners.

Count each piece once and omit straight angles. A reflex corner has interior angle greater than $180^\circ$. The theorem is a necessary condition on three pieces. The four-piece upper bound is due to earlier work. The general three-piece question remains open in the sources checked.

## How the geometric hypotheses reduce the search

The [signed-angle classification and cut networks](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/reflex.md) give disks, no boundary meetings of three pieces, and the following notation. Each layout has $m$ boundary meetings, $J=4-m$ interior three-piece junctions, and ordinary bends shared by two pieces. Here $2\le m\le4$. An interior junction with a straight sector is called a T. A split inside a side is distinguished from one at an original vertex. If the pieces together have $r$ reflex corners and $K$ corners in total, then
$$
 K=8+p+2r,\qquad p\in\{4,5,6\}.
$$
The signed count $p$ at 135 degrees equals four plus the number of T's and splits inside sides in $D$. In $R$ it equals four plus the number of all-convex junctions minus the number of split rectangle corners, except that the exceptional reflex case has $p=4$. A junction in $D$ has either a straight or a reflex sector.

Use the [straight-sector theorem](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/noflat.md). At least one of the layouts has a T. If $p=4$ it must be in $R$. Therefore $R$ has a junction, since without one $p\le4$. Its exceptional reflex case is also impossible, since it would have two junctions, neither a T, and $p=4$. When $p=6$, $R$ has two convex junctions, so $D$ has a T. When $D$ has no interior junction the [single-T exclusion](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/single.md) requires two in $R$.

No rectangle arc on a single piece can contain three rectangle corners. Indeed, in units of the octagon side the squared rectangle diagonal is at least twice the area, $4+4\sqrt2$, greater than the squared octagon diameter $4+2\sqrt2$. Thus the remaining rectangle boundary data are as follows.

* For two junctions the two outer arcs meet at two points in the interiors of opposite sides. Each arc contains exactly two corners. A split at a corner would count it on both arcs, exceeding their combined capacity.
* For one junction all three splits lie inside sides. Otherwise $p\le4$, and a T in $R$ would give $p<4$. If the junction is convex, $D$ has a T. The [unit-segment theorem](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/oneleg.md) then gives just one unsplit side. Hence each arc contains at least one corner, since an empty arc would place two of the three splits inside one side.

These are filters on necessary conditions. Passing any of them does not imply there is an embedding.

## Exhaustion and symmetry

Use the three cut topologies and directed face walks in the classification paper. Encode the outer boundary by the cyclic list of split types and gaps, a gap counting the original vertices strictly between two successive splits. Apply the same symmetries of this list as in the earlier search. Choose the sector types and their locations at each junction. With $q$ reflex junctions distribute $r-q$ ordinary bends over all interface paths. There is one reflex angle per ordinary bend.

Two further symmetries preserve the boundary list.

* With two boundary meetings the junctions have one attachment path to the boundary each and two paths between them. If the two split types coincide, reversing the outer order and exchanging the two splits preserves the two boundary arcs individually. This exchanges the attachment paths and fixes the two paths between junctions individually. Retain nondecreasing bend counts on the attachments. If the gaps coincide, reflection fixing the two splits exchanges the boundary arcs and also the two paths between the junctions. Retain nondecreasing bend counts on these two paths. These orderings can be imposed simultaneously since the exchanges act on disjoint pairs.
* With three meetings an order reversal fixing a split and interchanging the other two is available when those other splits have equal types and the two gaps adjacent to the fixed split agree. Order the bend counts on the two exchanged paths by path index. Whenever two different such exchanges are available, they generate every permutation of the three paths, so a simultaneous ordering exists.

These are symmetries of the combinatorial enumeration. We still allow every assignment of junction sectors to the three faces and every choice of reflex side at each bend for the chosen bend counts. We match the faces in all orders and either orientation. In the rectangle case the side lengths are unknown and the conditions on opposite sides are unchanged by cyclic permutation or reversal.

## Matching and length certificates

The [previous extension](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/extension.md) proves the single-layout interval test, its reuse by bend counts on each pair of faces, the cyclic sign-word comparison and the joint interval test. The angles may be real. Every angle interval is represented by two endpoint codes, with exact open and closed bounds. For $b\le14$ ordinary bends, the number of distinct count triples for a fixed template is at most $5\cdot6\cdot6=180$, by balancing the three group sizes whose sum is $b$. The verifier reserves 216 entries.

To build the signs, start with all ordinary reflex sectors on the lower-indexed faces. Changing the choice at a bend toggles exactly its two bits. The code splits the mask of choices into two halves and tabulates the toggles for each half separately. Exclusive-or of the two toggles with the starting word gives the sign bits of every corner in its original position. For each face compute the least rotation of either reading direction. The bit prefixed to a word preserves its length. The three sorted words give exactly the same key as in the earlier search. The compact key occupies $1+18+K\le61$ bits, and the cache for words of fewer than 18 bits is indexed by the full length-marked word.

For each fixed $r,K$, index the surviving rectangle records by this key. Each record stores the entire key, a link to the next record in its bucket, a template number and the exact mask of reflex choices. The code checks the bounds before packing. A template stores the shared incidence data and one set of interval codes per surviving count triple, including the bend codes for each pair of faces and reflex choice. At a lookup recover the counts from the mask, restore the intervals in face order, and recompute the three face words. All collisions are resolved by full-key comparisons. Every octagon template is assigned to one thread, while the rectangle index is read-only.

For each matching pair we try all permutations of the faces, cyclic shifts and independent reversals compatible with the angle intervals. If the joint angle equations still allow a correspondence, form the homogeneous system in positive atomic lengths. It equates octagon sides, opposite rectangle sides and matched piece sides, including those passing straight through a T. Test rank modulo 10007 with $\sqrt2$ sent to 2641 and seek nonzero integer rows of one weak sign. Then append planar closure equations for each face with all angles fixed at multiples of 45 degrees and retest rank. A rank drop modulo the prime alone never eliminates a correspondence.

Finally apply the exact basis test from the previous extension. The modular rank lower bound and a checked null vector for each free column, restricting to the identity on the free columns, certify a basis of the real nullspace. Each free coordinate would be positive. A coordinate that is nonpositive on every basis vector thus precludes positive lengths.

Here reconstruction allows $u+v\sqrt2$ with $u,v$ integers from $-8$ to $8$. When $u$ and $v$ have opposite signs, compare $u^2$ with $2v^2$ to decide which term dominates. Every reconstructed vector is substituted back into the original equations with the two integer components checked separately. A failed reconstruction is inconclusive. The enlarged range matters at $r=13$. One system with 47 columns has a one-dimensional kernel whose vector normalized at the free coordinate contains coefficients of magnitude two and has zero first coordinate.

## Reproduction and results

Run the [C++17 verifier](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/frontier.cpp) from the repository root with GCC. The inclusive endpoints are optional. The default range is 12 through 14.

```sh
g++ -O3 -std=c++17 -Wall -Wextra -fopenmp frontier.cpp -o frontier
OMP_NUM_THREADS=4 ./frontier 12 14 > replay.txt
diff -u frontier.txt replay.txt
```

The code checks a known identity reassembly and strict-interval controls before starting. Compiling with `-DCHECK_WORDS` also compares the packed key against a direct computation from the restored signs. The [expected output](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/frontier.txt) gives the following counts. Octagon and rectangle columns count surviving layouts after individual propagation. Pairs count compatible sign-word triples after the stated topology filters. Maps count correspondences before joint propagation.

| $r$ | Octagon | Rectangle | Pairs | Maps |
|---:|---:|---:|---:|---:|
| 12 | 116,967,544 | 8,554,106 | 70,333,662 | 12,108,655 |
| 13 | 298,306,553 | 20,898,982 | 143,268,841 | 23,511,964 |
| 14 | 746,111,963 | 51,309,564 | 292,741,789 | 45,753,834 |

| $r$ | Survivors | Rank | Sign | Closure rank | Kernel | Unresolved |
|---:|---:|---:|---:|---:|---:|---:|
| 12 | 1,000 | 34 | 866 | 94 | 6 | 0 |
| 13 | 1,079 | 41 | 981 | 48 | 9 | 0 |
| 14 | 2,648 | 101 | 2,443 | 97 | 7 | 0 |

An angular survivor is counted under the first length test that rejects it. These counts include symmetries and are not numbers of distinct geometric dissections. All unresolved counts vanish. Together with the earlier exclusion through eleven reflex corners this gives $r\ge15$. Since $K\ge12+2r$, we obtain $K\ge42$. Averaging gives the two individual bounds in the theorem.

## Background

N. J. A. Sloane and G. A. Theobald, [On Dissecting Polygons into Rectangles](https://arxiv.org/abs/2309.14866), Section 5 and Figure 21, give the problem and a four-piece construction. The geometric lemmas in this computation are linked above. This is an unrefereed computational argument with no claim of formal verification or priority.
