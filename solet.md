# A single straight junction in the rectangle is impossible

**Yusuke Saito · 14 December 2026 · AI-assisted with OpenAI Codex · Unrefereed**

**Theorem.** Suppose three pieces of positive area tile both a regular octagon and a rectangle by independent isometries, including possible reflections. Each piece is the closure of a connected polygonal domain, with boundary a finite union of disjoint simple polygonal cycles. The interiors are disjoint in each layout. Then the rectangle cannot have exactly one interior three-piece junction with one straight sector.

We call such a junction a T. We use the [signed-angle classification and the three cut networks](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/reflex.md). A weighted count first determines the positions of the cuts on the rectangle and the length of the side containing the T. Following the sides of individual pieces between layouts then forces incompatible local directions. No bound on the number of bends is needed.

## Lengths on the rectangle boundary

Suppose the unit-sided regular octagon $D$ and the rectangle $R$ admit the indicated dissection and the only junction of $R$ is a T. By the signed-angle classification the parameter $p$ is four minus the number of split rectangle corners and is at least four. Thus $p=4$, all three rectangle splits are in open sides, and all octagon splits are at vertices. In $D$ there are $f=0,1$ or $2$ interior junctions with sectors $45,90,225$, and no T. Angles are in degrees. Write
$$
 s=1/\sqrt2,\qquad d=1+\sqrt2,\qquad A=2d,\qquad \delta=\sqrt{1+d^2}.
$$
These give the octagon area $A$ and diameter $\delta$. Call a corner marked if on the outer boundary or at a three-piece junction. At each octagon junction write $x,y,z$ for the lengths of the rays between $45,90$, between $90,225$, and between $45,225$, respectively, up to the next marked site or bend. At each octagon split also use $x$ for the length of its inward ray. Thus there are four lengths $x$ in total.

In the rectangle the junction has sectors $45,135,180$. The flat piece has a side of length $c=a+b$ through it, with portions $a,b$ on the 45 and 135 sides respectively. Call it the bar, with endpoints $P,Q$ respectively. The third ray is the stem. A full rectangle side is one with no split. Each of the three outer arcs between splits belongs to one piece. There are one or two full sides as no piece can contain opposite corners by the diagonal bound $2A>\delta^2$. If two, they are opposite. Let $M$ be the full side length and $N=A/M$.

First $M\ne1$. If there is one full side of length one, two sides of length $A$ have one split each, so both segments on each are at least $A-\delta>2$. This would give two marked 135 corners in $R$ with a neighbor longer than two. But following a positive 135 corner of $R$ by the corner paths leads to an unsplit vertex of $D$. Indeed the path carries a corner between layouts, passing at a two-piece bend to its complement. It starts at a degree-one marked occurrence and ends at another, arriving in $D$ as 135 and returning in $R$ as 225 until it ends. Each pair of lengths inherited from $D$ is $(1,1)$ except for changes between $a,c$ or $b,c$ at bar-end bends. Each such change is available on at most one path. Two neighbors longer than two on separate paths require both changes to be from one to a length longer than two, impossible since this would give $a=b=1$ and $c=2$.

If two full sides have length one, the side of length $A$ split just once has both flanks at most $d$, by the distance from the split to the far end of the adjacent full side. Both flanks therefore have length $d$. The split must land at an octagon vertex on either piece since those diagonal distances equal $\delta$. Its sector of 135 on one piece then occupies that whole octagon corner, so the adjacent flank of length $d$ would have to run on the supporting line of an octagon edge from the vertex, where only length one is available.

### The weighted count

Use weights $+1$ at 90 and 135, $-1$ at 45, opposite weights at their reflex complements, and zero otherwise. With $g$ an indicator on lengths vanishing at one, sum the weight times the sum of $g$ on the two neighboring whole piece sides over all corners. This is invariant. In $D$ the sum is $-2\sum g(z)$, by cancellation at ordinary bends, cancellation on $x,y$ and unit exterior sides.

