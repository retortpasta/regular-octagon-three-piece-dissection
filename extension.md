# A larger search for three-piece octagon dissections

**Yusuke Saito · 14 December 2026 · AI-assisted with OpenAI Codex · Unrefereed**

**Abstract.** We extend the exclusion of three-piece polygonal dissections of a regular octagon into a rectangle from eight to eleven reflex corners. Two remaining matches need a new length test for a two-dimensional space of solutions. We describe how to reduce the storage needed for the two lists of partitions and how to reuse angle calculations without identifying distinct cyclic orders.

## The result

Suppose that a regular octagon and a rectangle are each tiled by the same three pieces up to independent isometries, including reflections. Each piece is the closure of a connected polygonal domain with positive area and a boundary consisting of a finite disjoint union of simple polygonal cycles. In each layout the interiors of the pieces are disjoint. Vertices at straight angles are suppressed.

**Theorem.** The three pieces together have at least twelve reflex corners and at least 36 corners of all kinds. Some piece has at least 12 corners. Some piece, possibly a different one, has at least four reflex corners.

The corner count is made in one arrangement. The theorem gives necessary conditions. It does not decide whether the rectangle can be made with three pieces. Disconnected pieces, pinched boundaries and curved cuts are outside its scope.

## What is inherited

We use both parts of [Reflex corners in three-piece dissections of a regular octagon](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/reflex.md). The first part implies that the pieces have no holes and gives the angle restrictions at boundary meetings and triple junctions. If $r$ is the total number of reflex corners and $K$ the total number of corners, then

$$
12+2r\le K\le14+2r.
$$

The second part proves completeness of the three possible types of cut networks and justifies every geometric rejection used here. It excludes $r\le8$. We test $9\le r\le11$. The lower bound on $K$ then follows from the displayed inequality, and the individual bounds follow by averaging over three pieces.

Briefly, choose the locations of the boundary meetings in cyclic order relative to the original vertices, the types and incidence order of the interior junctions, and the allocation of the ordinary two-piece bends along the interface paths. Each bend gives one convex and one reflex angle. Assign the reflex side of each independently. The angle sum at each site and the total angle of each piece give necessary interval constraints. Every surviving partition has a cyclic word of convex and reflex signs for each piece.

For each pair of partitions with matching triples of words, test all bijections of the three pieces and all shifts and reversals of the words. Identify corresponding angles and propagate the combined interval equations. If a match remains, write homogeneous equations for lengths of all segments. They enforce equal lengths of the octagon sides, equality of opposite rectangle sides and agreement of all corresponding piece sides, including any composed of several segments.

First try full column rank or a nonzero row of one weak sign in the integer length equations. For each piece whose angle intervals are all reduced to single integer multiples of $45^\circ$, add its planar closure equations. Test rank again. Both rank tests use a nonzero minor modulo $10007$, with $\sqrt2$ mapped to $2641$. A rank drop alone gives no rejection.

## Certifying a nullspace of dimension greater than one

Suppose the final length matrix $H$ has $c$ columns and its modular rank is $p<c$. The real rank of $H$ is at least $p$, since the nonzero modular minor comes from a nonzero minor over $\mathbb Z[\sqrt2]$. The real nullspace therefore has dimension at most $c-p$. Let $F$ be the set of $c-p$ nonpivot columns of the modular echelon form.

For each $j\in F$, try to reconstruct a null vector $w_j$ whose restriction to $F$ is the $j$th coordinate vector. Solve the modular system by back substitution, trying values $u+v\sqrt2$ with $u,v\in\{-1,0,1\}$ at the pivot coordinates. Require $Hw_j=0$ exactly, by checking the two integer components of every entry of that product against the original equations. Failure of any reconstruction leaves this test inconclusive.

The resulting vectors are linearly independent since their restrictions form the identity matrix. The dimension bound shows they span the real nullspace. Thus a length vector $x$ solving the equations must satisfy

$$
x=\sum_{j\in F} x_j w_j.
$$

If some coordinate of every $w_j$ is nonpositive at the same index, then strictly positive $x$ is impossible. This extends the previous one-vector test. With the small coefficients used here the sign of $u+v\sqrt2$ is the sign of $v$ when $v\ne0$ and the sign of $u$ otherwise.

At $r=11$ the one-vector test alone would leave two matches. Both give $45\times42$ matrices of modular rank 40. Numbering columns from one, with the 21 octagon segments followed by the 21 rectangle segments in program order, the two exact basis vectors in each case are

$$
w_{41}=e_{11}+e_{41},\qquad
w_{42}=e_{10}+e_{12}+e_{40}+e_{42},
$$

where $e_i$ denotes the $i$th standard coordinate vector. In particular the first octagon boundary segment has length zero throughout each nullspace. This contradicts strict positivity even though some corner angles have not been determined.

## Reductions in the implementation

