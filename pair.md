# Two straight junctions in the rectangle are impossible

**Yusuke Saito · 14 December 2026 · AI-assisted with OpenAI Codex · Unrefereed**

Each piece is the closure of a connected polygonal domain of positive area. Its boundary consists of finitely many disjoint simple polygonal cycles. The three pieces tile each polygon with disjoint interiors and move by independent isometries, possibly including reflections. We use the [signed-angle classification and topology of the cuts](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/reflex.md). A T is an interior three-piece junction at which one sector is straight. Angles are in degrees.

**Theorem.** The rectangle cannot have two T's. Hence in any three-piece solution the rectangle has at least one junction, at most one T, and the octagon has at least one junction. If the rectangle has two junctions the octagon must have a T.

## Reductions

Use a unit-sided octagon $D$ and let $s=1/\sqrt2$, $d=1+2s$, $A=2d$. Suppose the rectangle $R$ has two T's. There are two opposite full sides of length $U$ and two split sides of length $V=A/U$. The [two-frame proof](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/broad.md) gives $1.65<U<d$, $U\ne2$. Each external piece in $R$ has a frame consisting of a full side and flanks of lengths one and $t=V-1>1$. We also use the length and weight equalities of the [enclosed-piece proof](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/lens.md). The case where $D$ also has two junctions was excluded by the [common-arc argument](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/common.md). Thus it suffices to assume that $D$ has at most one junction.

The proof below also handles the octagon with no junction directly. The [two-edge interval test](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/necessity.md) is an alternative for that case. We do not use it to prove the two-T exclusion.

### The lengths of the initial arms

Assume such a dissection exists. Use the signed-angle and enclosed-piece results. The octagon has no T, its boundary splits occur at vertices, and its only possible junction is a reflex one. The rectangle bars both have length $U$, with portions $a=U-1$ and one. The two exterior cut segments and both stems are unit on both pieces, by the unit-arm argument. Every full bar end has weight $-1$ in the weighted count.

Suppose first $U\le1+s$. Thus $a\le s<t$. At each rectangle T label the ends of the full side
$P,Q$ on its portions of lengths $a,1$, respectively. Both ends
are ordinary bends, and on the full side their angles are 45, 225
or 270, since their weights are $-1$.

### The bar ends

Use the signed counts for an angle and its reflex complement,
recording the neighboring whole side lengths. At a rectangle bar
end a mismatch between adjacent pieces replaces a portion by $U$
on the full side. If two bars end at a single bend, the same piece
carries both full sides since only one of the two angles has weight
$-1$.

No $P$ angle on the full side is 225. Indeed, count incidences of
length $a$ at 135, subtracting those at 225. In the octagon this is
nonpositive, but each such $P$ contributes one in the rectangle,
with no negative terms. The same count for any length outside
$\{1,U\}$ now shows that no octagon 225 has such a length. Its
side shared with 45 is unit by the enclosed-piece equality.

Nor can a $P$ angle be 270. The other neighboring length $l$ on
the full piece would have to exceed $a$. Otherwise the opposite 90
corner would have both sides shorter than one. Counting 90 corners
with both neighbors shorter than one minus their 270 complements
gives zero in the octagon, since a 90 at a reflex junction borders
a 225 and all remaining 90 sectors at marked sites have unit exterior
sides. In the rectangle every bend contribution is nonnegative since
the 270 piece has the full side at a mismatch. Here the contribution
would be positive, as $l\le a<1$ cannot be a second full side.
But if $l>a$, place $P=(0,0)$, the T at $(a,0)$, and the flat
piece above the horizontal bar. The segment from $P$ goes straight
down and meets the unit stem at $(0,-a)$ in the interior of the
vertical segment. A transverse interior crossing is impossible. Even if $a=s$ and the stem ends at this contact, a second T on the vertical segment would require the other full bar there with a portion of length $a$. Then the opposite 90 at $P$ has both neighboring lengths $a<1$, ruled out by the same short-pair count. Thus both $P$ angles are 45.

