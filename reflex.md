# Reflex corners in three-piece dissections of a regular octagon

**Yusuke Saito · 14 December 2026 · AI-assisted with OpenAI Codex · Unrefereed**

**Abstract.** A three-piece dissection of a regular octagon into a rectangle would require at least nine reflex corners in total, under the polygonal hypotheses below. The proof first classifies the angles at all cut endpoints and three-piece junctions, without a bound on the number of bends. It then tests cyclic orders, angle sums, lengths and closure by exact arithmetic. Reflections are allowed. The result leaves the unrestricted minimum between three and four.

## The question

How many pieces are required to turn a regular octagon into some rectangle? The aspect ratio is free. Figure 21 of Sloane and Theobald gives a four-piece construction. Kish excludes two polygonal pieces even with disconnected parts. A previous [note on convex pieces](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/research.md) proved four optimal when all pieces are convex. Here we study the amount of nonconvexity that a three-piece solution would need.

**Theorem.** Suppose the three pieces are closures of connected polygonal domains, each with boundary a finite disjoint union of simple polygonal cycles. Each piece has positive area, moves by one isometry, and the pieces cover the respective polygons with disjoint interiors. Count a corner once on its piece if its interior angle exceeds $180^\circ$. Then the total $r$ is at least nine. Counting all corners on the pieces, including convex ones, gives a lower bound of 30.

Count on the pieces in one layout only. A reflex corner is preserved by the motion. Straight subdivisions do not count. This statement allows holes initially, but excludes pinch points and disconnected pieces. Its proof has a geometric part and a finite computation. The signed-angle argument below also works for any convex equiangular octagon. Regularity enters in the length equations.

## Part I. Local angle restrictions

Let a convex octagon with all angles 135° and a rectangle admit dissections
into the same three polygonal pieces up to isometry, including reflections.
Each piece is the closure of a connected polygonal domain whose boundary
consists of finitely many disjoint simple polygonal cycles. Initially it may
have holes. This assumption gives a single interior sector for a piece at
each point of its boundary. No bound is imposed on the number of bends in
an interface. All angles below are in degrees.

### Necessary local patterns

Every piece is a disk. No point on either outer boundary belongs to all
three pieces. The only possible sector lists at actual cuts are as follows,
in arbitrary order.

| Location | Octagon | Rectangle |
| --- | --- | --- |
| Split vertex of the outer polygon | 45, 90 | 45, 45 |
| Split point inside an outer side | 90, 90 | 45, 135 |
| Interior junction with a straight sector | 90, 90, 180 | 45, 135, 180 |
| Interior junction with three convex sectors | impossible | 90, 135, 135 |
| Interior junction with a reflex sector | 45, 90, 225 | 45, 45, 270 only in the exception below |
| Bend involving just two pieces | $x,360-x$ | $x,360-x$ |

The rectangle exception has two split points, both inside outer sides, one
interior junction with three convex sectors and one interior junction with
a reflex sector. These are necessary conditions. No realizability assertion
is made about any pattern.

For $0<x<180$, let $a(x)$ be the number of piece corners of angle $x$ minus
the number of piece corners of angle $360-x$, summed over the three pieces.
Then $a$ vanishes outside $45,90,135$ and
$$
(a(45),a(90),a(135))=(8-p,p,p),\qquad p\in\{4,5,6\}.
$$
If all three pieces meet the outer boundary along segments of positive
length in the rectangle layout, then $p\le 5$ and the exception is excluded.

### Incidences and holes

For the octagon let $s$ be the sum of $r-1$ over the points on the outer
boundary where $r\ge 2$ pieces meet. Thus a triple meeting there counts
twice. Let $j$ count those boundary triple meetings, and let $k$ count the
vertices of the outer polygon that are split. There are $s-j$ distinct
boundary meetings, so $k\le s-j$. At an interior meeting of three pieces
write $h,f,t$ for the counts of junctions with three convex sectors, with
a reflex sector, and with a straight sector, respectively. Use capitals
$S,J,K,H,F,T$ for the rectangle.

Let $M$ be the total number of holes in the three pieces. Add signed
exterior turns over the boundaries of all pieces with the piece on the
left. The sum is $360(3-M)$. At a boundary point with $r$ incident pieces
the sum is the outer polygon's turn there plus $180(r-1)$. An interior
meeting of three pieces adds 180 and a bend between two pieces adds zero.
Consequently
$$
s+h+f+t=S+H+F+T=4-2M.
$$
This argument needs no connectedness assumption about the network of cuts.

