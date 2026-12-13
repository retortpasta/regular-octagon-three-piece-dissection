# A necessary junction in a three-piece dissection of a regular octagon

**Yusuke Saito · 14 December 2026 · AI-assisted with OpenAI Codex · Unrefereed**

**Abstract.** In the problem of turning a regular octagon into a rectangle, we exclude three pieces if both layouts consist of two disjoint cuts with endpoints on the outer boundary. The proof tracks a side between layouts and uses the angles at its two endpoints. It applies to arbitrarily many polygonal bends. The final two sections of the argument strengthen this condition. If the octagon has no interior junction, the rectangle must have an interior junction with a straight sector.

## Setting

Use the hypotheses of [the signed-angle classification, Part I](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/reflex.md). Each piece is the closure of a connected polygonal domain with disjoint simple boundary cycles. One isometry moves each piece. The pieces cover each polygon with disjoint interiors. Angles are in degrees.

**Proposition.** In the polygonal model of the signed-angle classification,
any dissection of a regular octagon into a rectangle with three pieces
must have an interior point
incident to three pieces in at least one layout. There is no bound on the
number of bends. Reflections are allowed.

Suppose there are no such points. Write $D$ for the unit-sided octagon,
$R$ for the rectangle of sides $L\ge W$, and set
$$
A=LW=2+2\sqrt2,\quad d=1+\sqrt2,\quad a=1/\sqrt2.
$$
The signed-angle classification gives four split octagon vertices with
angles 45 and 90, and four split points inside rectangle sides with angles
45 and 135. Other outer vertices are unsplit. In each layout the cuts are two
disjoint polygonal arcs. Indeed an additional closed interface would require
a hole. Call the first segment of a cut at a split point an arm.

## How to follow a side

Start at an outer edge (a whole side between consecutive vertices or split
points). Carry it with its piece to the other layout. If internal, move
to the piece across it and repeat in reverse. There are no straight sectors
at junctions, so these are whole piece sides of the same length. The
process pairs the outer edges by paths, with possible separate cycles
of internal sides. More explicitly, make one node for each segment in
each layout and one link for each physical piece side, joining its two
locations. Outer segments have degree one and internal segments have
degree two. Each traversal has a definite correspondence of endpoints
given by the piece motion. Track both ends of the side independently.

Use a positive sign for a convex corner of magnitude $b$ and a negative
sign for its reflex complement $360-b$. At a bend a change of pieces
reverses the sign and preserves both the magnitude and the length of the
next side at that end. At an arm's starting point a change of pieces,
called a switch below, instead joins two positive corners, of magnitudes
45 and 90 in $D$ or 45 and 135 in $R$. These rules also apply to paths
with reflected pieces. A positive end leaving a switch or an outer edge can next reach a
switch or outer edge only after an even number of ordinary bend
transitions. The two sites therefore lie in opposite layouts, since
there is one more piece motion than bend transition. We use three consequences.

* Each 135 corner at a rectangle split can be followed on either incident
  side through bends to an unsplit octagon vertex. Indeed the first
  non-bend reached from this positive corner must be in $D$, and no
  octagon switch takes 135. Thus both incident sides have length one.
  All rectangle arms are unit.
* A nonunit outer edge pairs with another rectangle edge. At each end
  exactly one switch occurs, in $D$. In fact successive switches along
  an end must alternate layouts, and starting and ending in $R$ requires
  an odd number of switches. Hence corresponding end angles sum to 135.
  Every nonunit octagon arm occurs in such a path. A cycle with a switch
  must also have a switch in the other layout, by the sign rule (if a
  circuit exchanges the two ends, traverse it twice).
* An octagon arm has length at most $d$. It starts perpendicular to an
  adjacent side and runs toward the opposite parallel side. The full chord in this direction joins two vertices and has length $d$.

## Where the four rectangle splits can lie

