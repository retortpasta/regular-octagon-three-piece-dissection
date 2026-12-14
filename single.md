# A rectangle with a single T-junction

**Yusuke Saito · 14 December 2026 · AI-assisted with OpenAI Codex · Unrefereed**

We use [the signed-angle classification, Part I](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/reflex.md) and the [side paths](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/junction.md). Each of the three pieces is the closure of a positive-area connected polygonal domain with boundary a finite union of disjoint simple polygonal cycles. The pieces cover each polygon with disjoint interiors and move by independent isometries, possibly including reflections.

Angles are in degrees. Put
$$
s=1/\sqrt2,\quad d=1+\sqrt2,\quad
\delta=\sqrt{4+2\sqrt2},\quad A=2d.
$$
Thus the octagon $D$ has side one, width $d$, diameter $\delta$ and area $A$.
Let $R$ be the rectangle with dimensions $L\ge W$.

**Theorem.** If the octagon has no interior three-piece junction, the rectangle cannot have just one interior junction if that junction has a straight sector. There is no bound on the number of bends.

Suppose otherwise. We first force the dimensions $2$ and $d$ and a bisected bar of length two. We then use a local intersection test in the octagon followed by the geometry of the three arms in the rectangle.

The signed-angle classification gives four split vertices of $D$, each
with sectors 45 and 90. The rectangle has three split points inside sides,
each with angles 45 and 135. The interior junction has angles 45, 135 and
180. Call the two collinear rays of this junction the bar and the third
one the stem. On the bar the piece with a straight sector has a side of
length $c=a+b$, where the portions of lengths $a,b$ are next to sectors
45 and 135 respectively. Indeed each ray first ends at a bend or an outer
split, so those portions are whole sides of the other two pieces. Write
$P,Q$ for the ends away from the junction on the $a,b$ portions.

## Two length rules

Follow any actual positive corner at an outer vertex, split, or junction
in $R$ to the corresponding corner in $D$. At an ordinary two-piece bend
move across to the complementary corner and repeat in the other layout.
This pairs these positive corners of $R$ with their equals at boundary sites
of $D$. In fact positive corners reach positive corners in the opposite
layout after an even number of bend transitions. The pairing cannot
branch, since at bends there is only one other piece. The remaining cycles
of paired corners have no boundary or junction sites.

The two incident side lengths, unordered, are preserved through this
pairing, except at $P,Q$ if they are bends. There one length can change
between $c$ and $a$, or between $c$ and $b$, respectively. Each change is
available just once over all paths. A rectangle 135 thus inherits $(1,1)$,
and rectangle corners 45 and 90 each inherit $(1,t)$, where the same
four octagon arm lengths $t$ occur in both lists. These are the first
cut segments at the four split vertices. In particular, tracing the 135
sector next to the $b$ portion of the bar shows that one of $a,b,c$ is
one.

A second rule uses formal symbols $[l]$ for lengths, with distinct lengths
independent. On each outer edge of $R$ count its symbol once for each
endpoint, with coefficient $+1$ for 90 and 135 and $-1$ for 45. Their sum
$E$ satisfies
$$
E=8[1]+[a]-[b]+u([c]-[a])+v([c]-[b]),\qquad u,v\in\{-1,1\}.
$$
To prove this, at every piece corner take the sum of its two side symbols,
weighted by these signs. Extend the signs arbitrarily by $\pm1$ to other
convex angles, and negate for reflex complements. The total for all pieces
is invariant. In $D$ bend terms cancel, and the two weights at a split
cancel on its arm. The total is $8[1]$. In $R$ the bar at the T contributes
$[b]-[a]$. The stem and other split arms cancel, except that at the other
bar ends one must account for the discrepancy between whole and partial
bar lengths. At a bend or at a split the weights of the two pieces there
are opposite, giving exactly the two signed differences displayed above
after rearranging. In particular at a bend the sign $u$ or $v$ is the
negative of the weight of the corner on the whole bar.

We will also use the side paths of the junction note. Treat the three
bar sides of lengths $a,b,c$ as terminal edges of $R$, just like outer
edges. Everywhere else an internal side has exactly one mate, including
the stem at the junction. A change across the stem at the junction acts
like a rectangle split, switching 45 and 135. All octagon switches join
45 and 90. At either tracked end, switches and positive terminal angles
alternate layouts, by the sign rule from the companion note.

