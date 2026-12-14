# Three pieces require junctions in both layouts

**Yusuke Saito · 14 December 2026 · AI-assisted with OpenAI Codex · Unrefereed**

Each piece is the closure of a connected polygonal domain of positive area. Its boundary consists of finitely many disjoint simple polygonal cycles. The three pieces tile each polygon with disjoint interiors and move by independent isometries, possibly including reflections. We use the [signed-angle classification and topology of the cuts](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/reflex.md). A T is an interior three-piece junction at which one sector is straight. Angles are in degrees.

**Theorem.** A three-piece dissection of the regular octagon into a rectangle would require at least one interior junction incident to all three pieces **in each layout**. There is no bound on the number of bends. The proof combines side and corner counts with two small interval computations.

## Reduction to an enclosed piece

Let $D$ be the regular octagon of side one. Put $s=1/\sqrt2$, $d=1+\sqrt2$, $A=2d$, $\delta=\sqrt{d^2+1}$, so $A$ is its area and $\delta$ its diameter. Write $R$ for the rectangle. If $R$ has no junction, the signed count at 135 is at most four. Thus $D$ has no T, contradicting the [straight-sector theorem](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/noflat.md).

If $D$ has no junction, the same theorem requires a T in $R$. The [single-T exclusion](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/single.md) and the bound of two junctions leave exactly two junctions in $R$. Thus one piece is enclosed there. The only alternatives are two T's or one T and one all-convex junction. We dispose of the latter first.

## A T and a convex junction in the rectangle

**Proposition.** Suppose the rectangle has two interior junctions, one T
and one with all three sectors convex. Then the octagon must have a T.
This holds for any allowed number of reflex junctions in the octagon.

Assume to the contrary that $D$ has no T. Use the [perimeter
bounds](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/lens.md),
part 1, and write *long* for length strictly greater than one. The
rectangle has two full sides of length $U>1$ and two divided sides
of length $V>2$. Each divided side has at least one long segment. Consequently at
least two rectangle corners have both neighboring segments long.
All angles below are in degrees.

Use two invariant sums on the corners of the three individual pieces.
In each sum the two incident lengths mean the lengths of **whole
piece sides**.

* $I$ counts 90 corners with both incident lengths long, subtracting
  270 corners with the same property.
* $J$ counts long side incidences at 135 corners, subtracting long
  side incidences at 225 corners.

In $D$ ordinary two-piece bends cancel in both sums because the
side lengths agree across each incident ray. All exterior segments
have length at most one. Write $h$ for the number of reflex junctions
whose 225 sector has at least one long incident length. Then
$$
 I_D\le h,\qquad J_D\le-h.
$$
Indeed the 90 sector at a reflex junction of type $45,90,225$
shares one side with the 225 sector, while all other marked 90
sectors have an exterior side.

First compute these sums in $R$ using the lengths of geometric
segments between successive bends, boundary sites or junctions.
Ordinary bends cancel again. All sectors at boundary sites and
three-piece junctions, except the flat sector, are convex. Therefore
the provisional sum $I$ is at least two and $J$ is nonnegative.

Only two incidences need correction to obtain the true sums in $R$.
If the T divides its flat piece side of length $S$ into lengths
$a,b$, replace $a$ by $S$ at one end on the flat piece and $b$ by
$S$ at the other. The long status changes at an end only if its
portion has length at most one and $S>1$. Each such correction can
decrease $I+J$ by at most one. A decrease in $I$ requires a 270
corner, and a decrease in $J$ requires a 225 corner.
Since $I_D+J_D\le0$, equality is forced throughout. In particular
both corrections change long status, so $a,b\le1<S$. Also each
divided side has exactly one long segment, since each such segment
contributes one to the provisional sum $I$.

Now count the number of long whole piece sides modulo two. In $D$
there are none on the exterior and internal sides occur in pairs,
so the count is even. In $R$ exactly four exterior segments are long.
Internal sides occur in pairs except for $a,b,S$, of which exactly
one is long. This makes the count odd, a contradiction.

## The octagon without an interior junction

It remains to consider the two-T rectangle when the octagon has no interior junction. Assume this for a contradiction. The signed-angle classification gives $p=4$. All four octagon meetings are splits at vertices with angles 45 and 90. The other four vertices are unsplit. We call the first straight segment at each split an arm.

Use the [two-frame bound](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/broad.md). In particular, each of the two outer pieces in the rectangle has one unit flank at a 135 and one flank of length $t=V-1>1$ at a 45. Moreover
$$
 U\in(1.65,1.85)\cup(2.04,d).