Since $L>2$, neither long side is unsplit. A full nonunit side with ends
90 and 90 needs a partner with ends 45 and 45, strictly shorter than
the side containing it.

Suppose $W\ne 1$ and one short side is unsplit. Its partner lies strictly
inside a long side and needs two splits there. If only one short side
is unsplit, the split counts on the other three sides must be 2, 1, 1.
If both are unsplit the long sides need two splits each, because two
45 to 45 segments cannot share a split point. The side with the partner
has unit flanks, so $L=W+2$, whence $W=\sqrt2$. In the first case
the two remaining nonunit edges of lengths $L-1$ and $W-1$ cannot pair.
In the second, the two unit arms at each middle segment meet at their
common apex. Thus there are two triangular pieces of angles 45, 45, 90.
In $D$ each triangle has to meet the outer boundary and can expose just
one unit edge, since it has no 135. Its interior apex is now 45. The
third piece would have reflex angles 315 in $D$ and 270 in $R$.

Here $\operatorname{diam}(D)=\sqrt{4+2\sqrt2}$. If $W=1$, each long side needs at least two splits since
$L>1+\operatorname{diam}(D)$. Each middle interval is unit, as a nonunit
one would need a full nonunit side as partner. All four flanks are
nonunit since $L>2+\operatorname{diam}(D)$. Two paths pairing the four flanks use all four $D$ arms,
and each has length at least $L-1-d=\sqrt2$. The unit short sides with
ends 90 and 90 must pair with $D$ edges with the same two ends. Indeed
no $D$ switch is available at unit length and no $R$ switch takes 90.
The two resulting octagon sides each have inward perpendicular arms at
both endpoints. Their directions around the octagon are separated by two,
three or four side steps, since the sides cannot share a vertex. For
two or three steps the nearer perpendiculars intersect at distance
$a$ or 1 respectively from their starts. For opposite sides the arms
overlap since $2\sqrt2>d$. All are impossible.

## One split on each side

Put $x=L-1$, $y=W-1$. Each side consists of a unit edge adjacent to
the 135 and an edge of length $m=x$ or $y$ adjacent to the 45. We have
$x>1$ and $y>a$. Indeed the unit arm from the short side projects
distance $a$ toward its 45 end. Equality would land on the adjacent
long side at distance $a$ from the corner, where there is no split.
Consequently $x< A/(1+a)-1<d$.

Every nonunit rectangle edge now has ends 90 and 45. All its immediately
neighboring sides are unit. At its 90 end this follows by tracing to
the unique $D$ switch, whose other side next to the 90 is an outer
unit edge. At the 45 end it follows from the rectangle arm length.
For the whole path all next sides at both ends remain unit, by the
bend rule and the unit outer edges on each side of a $D$ switch.

Consider a nonunit arm in $D$ of length $l$. Its far end is a bend,
since $l<d$. Follow the path from whichever end reaches this arm's
switch first. The other end of the side has not switched yet (the arm
cannot be a full chord), so the two angles on the incoming piece are
90 and 45, as at the initial rectangle edge. The 90 must be at the
split. To see this, put $c=d/2$ and place the arm from $(c,1/2)$
horizontally left. The 45 sector at its start lies above it. A 90
bend on that side would require a unit segment straight up from
height $1/2$, outside $D$. The bend is therefore 45 on the lower side,
followed by a unit segment southeast. This also shows that in a
nonunit path the first switch takes 90 to 45 and the second takes
45 to 90 at the other end. In particular an internal rectangle segment
of nonunit length on this path, viewed on the piece with a convex 45
at one end, has either 90 or 315 at the other. Before and after the
two switches its two faces have angle pairs $(90,45)$ and $(270,315)$
up to order. Between switches they have pairs $(45,315)$ and $(315,45)$.