Count nonunit incidences at 45 minus those at 315. Each of the four
positive sites in the octagon contributes at most one. In the
rectangle the four positive sites already supply four. A $P$ mismatch
preserves nonunit status and a $Q$ mismatch at 45 would increase
the count. Thus neither $Q$ has angle 45.

Recording the actual lengths in this last count, the four rays between 45 and 90 in the octagon have lengths $U,U,t,t$. Indeed on the rectangle side the four nonunit contributions $a,a,t,t$ are changed by the two corrections $[U]-[a]$ at the $P$ ends. Thus the arms at every split vertex are nonunit and longer than $s$.

Now suppose $U>1+s$. At any octagon boundary split the initial arm has length in $\{a,t,U\}$. Indeed a marked 45, meaning one at a split or junction, pairs with another marked 45 in the opposite layout. Follow its corner by a piece motion, then at an ordinary bend transfer to the complementary angle before the next motion. In the resulting finite graph marked corners have degree one and bends give degree two. Angles alternate between 45 and 315, and no marked 315 exists. The two adjacent lengths are preserved as an unordered pair, except at bar ends where $a$ or one can be exchanged for $U$. In the rectangle every marked 45 has lengths $1,t$ or $1,a$. For a transfer at a bend of magnitude 45 the full side must be on the 45 piece because its weight is $-1$. Thus in tracing from $R$ to $D$ a transfer at such an $R$ bend can only replace a portion by $U$, since it enters on the 315 piece and leaves on the 45 piece. At least one nonunit length therefore persists, proving the assertion. In particular all these arms have length greater than $s$.

### No two adjacent octagon vertices split

In either range, if an octagon side has a 90 at one end, the other end is an unsplit 135. To see this, follow the side between the layouts, changing pieces across internal sides. Stop at an outer segment or any bar portion. At unit length these are precisely the terminals, since the full bars and the $a$ portions are nonunit. At the tracked 90 end consider the first event at a split, junction or terminal. Ordinary bends reverse the sign of a corner, from $b$ to $360-b$ or conversely. Since the number of motions is one more than the number of bends, we must reach a positive 90 in $R$ or a negative 90 (angle 270) in $D$. The latter is unavailable. In $R$ this 90 must be at a terminal, whose other end has 135. This holds for a unit flank as well as the unit portion of a bar. Track that 135 back along the path. Its first event must be an octagon 135 because no unit terminal or switch in $R$ has angle 225. In particular at the free end of a unit bar portion a 225 would require weight $+1$ on the whole bar. The only octagon 135 is an unsplit vertex, proving the claim.

Two adjacent split vertices would therefore both face their common side with 45. Their arms cross after length $s$ from each start, before either can end. Thus all boundary arcs between consecutive splits have at least two edges.

## Eliminating the smaller range

Call an octagon boundary arc shared if its piece also carries a rectangle frame. There is at least one shared arc since every piece reaches the octagon boundary. Suppose $U\le1+s$ and identify one shared piece in the two layouts. Use the frame along the top, with the unit flank on the left. Recall the [normal-interval argument](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/common.md). The successive directions of the shared arc are $\theta,\theta+45,\ldots$ measured from downward towards the right, with the first and last in $[0,180]$. For its first two edges, $0\le\theta\le135$. If $0<\theta<45$ the starting vertex would be the unique leftmost octagon vertex, which cannot coexist with the left flank at abscissa zero. If the last direction is strictly between 135 and 180 the same applies at the right. A last direction of 135 or 180 forces the right flank to fit on a vertical supporting octagon side of length one, impossible. For $45<\theta<90$ the first two edges span more than $1+s$ horizontally. At 45 the preceding vertical octagon edge must equal the unit flank, putting a 135 at the initial split vertex, also impossible.

This leaves $\theta=0$. The first edge is then exactly the unit flank. In downward coordinates with the frame running from $(0,0)$ to $(U,0)$, the octagon lies in $x+y\le d+1$. But the long flank tip has $U+t=U+A/U-1>d+1$ since $U<2$. This excludes the smaller range.

## Alignment of a common two-edge arc