The function $a$ is invariant under moving the pieces. In each layout a
bend involving just two pieces cancels out. Write $L=a(135)$. An unsplit
octagon vertex contributes one and the only possible uncancelled negative
contributions come from reflex junctions. In the rectangle a split inside
a side can provide at most one 135, a split vertex none, a junction counted
by $H$ at most two and any other junction at most one. Thus
$$
8-k-f\le L\le S-J-K+2H+F+T.
$$
If $M\ge1$ the lower bound is at least 6 and the upper bound at most 4.
Hence $M=0$.

If there are no boundary meetings, a single piece contains the entire
outer boundary. As a disk contained in the outer polygon it must then
contain its interior too, by the Jordan curve theorem. A single boundary
meeting is also impossible since the labels of the two adjacent outer arcs
differ and the boundary minus that point is connected. In particular
$s-j\ge 2$ and $S-J\ge 2$. We do allow a piece entirely enclosed between
two other pieces.

### The two counts

After we have ruled out holes define
$$
u=8-k-f,\qquad v=4+H-J-K,
\qquad u\le L\le v.
$$
For an outer polygon with $m$ corners the sum of all the signed counts
$a(x)$ is
$$
m-k+2s-j+3h+f+2t=m+8-k-j+h-f
$$
in lower-case notation. Indeed the unsplit vertices give $m-k$, the
boundary meetings give $2s-j$, and each interior triple contributes
$3,1$ or $2$ according to its type. Comparing the two layouts gives
$$
v-u=h+F-j.
$$
Since $u\ge4+h+t+j$, we have $H\ge 2h+F+t+J+K$. Also $H+F\le 2$,
so
$$
2h+2F+t+J+K\le 2.
$$
Thus $h+F$ is zero or one.

In the comparisons below we record a reflex sector of angle $360-x$ as a
negative entry at $x$. A straight sector has no entry. All comparisons omit
the mutually cancelling bends between two pieces.

### Case 1. No convex triple in the octagon and no reflex triple in the rectangle

Here $h=F=0$, so $j=0$ and $u=L=v$. Equality on the octagon side forces
every reflex junction to have reflex sector 225 and leaves no positive
135 apart from unsplit vertices. Its remaining positive entries occur in
pairs of sum 135 at split vertices and reflex junctions, or of sum 180 at
side splits and straight junctions.

On the rectangle side equality forces two 135s and a 90 at each convex
junction, one 135 and a 45 at each straight junction, and one 135 at
every split inside a side. Any other positive entries are at most 90.
Consequently each octagon pair of sum 135 or 180 has both entries between
45 and 90. This also holds for every non-135 rectangle entry. A boundary
triple in the rectangle would have either three sectors summing to 90,
or a 135 and two sectors summing to 45. Both alternatives require an
entry below 45. Hence $J=0$, and a split rectangle vertex gives two 45s.
The rectangle now has only 45s and 90s apart from its 135s. This determines
all the octagon pairs as in the table.

### Case 2. One of the exceptional kinds of triple occurs

Suppose $h+F=1$. All inequalities in
$$
2\ge H+F\ge 2h+2F+t+J+K\ge 2
$$
are equalities. It follows that $S=2$, $T=t=J=K=0$, $H=2-F$ and
$k=s-j$. The rectangle has four unsplit vertices and two split points
inside sides. Every octagon boundary meeting occurs at a vertex.
Also $v-u=1-j$, giving at most one unit of slack.

### Case 2a. A convex triple in the octagon

If $h=1$ and $F=0$, the rectangle has two convex triples and $v=6$.
If $L=6$, all positive rectangle entries are 45, 90 or 135. In the
octagon each reflex junction whose reflex sector differs from 225 costs
one unit of $L-u$, as does each positive 135 outside unsplit vertices.
Thus among the three sectors of the convex octagon junction at most one
can exceed 90. Indeed each such sector either is 135 or needs a matching
negative entry away from 135. This contradicts a sum of 360 since each
sector is strictly below 180.

If $L=5$, then $u=5$, all reflex sectors in the octagon are 225, and
its convex triple contains no 135. Every one of its angles exceeding 90
must occur in the rectangle. The rectangle misses one 135 from its upper
bound. If a side split misses the 135, it can supply at most one angle
above 90. Otherwise a convex triple supplies only one 135 and its two
remaining angles sum to 225. In the first case two of the three angles are at most 90. In the second case the only two available angles above 90 sum to 225, giving a total at most 315 if both are used. Neither case permits a triple summing to 360. This eliminates
$h=1$.