In $R$ first count the lengths between successive marked sites or bends. On the boundary each full side contributes $2g(M)$, each flank with a 135 at its split supplies twice its indicator, and other flanks contribute zero. If two splits are on one side, the intermediate segment contributes twice its indicator, zero or minus twice its indicator, the negative case only if both ends are 45. The remaining total, including the corrections to whole side lengths on the flat piece, is
$$
 g(b)-g(a)+u\big(g(c)-g(a)\big)+v\big(g(c)-g(b)\big),
$$
where $u,v$ are the weights on the flat piece at $P,Q$. This follows by cancellation at bends, at splits and on the stem, before changing the two bar-end lengths. The displayed sum is at least $-2$ by the total variation of three binary values around a cycle.

For $g$ testing all nonunit lengths, equality is necessary. Thus every $z$ is one, and all flanks at 135 are unit. With two full sides the middle segment has both ends 45. In fact its length must be $M$ by repeating with $g$ testing just $M$. Hence $N=M+2$ and $M=\sqrt2$ in that case. With one full side the opposite split has a unit flank, giving $M>1$ here too.

For the indicator of $M$, equality requires $a=M$ or $c=M$. Therefore $c>1$. For the nonunit test equality now requires $b=1$ and $v=-1$. If $c=M$ the test of $M$ requires $u=-1$. If $a=M$ and $c=M+1$, it requires $u=1$.

### A first use of the 45 sectors

For the moment assume $M\notin\{2,d\}$. Every rectangle 45 at a split has a nonunit exterior neighbor. For one full side these lengths are $M-1,N-1,N-1$, and for two full sides they are $M,M,N-1$. At the T the 45 also has a nonunit neighbor $a$.

Count 45 corners with both neighbors nonunit minus the corresponding 315 corners. In $D$ this is zero, since $z=1$. In $R$ first count the lengths before bar-end correction. The corrections cannot decrease the count. At $P$ both $a,c$ are nonunit. At $Q$ the flat piece has weight $-1$ and cannot have angle 315. Hence all three split arms and the stem are unit on the 45 pieces. Neither bar endpoint is a split. At $P$ the split arm would have nonunit length on both pieces, and at $Q$ the 45 would belong to the full bar. Thus all split arms and the stem are unit on both pieces.

With two full sides, the two unit arms on the intermediate segment of length $\sqrt2$ meet at their common tip at 90. The T has no such pair of rays. A two-piece bend there would join the two splits without encountering the junction, impossible in the one-junction cut network. This rules out two full sides.

With one full side, the unit arm opposite the full side projects $s$ toward its 45 corner. Thus $M-1>s$, since equality would land on an adjacent side at distance $s$ from that corner, away from the split at distance one or $N-1$. Indeed $M=1+s$ would give $N=2\sqrt2$. As $M+1>\delta$ this proves $c=M$.

## The case of three nonunit 45 flanks

Continue with $M\notin\{2,d\}$. Write $a=M-1>s$ and $n=N-1$. In particular the four 45 sectors of $R$ have incident lengths $(1,n),(1,n),(1,a),(1,a)$.

### The available lengths

For each angle magnitude $h=45,90,135$ count $h$ positively and $360-h$ negatively. Keep either the individual neighboring lengths or the unordered pair $[l,t]$ as formal symbols. As before, ordinary bends cancel before correcting the two bar ends. On the full bar the end angles belong to $45,225,270$ since $u=v=-1$.

At magnitude 45 count nonunit incidences. In $D$ there are at most four, since each marked 45 has a unit neighbor. In $R$ there are already four. The correction at $P$ preserves nonunit status, and a 45 on the full bar at $Q$ would increase the count. Thus $Q$ cannot have that angle. Keeping exact lengths, the four $x$ lengths in $D$ are
$$
 n,n,a,a\quad\text{or}\quad n,n,a,M,
$$
the latter if the flat piece has angle 45 at $P$. In that event its other neighboring length must be one, since otherwise the correction at $P$ produces a positive pair without a unit entry, which the correction's negative pair cannot equal.

At magnitude 135 the octagon count of each nonunit incidence is nonpositive. A 225 on the flat piece at $P$ would introduce a positive incidence of $a$ in $R$, with no negative term at this length. Hence $P$ has 45 or 270. At $Q$ the options are 225 and 270. Comparing nonunit incidences, all $y$ are unit unless $Q$ has 225, in which case exactly one $y$ equals $M$ and the rest are unit. If $Q$ has 225 the other neighboring length there is one, by the pair count at 135 since the negative correction must contain one.