$$
Thus $U\ne2$. All rectangle arms and both transverse rays at the T's (the stems) are unit on both sides up to their first bend or meeting. Each T divides a side of length $U$ into portions $a=U-1$ and one, adjacent to 45 and 135 respectively. Label the two ends $P,Q$ in this order. Both are ordinary bends. The angles on the full side are among 45, 225 and 270 by the weight equality in the two-frame proof.

### Four long enough arms

For $b=45,90,135$, count occurrences of $b$ positively and of $360-b$ negatively, retaining the two lengths on the individual piece. We may count each length as a separate incidence or keep an unordered pair. Ordinary bends cancel except for the corrections at the bar ends. At those ends one changes the portion length to $U$ on the flat piece. If both bars end at the same bend, both full sides are on the same piece, since only one of the two angles can have the required weight of $-1$.

First count length-$U$ incidences at magnitude 135. The octagon total is zero. In the rectangle all marked 135 corners have both sides unit. A 225 on a full side at a bar end would give a strictly negative contribution, with no positive correction possible. Hence every end has angle 45 or 270 on the full side.

Next count nonunit incidences at magnitude 45. The octagon contributes at most four, since each split has a unit exterior side. The rectangle already contributes four from its two splits and two T's. Corrections at $P$ preserve nonunit status, and a 45 on the full side at $Q$ would add one. Hence both $Q$ angles are 270, and every octagon arm is nonunit. Keeping the exact length in this same count shows that the multiset of four arm lengths is
$$
 t,\ t,\ x_1,\ x_2,\qquad
 x_i=\begin{cases}U&\text{if the full side has angle 45 at }P_i,\\
 a&\text{if it has angle 270 there.}\end{cases}
$$

All four lengths exceed $s=1/\sqrt2$. This is immediate unless $a\le s$. In that case $t\ge2\sqrt2-1>U$. No 270 corner of a full bar can be adjacent to another length $U$. Indeed, count magnitude 90 with both lengths $U$. No octagon split contributes, no rectangle outer corner has that pair, and such a bend would contribute negatively. A positive contribution cannot arise since a corrected length on the 90 piece is a proper portion of a bar.

Suppose a $P$ angle is 270. Write $l$ for its other neighboring length. If $l\le a$, the opposite 90 sector has both sides shorter than one. The signed count at magnitude 90 with both sides shorter than one vanishes in the octagon. At a rectangle bend it cannot decrease, as only the 270 piece can have a length increased to $U$. This bend would give a strict increase. Consequently $l>a$.

Place $P$ at the origin and its bar along the positive horizontal axis with the flat piece above. Its side of length $l$ goes down from $P$. The stem from $(a,0)$ goes southwest by one and meets that side at $(0,-a)$, strictly inside it. This cannot be a junction, since only a side of length $U$ can pass through a T and $l\ne U$. A contact of that kind is also impossible at an ordinary bend. This proves the claimed strict lower bound.

### The alternating octagon vertices

There are four unit terminal sides in the rectangle with positive end angles 90 and 135. Two are the short flanks and the other two are the unit bar portions. Match a whole side between layouts and change to the other incident piece at internal segments. Treat the three whole sides at each bar as terminals in this procedure. Elsewhere each internal segment is a whole side on either piece. This gives disjoint paths pairing terminals, and possibly cycles. See the [side-path construction](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/junction.md).

At unit length there is no octagon switch, since every arm is longer than $s$ and nonunit. A switch at an end means passing between pieces there at a split or a three-piece junction. All available switches are positive at both sectors. Between positive events there must be evenly many ordinary bend transitions at the tracked end, since each reverses its sign. The events are therefore in opposite layouts. Every unit terminal angle is positive. From any of the four specified rectangle sides one must thus reach an exterior octagon side with the same two end angles, without a switch at either end. The four matches exhaust the four octagon 90 sectors.

If two split vertices of the octagon were adjacent, their common side would now have to face a 45 at both ends. Their two arms would cross at distance $s$ from each start. Thus split vertices alternate with unsplit ones.

### Which piece can be enclosed?

The two disjoint cuts in $D$ give two caps and a middle piece. Each cap carries a two-edge octagon arc and the middle piece carries two opposite two-edge arcs. In particular, the middle piece contains six octagon vertices including two opposite unsplit vertices with their full 135 angles.

The middle piece cannot be on the outside of $R$. Otherwise identify it in the two layouts. In the convex intersection of $D$ and $R$ the two 90 corners of its rectangle frame remain right angles, since the two incident segments belong to the piece. Similarly its two opposite unsplit octagon vertices remain 135 corners. The open normal intervals of distinct corners are disjoint, because a supporting direction strictly inside one such interval exposes just that vertex. The two adjacent rectangle corners together occupy a semicircle of normals up to endpoints. The two octagon intervals have positive length and are antipodal, so they cannot both fit in the remaining semicircle.