### Case 2b. A reflex triple in the rectangle

Now $F=H=1$, $h=0$, $v=5$. Write $b,c$ for the two convex sectors at
the rectangle reflex junction, with $q=b+c<180$. Its signed entries
are $+b,+c,-q$, where signs indicate multiplicity at the specified angle.

If $L=5$, that junction must have $b=135$, $c=e$ with $0<e<45$.
All side splits and the convex triple attain their maxima. The negative
entry at $135+e$ has no positive match in the rectangle. Therefore the
octagon has a reflex junction giving the same negative entry. This uses
the whole unit of slack, so no positive 135 can occur outside the
unsplit octagon vertices. The two convex sectors of this octagon reflex
junction must now come from $e,45,90$ and sum to $135+e$. No such pair
exists.

If $L=4$, we have $j=0$, $L=u$ and $k+f=4$. The octagon entries outside
135 are four positive pairs each summing to 135. In particular the
rectangle cannot have an uncancelled negative entry away from 135.

* If $b=135$ and $c=e$ as above, the negative entry at $135+e$ must
  be cancelled by a positive entry in the rectangle. This can only be a
  side split with partner $45-e$, or the convex junction with remaining
  angles $135,90-e$, since only one 135 is missing from the maximum.
  The surviving $e$ needs a partner $135-e>90$ in the octagon, whereas
  every remaining rectangle entry outside 135 is at most 90.
* If neither $b$ nor $c$ is 135, both side splits and the convex junction
  must attain their maxima and $q\ne135$. The negative at $q$ cannot
  be cancelled by $b$ or $c$, which are smaller. Hence $q=45$ or $90$.
  All remaining entries outside 135 are at most 90, so pairing in the
  octagon forces $b,c\ge45$. Thus $b=c=45$ and the reflex sector is 270.
  The octagon pairs are all 45 and 90. This is exactly the exception in
  the table.

### Signed counts and boundary visibility

Put $p=L=8-k-f$. As $h=0$, we have $p\ge 4$ and $p\le v\le 6$.
There are $k+f=8-p$ octagon pairs of sum 135 and $s-k+t=p-4$ pairs
of sum 180. Counting their entries yields the claimed signature.
In the ordinary case $p=4+H-K$ and in the exception $p=4$.
If three labels occur on positive-length arcs of the rectangle boundary,
then $S\ge 3$, so $H+F\le 1$. This rules out the exception and $p=6$.

## Part II. A finite search through eight reflex corners

### Networks of cuts

After Part I each piece is a polygonal disk. The argument here takes the number $r$ of reflex corners as a parameter. A site is an original outer vertex, a point where an interface meets an outer side, an interior junction of all three disks, or an interior bend of an interface between two disks. Ignore points along straight segments at which nothing changes. A straight sector at a three-piece site remains part of the local incidence data and contributes no corner.

Write $m$ for the number of interface ends at the outer boundary, with multiplicity, and $J$ for the number of interior three-piece junctions in this layout. The turn count gives $m+J=4$. At least two distinct boundary meetings occur. Each interior junction has three rays separating three different unordered pairs of pieces. Following any ray through two-piece bends keeps its separating pair unchanged until the next junction or boundary. In particular a path cannot return to its starting junction. The graph of interfaces together with the outer cycle is connected. Indeed, the intersection graph of the three closed disks is connected since their union is connected, any intersections lie on their boundaries, and each boundary is connected. This also rules out a separate closed interface.

Label the $m$ boundary ends in counterclockwise order starting at a suitable end. Suppress all two-piece bends temporarily.

* If $m=4$, there are two disjoint paths. Noncrossing pairs of ends can be labeled $(0,1)$ and $(2,3)$.
* If $m=3$, the three paths join the ends to the single interior junction.
* If $m=2$, each of the two junctions has one path to the outer boundary and two paths to the other junction. Indeed a boundary-to-boundary path would leave the junctions disconnected from the boundary. Counting remaining degrees then forces the stated pattern. The two paths between junctions bound the interior piece, since both outer attachments must lie outside this cycle. At least one of those two paths must bend.

These are the three cases of `topology` in `check.cpp`. Its directed boundary walks trace the three disks. A positive path number means traversal from the first listed endpoint to the second, a negative number means the reverse, and $10+i$ denotes the outer arc from end $i$ to the next end. Junctions are numbered 4 and 5 when present. The map from these walks to pieces is free.