Consequently every pair contributing at magnitude 90 in $D$ has at least one entry different from one and at least one entry in $\{1,M\}$. In $R$ each correction at a 270 of the flat piece replaces a negative term on a portion by one on the full bar. Only a pair containing $M$ can receive a negative contribution. Thus no exterior rectangle corner has pair $[1,1]$ or any pair avoiding both $1,M$. Furthermore the other neighboring length at each such 270 belongs to $\{1,a,n,M\}$. Indeed a length outside this set would produce a negative pair with $M$ and no possible positive term at that pair.

Place the rectangle at $[0,M]\times[0,N]$ with full side along the bottom, reflecting so the top split at $(a,N)$ has 45 to its left. The right split must be at $(M,1)$ since the top right corner cannot have two unit flanks. Therefore $M^2+1\le\delta^2$, giving $M<d$ and $n>1$ as $M\ne d$. The left split lies at $(0,n)$ or at $(0,1)$. In the latter case the top left corner has pair $[a,n]$, forcing $n=M$.

We have proved that all lengths at marked sites and the bar ends exceed $s$. For the rest of this section call a straight piece side a unit side if its whole length is one. At each rectangle split follow the unit arm on the face having the 135 sector.

### The first turn

Here is the constraint on the arm tip. The initial 135 tracks to an unsplit octagon vertex as in the first section. The unit arm stays unit at this end. In fact a return to $R$ at a bend is on its 225 piece, so if the common side were the bar undergoing a change it would already have length $M$, impossible at the first change. Follow the other end simultaneously up to its first marked site or bar endpoint. This must happen at latest when the unit side becomes an exterior octagon edge. Until this event, the angle magnitude and neighboring length at that end persist through all ordinary bends. The event implies the following possibilities.

* At magnitude 45 the neighboring length is $a,n$ or $M$. This follows from the marked pairs and from the only possible bar-end change at that magnitude, between $a$ and $M$ at $P$ with the other length one.
* At magnitude 135 the neighboring length is one or $M$, by the incidences at marked sites and $Q$.

In fact magnitude 90 is impossible at the tip. To prove it, track a unit side between layouts, changing to the other incident piece whenever it is internal except on the bar, where the full side and its two portions are treated as terminals just like exterior sides. Away from these terminals the two incident sides always have the same length. This gives paths and possibly cycles. At each end we call a change at a marked site a switch, and a change at an ordinary bend reverses the sign of the angle.

If the tip had magnitude 90 it would be an ordinary bend with a 270 on one face. Start from that face and follow the arm to $D$. At this tracked end we arrive in $D$ with 270 and in $R$ with 90 up to the first event. There is no marked 270 in $D$, and no switch at 90 in $R$. Thus the first event is a rectangle terminal with 90. Indeed the arm cannot be on a cycle. Following the initial 135 in the direction of its face as above ends on an exterior octagon edge, so it is on a finite path with terminals. Indeed the only unit bar terminal has angles 135 and either 90 or 135, whereas a return to $R$ at this tracked end must carry 225. Hence there must be a first event also in the direction starting on the 270 face.

Every rectangle unit terminal with 90 has a 135 at the other end, including the unit bar portion when it has 90. Follow this 135 backwards toward the original arm. It must reach a $D$ exterior side before any switch at this end, since in $D$ a positive 135 occurs only there and in $R$ no switch uses a 225. It cannot reach that exterior side before the original arm, since the 90 end made no intervening switch or terminal contact. Yet it cannot pass the switch at the original split either. This contradiction proves the claim.

In local coordinates take the split at $(m,0)$, its 45 corner at the origin and the rectangle above the axis. Here $m=a$ or $n$. The tip is $(m-s,s)$, strictly interior. The possible angles on our face are 45, 135, 225 and 315, giving directions east, north, west and south respectively. South is impossible since the next length exceeds $s$. West is possible only for $m\ge1+s$. In particular the terminal case of an arm ending at the T along the stem is included.

### One further turn