We next show $x<1+a$. Otherwise $y<1$, and all four $D$ arms are nonunit
with lengths $x,x,y,y$. Two adjacent split vertices cannot have 90 and
90 facing along the common side, since a unit edge starting with those
angles has no available switch and there is no such rectangle edge.
Nor can they have 45 and 45, since their arms cross after distance $a$.
If they have 45 and 90, the outer edge with these ends has no available
$D$ switch. The 90 cannot switch at all, so it must end at an $R$
boundary edge. On the other end an $R$ switch would require a subsequent
$D$ switch before ending in $R$. Thus that rectangle edge must have
ends 90 and 45 and unit length, impossible since $x,y\ne1$.
The four split vertices alternate with unsplit vertices. This last conclusion only needed $x,y\ne1$ and $x,y>a$.

Place an arm of length $x$ from $(-1/2,c)$ southeast. The split vertex
$(c,1/2)$ sends its arm southwest or west. Southwest meets the first
arm at respective distances $a$ and $1+a$ from their starts, impossible.
A westward arm meets the next, upward unit segment of the first cut.
The upward segment lies on the vertical line with coordinate $ax-1/2$, strictly between $c-y$
and $c$, and the vertical segment from height $c-ax$ to $c-ax+1$
straddles $1/2$. This proves the bound.

## The second segments in the rectangle

For any rectangle split choose local coordinates with its 45-side corner
at $(0,0)$ and the split at $(m,0)$. The arm ends at
$P=(m-a,a)$, an interior bend. Its face containing the 135 at the
split can be tracked through bends to a unit octagon edge starting
at 135. The other end of that octagon edge starts at 45, 90 or 135.
Until it reaches $P$ its only possible switches, in order, are
$45\to135$ in $R$ or $135\to45$ in $R$ followed possibly by
$45\to90$ in $D$. This list follows from the sign rule.

On arriving at $P$ the angle is positive after zero or two switches
at that end, and negative after one. A 90 at $P$ on the 135 face is
impossible. It would have to end at a
rectangle boundary 90, since it cannot switch in $R$. The tracked end
at the split, after switching $135\to45$, must then switch
$45\to90$ in $D$ to end in $R$ too. There is no rectangle edge with
two 90 ends. Thus the possible angles at $P$ on the 135 face are
$45,135,225,315$. The next length is unit for magnitude 135, and for
magnitude 45 it is one of $1,x,y$, from the neighboring side at the last
switch or outer edge. The reflex cases would send the next segment west
by one or south by at least $\min(1,y)>a$. Both leave the rectangle
since $m<1+a$.

If the angle is 135 the next segment runs north by one. If it is 45
the next segment runs east. Its length $l$ cannot exceed one. Otherwise
the nonunit path rule gives 90 or 315 at its far end on this face,
followed by a unit segment south or northeast. The first would cross
the bottom edge and the second would exceed the right edge $m+1$
since $m-a+l+a>m+1$.

If $y\ne1$ all four $D$ arms are nonunit. As proved in the alternating
vertex argument above, no two split octagon vertices can be adjacent.
The unit $D$ edge tracked from 135 at the split must have its other
end at 45 or 90. A 90 was excluded above. With 45 the only possibility
is an unswitched 45 at $P$ (a switch would give a reflex sector on this
face). Its eastward continuation therefore has the length of the $D$
arm at that 45. All four such arms are used, since the four unit
$D$ edges with ends 135 and 45 are distinct and each 135 end can reach
only one first switch. Two have length $x>1$, a contradiction.

## The last aspect ratio

It remains that $y=1$ and $x=\sqrt2$. Each arm has one of the two
unit continuations just found. For completeness the following small
intersection table records the local check. At a corner put the long
side on the positive horizontal axis and the short side on the positive
vertical axis. Say a split points toward the corner if its 45 is on
that side. In each row the pair is the angle at the first bend on the
135 face of the horizontal and vertical arms respectively.

