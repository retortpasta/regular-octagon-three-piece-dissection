# A single convex junction in the rectangle is impossible

**Yusuke Saito · 14 December 2026 · AI-assisted with OpenAI Codex · Unrefereed**

**Theorem.** Suppose three pieces turn a regular octagon $D$ of side one into a rectangle $R$. Each is the closure of a connected polygonal domain of positive area with boundary a finite disjoint union of simple polygonal cycles. Each tiling has disjoint interiors. Reflections are allowed. Then $R$ cannot have exactly one interior three-piece junction with all sectors strictly convex.

A junction of this type has angles 90, 135 and 135 in degrees. An interior junction with a straight sector is called a T. The [two-length reduction](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/coincidence.md) shows that under the hypothesis to be contradicted, exactly one side of $R$ is unsplit, and its length $U$ must be one of
$$
 2,\qquad \frac{\sqrt{9+8\sqrt2}-1}{2}.
$$
The first fails by following the full side between the two layouts. The second fails by tracking three different split arms to the two sides of a single corner. Both arguments allow arbitrarily many ordinary bends.

## Excluding the full side of length two

Suppose $U=2$. Put $s=1/\sqrt2$, $n=2s$, $d=1+n$, $\delta=\sqrt{d^2+1}$. Then $V=d$. The [unit segment argument](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/oneleg.md) gives one T in the octagon $D$ with its bar divided into two units and stem length $m=1$ or $2$. Its first incidence count for equal bar portions gives unit atomic lengths on both sides of every marked 135 in the rectangle $R$ and the possible marked 225 in $D$. Atomic lengths stop at the next meeting or bend. In particular all split arms and all junction rays in $R$ are unit, since each borders a 135. Place the full side at the bottom of $[0,2]\times[0,d]$. The top splits into two units, and each vertical side into $1,n$ in some order.

### Tracing the full side