Suppose the eastward side has length $l=a$ or $n$, with $l\ne M$. Its far angle on the same face is 90 or 315. Indeed at this length the only terminals are rectangle flanks with ends 45 and 90, and possibly the bar portion at $P$ with ends 45 and either 90 or 315. There are no rectangle switches and the only octagon switches exchange 45 and 90, since all $y,z$ are one or $M$.

This side lies on a path with terminals. A cycle containing a switch would require two successive switches at a tracked end in opposite layouts, since each switch angle is positive and intervening bends reverse signs. Traverse twice if the ends are interchanged. A cycle without switches cannot occur here since the 45 at the arm tip reaches a marked site or bar end by the unit-side argument. At that angle and length the event on the side of length $l$ is necessarily a terminal or a switch.

Assign sign $+1$ at 45 and 270 and $-1$ at 90 and 315. Every change of piece across this side flips both signs, even when both endpoints switch simultaneously. The product is $-1$ at all terminals, so the angle opposite a 45 is 90 or 315. At a 90 the next length exceeds $s$ by the marked and bar-end bounds, as is seen by following to a terminal or switch. Such a turn goes south out of the rectangle. At a 315 the next length is one. Indeed at every terminal or switch at magnitude 45 the neighboring length is one. The bar cannot change this neighboring length at an ordinary bend of magnitude 45 since at $P$ the nonbar side is unit in that case, whereas $l\ne1$. Thus the next segment runs northwest by one.

## Intersection check

Write $B=(a-s,N-s)$ for the top arm tip and $H=(M-s,1+s)$ for the right one. Directions now refer to the rectangle coordinates with $y$ increasing upwards. In the following checks a contact inside a unit side is impossible, since the only side containing a T in its open interior has length $M$. The same holds inside any indicated side of length $a$ or $n$ different from $M$. A strict transverse crossing is always impossible.

At $B$ the possible continuations are south by at least one or east by $a,n$ or $M$. South meets the first left arm at abscissa $a-s\in(0,s)$. If the left split is at $(0,n)$ the vertical travel is $M-2s\in(0,1)$. If at $(0,1)$ it is $n-a=1$. The contact is strictly inside the first left arm in either case. Thus $B$ continues east, by a length strictly below $1+s$, since equality reaches the right boundary away from its split. In particular the length is not $M$.

Suppose $n<\sqrt2$. Then $a>1$. From $H$ the westward option of length at least one crosses the first top arm after horizontal travel $1+n-2s\in(0,1)$, since $1+s$ lies strictly between $N-s$ and $N$. The other possible direction is south by more than one, meeting the eastward segment from $B$ after vertical travel $2s-n\in(0,1)$ and horizontal travel one from $B$. This proves impossibility.

Now $n>\sqrt2$ since $n=\sqrt2$ gives $M=2$. Thus $s<a<1$. The eastward segment from $B$ must have length $a$. In fact length $n$ would give $n<1+s$, and the next unit segment, southwest by the preceding turn rule, would cross the first right arm at $(M-1/2,3/2)$ after horizontal travel $n-s-1/2\in(0,s)$. Hence a unit segment runs southwest from
$$
 F=(2a-s,N-s).
$$

For $n\ge 1+s$ we have $a\le A/(2+s)-1<0.8$. If the left split is at $(0,n)$, the segment from $F$ crosses the first left arm at $(a-1/2,n-a+1/2)$ after horizontal travel $a+1/2-s\in(0,s)$. If the left split is at $(0,1)$, then $n=M$. Its arm reaches $(s,1+s)$. An eastward continuation meets $H$ inside its first unit, since $0<M-2s<1$ and a length $M$ cannot fit. A northward continuation crosses the segment $BF$ after vertical travel $n-2s\in(0,1)$. Thus the continuation runs south by $a$, as $n=M>1+s$. The next unit segment runs northeast, crossing the first right arm at $(M-1/2,3/2)$ after horizontal travel $a+1/2-s\in(0,s)$.

Finally let $\sqrt2<n<1+s$. The left split is at $(0,n)$, as $M>1+s$. A westward continuation from $H$ crosses the southwest segment from $F$ after horizontal travels $1+n-a-2s\in(0,1)$ from $H$ and $n-2s\in(0,s)$ from $F$. Hence the continuation from $H$ runs south by at least $a$.