## Full sides and the bar

Call a side full when it has no split. There is at least one full side.
Also $L>2$. If $b\ne1$ and $a=1$, the change from $b$ to 1 at the
135 sector needs both changes, through $c$. Thus all other incident
lengths are unaltered, including the lengths at the rectangle boundary.
If $b\ne1$ and $c=1$, no 135 can have a length above one.
In either case every rectangle 90 has at least one neighboring length at
most one, and every split has its 135 flank at most one. Hence $W>1$,
since otherwise both long sides have length at least $A>1+\delta$ and
each would need two splits. For each length above one the number of
outer 45 ends equals the number of outer 90 ends. Indeed this holds for
the inherited lists. In the case $a=1$ the only changes were at the T's
135, with the two incident lengths at the T's 45 both one. For $c=1$
none of the changes introduces a length above one and again the T's 45
has neither incident length above one. The split arms also have length at
most one. A full side therefore needs an equal edge with two 45 ends,
strictly inside a longer side. Each long side needs a split, and each
full short side needs two splits on a long side for its partner. Two
partners cannot share a split. This requires at least four splits in
every case.

We are left with $b=1$, $c=a+1$. For lengths different from one,
the only terms of $E$ are
$$
(1-u)[a]+(u+v)[c],
$$
omitting $[a]$ if $a=1$. In particular every nonunit coefficient is at
most two. The unit coefficient is at least six. Thus at least three of
the seven outer edges are unit.

If $W\le1$, at least one long side has at most one split. It must have
exactly one since $L>\delta$. Each flank has length at least $A-\delta>2.21$. Its 135 flank can only
have length $c$, since $a\le\delta-1$. This consumes the one change
between 1 and $c$, with $a>1.21$. Every other 135 still has both
lengths one. The other long side needs two splits, and its only possible
unit edge is the middle interval, with 135 on both ends. Indeed the
other two edges cannot include a second unit interval since
$L>2+\delta$. Thus $W=1$ to provide the remaining two unit edges.
All four flanks now have length at least $A-1-\delta>d/2$. The 90
corners consequently give four octagon arms longer than $d/2$, even if
one length changes between $a$ and $c$. Each unit short side must pair
to a unit octagon edge with two 90 ends. No octagon switch is available
at unit length, no rectangle switch takes 90, and the only unit bar
terminal has a 135 end. But two such octagon sides with perpendicular
inward arms at both ends are impossible. They cannot share a vertex.
For separation by two or three side steps the nearer arms cross at
distance $s$ or 1, and for opposite sides the arms overlap.

Hence $W>1$. Adjacent full sides are impossible. They would belong to the same piece at their common unsplit corner, so that piece would contain opposite corners at distance at least $\sqrt{2A}>\delta$.
Two full sides therefore have equal lengths and would give a coefficient
of at least four unless an edge with two 45 ends occurs at that length.

For two full opposite sides their common length must be $W$. To obtain
the negative partner the long sides have two and one splits. The sole
negative edge has length $W$, so the coefficient of $[W]$ is two.
All three flanks incident to 135 have length one. Indeed the only
possible nonunit contributions beyond $2[W]$ would then be positive,
whereas $(1-u)[a]+(u+v)[c]$ has total nonunit coefficient at most two.
Thus $L=W+2$, $W=\sqrt2$ and $L-1=d$. At the corner with incident
lengths $W,d$ the change to one uses the $Q$ bend.
Here $W=a$ or $W=c$, and neither $a$ nor $c$ equals one. The other bar
end cannot be a boundary split, since its incident 135 arm would then be
nonunit and the change involving one has already been used. Hence the
two unit arms at the negative edge really are unit on both sides. They
meet in a triangular piece with sides $1,1,\sqrt2$. Yet the four
octagon arms are all nonunit, as the four 90 corners inherit exactly
four unit lengths counting the one restored at $Q$. Each piece meets
the octagon boundary along an edge, so this triangle there would expose
one unit side and need another unit side as a cut arm, impossible.

## Exactly one full side

