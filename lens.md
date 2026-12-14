# The perimeter when one piece is enclosed in the rectangle

**Yusuke Saito · 14 December 2026 · AI-assisted with OpenAI Codex · Unrefereed**

We use [the signed-angle classification, Part I](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/reflex.md). Each of the three pieces is the closure of a positive-area connected polygonal domain with boundary a finite union of disjoint simple polygonal cycles. The pieces cover each polygon with disjoint interiors and are moved by independent isometries, which may include reflections.

Let $D$ be the unit-sided octagon, let $d=1+\sqrt2$, let $A=2d$
be its area, and let $\delta=\sqrt{d^2+1}$ be its diameter.
Treat a straight sector at a junction as part of a full side of its piece.
A T in either arrangement will mean a junction with such a sector. Angles without a degree symbol are also in degrees.

Suppose $R$ has two interior junctions. By the [cut topology in Part II](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/reflex.md), their two connecting paths bound a piece
disjoint from the boundary of $R$. There are just two outer arcs on the remaining
pieces. Each arc spans at most two rectangle corners, because the rectangle
diagonal is at least $\sqrt{2A}>\delta$. Thus the arcs have two adjacent corners
each and the splits lie inside opposite sides. Let $U$ be the common length of the
two unsplit sides and $V=A/U$ that of the split sides. A flank means either
segment of a split side.

**Proposition.** In this arrangement the following conditions are necessary.

1. $1<U<d$ and $V>2$, independently of the junction types.
2. Suppose $R$ has two T's. Each split side has flank lengths $1,V-1$, with
   the first adjacent to the $135^\circ$ sector and the second to the
   $45^\circ$ sector. Each full piece side that runs straight through a T
   has length $U$. The two T’s are on distinct maximal straight portions of the interfaces. From this T
   to the endpoint on the $135^\circ$ side the distance is one.
3. Suppose $R$ has just one T and $D$ has none. Both flanks adjoining
   $135^\circ$ sectors have lengths at most one. The unique split in the
   interior of an octagon side has a cut segment of length $U$ issuing
   from it. Every whole piece side incident to the convex triple in $R$
   has length at most one.

In both parts 2 and 3 the longer flank on a split side is at least
$V-1$, so
$$
 U^2+(A/U-1)^2\le\delta^2.
$$
In particular $U>3/2$. Indeed the left side is decreasing up to $3/2$
because $U^4<A(A-U)$ there, and its value at $3/2$ exceeds $\delta^2$.

## The diameter bound

The piece containing a longest flank also contains its unsplit side.
Hence $U^2+(A/(2U))^2\le\delta^2$, even if the two longest flanks
are in different pieces. Equivalently $(U^2-1)(U^2-d^2)\le0$. At equality
every flank has the same length, since any larger one would violate
the bound. Either outer arc now consists of three sides of a $1$ by
$d$ rectangle. The diagonally opposite pairs of endpoints attain the
diameter of $D$, so all four points are octagon vertices.

If $U=d$, each frame contains a chord joining vertices three steps
apart. The two chords may not cross or share an endpoint, since at
a common endpoint the two right angles would exceed $135^\circ$.
Given the chord $(0,3)$ the only disjoint choice is $(4,7)$, but the
perpendicular unit flanks of both frames would then cover the same two
octagon sides, impossible.

If $U=1$, each frame contains both long chords. For one frame label
them $(0,3)$ and $(4,7)$. A different three-step chord necessarily
crosses one of these, as is seen by checking the starting indices
$1,2,3$ and their translates by four. Thus the second frame has
the same four vertices. Two of the four flank tips, counting over
the two frames, carry angles of $135^\circ$ at the rectangle splits.
Such a corner at an octagon vertex would leave no room for the other
frame there. This excludes both equalities.

## A weighted corner count

Give corners of angles $90,135$ weight $+1$ and corners of angle
$45$ weight $-1$. Use opposite weights for the reflex complements
and zero otherwise. For a function $f$ taking values in $\{0,1\}$
let a corner of weight $q$ with adjacent full piece side lengths
$x,y$ contribute
$$
 q(f(x)+f(y)).
$$
The total is the same in both layouts, since it uses whole sides on
the individual pieces. Write $s_1,s_2$ for the flank lengths on the
$135^\circ$ sides of the two rectangle splits. The contributions
on the rectangle boundary segments alone are
$$
 4f(U)+2f(s_1)+2f(s_2).
$$
A flank on a $45^\circ$ side contributes zero because its other end
has angle $90^\circ$.

Consider a maximal straight portion of an interior interface extending
through all intervening T's. Stop at its first and last bend, nonstraight
junction or boundary, or at a T reached along its transverse ray.
On each side there is a partition into whole piece sides. Each T
passed through adds one subdivision point on just one of the two sides.
List the lengths along one side followed by those along the other
in reverse order, cyclically. At each transition the two weights have
opposite signs, possibly both zero, except at a convex triple where
they are both $+1$. Indeed the transitions are either ordinary bends,
boundary splits, changes of pieces along a flat side at a T, or the
two angles adjoining a transverse ray at a T. All have the stated
weight pairing in $R$ for parts 2 and 3. Hence the line contributes
at least minus the total variation of the cyclic list of $f$-values.
At a convex triple with incident $f$-values $b,c$ on the two sides
of the segment, one may add $2\max(b,c)$ to this lower bound since
$b+c=-|b-c|+2\max(b,c)$.