From $L=(s,n-s)$ the left arm may continue east or north. The eastward option would meet this southward side after horizontal travel $M-2s\in(0,1)$ and vertical travel $d-n\in(0,a)$. Here $a+n=M+A/M-2>d$ since $M<2$. A northward continuation cannot reach length $M$ and would cross $BF$ after unit distance if of length $n$. Thus it runs north by $a$ and then southeast by one. This last segment crosses the southward side at $(M-s,n+s-1)$ after horizontal travel $M-2s\in(0,s)$ and vertical travel $2-n\in(0,a)$ from $H$. This exhausts the remaining directions. Only $M=2$ and $M=d$ still require consideration.

## The two dimensions left by the single-T argument

Suppose $R$ has a single T as its sole junction. Let $D$ have $f=0,1$ or $2$ reflex junctions and no T. Use the preceding reductions to a unique full rectangle side of length $M=2$ or $d=1+\sqrt2$, with the other dimension $N=2d/M$, one split inside each remaining side, unit flanks on the 135 sides, and a bar $c=M$ whose portions adjoining 45 and 135 have lengths $a=M-1$ and $b=1$. Indeed $c=M+1$ is impossible since $c\le\delta$. On the whole bar the two end angles have weight $-1$, hence belong to $45,225,270$. The ray separating 45 and 225 at every reflex junction has length one. Write $s=1/\sqrt2$ and $n=2s$.

### The longer full side

If $M=d$ both flanks adjacent to the full side have length one. The same piece carries all four corners of a $d$ by one frame. Both diagonals have length $\delta$, so these four points must be vertices of $D$ since its only points on the circumcircle are its vertices. In particular the full side is an interior chord between two octagon vertices. Its interior cannot contain a junction as its piece is straight there and $D$ has no T. Thus it gives a direct edge between two boundary splits in the cut network. For $f>0$ this is impossible since neither of the octagon networks with one or two junctions has such an edge.

It remains here to justify the same exclusion if $f=0$. The diameter argument again gives a chord separating the small trapezoidal cap from the rest. Every octagon split arm has length at least one. Indeed every marked 90 in $D$ pairs through ordinary bends with a rectangle corner, whose two neighboring lengths are at least one. The only possible changes through the bar ends exchange lengths among $1,d-1,d$, all at least one.

Place the chord from $(0,0)$ to $(d,0)$ and the other cap vertices at $(s,s)$ and $(1+s,s)$. Each possible arm from either of those vertices hits the chord after distance $s$ or one, strictly inside the chord. Such a meeting cannot occur since there is no octagon junction. Thus the small trapezoid is a whole piece. It has no right angle, whereas in $R$ the splits lie on three distinct sides and each piece carries at least one rectangle corner. This excludes $M=d$ also in the absence of octagon junctions.

### Lengths at the shorter full side

Let $M=2$. Place the rectangle with full side along the bottom of $[0,2]\times[0,d]$. The top flanks are both unit. Each vertical side has flanks $1,n$. Both bar portions are unit.

Neither bar end is a boundary split. Otherwise the full bar would run inwards at 45 for length two with projection $n$ along the split side toward the 45 corner. The top has only one unit available. From a vertical side it would reach the adjacent side at distance $n$ from the corner, away from any split.

For each magnitude, count convex corners positively and their reflex complements negatively, retaining the unordered pair of neighboring lengths $[l,t]$. Use atomic lengths initially, stopping at each bend, split or junction. Then correct only the two ends of the bar, replacing one by two on the flat piece. Ordinary bends cancel before correction. Denote the other length on the flat piece at each bar end by $p$ locally.

Consider magnitude 135. In $D$ every marked pair contains one, from the unit exterior sides or the unit ray separating 45 and 225. In $R$ the three boundary 135's and the T's 135 likewise each have a unit neighbor. A 225 at a bar end would contribute $[1,p]-[2,p]$ as a correction, hence $p=1$ by comparing all pairs without a unit entry. But at a 225 the neighboring ray would extend by $s$ beyond the full bar in its direction, giving a projection $2+s>\delta$ on one piece. Thus no 225 occurs at a bar end. Moving the negative octagon terms to the rectangle side, the four marked 135 pairs in $R$ and the $f$ marked 225 pairs in $D$ must add to $(4+f)[1,1]$. All are therefore unit pairs. In particular the split arms and the stem in $R$ are unit.