Let $n$ be the number of original outer vertices and let $e$ count additional sites in the interiors of outer sides. Write $T$ for the number of straight sectors at interior junctions and $q$ for the number of reflex sectors there. Every two-piece bend contributes exactly one reflex corner. Hence there are $b=r-q$ bends. The total number $K$ of actual corners on all three disks is
$$
K=n+e+m+3J-T+2b=n+4+e+2J-T+2r-2q.
$$
Here the boundary count starts with one sector per site and adds one for every interface end. Since $e\le m$, $T+q\le J$ and $J\le2$, the bounds in one layout are $n+4+2r\le K\le n+10+2r$. The two layouts have equal $K$, so we need only
$$
12+2r\le K\le14+2r.
$$
The signed counts in Part I give the sharper identity $K=8+p+2r$.

### Enumeration and matching

For each topology choose which boundary ends split original vertices and which lie inside sides. Specify each gap by its number of intervening original vertices. Enumerate the nonnegative gap counts giving a total of $n$ original vertices, including the split ones. Rotations and reversals preserving the unlabeled topology act on this data. For $m=4$ retain only symmetries taking the pair $\{0,1\}$ to itself or $\{2,3\}$. Keep the lexicographically least encoding in each orbit. This loses no choice of piece matching or orientation, since the later steps consider every such choice.

At every interior junction choose three convex sectors, one reflex sector with its incident piece, or one straight sector with its incident piece. Use the restrictions of Part I in the default run. Distribute exactly $r-q$ bends over the paths in all ways and choose the reflex side of each bend independently. Reject a repeated site on one disk boundary. Remove the straight sectors from the corner lists, retaining the complete segment lists between corners. Each disk must have at least three convex corners, since its exterior turns sum to $360^\circ$ and each positive turn is below $180^\circ$.

All angle variables are real in units of $45^\circ$. Use $(0,4)$ for convex corners and $(4,8)$ for reflex corners. The default run intersects these ranges with intervals containing the allowed entries from Part I. For every site, the incident corner sum is $3$ at an octagon vertex, $2$ at a rectangle vertex, $4$ inside an outer side, and $8$ in the interior, reduced to $4$ if a straight sector has been omitted. The sum for a disk with $k$ corners is $4(k-2)$.

For each equation $\sum_i x_i=c$, intersect the interval for every $x_i$ with $c-\sum_{j\ne i}I_j$, where $I_j$ is the current interval for $x_j$. Discard an empty intersection and repeat until unchanged. Endpoints remain integers. In the implementation, a lower endpoint $a$ has code $2a$ if closed and $2a+1$ if open. An upper endpoint $a$ has code $2a$ if closed and $2a-1$ if open. A sum endpoint is open if any contributing endpoint is open. Equal odd codes on both sides represent a nonempty open interval of width one. These finite monotone refinements preserve every solution, including those with nonintegral angles.

Construct the sorted triple of cyclic convex/reflex words, taking each word up to shift and reversal. Only equal triples need comparison. For each such pair of layouts try every bijection of the three disks and every cyclic shift and reversal of each matched pair of corner lists. Require intersecting angle intervals at corresponding corners. Identify corresponding variables, intersect their bounds and propagate the equations of both layouts together. Separate reversals allow arbitrary reflections.

### Length certificates

Give every atomic segment between consecutive sites in each layout a strictly positive real variable. An interface segment has one variable shared by its two incident disks. The following homogeneous linear equations are necessary.

* All eight octagon sides have equal lengths, summing the atomic segments on each side.
* Opposite rectangle sides have equal lengths.
* Every side of a piece has the same length as its matched side. A side can contain several segments if a straight sector was omitted. Reversing a corner order also reverses the matched side.

First test these integer equations for full column rank. If that fails, use integer row operations and division of rows by their common factors to seek a nonzero row with all entries of one weak sign. Such a row excludes a strictly positive solution. An arithmetic size guard gives up this particular test before any overflow.

Next, for each disk whose angles are forced to single integer values, append its two coordinate closure equations in the octagon layout. Starting from an arbitrary direction, add the exterior turn $4-x_i$ before traversing the side leaving corner $i$. If $d_i$ is the resulting direction in these units and $l_i$ is that side's length, require
$$
\sum_i 2 l_i\cos(\pi d_i/4)=\sum_i 2 l_i\sin(\pi d_i/4)=0.
$$
All coefficients belong to $\mathbb Z[\sqrt2]$. Test full column rank again.

Both rank tests use reduction modulo the prime $10007$ with $\sqrt2$ sent to $2641$, whose square is congruent to 2. Every minor nonzero after reduction was nonzero originally. Full column rank therefore forces zero lengths. A deficient modular rank alone gives no rejection.