With zero, one or two T's passed through, this variation is at most
zero, two or four respectively. For zero, the two lengths coincide.
Otherwise the cyclic binary list has respectively three or four entries.
In particular for $T$ straight junctions in $R$ the total is at least
$$
 4f(U)+2f(s_1)+2f(s_2)-2T.
$$

In part 2, the signed-angle parameter is $p=4$. In part 3 it is $p=5$.
Since the number of octagon side splits plus the number of octagon T's
equals $p-4$, in part 2 neither occurs. In part 3 just one side
split occurs, with no T by hypothesis. Denote its transverse arm
length by $w$ in part 3. In both cases the octagon has no T, so the
whole side lengths across each interface segment agree. Interior
bends cancel. At a split vertex the $45$ and $90$ sides cancel on
the arm. At a reflex triple the two rays incident to the $90$
have zero combined weight on each ray, while the ray between $45$
and $225$ has combined weight $-2$. A side split gives $2f(w)$
on the arm. All exterior segments have length at most one.

Use $f$ equal to one on a set of lengths exceeding one and zero
elsewhere, with $f(U)=1$. The octagon total is at most zero in part
2 and at most $2f(w)$ in part 3. In each case equality is forced in
the rectangle bound. Taking all lengths greater than one shows
$s_i\le1$ and gives the extra conclusion for the convex triple.
Taking just $U$ forces $w=U$ in part 3. This proves part 3.

## Equality for two T's

In part 2 the octagon exterior segments are all unit. Hence we may
take **any** binary $f$ with $f(1)=0$ and $f(U)=1$, and equality
still holds. Using all lengths other than one shows $s_1=s_2=1$.
In particular $U>3/2$ by the diameter bound with a flank of length
$V-1$. Thus $2U>\delta$, while the length of a whole piece side is at most $\delta$.

First suppose a straight portion passes through both T's. Write
$x,y,z>0$ for its three consecutive atomic lengths. Equality for
$f=1_{\{U\}}$ requires that the four values alternate.
If one piece runs straight through both T's, the list is
$(x,y,z,x+y+z)$. Alternation would require either $y=x+y+z=U$,
or $x=z=U$ and the whole side has length greater than $2U>\delta$.
Both are impossible. If the flat side alternates between pieces,
the list is $(x+y,z,y+z,x)$. Thus either $x=z=U$ or
$x+y=y+z=U$. The former implies $x+y=y+z>U$ and the latter
$x=z<U$. Taking all nonunit lengths in the variation bound in
the former case would give four ones, impossible. In the latter
case the same test forces $x=z=1$. The full sides through the two T's
both have length $U$ and the other subsegment has length $U-1$.
At each T the transition on the nonflat side is from lengths $1$
to $U$. Its contribution must be $-1$, so the unit subsegment
is on the $135^\circ$ side and the other on the $45^\circ$ side.

Finally suppose the straight portions are distinct. For each T write
$\alpha,\beta$ for the lengths of the subsegments adjacent to $45,135$,
respectively, and $S=\alpha+\beta$. The transition at the T gives
$f(\beta)-f(\alpha)$. The contribution of this portion is at least
$$
 f(\beta)-f(\alpha)-|f(S)-f(\alpha)|-|f(S)-f(\beta)|.
$$
To attain $-2$ requires either $f(S)=1$ and $f(\beta)=0$, or
$f(S)=0$ and $f(\alpha)=1$. If $S\ne U$, taking $f=1_{\{U\}}$
requires $\alpha=U$. Taking all nonunit lengths requires $\beta=1$.
Then $S=U+1$, so $U\le\delta-1$. In the remaining possibility $S=U$, the same
nonunit test gives $\beta=1$. We next exclude the remaining possibility $S=U+1$.

## Excluding the longer bar

Continue in part 2. In fact **both full sides through T's have length $U$**.

Suppose some such side has length $B=U+1$. Thus $3/2<U\le\delta-1<2$,
and the two T's lie on distinct straight portions in the preceding argument.
Use $P,Q$ for the ends of any full bar of length $S$, on its $\alpha,\beta$
portions respectively, with $\beta=1$ and $\alpha=S-1$.
If $S=U$, the corner weight on the full bar at each end is $-1$ by
equality for the indicator of $U$. If $S=B$ the two weights are $+1,-1$
respectively, by equality first for the indicator of $U$ and then for
the indicator of all nonunit lengths.

For an angle $b$ in $45,90,135$, count corners of angle $b$ positively
and corners of angle $360-b$ negatively, keeping the unordered pair of
neighboring side lengths. This signed list is invariant. At an ordinary
bend the two terms cancel unless the bend is a bar end. At a bend where two bars end, both
rays must be taken into account.