Write $M$ for its length and $N$ for the other dimension. Each of the
other three sides has one split. Again the total nonunit coefficient
cannot exceed two. The full side already contributes two, so all three
135 flanks are unit and $M=a$ or $M=c$. Set
$$
y=M-1,\qquad n=N-1.
$$
Suppose for a contradiction that neither is one. Only three unit
incidences occur at the four rectangle 90 corners. Thus a change from
1 is needed at $Q$ on a path from a 90 corner, and there can be no other
change from 1. In particular all 135 angles have their original lengths
$(1,1)$ and all stems and split arms are unit. Here $a\ne1$ since
otherwise $M$ would be 1 or 2. As before $P$ cannot be a boundary split.

At least one end of the full side has a unit neighboring edge,
since only one rectangle 90 corner can lack a unit. This gives
$M^2+1\le\delta^2$, so $M\le d$, $N\ge2$ and $n>1$. The arm of
the split on the opposite side projects distance $s$ toward its
45-side corner. Hence $y>s$, with equality impossible since the adjacent
side has split distances 1 and $n$. As $a\le\delta-1<1+s$, we have
$M=c$, $a=y$ and $u=v=1$. In particular $y<\sqrt2$ and
$n<A/(1+s)-1<d$.

The $Q$ change on a path to a 90 corner replaces 1 by $c$, reading
from $D$ to $R$. The change at $P$ cannot be on a cycle, since
$Q$ is already used and the $P$ change alone cannot close up. Nor
can it affect a 135, whose incident lengths are unit. The sign
$u=1$ forces either $y$ to $c$ at a 90 (possibly the same corner
as for $Q$), or $c$ to $y$ at a 45. Indeed on a corner path from
$D$ to $R$ the angle entering a bend of $R$ is positive and the
angle exiting is its reflex complement. On the whole-bar piece
the angles at $P,Q$ are respectively 270 and 270 in the first
case, and 45 and 270 in the second.

Thus the four octagon arm lengths, read off at the rectangle 45
corners, are $n,n,y,y$ or $n,n,y,c$. None is unit and all exceed $s$.
Unit sides of $R$ with ends 90 and 135, including the bar portion
at $Q$, must go to octagon outer sides with the same angles. Indeed
no unit octagon switch exists, so at either end no rectangle switch
is possible starting from these positive corners. The bar portion
has the stated ends because the whole bar makes a 270 at $Q$.
These four sides exhaust the octagon 90 ends. Consequently no two
split vertices of $D$ are adjacent. If they were, both would have to
face their common edge with 45, forcing the arms to cross after distance
$s$. The split vertices therefore alternate. All remaining outer
octagon edges have ends 135 and 45.

## Local behavior of the rectangle cuts

The four unit segments starting from the 135 sectors, taking the
inward arm at each side split and the stem at the T, track to four
distinct outer edges of $D$ at their 135 ends. This follows also by
following each individual ray through the bijective corner paths,
since neither bar-end discrepancy occurs at magnitude 135. The other
four rays from 135 were already accounted for by the three outer
unit segments and the $Q$ portion of the bar. Hence each of these
four segments traces to an outer edge with ends 135 and 45.

For any boundary split put its 45-side corner at $(0,0)$ and the
split at $(m,0)$ where $m=n$ or $y$. The unit arm ends at
$(m-s,s)$, in the interior. On the face containing the 135 at
the split, the angle at this point must be 45 or 225. Indeed from
the outer 45 in $D$ one either reaches the point without switching
or switches once from 45 to 135 in $R$, with no unit switch available
in $D$. In the latter case the next segment runs west by one,
inherited from the outer side of that 135 or the $Q$ portion of
the bar. This is impossible if $m<1+s$. In the former case the
next segment runs east with length inherited from a $D$ arm except
for a possible $P$ change, so the length is $n,y$ or $c$. Since
$c=1+y>1+s$, it cannot fit. These arguments include the possibility
that the arm ends at the junction on its stem. In that event the
135 face sees the 45 sector there and continues along the $a$ portion.

We need one further step if this eastward segment has length $l=y$
or $l=n<1+s$. In either case $l\ne c$. At the far end on the same
face the angle is 90 or 315. The 90 would continue south by more
than $s$, outside the rectangle. The 315 continues northwest by one.