Use the [paths of sides](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/junction.md#how-to-follow-a-side) at length two. The full bottom side and the whole bar on the flat piece are the only terminals. Indeed all other sides of this length lie internally against another whole side of the same length. The two portions on the other side of the bar have length one. Hence the two terminals lie on one path.

Track either endpoint from $R$ to $D$. A change of piece at an ordinary bend complements its angle in 360. The neighboring length is unchanged except that $1$ and $2$ may be exchanged along the bar. Changes at marked sites, called switches, occur only in $D$ at this length. At a split vertex they join 45 to 90. At a reflex junction they also join 45 to 90, since the two atomic rays against 225 are unit. At a T only the stem can switch, joining 90 to 90. At each such switch the other incident lengths are unit, allowing the change to two if an atomic ray belongs to the bar.

All switch angles are positive, meaning convex. Thus two successive switches at a tracked end would need an even number of ordinary changes between them, putting the switches in opposite layouts. There is at most one. Starting at 90 in $R$, the angle at the bar end is 90 without a switch, or 270 or 315 with one, since the two terminals are in opposite layouts.

Suppose a bottom flank has length $n$. At this tracked end the neighboring length remains $n$, so no switch can occur. Place the bar from $(0,0)$ to $(2,0)$ with the flat piece above and this endpoint on the left. Its 90 has adjacent tip $(0,n)$ while the stem tip is $(1,-m)$. Their squared distance $1+(n+m)^2$ exceeds $\delta^2$ for $m=2$. For $m=1$ it equals $\delta^2$, so the tips are antipodal vertices of $D$. The center of $D$ would have abscissa $1/2$, more than its circumradius $\delta/2<3/2$ away horizontally from $(2,0)$. Thus **both bottom flanks are unit**.

Both bar ends now have neighboring lengths in $\{1,2\}$ by the same tracking. Every atomic length at a marked site is at least one. To check the only remaining rays, the split arms of $D$ and the ray between 45 and 90 of a possible reflex junction, count 45 corners minus 315 corners separately for each unordered pair of incident lengths. Any such ray shorter than one would give a positive contribution in $D$ with a short length. Ordinary bends cancel before correcting the two bar ends. These corrections involve only lengths one and two. In $R$ no marked pair contains a short length, a contradiction.

### A blocked arm

Reflect so the top split has its 45 on the left. Its unit arm runs from $(1,d)$ to $B=(1-s,1+s)$. The left split has its 45 above, so its unit arm runs from $(0,1)$ to $(s,1+s)$.

On the face carrying the top split's 135, the next side at $B$ must have length at least one and turn by $45,90$ or $135$ in either direction. Indeed trace the 135 to an unsplit octagon vertex as in [the unit-side argument](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/coincidence.md#following-a-unit-side). There is no bar correction at magnitude 135. The arm therefore stays unit until it reaches the exterior of $D$. Track its other end simultaneously up to the first marked site or bar end, which occurs by then since an exterior octagon side has both endpoints marked. At that event the angle magnitude is 45, 90 or 135 and the neighboring length is at least one. Both properties transfer back through ordinary bends. This includes the case where $B$ is itself the convex junction.

From $B$, west, northwest and north reach the outer boundary before unit distance, away from any split. South and southeast cross the left arm internally at $(1-s,2-s)$ and $(1/2,3/2)$ respectively, before unit distance. East meets the tip of the left arm strictly inside the eastward segment since $0<2s-1<1$. This would require a T in $R$, which has none. All six directions fail, excluding $U=2$.

## The rectangle with side lengths differing by one

Use the [unit segment argument](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/oneleg.md) and the [four-length reduction](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/reduce.md). We treat the length coincidence $V-1=U$ omitted from the generic pair comparison in the latter. Angles are in degrees.

### The corner pairs

Suppose $U=(\sqrt{9+8\sqrt2}-1)/2$ works. Put $s=1/\sqrt2$, $a=U-1$, $V=U+1$. Then $UV=2+2\sqrt2$, $1.75<U<1.76$ and $s<a<1$. Write $\delta=\sqrt{4+2\sqrt2}$ for the octagon diameter. In $D$ there is one T and possibly one reflex junction. The T divides the flat piece side into lengths $a,1$. Call its two ends $P,Q$, respectively, and write $p,q$ for the adjacent lengths there on the flat piece. The perpendicular stem has length $m=1$ or $U$.

Call exterior corners on pieces and nonstraight corners at junctions marked. An atomic length stops at the next bend or meeting, even on the flat piece. We recall explicitly which preliminary reductions remain valid here.

* The ten incidences at marked 135's of $R$ and the two atomic incidences at the possible 225 in $D$ are unit, except possibly one. The [exceptional incidence argument](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/reduce.md#exceptional-incidences) uses only the distinctness of $1,a,U$ in its first two paragraphs. In particular, an exceptional length $a$ would give $B=[a]$ in (1) of the unit segment argument and require $m=U$, which the stem-tip bound of the exceptional incidence argument excludes. An exception forces 135 at $Q$, $q=m=1$ and length $U$, either on a rectangle split arm or between 90 and 225 of the octagon reflex junction. A length-$U$ arm at a rectangle split cannot face the short flank $a$, since $sU>a$. Facing a flank $V-1=U$, it would contribute a pair $[U,U]$ at a 45. No such pair is supplied by the signed 45 count in $D$. All positive marked contributions there have a unit neighbor before correction, and the only possible positive bar correction is $[a,p]$.
* Thus all 135 incidences in $R$ are unit. If there is an exceptional reflex junction let $q_*$ be its atomic length between 45 and 90. Otherwise put $q_*=q$. By identity (1) of the unit segment argument the flat angle at $P$ is 90 or 315. At $Q$ it is 90 or 315 for $m=1$ without an exception, 135 in the exceptional case, and 45 or 270 for $m=U$.

Put the full side at the bottom, reflecting so that the top split has its 45 on the left. The top flanks are $a,1$. Let $x,z$ be the bottom flanks on the left and right respectively, and $x',z'$ the corresponding upper flanks. Each vertical side has lengths $1,U$ in some order. Using formal unordered pair symbols and $v=1$ for $m=1$, $v=-1$ for $m=U$, the [pair identity](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/reduce.md#an-identity-for-four-corner-pairs) gives
$$
\begin{aligned}
 &[U,x]+[U,z]+[a,x']+[1,z']+[1,1]-[1,a]-2[1,U] \\
 &\qquad=[a,m]+[1,m]+[U,p]-[a,p]+v([U,q_*]-[1,q_*]).
\end{aligned}
$$
Neither $p$ nor $q_*$ can be a length $t$ outside $\{1,a,U\}$, by the coefficients of $[a,t]$ and $[1,t]$. The term $[a,a]$ rules out $p=a$. Comparing $[1,1]$ gives $z=1$ in both cases, with $q_*=1$ exactly when $m=U$. Finally the coefficient of $[U,U]$ gives
$$
 \mathbf{1}_{x=U}=\mathbf{1}_{p=U}+v\mathbf{1}_{q_*=U}.
$$

Place the bar horizontally with $P$ at the left and the flat piece above. If $p=U$, a 90 sends a side upward, giving vertical separation $U+m>\delta$ from the stem tip. A 315 sends it diagonally down toward the stem, crossing at depth $a<m$ since $sU>a$. Thus $p=1$. Likewise $q=U$ without an exception is impossible. Here $m=1$ and the diagonal in the 315 case meets the stem tip in its relative interior since $sU>1$. This contact would require a second T. If $q_*=U$ with an exception, the 90 and 225 share a ray of length $U$, the 45 and 90 another of length $U=V-1$, and the remaining ray is unit. This is exactly the [three-ray width contradiction](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/reduce.md#excluding-the-exceptional-reflex-junction), which uses $1+s<U<11/6$ and $V= (2+2\sqrt2)/U$, with no need for $U\ne V-1$.

Consequently $x=z=1$, and the only possibilities for $(m,p,q_*)$ are $(U,1,1)$ and $(1,1,a)$.

### The possible 45's

Count the pairs of adjacent lengths at 45, subtracting those at 315. In $R$ the result is $[1,a]+2[1,U]$. In $D$ let $M$ denote the sum over the three marked 45's using atomic lengths. Each pair has a unit entry. Ordinary bends cancel before correcting the flat side.

For $m=U$, the angle at $P$ must be 315, since a 90 would give separation $1+U>\delta$. Its correction is $[1,a]-[1,U]$. The possible 45 at $Q$ adds $[1,U]-[1,1]$. For $m=1$, a 315 at $Q$ without an exception would subtract $[U,a]$ without cancellation, so it is impossible. Thus the possibilities are

| Flat angles at $P,Q$ | $M$ |
|---|---|
| $315,45$ | $[1,1]+2[1,U]$ |
| $315,270$ or $315,90$ or $315,135$ | $3[1,U]$ |
| $90,90$ or $90,135$ | $[1,a]+2[1,U]$ |

The subcase $315,135$ in the second row already fails since its exceptional reflex junction would contribute $[1,a]$. In particular there is at most one marked octagon 45 with two whole unit sides. Such a corner must also have two unit atomic lengths, since changing an atomic length to the full bar would make it $U$.

## Transporting an arm

Each rectangle split has a unit cut arm bordering the marked 135. Carry that corner with its piece to $D$, change to its complementary corner at an ordinary bend, then carry it back to $R$, continuing until a marked corner. These finite corner paths have degree one at marked occurrences and degree two elsewhere. We arrive in $D$ at 135 and return to $R$ at 225, so the terminal corner is an unsplit octagon vertex. The tagged arm stays unit. Indeed a 135 at $Q$ on the flat piece would have lengths $[U,1]$. Starting with $[1,1]$ we cannot encounter this corner before a first change, and there is no other possible change at magnitude 135.

Track the far end of this arm at the same time, stopping at the first marked site or bar end there. Such an event occurs at latest when the first end reaches the exterior octagon side, both of whose endpoints are marked. Until then the angle magnitude and the adjacent length at the far end are preserved. Magnitude means the smaller of an angle and its complement in 360. The event gives magnitude 45, 90 or 135 and adjacent length at least $a$, by the table, the T lengths and the known bar neighbors. In particular every continuation turns by 45, 90 or 135 in either direction.

At magnitude 135 the neighboring length is at least one, since the only possible bar correction there exchanges one and $U$. In the first row of the table the same lower bound of one holds at magnitude 90. Indeed among the marked lengths and bar-end corrections only the bar portion has length $a$, and the 90 at its T neighbors a stem of length $U$, while the other end on the nonflat piece has angle 45. Thus no 90 or 270 at an event has the pair $[1,a]$.

### A short continuation at a 45

Suppose a split arm ends with a 45 on the piece carrying its initial 135 and continues for length $a$. The angle at the far end of that continuation on this piece must be 90 and the following side has length at least $a$.

To see this, follow whole sides of length $a$ as in the [side-path argument](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/junction.md#how-to-follow-a-side), treating the bar portion as a terminal. The only terminals are this portion and the top flank with angles 45 and 90. No rectangle cut ray at a marked site has length $a$. In $D$ a switch at a marked site at this length can only exchange 45 with 90. There is at most one such switch by the table. The 45 under consideration is on a terminal path, since the preceding simultaneous transport takes it to a marked site or bar end, hence a terminal or switch on the length-$a$ side. A cycle cannot contain a single switch, which would change the multiset of endpoint magnitudes.

If the flat angle at $P$ is 315 the bar portion has ends 45 and 90, with no switch. If the flat angle is 90 and $P$ is marked, the portion again has ends 45 and 90, since it cannot border a 225 of atomic lengths one or $U$. The unique marked 45 using $a$ is then at the terminal itself. Otherwise $P$ is an ordinary bend with a 90 on the flat piece, and the portion has ends 270 and 90. The sole switch must then change the 45 from the top flank to a 90. Before this switch both signs agree, since ordinary bends complement both angles. After it neither magnitude is 45. Thus whenever a positive 45 occurs the other end is a positive 90. The neighboring length is at least $a$ from the terminal, with any bar corrections exchanging only lengths at least $a$.

## Three arms competing for two rays

Write $B,L,H$ for the arm tips from the top, left and right splits. Their coordinates are
$$
 B=(a-s,V-s),\qquad L=(s,1+s),\qquad H=(U-s,1+s).
$$
A contact in the relative interior of a cut segment is impossible without a T in $R$.

The continuation at $B$ cannot go westward even diagonally since $a-s<as$, or north since $s<a$. Northeast would retrace the arm. Southeast crosses the first left arm after distance $s<a$. South makes a 135 on the tracked piece and reaches the interior of the left arm after distance one. Thus the continuation goes east, making a 45. The available distance $1+s$ is less than $U$. The neighboring length at this 45 must be $1,a$ or $U$ by transport and the table. A length $a$ would force a northward turn of length at least $a>s$ by the short-continuation argument. Thus the length is one, reaching
$$
 F=(U-s,V-s).
$$
The 45 with both lengths unit must trace to a marked 45 in $D$ with both lengths unit. Indeed it arrives in $D$ positive and returns to $R$ as 315. At $P$ and $Q$ an ordinary bend with a 45 on the arriving piece could only involve a pair containing $a$ or $U$. Thus both sides stay unit and the first event is marked. This proves that only the first row of the table remains.

From $L$ neither north nor northwest works, since both meet $BF$ after vertical rise $U-2s$, with travel less than $a$. East meets $H$ and west leaves the rectangle after $s<a$. From $H$ north meets $F$ after the same rise, west meets $L$, and east leaves the rectangle. Northeast from $H$ makes a reflex angle of magnitude 90 on the tracked piece and reaches the right boundary at a nonsplit after distance one, so it too is impossible. Retracing the original arm or continuing straight is excluded at a tip.

Thus $L$ continues south or southeast, and $H$ south or southwest. If either turns diagonally the continuations meet after horizontal travel at most $U-2s<as$ on the diagonal, in the interiors of both. Hence both go south, making a 45 on the respective tracked piece. Neither length can be $U>1+s$. A length $a$ would force a 90 at its lower end, sending the next side outward by at least $a$ with only $s$ available. Thus both lengths are one.

We now have three distinct occurrences of a 45 with two unit sides, each at the end of an arm from a different marked 135 of $R$. As at $B$, all three trace to the unique possible marked 45 of this kind in $D$. In each case the original tagged arm remains identifiable up to this arrival. Its other endpoint cannot have terminated earlier at an unsplit octagon vertex, since then this unit side would be exterior and both ends already marked. There are only two rays at the common 45. Two of the three tagged arms would therefore arrive at the same ray on the same piece and so at the very same corner occurrence at its other end. This is impossible. The paths from distinct marked 135's of $R$ are disjoint, since each ends at an unsplit 135 in $D$. This proves the theorem.

## Background

N. J. A. Sloane and G. A. Theobald, [On Dissecting Polygons into Rectangles](https://arxiv.org/abs/2309.14866), Section 5, Figure 21. [Kish](https://hexagonmath.org/pdf/2611.01467v1) excludes polygonal two-piece dissections. The two exclusions here concern the case of one convex three-piece junction in the rectangle.