**Batches.** Enumerate each possible $K$ separately. In each batch, store the rectangle list and stream the octagon list against it. An actual match must have the same $K$ on both sides. In a parallel replay with $t$ threads the octagon templates are visited in a fixed order, with each thread processing one residue class of the template index modulo $t$. The rectangle index remains read-only during this step. The serial replay uses the same partition with $t=1$.

**Reusing angle bounds.** Fix all choices except which side of each ordinary bend is reflex. Group those bends by the unordered pair of incident pieces. For each pair record how many bends give the reflex angle to the higher numbered piece. If the three group sizes are $b_1,b_2,b_3$, these counts have at most

$$
\prod_{j=1}^3(b_j+1)\le 100
$$

possible values, since $\sum b_j\le r\le 11$ and the product is largest when the factors differ by at most one. The three counts are encoded in mixed radix with bases $b_j+1$.

Two assignments with identical counts differ by permutations of the bends within their respective groups. Before any cyclic order comparisons, such permutations merely rename variables and equations. The bend sums, the interval bounds, the piece sums and the test for three or more convex corners per piece are invariant. Consequently a rejection at this stage applies to all assignments with the same counts. In a surviving representative any pair of bends in the same group with the same reflex choice can be interchanged. A valid interval for a given sector of either bend is therefore valid for the corresponding sector of both. The verifier records the propagated bounds by group, reflex choice and incident piece. It restores them to each individual assignment in its original order. This reuse never permutes positions when comparing two pieces or constructing length equations.

**Indexing.** Represent a piece with $k$ corners by a $k$-bit word, with one for reflex and zero for convex. Take the minimum of all rotations of that word and its reversal. Prefix a one to retain its length and sort the three resulting words. For storage, start with a single one bit, then append a six-bit length followed by the indicated number of bits for each word. The result has $1+18+K\le55$ bits, fits in a 64-bit unsigned integer and is uniquely decodable. The hash table compares the entire integer key. Each rectangle record shares the site and side lists of its template. It stores the position of each sign word in the sorted triple and two four-bit interval codes per corner. The previously proved coding for open and closed bounds uses only values from 1 through 15. The reconstruction is exact.

## Replay

The [C++17 verifier](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/extend.cpp) accepts the lower and upper value of $r$ as inclusive arguments. Run from the repository root. Omitting the OpenMP compiler flag gives a serial build with GCC.

```sh
g++ -std=c++17 -O3 -fopenmp extend.cpp -o extend
OMP_NUM_THREADS=4 ./extend 9 11 > replay.txt
diff -u extension.txt replay.txt
OMP_NUM_THREADS=4 ./extend 0 8 > earlier.txt
diff -u counts.txt earlier.txt
```

To inspect the two-dimensional certificates, add `-DTRACE_BASIS` to the compiler command and run `./extend 11 11`. Each nonzero entry is printed to standard error as `index:(u,v)`, representing $u+v\sqrt2$. Thread order can vary.

A four-thread run with GCC 14.2.0 over the full range $0\le r\le11$ took about 304 seconds and used 2.23 GiB of peak resident memory. The output for the earlier range agrees column by column with the original checker. The code retains the control for an identity reassembly of the octagon and the tests for strict interval endpoints. A control failure or any unresolved match gives a nonzero exit status.

The [expected output](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/extension.txt) records each count. The two layout columns count partitions after separate interval propagation. Pairs count matches of the sorted sign words. Maps count compatible correspondences of corners before joint propagation.

| $r$ | Octagon | Rectangle | Pairs | Maps |
|---:|---:|---:|---:|---:|
| 9 | 9,601,223 | 5,961,975 | 106,411,420 | 14,802,767 |
| 10 | 26,786,941 | 16,296,608 | 254,497,212 | 37,767,030 |
| 11 | 72,213,063 | 43,184,276 | 576,738,489 | 89,180,905 |

Each map surviving the joint angle equations is counted under its first successful length test. No row counts distinct geometric shapes.

| $r$ | Survivors | Rank | Sign | Closure rank | Kernel | Unresolved |
|---:|---:|---:|---:|---:|---:|---:|
| 9 | 1,567 | 216 | 1,271 | 68 | 12 | 0 |
| 10 | 3,020 | 365 | 2,493 | 150 | 12 | 0 |
| 11 | 5,501 | 373 | 4,945 | 171 | 12 | 0 |

This completes the finite exclusion in the stated range.

## Sources

- N. J. A. Sloane and G. A. Theobald, [On Dissecting Polygons into Rectangles](https://arxiv.org/abs/2309.14866), 2023, Section 5 and Figure 21. Four pieces suffice for the octagon.
- Y. Saito, [Reflex corners in three-piece dissections of a regular octagon](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/paper/reflex.pdf), 14 December 2026. This companion note gives the geometric arguments and the original finite search.

The present calculation is unrefereed. No priority or formal verification is claimed.