First count magnitude 45 with **both** neighbors nonunit. In $D$
the count is zero. Indeed, each split vertex supplies a unit neighbor,
and the ray between 45 and 225 at every reflex triple is also unit
by equality for all nonunit lengths in the weighted count.
Each bend in $R$ contributes a nonnegative amount. On each incident
ray, the indicator of a nonunit side on the 45 piece is at least
that on the 315 piece. A discrepancy can only occur at $Q$, where
the 45 piece must then carry the full bar since its weight is $-1$.
Taking the product of the two indicators proves the assertion even
if two bars end at one bend. Consequently every 45 at a split or
T in $R$ has a unit neighbor. The 45 flank $t=V-1$ and the T portion
$\alpha$ are nonunit, so the split arms and the T stems on the 45
pieces have length one.

No bar can end at a split or at another T along its transverse ray.
In fact the 45 at that location would be on the full bar if the
full-side weight is $-1$, and on the $\alpha=U$ portion otherwise.
Either case contradicts the unit requirement just proved. Thus all
split arms and stems are unit on both pieces. In particular all
135 sectors at rectangle splits and T's have the pair $(1,1)$.

There is an even number of whole piece sides of length $B$ in $D$.
Indeed every exterior side is unit and every interior side
coincides with another because there are no T's.
In $R$ no outer segment can
have length $B$ since $t=A/U-1<5/2<B$ and $U<B$. Away from the bars
all interior sides there also occur in pairs. On the bars only a
whole side can have length $B$. Therefore both bars have length $B$.

At a bend of magnitude 90 or 135 at the end of such a bar the
neighboring side on the full-bar piece must have length less than
one, since $B^2+1>\delta^2$. In particular this other ray cannot be
on a bar, as both bars have portions $U,1$. The same short neighbor
occurs on the other piece at this bend.

Count magnitude 135 with at least one nonunit neighbor, allowing
short lengths as well. No bar end can affect the count since both
pieces there have the same short neighbor. The rectangle total is zero. Hence all 225
corners in $D$ have both lengths one. Finally count magnitude 90
with both lengths strictly greater than one. Every 90 in $D$ at
a split or triple has a unit neighbor, giving a total of zero,
whereas in $R$ the two corners with incident lengths $U,t$ give
a total of two. This contradiction excludes $B$.

## The two bars cannot share a straight portion

Suppose the bars share a straight portion with ends $P,Q$. The preceding
argument gives consecutive lengths $1,U-1,1$ and alternating flat pieces.
Write $B$ for the third piece. It lies opposite the flat piece at both
outer ends, so it contains $P,Q$. Thus
$U+1\le\delta$ and $3/2<U<2$. At either end the full bar has weight
$-1$ by the equality test for length $U$. The T sectors of 45 have full
side length $U$ on this line.

As in the proof excluding the longer bar, each 45 at a split or a T
has a unit neighbor. Its other neighbor has length $t=V-1$ or $U$.
Consequently the two stems and the split arms are unit on the 45
pieces. Neither $P$ nor $Q$ is a boundary split, since the 45 would
then be on the full bar. Thus all split arms and stems are unit on both
pieces. No whole side has a length discrepancy across an interface
except on the shared straight portion. At its two outer ends the
whole lengths are $U$ on the flat piece and one on $B$.

Use signed counts for individual angle magnitudes as above. Count
magnitude 45 with at least one nonunit neighbor. The four positive
sites in $R$ already contribute four. A discrepancy at a bend cannot
decrease the count, since the 45 would have the full length $U$.
Moreover it would increase it strictly, since the other neighbor must
be unit by the zero signed count of 45 with both neighbors nonunit.
The count in $D$ is at most four. Thus neither bar end has magnitude 45.
The angle on $B$ at either end is 90 or 135.

To see that the next side of $B$ at either end has length at least one,
first count magnitude 90 with a neighbor shorter than one. The count
is zero in $R$, since neither one nor $U$ is short. Thus every 90 at
a split or triple in $D$ has no short neighbor. Each 225 at an octagon
triple also has no short neighbor, since one ray borders a 90 and the
other has length one. Now count each of the magnitudes 90 and 135 with
**both** neighbors nonunit and at least one shorter than one. The
counts in $D$ vanish. In $R$ every bar end with a short adjacent side
would give a negative contribution at its magnitude, with no positive
contribution available. This proves the required bound.

At $P$ the next side of $B$ therefore makes an angle of at least
90 with $PQ$ and has length at least one. Its far end is at distance
at least $\sqrt{(U+1)^2+1}>\delta$ from $Q$, a contradiction.

## Background

The question and the four-piece construction appear in N. J. A. Sloane and G. A. Theobald, [On Dissecting Polygons into Rectangles](https://arxiv.org/abs/2309.14866), Figure 21. For related uses of edge and vertex matching see E. D. Demaine, T. Kamata and R. Uehara, [Dudeney's Dissection is Optimal](https://arxiv.org/abs/2412.03865). The unrestricted three-piece question remains open in the sources checked.