There is one further certificate. For $c$ columns and modular rank $c-1$, the real nullspace has dimension at most one. Set the free coordinate in the modular echelon system to 1 and try back substitution using entries $u+v\sqrt2$ with $u,v\in\{-1,0,1\}$. Check the proposed vector against every original equation by separately testing the two integer coefficients of its residual. If it is an exact null vector, it spans the real nullspace. Its coordinate 1 together with any nonpositive coordinate rules out a strictly positive length vector. A failed reconstruction or unsuccessful test leaves the case unresolved.

### Replay and counts

Compile and run with a C++17 compiler. The first two optional arguments give the inclusive range of $r$. The third argument 0 disables the local classification for a second enumeration under the disk assumption.

```sh
g++ -std=c++17 -O3 check.cpp -o check
./check
./check 0 8 0
```

In the second enumeration a gap of $-1$ can identify two consecutive ends at a single boundary point. The ends must have the same site type, and three ends cannot coincide since that would require four sectors. Ordering coincident rays by their order within the outer angle gives the same path walks with a zero-length boundary arc. This can also be seen by cutting off a tiny neighborhood of the site before tracing the paths. A repeated site on a single disk is still excluded. All junction types are allowed and only the basic convex and reflex intervals are imposed initially.

The executable checks an identity reassembly of a regular octagon cut along diagonals $(0,3)$ and $(4,7)$ into two trapezoids and a rectangle. This exercises positive lengths and the trigonometric closures. It also tests strict interval endpoints. Failure of a control or any unresolved case yields a nonzero exit status.

Here are counts for the default enumeration. The first two layout columns follow single-layout pruning. The maps column counts cyclic matches before joint propagation and the last column counts those that survive it. These counts retain symmetries and do not count geometrically distinct shapes.

| $r$ | Octagon | Rectangle | Maps | Survive |
|---:|---:|---:|---:|---:|
| 0 | 17 | 15 | 64 | 0 |
| 1 | 191 | 125 | 1032 | 0 |
| 2 | 1182 | 794 | 1696 | 0 |
| 3 | 5793 | 4036 | 6866 | 0 |
| 4 | 24697 | 17334 | 33683 | 31 |
| 5 | 94646 | 65363 | 130614 | 63 |
| 6 | 331719 | 223095 | 495498 | 175 |
| 7 | 1079148 | 705208 | 1703715 | 384 |
| 8 | 3301258 | 2099641 | 5313658 | 781 |

Each surviving match is assigned to the first successful exclusion test in the order described above.

| $r$ | Rank | Sign | Closure rank | Kernel | Unresolved |
|---:|---:|---:|---:|---:|---:|
| 4 | 24 | 4 | 3 | 0 | 0 |
| 5 | 33 | 26 | 4 | 0 | 0 |
| 6 | 80 | 87 | 8 | 0 | 0 |
| 7 | 135 | 231 | 18 | 0 | 0 |
| 8 | 135 | 566 | 64 | 16 | 0 |

Thus every potential three-piece solution in the stated class has at least nine reflex corners in total. It has at least $12+2\cdot9=30$ actual corners across the three pieces. Thus some piece has at least ten corners. A piece, possibly a different one, has at least three reflex corners. No upper bound on $r$ has been proved here.

The [turn-word check](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/turn_words.md) uses a separate enumeration for the range up to three reflex corners. At four, its positive control finds seven common triples of words on the integral grid. This illustrates why the length checks matter. The two tables above use individual matching maps, which count different objects.

The [verifier](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/check.cpp) and complete [default](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/counts.txt) and [expanded](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/expanded.txt) logs accompany this note.

## Scope and sources

The lower bound counts reflex corners across all three pieces. No claim is made for more than eight reflex corners, and no claim of priority or formal verification is made. The motion restrictions in the companion notes are separate arguments.

- N. J. A. Sloane and G. A. Theobald, [On Dissecting Polygons into Rectangles](https://arxiv.org/abs/2309.14866), 2023, Section 5 and Figure 21.
- E. D. Demaine, T. Kamata and R. Uehara, [Dudeney's Dissection is Optimal](https://arxiv.org/abs/2412.03865), version 4, 2025. The use of corner and edge correspondences to rule out three pieces has a precedent here.
- Kish, [No two-piece dissection of a regular hexagon into a rectangle, and the same for every regular n-gon with n at least 5](https://hexagonmath.org/pdf/2611.01467v1), 29 November 2026, Section 7 on the octagon.