**Lemma.** Let $U\ge1+s$, with $s=1/\sqrt2$, $d=1+2s$, and use $U<d$. Suppose a piece $X$ carries an unsplit rectangle side of length $U$, with adjacent flanks of lengths $1,t$ for $t>1$. Its cut at the unit flank has length one and the corresponding sector of $X$ is 135. Suppose $X$ also carries a boundary arc of $D$ consisting of two consecutive whole sides, with a cut from each endpoint of length at least $s$. Then the unit flank coincides with the first edge of the arc, the octagon split at the frame corner has angle 90 on $X$, and its arm has length $U$.

Superimpose the two layouts by identifying $X$. Use coordinates with the top of the rectangle from $(0,0)$ to $(U,0)$, the unit flank on the left and $y$ increasing downward. Its inward unit cut ends at $(s,1+s)$. The top rectangle side and its flanks lie in $D$. The octagon arc lies in the rectangle. As in the common-arc argument, the outer normals of the arc cannot run through the upper semicircle occupied by the two rectangle corners. In order from left to right its successive direction angles measured from downward toward the right are $\theta,\theta+45$, with $0\le\theta\le135$. For clarity, at any vertex strictly inside either boundary arc, the two adjacent segments lie in the intersection of the polygons. Its open interval of outward normals exposes just that vertex. Thus the open intervals for the octagon turn and rectangle corners are disjoint.

If $0<\theta<45$, the first endpoint is the unique leftmost vertex of $D$, incompatible with a positive left flank at $x=0$ and the endpoint in the rectangle. At $\theta=45$ the preceding octagon side is vertical, lies on $x=0$, and must contain the whole unit flank. The first endpoint would be the 135 corner of $X$ at the rectangle split, whereas any split vertex of $D$ gives just 45 or 90. If $90<\theta<135$, the last endpoint would be the unique rightmost vertex. For $\theta=90$ or $135$, a rightmost vertical octagon side would have to contain the length-$t$ flank. This too is impossible.

Suppose $45<\theta<90$ and write
$$
 q=\sin\theta,\quad c=\cos\theta,\quad
 p=s(q+c),\quad b=s(q-c).
$$
In particular $p^2+b^2=1$ and $q+p>1+s$. The arc consists of
$$
 E=(x,y),\qquad F=E+(q,c),\qquad G=F+(p,-b).
$$
Thus $0\le x\le U-q-p<s$. The support line through $EF$ contains the octagon on its upper side. Since $(s,1+s)$ lies in $D$,
$$
 y\ge1+s-(s-x)c/q>1+x.
$$
The two rectangle corners give two further bounds, by the octagon width $d$ in every side-normal direction. In particular
$$
 bx+py\le1+s,\qquad p(U-x)+by\le d. \tag{A}
$$
Indeed, use the normal $(b,p)$ of $FG$ with $(0,0)$, noting $bq+pc=s$. Use the normal $(p,-b)$ of the side immediately preceding $E$ with $(U,0)$.

From $E$ the first cut of length $L\ge s$ has direction $(p,-b)$ or $(c,-q)$ according as its sector on $X$ is 45 or 90. Either direction has slope at most $-b/p$. If it reaches abscissa $s$, it must do so at height coordinate at least $1+s$ to avoid crossing the unit rectangle cut. This would give
$$
 bx+py\ge bs+p(1+s)=p+q>1+s.
$$
Otherwise its endpoint must still have height coordinate at least one plus its abscissa. In direction $(c,-q)$ this gives $y\ge1+x+L(c+q)\ge1+x+p$, and in direction $(p,-b)$ it gives $y\ge1+x+L(p+b)\ge1+x+q$.

When $q<p$, we have $p(1+q)>1+s$. For example, as a function of the angle, $p(1+q)=\cos(\theta-45)(1+\sin\theta)$ is strictly concave between 45 and 67.5 degrees, and its endpoint values are $1+s$ and $\cos(22.5)(1+\cos(22.5))>1+s$. Thus either estimate contradicts the first part of (A). When $q\ge p$ we have $y\ge1+x+p$, so (A) requires $p+p^2\le1+s$. This implies $b>1/d$, since otherwise $p\ge\sqrt{1-d^{-2}}$ and $p+p^2>1+s$. The second part of (A) now gives
$$
\begin{aligned}
 d&\ge pU+b+bp-(p-b)x\\
  &\ge b(2+s)+bp+(p-b)(q+p)\\
  &=d+d(s-b)(b-1/d)>d,