Here are details of this rule. The only terminals of length $l$ are
rectangle flanks with ends 45 and 90, and possibly the $a$ portion
with ends 45 and 90 or 45 and 315. There are no rectangle switches
at this length. A path from an ordinary flank to another terminal
with ends 45 and 90 must use one $D$ switch at each tracked end.
A path to a terminal with ends 45 and 315 instead switches only the
90 to a 45, leaving the original 45 to reach 315. In fact a positive
angle last seen at a $D$ switch cannot end at a negative terminal
in $R$, by the parity of the number of bends. No two switches can
occur on a single segment since $l<d$. A cycle containing a switch
would need one in both layouts. A cycle without switches cannot
contain the incidence in question, because its 45 traces back along
the adjacent unit arm to an octagon split, or meets the bar at $P$.

Before the first switch the incoming angles at the $D$ arm are
positive 90 and 45. A switch needs a positive angle and prior bends
reverse both signs together. The 90 must be at the split. Put
$k=d/2$ and place the arm running west from $(k,1/2)$. The 45 sector
at the start lies above the arm. A far 90 on that side would run
north by more than $s$, outside $D$. Indeed a neighboring length
at magnitude 90 comes from a rectangle corner or a $D$ switch. At a bar end the free neighboring length is traced along the same corner path, with possible changes only at $P,Q$. All lengths $1,y,n,c$ exceed $s$, even after changes. At magnitude 45 the neighboring length is unit,
from the outer flank's arm, the stem, or the outer side at a
$D$ switch. This also holds at a terminal 315 on the $a$ portion,
since the $P$ change on its corner path leaves the other length
unit. Thus, up to order, the two faces before the first and after
the second switch have angle pairs $(45,90)$ and $(315,270)$.
Between switches they have pairs $(45,315)$ and $(315,45)$.
The same list applies with just one switch, terminating with
$(45,315)$. This proves the rule including its length assertions.

## Intersections in the rectangle

Put the full side along the bottom from $(0,0)$ to $(M,0)$.
Reflect if necessary so the top split at $(y,N)$ points left,
meaning its 45 is on the left. The right split must point up from
$(M,1)$. Indeed if it pointed down, the bottom right corner would
lack a unit neighbor. Then the bottom left would have to have one,
leaving the top left with none. The left split points down from
$(0,n)$ or up from $(0,1)$. If up, the unique corner lacking a
unit is the top left, with lengths $y,n$, one of which must be
$c$. Hence in this case $n=c>1+s$.

The top arm runs southwest to $(y-s,N-s)$ and continues east by
$y$ or $n$. If $n<\sqrt2$, then $y>1$. The right arm runs northwest
to $(M-s,1+s)$ and continues south by $y$ or $n$. Their second
segments cross at $(M-s,N-s)$ since both lengths exceed one and
$0<2s-n<1$. Equality $n=\sqrt2$ would give $y=1$.

Assume now $n>\sqrt2$, so $y<1$. The top second segment must have
length $y$. In fact if its length were $n$, we would have $n<1+s$,
since equality hits the right side away from the split. By the local
rule it continues southwest from $(y-s+n,N-s)$. This crosses the
first right arm at $(M-1/2,3/2)$ after horizontal travel
$n-s-1/2\in(0,s)$.

If $n\ge1+s$, then $y\le A/(2+s)-1<0.8$. When the left split points
down, the southwest continuation from $(2y-s,N-s)$ crosses the first
left arm at $(y-1/2,n-y+1/2)$, after horizontal travel
$y+1/2-s\in(0,s)$. When it points up, its first arm ends at
$(s,1+s)$. A northward continuation of length one crosses the top
second segment, since $0<n-2s<1$ and $y-s<s<2y-s$. Thus it continues
south, necessarily by $y$ since $n=c>1+s$. Its next segment runs
northeast from $(s,1+s-y)$ and crosses the first right arm at
$(M-1/2,3/2)$, again after horizontal travel $y+1/2-s\in(0,s)$.

