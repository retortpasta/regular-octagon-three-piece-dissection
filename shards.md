# A lower bound of 18 reflex corners for three pieces

**Yusuke Saito · 14 December 2026 · AI-assisted with OpenAI Codex · Unrefereed**

**Theorem.** Suppose three pieces dissect a regular octagon into a rectangle. Each piece is the closure of a connected polygonal domain of positive area with boundary a finite union of disjoint simple polygonal cycles. The pieces tile each polygon with disjoint interiors and move by individual isometries, possibly reversing orientation. Then the pieces together have at least **18 reflex corners** and **48 corners in total**. If the rectangle has an interior three-piece junction with three convex sectors, the latter bound increases to 49.

A reflex corner has interior angle greater than 180 degrees. Count each corner on its piece once, omitting straight subdivisions. The aspect ratio of the rectangle is free. This is a conditional lower bound on complexity, with no existence claim.

## Reductions before enumeration

Write $D$ for the regular octagon of side one, $R$ for the rectangle, $r$ for the total number of reflex corners and $K$ for the number of all corners. By the [signed-angle classification](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/reflex.md), $K=8+p+2r$ where $p$ counts corners of 135 degrees minus those of 225. The [earlier finite search](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/frontier.md) rules out $r\le14$. Here we examine $15\le r\le17$ with the [geometric restrictions on both layouts](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/barrier.md#consequences-for-both-outer-boundaries). A T has a straight sector, a Y three strictly convex sectors and a reflex junction one sector above 180 degrees.

Every split on the octagon boundary is a vertex. Every split on the rectangle boundary lies strictly inside a side. There are three passes at each $r$.

| Pass | Junctions in $R$ | Junctions in $D$ | $p$ |
|---|---|---|---:|
| 1 | One T | One or two reflex junctions | 4 |
| 2 | One Y | One T with zero or one reflex junction | 5 |
| 3 | One T and one Y | One T with zero or one reflex junction | 5 |

This includes the entire single-Y case without using any reduction to particular rectangle dimensions. As before, we apply the [one unsplit side condition](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/oneleg.md) in the second pass.

### Bounding the outer arcs

No piece can contain seven consecutive octagon vertices. The argument works whether or not either layout encloses a piece. Set $d=1+\sqrt2$, $s=1/\sqrt2$ and $\delta=\sqrt{1+d^2}$. Two diameters in the seven vertices have directions differing by 45 degrees. At least one is within 22.5 degrees of an axis of the rectangle. Its projection along that axis has length at least $\delta\cos(\pi/8)=d$. As the rectangle area is $2d$, the transverse width is at most two.

Yet the convex hull of those seven vertices is wider than two in every direction. At a normal to an old side its width is $d$, and at the normal to the new chord it is $(1+s)\delta/2>2$. Between successive side normals and their opposites the extreme vertices are fixed. Their projected difference is positive and its second derivative in the direction angle is its negative. Hence the minimum occurs at a normal or its opposite. This proves the bound. In the enumeration the gap is the number of octagon vertices strictly between two successive splits, so each gap is at most four.

In pass 3 with two octagon junctions, the [common-piece argument](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/common.md) gives gaps two and four, in that order after taking the canonical representative. The five-edge arc belongs to the piece enclosed in the rectangle. In the zero-based face numbering of the verifier this maps octagon face 1 to rectangle face 2. The gap restriction is imposed on the templates and the face correspondence on the maps.

## The finite check

The [verifier](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/shards.cpp) extends the previous search. It uses the same cut networks, symmetry representatives, interval propagation over real angles and exact length tests. Each ordinary bend has one reflex sector. If $q$ junctions have a reflex sector, distribute $b=r-q$ ordinary bends over the interface paths and allow both assignments of the reflex sector at every bend. The position of each straight sector is chosen before forming the cyclic piece boundaries.

Partition the resulting templates by the sorted triple of piece corner counts. A piece and its isometric copy have the same count, so the groups are independent. Within a group, index the rectangle layouts by the sorted triple of cyclic convex/reflex words, taking the least rotation in either reading direction. Write the first two word lengths in six bits each and then concatenate the three words. Their total length $K$ is fixed in each pass, so the third length is determined. For $r\le18$, $K\le49$ and the encoding uses at most 61 bits. All hash collisions are resolved by comparing full keys.

A group stores its own rectangle index. Each record has 18 bits for bend choices and 14 for the template index, with bounds checked on insertion. There are three unordered pairs of incident faces. If $b_i$ bends lie on pair $i$, at most $\prod_i(b_i+1)\le7^3=343$ vectors of reflex counts are possible, by the arithmetic and geometric mean inequality since $\sum_i b_i\le18$. Propagating the single-layout intervals once per count vector is valid by permutation of bend variables on a pair of faces, as in the [interval argument](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/extension.md). The order is restored for matching.

For every key match test all face permutations respecting the required correspondence, all cyclic shifts and both orientations on each face. An empty intersection of angle intervals rejects a match. Then jointly propagate the face and site sums. At no point is a grid of allowable real angles imposed.

The surviving correspondences must admit strictly positive segment lengths. The homogeneous linear equations enforce equal octagon sides, opposite rectangle sides and equal sides on each matched piece, joining portions across straight sectors. A full column rank after sending $\sqrt2$ to 2641 modulo 10007 certifies full rank over $\mathbb Q(\sqrt2)$. A reduced nonzero integer row of one weak sign also excludes positive solutions. For every piece whose angles are all fixed multiples of 45 degrees, append both planar closure equations and retest rank. If rank is still deficient, try the [exact kernel test](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/frontier.md#matching-and-length-certificates) by substitution of reconstructed basis vectors. A failed reconstruction does not reject a candidate.

## Counts and reproduction

The first two layout counts sum over passes after single-layout propagation. The same octagon data may recur in two passes. Pairs count key matches, maps count compatible corner correspondences before joint propagation, and survivors are the correspondences passing joint propagation. These are algorithmic counts with multiplicity.

| $r$ | Octagon | Rectangle | Pairs | Maps |
|---:|---:|---:|---:|---:|
| 15 | 345,434,112 | 57,280,701 | 149,062,666 | 12,563,535 |
| 16 | 828,422,262 | 135,370,745 | 299,672,751 | 21,931,970 |
| 17 | 1,967,090,683 | 313,144,646 | 594,372,308 | 37,426,516 |

Each survivor is listed under its first successful exclusion.

| $r$ | Survivors | Rank | Sign | Closure rank | Kernel | Unresolved |
|---:|---:|---:|---:|---:|---:|---:|
| 15 | 230 | 20 | 195 | 15 | 0 | 0 |
| 16 | 393 | 27 | 350 | 16 | 0 | 0 |
| 17 | 543 | 14 | 511 | 18 | 0 | 0 |

Run from the repository root with GCC and OpenMP. The endpoints are inclusive. The number of worker threads can be varied. The [expected counts](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/shards.txt) are on standard output, with cumulative diagnostics for each pass on standard error.

~~~sh
g++ -std=c++17 -O3 -Wall -Wextra -fopenmp shards.cpp -o shards
OMP_NUM_THREADS=4 ./shards 15 17 > replay.txt
diff -u shards.txt replay.txt
~~~

Before enumeration, the verifier tests an identity reassembly and checks strict interval endpoints. An optional build with `-DCHECK_WORDS` recomputes sign words from the restored intervals. All unresolved counts above are zero. Combining the search with the bound through fourteen gives $r\ge18$, hence $K\ge48$ in pass 1 and $K\ge49$ in passes 2 and 3.

## Background

N. J. A. Sloane and G. A. Theobald, [On Dissecting Polygons into Rectangles](https://arxiv.org/abs/2309.14866), Section 5 and Figure 21. [Kish](https://hexagonmath.org/pdf/2611.01467v1) rules out two polygonal pieces. This unrefereed computational argument does not claim formal verification or priority.