| Horizontal points toward | Vertical points toward | Pairs not excluded by these two chains |
| --- | --- | --- |
| yes | yes | none |
| yes | no | $(45,135)$ or $(135,45)$ |
| no | yes | $(135,45)$ |
| no | no | all four |

To verify the table use the following coordinates for each two-segment
chain, with the two options listed in order 45, 135. For the horizontal
split directed toward the corner use
$(2a,0),(a,a),(a+1,a)$ or $(2a,0),(a,a),(a,a+1)$.
For the vertical split directed toward the corner use
$(0,1),(a,1-a),(a,2-a)$ or $(0,1),(a,1-a),(a+1,1-a)$.
Reflect in the corresponding midline for a split directed away.
A transverse intersection inside a segment is impossible, and at a
bend exactly two noncollinear rays must meet. There is one permitted
overlap. In the second row with $(135,45)$ the two second segments
coincide in reverse, joining $(a,a)$ to $(a,1+a)$. These are the two
ends of a single cut consisting of three unit segments.

Each side points to one corner. By the first row every corner receives
exactly one of the four choices. For each long side, at the corner
to which it does not point, the third row requires its first bend
angle on the 135 face to be 135. Hence at the corner to which it
points the second row forces the overlap. The two long sides therefore
belong to two different cuts of three unit segments each.

There is now no internal segment of length $\sqrt2$ in the rectangle.
The path starting at an outer edge of that length must go through a
single internal segment in $D$ and end at the other such rectangle
edge. Both switches would occur on that one octagon segment. This
would make it a full chord of length $d>\sqrt2$, a contradiction.

## An additional case with only two rectangle splits

Suppose $D$ still has no interior triple but $R$ has exactly two boundary
splits and no straight junction. This is also impossible.

In fact the two outer arcs of the rectangle are carried by two different
pieces. Its diagonal exceeds the octagon diameter
$\delta=\sqrt{4+2\sqrt2}$ because $2A>\delta^2$. Neither piece contains
opposite corners, so each arc contains at most two corners. Together they contain all four. Thus the split points are in side interiors and each arc contains two adjacent corners.
Write $U$ for the length of the unsplit sides and $V$ for that of the
other two sides. The latter are each divided into two segments.

Since $D$ still has no triple but now may have cuts ending inside outer sides, its outer segments have length at most one. At each rectangle split the 135 sector has an outer segment of length
at most one. To see this, follow its corner through two-piece bends.
The first non-bend is a positive 135 in $D$, hence an unsplit octagon
vertex. There is no negative corner of magnitude 135 at any triple in
$R$. Through each such bend the two incident lengths are preserved
as an unordered pair. The same argument from each of the four rectangle
90 corners reaches a positive 90 at a boundary split in $D$, with at
least one incident length at most one. The only possible interruption
is a negative 90 at a 270 sector in $R$. There is at most one such
sector by the angle classification, and the chains through two-piece
bends cannot branch or merge. Thus at least three corners have this
length bound.

If $U\le1$, then $V\ge A>1+\delta$, impossible since one segment along
each split side has length at most one and the other at most $\delta$.
If $U>1$, at least three of the four segments on split sides have
length at most one. Thus $V\le2$ and $U\ge A/2=d$. The piece with the
longest such segment spans distance at least
$\sqrt{U^2+A^2/(4U^2)}$. This increases strictly for $U\ge d$ and
equals $\delta$ at $d$. Consequently $U=d$, $V=2$, and all four
segments have length one by the same diameter bound.

Each outer arc now consists of a side of length $d$ with two unit
segments perpendicular to it. Its two diagonals attain the octagon
diameter, so its four vertices become octagon vertices. The two
length-$d$ sides become chords joining vertices three steps apart.
They cannot share an endpoint since two 90 sectors exceed 135, and
they cannot cross. After labeling one chord $(0,3)$ cyclically, the only disjoint choice is $(4,7)$. These are opposite parallel chords. Their perpendicular unit flanks would
then cover the same two outer octagon sides, impossible for distinct
pieces with disjoint interiors.

