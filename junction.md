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
The remaining piece contains all four corners of the rectangle.
This is impossible since its diagonal has length at least
$\sqrt{2A}>\operatorname{diam}(D)$.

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

The four outer arcs between consecutive splits each contain exactly
one rectangle corner. The two disjoint cuts pair the four split points
without interlacing. Thus each cut bounds a cap with one of the arcs,
and these two arcs are opposite in cyclic order. The middle piece
contains both remaining arcs and hence two opposite rectangle corners.
Their distance satisfies
$$
 L^2+W^2\ge 2LW=4+4\sqrt2>4+2\sqrt2=\operatorname{diam}(D)^2.
$$
This contradicts preservation of distance on the middle piece and
completes the proof of the proposition.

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

## Revision and sources

The [previous version](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/458ef3dac33693f53b0e6b28783a73781b531d79/junction.md) used incorrect directions in the one-split-per-side case. The indicated octagon continuation after the southeast segment goes west, and the rectangle continuation at the 315 angle goes northwest. The diagonal argument replaces that case in full. The old contact calculation in chains.py is retained for reproducibility only. This proof uses neither that calculation nor a finite search by reflex count.

The problem and four-piece upper bound appear in N. J. A. Sloane and G. A. Theobald, [On Dissecting Polygons into Rectangles](https://arxiv.org/abs/2309.14866), Figure 21. For the use of edge and vertex matching in dissection lower bounds see E. D. Demaine, T. Kamata and R. Uehara, [Dudeney's Dissection is Optimal](https://arxiv.org/abs/2412.03865), version 4. This proposition does not decide whether three pieces with a junction can work. No priority claim is made.