Therefore the middle piece is enclosed in $R$ and both caps are external. The six octagon vertices on the middle piece include three diametrical pairs in directions spaced by 45 degrees modulo 180. Of any two diameters separated by 45 degrees, one lies within 22.5 degrees of a rectangle axis. Its projection has length at least $\delta\cos(22.5^\circ)=d$. Since the middle piece is strictly interior and $U<d$, this implies $V>d$, hence $U<2$. By the two-frame bound only $1.65<U<1.85$ remains.

## A two-edge arc cannot share the mixed frame

We give a local test independent of the other pieces' detailed shapes. In fact it excludes any common piece carrying the following two arcs for $1.65\le U\le1.85$.

* In $R=[0,U]\times[0,V]$ take the top mixed frame, with the unit flank on the left, including its first two inward unit segments. Its vertices in order are
$$
 (s,t-s),\ (0,t),\ (0,V),\ (U,V),\ (U,1),\ (U-s,1+s).
$$
* In $D$ take a counterclockwise two-edge arc between split vertices, including the first $s$ units of its cut arms. The middle vertex is unsplit. The arm at each end makes either 45 or 90 with the arc.

Both normalizations are possible together, even for a reflected piece. After identifying that piece, traverse the octagon boundary in its counterclockwise order in the rectangle coordinates. Write $p=(x,y)$ for the first octagon endpoint, $e$ for the first directed unit edge, $i$ for the positive quarter turn, $f=s(e+ie)$, $h=p+e$ and $j=h+f$. The five points of the second arc are
$$
 p+sL,\quad p,\quad h,\quad j,\quad j+sB,
 \qquad L\in\{f,ie\},\quad B\in\{-e,if\}.
$$
They must all lie in the closed rectangle. The first arc must lie in the closed octagon. With respect to $p$ and axes $e,ie$ the octagon center is $(1/2,d/2)$. Relative to this center its inequalities are
$$
 |X|,|Y|\le d/2,\qquad |X+Y|,|X-Y|\le ds.
$$
Finally the two arcs are on the same simple piece boundary and cannot cross transversely in the interiors of two segments. Endpoint and collinear contacts are allowed by the test.

### Interval certificate

The [verifier](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/cap.cpp) covers the full circle by
$$
 e=\epsilon\frac{(1-q^2,-2q)}{1+q^2},\qquad -1\le q\le1,\qquad\epsilon\in\{-1,1\}.
$$
It uses $0\le x\le2$, $0\le y\le3$ since $U\le1.85$ and $V\le2d/1.65<3$. Starting from these closed ranges and the closed interval for $U$, it bisects cyclically in $U,q,x,y$. The three mask bits select the second choice of $L$, the second choice of $B$, and the negative sign of $\epsilon$, respectively.

Rejection requires a strict violation of a rectangle or octagon bound throughout the box, or strictly opposite signs for both pairs of oriented areas in a segment crossing test. The orientation of a point $C$ relative to $AB$ is the determinant of $B-A,C-A$. Products and reciprocals are rounded outwards with denominator $2^{22}$, as in the two-frame proof. The integer endpoints for $s$ are checked by squaring. The operand guard $600\cdot 2^{22}$ keeps every product inside signed 64-bit range. Reaching depth 68 with an unresolved box would fail the run.

| Mask | Boxes visited | Rectangle | Octagon | Crossings |
|---:|---:|---:|---:|---:|
| 0 | 27,623 | 3,401 | 9,490 | 921 |
| 1 | 31,149 | 3,967 | 10,446 | 1,162 |
| 2 | 24,473 | 3,389 | 7,811 | 1,037 |
| 3 | 27,467 | 3,954 | 8,505 | 1,275 |
| 4 | 4,661 | 766 | 1,565 | 0 |
| 5 | 4,661 | 771 | 1,560 | 0 |
| 6 | 4,661 | 766 | 1,565 | 0 |
| 7 | 4,661 | 771 | 1,560 | 0 |

Every leaf is rejected. In particular neither cap can carry the required frame. This contradiction proves that the octagon has an interior junction as well.

Run the following commands and the two-frame test in its companion paper.

~~~sh
g++ -std=c++17 -O3 -Wall -Wextra cap.cpp -o cap
./cap > replay.txt
diff -u cap.txt replay.txt
~~~

## Background

N. J. A. Sloane and G. A. Theobald, [On Dissecting Polygons into Rectangles](https://arxiv.org/abs/2309.14866), Section 5, Figure 21, give the problem and the four-piece construction. [Kish](https://hexagonmath.org/pdf/2611.01467v1) proves the polygonal two-piece exclusion. These necessary conditions leave the three-piece existence question open.