Finally let $\sqrt2<n<1+s$. The left split points down and its
second segment runs north from $(s,n-s)$. Length $n$ would cross
the top second segment at $(s,N-s)$, so it has length $y$ and
continues southeast. This crosses the southward second segment
on the right at $(M-s,n+s-1)$, after horizontal travel
$M-2s\in(0,s)$. Indeed $1+s-y<n+s-1<1+s$ since $y+n>2$ by area.
Every indicated intersection is transverse and strictly internal
to both segments, which is impossible even at a T. This establishes the restriction on the two dimensions.

## Excluding the long full side

The proof leaves $M,N$ equal in some order to $2,d$. In particular
$M=a$ is impossible since $a\le\delta-1<2$. Hence $M=c$, $a=M-1$.

Suppose $M=d$. All rectangle 90 corners have neighboring lengths at
least one. Because $a,b,c$ are also at least one, tracing gives every
octagon arm length at least one. The full side together with its two
unit flanks has both diagonals of length $\sqrt{d^2+1}=\delta$.
All four endpoints must map to octagon vertices, since only antipodal
vertices attain this diameter. The full side becomes a chord between
vertices three steps apart, hence an entire cut. It cannot contain a
third piece in its interior because the octagon has no junctions.

This chord cuts off a trapezoid with sides $1,1,1,d$. Neither of the
two remaining vertices of that cap can start another cut. Placing its
top edge from $(-1/2,d/2)$ to $(1/2,d/2)$ and its base at height
$1/2$, an inward arm from either top vertex hits the base after
distance $s$ or one. There is no room for an arm of length at least
one disjoint from the chord. Thus the trapezoid is a whole piece.
But it has no right angle, while each of the three rectangle pieces
contains at least one unsplit rectangle corner because the three
splits are on distinct sides. This contradiction leaves only $M=2$,
$N=d$, with the bar divided into two unit segments.

## The short full side

We now have $M=2$, $N=d$, $a=b=1$ and $c=2$. Write $r=\sqrt2=2s$.
Each side split has one unit flank and the other has length one
on the top side and $r$ on the vertical sides. All three split arms
are unit and neither $P$ nor $Q$ is a split. Indeed tracing a 135
permits lengths only one and two. Any length-two arm, including
a whole bar starting at a split, projects $r$ along the boundary
toward the 45-side corner. On the top it cannot fit. On a vertical
side it reaches an adjacent side at distance $r$ from the corner,
where there is no split. The stem, by the same tracing, is unit or
has length two.

The four rectangle 90 corners together have incident lengths
$1,1,1,1,r,r,2,2$. The two bar-end changes can only exchange one
and two. Thus exactly two octagon arms have length $r$, and the
others have length one or two.

### The length-two arm test

Each length-$r$ arm of $D$ has a forced unit continuation. The only
terminals at that length are the two outer rectangle flanks with
ends 45 and 90. They pair through exactly one octagon switch at each
tracked end, since no rectangle switch is available. Both arms occur
on this path, at different steps since $r<d$. Approach each arm from
the terminal on its side of the two switches, so no switch has yet been passed. The incoming
face has positive angles 90 and 45. The neighboring length at the
90 is at least one and that at the 45 is one or two, by the bend rule.

Orient the arm west from $(d/2,1/2)$. A 90 at its far end on the face
with 45 at the start would continue north outside the octagon.
Hence the incoming face has 90 at the start and 45 at the far end.
Its next segment runs southeast from $(d/2-r,1/2)$. Length two
would end at $(d/2,1/2-r)$ outside the octagon, so it is unit.

No length-two arm can coexist with both these chains. Here is a
small check, reproducible with [arms.py](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/arms.py). Index the vertices
$V_i$ counterclockwise from $(d/2,1/2)$. Encode an arm by $(i,k)$,
where $k=\pm1$ and the arm points inward perpendicular to
$V_iV_{i+k}$, indices taken modulo eight. Fix a length-two arm at
$(0,-1)$ by symmetry. Of the fourteen starts at the other vertices,
only the following length-$r$ arms with their forced continuations
avoid transverse contact inside a segment of either chain.

$$
(4,-1),\ (5,-1),\ (5,1),\ (6,-1),\ (6,1),\ (7,1).
$$