\end{aligned}
$$
using $x\le U-q-p$, $U\ge1+s$ and $b<s$. This excludes the open interval.

The only remaining direction is $\theta=0$. The first octagon edge is vertical on the left extreme, so equals the unit flank. Its upper endpoint is the rectangle corner of $X$. The other edge of $X$ there is the full rectangle side, proving the lemma.

## The two shared arcs

A shared arc cannot have four or more edges. Indeed the interval of normals described in the lemma forces the first four successive directions to be $\theta,\theta+45,\theta+90,\theta+135$ with $0\le\theta\le45$. Their horizontal displacement is at least $d>U$. For three edges the angle $\theta$ lies between 0 and 90. The same extreme-point arguments exclude every value other than zero. In particular at 45 the horizontal displacement is $d$. Thus every shared arc, whether of two or three edges, begins at the unit-flank corner and runs down along the unit flank.

There is only one possible such starting point and first edge on each external rectangle piece. If $D$ has no junction, its four gaps are all two. The two disjoint cuts give a middle piece carrying two opposite arcs. It must therefore be the enclosed piece in $R$. The two caps carry the two frames. If $D$ has one junction, its three boundary arcs belong to three different pieces. Exactly two arcs are shared.

In each case fix the first frame along the top with its unit flank on the left. In its coordinates the octagon vertices in order are
$$
 (0,0),\ (0,1),\ (s,1+s),\ (1+s,1+s),\ (d,1),\ (d,0),\ (1+s,-s),\ (s,-s).
$$
Index them from zero. The second frame starts at one of the vertices, with its unit flank along the first edge of its own arc. Its base is perpendicular to this edge, directed inward into $D$. Its longer flank runs parallel to the unit flank in the same direction. A transverse intersection inside two frame segments is impossible since the two pieces would overlap in an open sector.

First suppose $D$ has one junction. The shared arcs meet at one split. They cannot both start there since two 90 sectors exceed 135. If one ends where the other begins, choose the former as the first arc. If it has two edges, the second frame starts at vertex 2 toward vertex 3. Its base goes vertically up, meeting the first base after $1+s<U$. If it has three edges, the second starts at vertex 3 toward vertex 4. Its base runs northwest to $(l,l)$ with $l=1+s-sU>0$. Its long flank then goes northeast, crossing the first base at $(2l,0)$ after $d-U<1$, with $0<2l<U$.

If both arcs end at their common point, the second starts at index 4, 5 or 6, the sum of their two lengths, and runs in reverse index order. From index 4 the second base runs northwest, crossing the first at abscissa $\sqrt2$ after $\sqrt2<U$. From index 5 the second base runs west, overlapping the first in positive length since $2U>d$. The adjacent sectors of both pieces are on the same side. From index 6 the second base runs southwest, crossing the first at abscissa one after length one. All three cases are impossible.

Finally let $D$ have no junction. The second cap runs from index 6 toward 5, already excluded by the southwest crossing, or from index 4 toward 5. In the latter case its base runs west at $y=1$ and crosses the first long flank at $(U,1)$ because $2U>d$ and $t>1$. This finishes the two-T exclusion. For the consequences, the [junction theorem](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/necessity.md) gives a junction in each layout. With two junctions in the rectangle, the reflex exception has signed count $p=4$ and would leave both layouts without T's, contrary to the [straight-sector theorem](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/noflat.md). Two convex junctions require a T in $D$ by that same theorem. The case of one T and one convex junction requires a T in $D$ by the long-side parity argument of the junction theorem.

## Background

N. J. A. Sloane and G. A. Theobald, [On Dissecting Polygons into Rectangles](https://arxiv.org/abs/2309.14866), Section 5, Figure 21, give the problem and the four-piece construction. [Kish](https://hexagonmath.org/pdf/2611.01467v1) proves the polygonal two-piece exclusion. These necessary conditions leave the three-piece existence question open.