## A single convex junction in the rectangle

Suppose $D$ still has no interior triple, and $R$ has just one interior
triple, of angles 90, 135, 135. The classification allows either three
side splits, or two side splits and a split corner. Tracing a 135
as above bounds both incident lengths by one, since $D$ has no reflex
junction and the rectangle triple is convex. Thus every segment at the
interior junction and every arm from a side split has length at most
one. Each unsplit rectangle corner has an incident outer edge of length
at most one by tracing its 90 to an octagon boundary split. Likewise
each of the two 45 sectors at a split rectangle corner has at least one
incident length at most one.

In this section a full side means a rectangle side with no split in its relative interior, even if one end is a split corner. Call a segment long if its length exceeds one. We have $W>1$, since
otherwise each side of length $L\ge A>1+\delta$ needs two splits.
Thus two unsplit rectangle sides cannot meet at an unsplit corner.
When all rectangle arms have length at most one, the matching-path
argument applies to long segments. Every long outer edge pairs with
a rectangle edge of the same length. Each end passes through exactly
one switch in $D$, because no switch at any rectangle junction or
split is available at that length and all octagon outer edges have
length at most one.

If a rectangle corner is split, exactly two sides of the rectangle are
unsplit, since any three unsplit sides would meet at two corners.
They are either opposite or meet at the split corner. In either case
one is incident with that corner, so its arm is also of length at most
one. All four octagon switches pair 45 with 90 in this case. If the
unsplit sides are opposite, the intervening side away from the split
corner has each of its two segments adjacent to an unsplit side at
a 90 corner. These two segments have lengths at most one. Thus both
divided sides have total length at most two each, and the two full
sides have common length at least $A/2>2$. They would have to pair
with each other. This is impossible, since the full side with two 90
ends requires a partner with two 45 ends and the other full side has
only one. If they are adjacent, a full
side of maximal length must pair with the other full side, requiring
$W=L>2$. On each of the two remaining sides the segment adjacent to
a full side has length at most one. Thus their other segments, meeting
at the opposite corner, are both long, a contradiction.

Finally suppose there are three side splits. Now the octagon has
three switches pairing 45 with 90 and only one pairing 90 with 90.
Two full rectangle sides cannot pair, since this would require two
distinct switches of the latter kind. Two full sides would have to
be opposite, and each would need a partner strictly inside a longer
side or touching just one of its ends. Thus both would have length
$W$. At least one side of length $L$ has just one split, and both
its segments abut full sides, forcing $L\le2$.

There is therefore just one full side, again of length $W$ since it
needs a partner on a longer side. Both sides of length $L$ have one
split and a segment of length at most one next to the full side.
Their remaining segments are long. The opposite side of length $W$
has one split and both its segments abut long ones, so both have
length at most one. This leaves exactly three long edges to pair,
which is impossible.

Together these exclusions show that if the octagon has no interior
junction, then the rectangle must have an interior junction with a
straight sector. Indeed the classification leaves at most two interior junctions. A lone junction without a straight sector must be convex. Two junctions leave just two boundary meetings.

## Checks and sources

The [short verifier](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/chains.py) reproduces the last table with doubled coordinates in $\mathbb Z[\sqrt2]$. It retains terminal contacts and allows the two second segments to be the same segment in reverse. The proof of the proposition is independent of the finite enumeration by reflex count.

The problem and four-piece upper bound appear in N. J. A. Sloane and G. A. Theobald, [On Dissecting Polygons into Rectangles](https://arxiv.org/abs/2309.14866), Figure 21. For the use of edge and vertex matching in dissection lower bounds see E. D. Demaine, T. Kamata and R. Uehara, [Dudeney's Dissection is Optimal](https://arxiv.org/abs/2412.03865), version 4. This proposition does not decide whether three pieces with a junction can work. No priority claim is made.