Among these, every pair with distinct starts has an intersection
inside a segment. For the test one may transform the chain
$$
(d/2,1/2),\quad (d/2-r,1/2),\quad(d/2-r+s,1/2-s)
$$
by the octagon symmetry taking $(0,-1)$ to each listed start.
Shared endpoints can be allowed. No additional information about
the cuts is used.

### The three rectangle arms

The octagon arms therefore have lengths $1,1,r,r$. The four 90
corners in $D$ have six unit incidences, versus four in $R$.
Both $P,Q$ changes must replace one by two on 90 paths from $D$
to $R$. In particular the angles at each bar end are 90 on the
unit portion and 270 on the whole bar. The stem is unit as well.

Use local coordinates as before, with the split at $(m,0)$ and
the 45-side corner at the origin, where $m=1$ or $r$. At the first
arm end $(m-s,s)$ the face starting with 135 must either turn east
by one or $r$, or turn north by one. To see this, follow the unit
arm at its 135 end back to an octagon outer edge. At the other end
the starting angle there is 45, 90 or 135. The only possible switches
before arriving at the first arm end are $45\to135$ in $R$, or
$135\to45$ in $R$ followed possibly by $45\to90$ in $D$.
The sign there is positive for zero or two switches and negative
for one. Thus the options are 45, 90, 135, 225 and 315. At magnitude
135 the next length is unit, and at magnitude 45 it is one or $r$,
from the neighboring side at the last switch or outer edge. No
bar-end change affects these magnitudes. The reflex options would
run west or south out of the rectangle.

A 90 is impossible too. It would be an ordinary bend. Continue the
side path across the arm. This end now has 270, so its next switch
or terminal must be a positive 90 in $R$, necessarily a terminal.
At the split end, after switching $135\to45$, a switch $45\to90$
in $D$ is necessary to end in $R$ as well, with no further switch.
There is no unit terminal with two 90 ends, even counting the bar
portions. This proves the stated options, including the possibility
that the arm is itself the stem ending at the T.

Place the full side along the bottom as before and point the top
split to the left. Its arm ends at $B=(1-s,1+s)$. Its next segment
goes south or east. In these checks no contact inside an indicated
segment is allowed. In fact only a whole bar of length two can
contain a junction in its relative interior, and none of the
segments under consideration is that long.

* A southward segment crosses the first left arm whether that arm
  starts at $(0,1)$ and goes northeast or starts at $(0,r)$ and
  goes southeast. So the top segment goes east at least one.
* The left arm pointing up would end at $(s,1+s)$ inside this
  eastward segment. It must therefore point down, ending at $(s,s)$.
  Its continuation cannot run north, since that too would meet
  the interior of the eastward segment. Hence it runs east by one.
* The right arm pointing down would end at $(2-s,s)$ inside this
  last segment. It must point up, ending at $C=(2-s,1+s)$. This
  forces the eastward segment from $B$ to have length exactly one,
  ending at $C$.

An [additional calculation](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/rectarms.py) checks these contacts by testing the 36 choices for both vertical split directions and the two continuations from the top and left arms.

The three unit segments from the top split through $B,C$ to the
right split must encounter the T. Otherwise they would form a
separate cut, impossible since each of the three split arms leads
to the unique junction. Indeed a ray leaving the T separates
a fixed pair of pieces through all ordinary bends, and cannot
return to the T since the three rays separate different pairs.
The same argument shows that the three boundary arcs each belong
to a different piece, as used above.

Thus either $B$ or $C$ is the T. At either choice the segment to
the nearest split along this chain must be the stem, since neither
bar end is a split. The segment $BC$ is then a unit bar portion
whose other end has sector angles 90 and 270. Yet the two rays
there make angles 45 and 315 at $B$ or 135 and 225 at $C$.
This final contradiction excludes a single straight junction in
the rectangle whenever the octagon has none.

## Scope

Combined with the [straight-sector theorem](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/noflat.md), this shows that if the octagon has no interior junction then the rectangle must have two, at least one of which is a T. The general three-piece question is still open in the sources checked. The original problem and its four-piece upper bound appear in N. J. A. Sloane and G. A. Theobald, [On Dissecting Polygons into Rectangles](https://arxiv.org/abs/2309.14866), Figure 21.