For magnitude 45, every marked pair in either layout now contains one. A bar-end correction $[2,p]-[1,p]$ forces $p=1$ as before. All marked 45 neighbors in $D$ are therefore of lengths $1,n,2$. This includes the octagon split arms and the rays between 45 and 90 at the reflex junctions, so every marked 90 pair in $D$ also contains one. At magnitude 90 the bar-end corrections are $[1,p]-[2,p]$ for angles 270. The only positive pairs without a unit entry in $R$ can be $[2,n]$ at bottom corners. Hence each 270 has $p=1$ or $n$.

### The three split arms

At the tip of each rectangle split arm, each following whole side must turn by $45,90$ or $135$ in either direction and have length at least one. To see this, trace the initial 135 along its unit arm to an unsplit octagon vertex by the corner paths. The arm stays unit at this end because neither bar end has magnitude 135. The opposite end reaches a marked site or a bar end at latest when this side becomes an exterior octagon edge. Indeed both endpoints of such an edge are marked. A meeting with the T in the interior of a flat piece side cannot affect the tracked unit side since its full length would be two. Up to this first event, the opposite angle magnitude and its neighboring length persist. At the event they have the asserted bounds by the counts above. This also covers an arm ending at the T on the stem, in which case the two outgoing rays would be opposite units.

Reflect so the top split has 45 on the left. The table gives every possible tip and the available directions. The notation up or down indicates the initial vertical direction of an arm from a vertical side. At each tip the omitted turns among the six possibilities hit the boundary within unit distance away from a split, possibly at a rectangle corner.

| Arm | Tip | Outgoing directions |
|---|---|---|
| Top | $B=(1-s,1+s)$ | south, southeast, east |
| Left up | $(s,1+s)$ | east, southeast, south |
| Left down | $L=(s,s)$ | east, northeast, north |
| Right up | $H=(2-s,1+s)$ | west, southwest, south |
| Right down | $J=(2-s,s)$ | west, northwest, north |

No tip can be the T since no row admits opposite rays. Nor can the open first unit of a continuation contain a junction, since the only straight junction is midway along a length-two side. Thus a transverse intersection or a contact inside an open first unit is impossible.

If the left arm points up, its first segment meets both the south and southeast options from $B$ in their interiors, and its tip lies inside the east option. Hence the left arm points down. Now south from $B$ crosses the first left segment at $(1-s,3s-1)$.

If $B$ continues southeast, north from $L$ intersects that segment internally at $(s,2-s)$. Northeast from $L$ meets it at $(1,1)$ strictly inside the first unit from $L$. Thus $L$ continues east.

If the right arm points down, east from $L$ would meet $J$ before unit distance. Consequently $B$ must continue east, leaving only northeast from $L$ since north meets the interior of the eastward segment at $(s,1+s)$. West from $J$ meets $L$ before unit distance. Both northwest and north from $J$ cross the northeast from $L$ internally, at $(1,1)$ or $(2-s,2-s)$. This excludes a downward right arm.

The right arm therefore points up. East from $B$ or west from $H$ would join $B$ to $H$ at distance one. Since neither tip is a junction and the intervening segment has none, this would connect two boundary splits without passing through the unique junction, contrary to the cut topology. Hence $B$ continues southeast and $L$ east. South from $H$ meets the interior of that eastward segment at $(2-s,s)$. Southwest from $H$ crosses the southeast segment from $B$ at $(3/2-s,1/2+s)$, internally to both segments. This exhausts the directions and finishes the exclusion.

## Background

N. J. A. Sloane and G. A. Theobald, [On Dissecting Polygons into Rectangles](https://arxiv.org/abs/2309.14866), Section 5, Figure 21. [Kish](https://hexagonmath.org/pdf/2611.01467v1) excludes two polygonal pieces. The argument here includes all allowed octagon junction counts for a single rectangle T.
