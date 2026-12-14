# A unit segment at a straight octagon junction

**Yusuke Saito · 14 December 2026 · AI-assisted with OpenAI Codex · Unrefereed**

**Proposition.** Suppose three polygonal pieces dissect the unit-sided regular octagon $D$ into a rectangle $R$. Suppose $D$ has a junction with a straight sector (a T), and $R$ has just one interior junction, with all three sectors convex. Then $D$ has exactly one T. At least one of the two segments into which it divides the flat piece side has length one. Moreover, exactly one rectangle side is unsplit. Its length equals the whole flat side length. The interface may have arbitrarily many bends.

Use the hypotheses of [the signed-angle classification, Part I](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/reflex.md). The pieces are closures of positive-area connected polygonal domains with disjoint simple boundary cycles. They tile each polygon with disjoint interiors and move by individual isometries, possibly reversing orientation. Angles below are in degrees.

## Geometry and bookkeeping

Write $d=1+\sqrt2$, $A=2d$ and $\delta=\sqrt{d^2+1}$ for the characteristic chord, area and diameter of $D$. No piece can contain opposite rectangle corners, since the diagonal is at least $\sqrt{2A}>\delta$.

The signed count $p$ at 135 in $D$ equals four plus the number of T's and the number of splits inside sides. In $R$ it equals five minus the number of split corners, by the single junction of type $90,135,135$. Hence $p=5$. In $D$ there is one T, no split inside a side and possibly one reflex junction of type $45,90,225$. In $R$ there are three splits inside sides, each of type $45,135$, and no split corners.

At the T write $c=a+b$ for the whole side on the straight piece, with $a,b>0$ the adjacent sides on its two neighbors. The remaining ray of the T is the stem between the two angles of 90. We will contradict the assumption that neither $a$ nor $b$ is one.

Call a nonstraight sector on the outer boundary or at a three-piece junction a marked corner. Pair marked corners by transporting a corner with its piece between layouts and passing at an ordinary two-piece bend to the complementary corner before the next transport. This is a finite graph with degree one at marked corners and two elsewhere. Each bend changes the sign of the angle, from $x$ to $360-x$ or conversely. The paired angles agree in opposite layouts and are complementary in the same layout.

At an ordinary bend the unordered pair of adjacent whole side lengths is unchanged on switching pieces, except that an incident side can exchange $a$ or $b$ with $c$ if it runs to the T. Thus either of the following properties of an incident side is preserved under the indicated hypothesis, with multiplicity at each corner.

* If $c\le1$, use the property of length at most one.
* If none of $a,b,c$ is one, use the property of length exactly one.

Call a length satisfying the relevant property good. Each marked 135 in $R$ and each marked 225 in $D$ must pair with an unsplit 135 of $D$, so both its adjacent lengths are good. At an octagon vertex split into 45 and 90, each has a unit outer side. At an octagon reflex junction the 45 and 90 both border the 225 and thus have a good length as well. Every marked 90 of $R$ pairs with a 90 in $D$. Only the two at the T can fail to have a good length, and even these have one if $c\le1$.

Let $U$ be an unsplit rectangle side length and $V=A/U$ the transverse dimension. Two unsplit sides cannot meet, by the diagonal bound. Either there is a single full side, with one split on each other side, or two opposite full sides, with the other two sides split once and twice. Both dimensions exceed one. Otherwise both sides in the longer direction have length at least $A>1+\delta$ and require at least two splits each, since a single split supplies a good segment and its partner cannot exceed $\delta$.

## The flat side cannot be short

Suppose $c\le1$. Call lengths greater than one long. No long side is subdivided at the T. Follow a long outer segment by moving its piece to the other layout and passing to its neighbor across the segment if it is internal. These paths pair long outer segments of $R$, since the exterior segments of $D$ are unit. At each end follow the corresponding endpoint through the motions.

On a long side there are no changes of neighbor at marked corners in $R$. Indeed every interior ray at a split or the convex triple borders a 135. In $D$ a change at a marked corner can only be between 45 and 90 at a vertex split or a reflex junction, or between 90 and 90 at the stem of the T. Call this a switch. The path endpoints and switch sectors are convex. Between consecutive such events at the tracked end, the number of ordinary bend changes must be even by sign alternation. Thus consecutive events are in opposite layouts. At each end there is exactly one switch, in $D$.

Two full sides cannot pair. That would require two 90-to-90 switches, but the unique stem has only one endpoint at the T and is traversed at most once on a path. Each full side therefore needs a segment on a strictly longer side, so $V>U$ and $V>2$. With two full sides the singly split side of length $V$ has both parts at most one, using the good sides at the rectangle corners. This is impossible. With one full side each side of length $V$ has a part of length at most one next to the full side and a long remainder. Both parts on the opposite side of length $U$ are then at most one, again by the corner condition. This leaves three long segments, which cannot pair.

## Parity of side lengths

We have $c>1$. Suppose now that $a,b$ are both different from one. Write $[x]$ for the basis vector indexed by length $x$ in a vector space over the two-element field. Sum these vectors over all whole sides of all three pieces. Internal sides occur twice except at the flat side in $D$, and the eight octagon sides cancel. Hence
$$
 \sum_{\text{outer segments of }R}[x]=[a]+[b]+[c].
$$
In particular the number of unit segments on the rectangle boundary is even. The right side cannot equal $[2]$. Indeed $c$ is strictly the largest, so this would force $c=2$ and $a=b=1$.

If just one side is full, each split gives a unit segment at its 135. The two divided sides of length $V$ cancel, leaving $[U]+[1]+[U-1]$. Even unit multiplicity requires $U=2$, giving the impossible vector $[2]$.

With two full sides the singly split side has parts $1,V-1$. Write $x,y,z$ for the successive parts on the other side. Both pairs $(x,y)$ and $(y,z)$ include a unit part, since the corresponding split has a 135. If $V=2$, no flank $x,z$ can equal one, since a second unit part would leave zero length. Thus $y=1$ and the boundary has three unit segments, impossible.

If $V\ne2$, one corner on the singly split side already lacks a unit side. At most two rectangle corners can do so. Thus at least one of $x,z$ is unit, and there must be a second unit part on this side. Cancelling the two full sides leaves
$$
 [1]+[V-1]+[V-2].
$$
Even unit multiplicity forces $V=3$, again giving $[2]$. This proves the proposition.

## The straight piece side equals a full rectangle side

In fact write $b=1$ by the preceding proposition, $c=a+1$, and let $m$ be the length of the stem up to the next meeting or bend. Write $U$ for the full rectangle side length and $V=A/U$. **Then $c=U$.** There are $r=1$ or $2$ full sides, parallel if two. When $r=2$ write $x,y,z$ for the successive segments of the twice-divided side, of length $V$.

### Two weighted identities

In this section $[l]$ is a formal length symbol over the integers. Let $P,Q$ be the ends of the flat piece side beyond legs $a,1$ respectively. Use the ordinary geometric segment lengths between successive meetings or bends when evaluating incidence counts, correcting the two occurrences on the flat piece at $P,Q$ from $a,1$ to $c,c$. These are the only corrections needed to recover full piece sides.

First sum both incident lengths as formal symbols at every 135, subtracting those at every 225. This count is a piece invariant. Ordinary bends cancel before the corrections. If $f$ is the number of reflex triples in $D$, the octagon has $5+f$ unsplit vertices. Thus the ten incidences at the five marked 135's of $R$, together with the two segment incidences at the 225 in $D$ if present, sum to
$$
 (10+2f)[1]+\theta([c]-[a])+\eta([c]-[1]).
$$
Here $\theta,\eta$ are respectively the weights of the flat piece angles at $P,Q$, equal to $1,-1,0$ for angles 135, 225, other. If $a\ne1$, nonnegativity at $a$ and $c$ leaves at most one nonunit incidence, of length $e=c$ or $a$. Its presence requires $\eta=1$, with $\theta=0$ or $-1$ respectively. If $a=1$ there are at most two nonunit incidences, both of length $c$, and two require $\theta=\eta=1$.

If even one exceptional incidence has length $c$, then $c<2$. Indeed the flat piece has one or two 135 ends, no 225 end. Every such 135 end is an ordinary bend. Repeat the signed count using the unordered pair of incident lengths as one formal symbol $\{l,l'\}$. Each 135 end contributes a correction $\{c,q\}-\{1,q\}$ for the other length $q$ at that end, and these are all the corrections. All the marked incidences in this count (using segment lengths at the 225) have lengths one or $c$. Thus $q<1$ would give an impossible negative coefficient of $\{1,q\}$. But the side at this 135 extends $q/\sqrt2$ beyond the bar in the bar direction, giving $c+1/\sqrt2\le\delta<2+1/\sqrt2$. In particular **at most one incidence is nonunit**, and none is nonunit if $a=1$.

Both dimensions exceed one. Indeed $V=A/U\ge A/\delta>1$. If $U\le1$, then $V\ge A$ and a side of length $V$ has exactly one split. Its 135 flank is shorter than two by the preceding paragraph and $a\le\delta-1<2$, and the other flank is at most $\delta$, contradicting $A>2+\delta$.

For the second identity weight 90 and 135 by $+1$, 45 by $-1$, their reflex complements by opposite signs, and all other angles by zero. Let $u,v$ denote these new weights on the flat piece at $P,Q$, and set
$$
 B=\tfrac12\big((1-u)[a]+(1-v)[1]+(u+v)[c]\big).
$$
Use a list of six lengths in $R$ consisting of the boundary segment incident to 135 at each of the three splits and the three rays at the convex triple up to the next bend or split. If $f=1$ append the length of the ray between 45 and 225 at the reflex triple of $D$. Denote by $\Delta$ the sum of $[l]-[1]$ over this list. Each listed length represents a distinct incidence from the first count, choosing one incidence if a ray borders two 135's.

The weighted sum of both incident lengths at every corner gives
$$
 r[U]+[1]-(r-1)[y]+\Delta=[m]+B, \tag{1}
$$
where the term involving $y$ is omitted when $r=1$. Indeed divide the sum by two. Each full rectangle side gives $[U]$. Each flank gives its symbol for a 135 split end, zero for a 45. A middle segment contributes its symbol times the number of 135 ends minus one. The three convex triple rays contribute their symbols. In $D$ the outer edges give $(5+f)[1]$ since the split vertices cancel. The split arms also cancel. A reflex triple gives minus the symbol for the listed ray, the other two rays cancelling. The T and the corrections contribute $[m]+B$. This gives (1).

Thus $\Delta=0$ or $[e]-[1]$. In the latter case $a\ne1$ and $v=1$, so $B$ is a nonnegative combination of $[a],[c]$.

We will also use the earlier parity rule. With the symbols temporarily taken modulo two it says
$$
 \sum_{\text{outer segments of }R}[l]=[1]+[a]+[c]. \tag{2}
$$

### Eliminating $U$ different from both $a$ and $c$

Suppose $U\notin\{a,c\}$. Comparing coefficients of $[U]$ in (1) forces $m=U$ and, if $r=2$, also $y=U$. In the latter case neither end of $y$ can be 135 by the first count. So $x,z$ border 135. Of those two and the 135 flank of the singly divided side, at most one is nonunit. If all three are unit then $V=U+2$ and (2) gives $[U]+[U+1]=[a]+[c]$, impossible. If one has length $e\ne1$, cancelling it on both sides of (2) leaves
$$
 [U]+[l]=[1]+[t],
$$
where $t$ is the remaining member of the pair $a,c$ and $l$ is the 45 flank of the singly divided side. This too is impossible.

Let $r=1$. If all three 135 flanks are unit, (2) gives $[U]+[U-1]=[a]+[c]$, impossible. If the exceptional flank $e$ is opposite the full side then $[U]+[U-e]=[1]+[t]$, again impossible. Thus the exceptional flank is on one of the sides of length $V$, and (2) reduces to
$$
 [U]+[U-1]+[V-1]+[V-e]=[1]+[t].
$$
The symbol $[U]$ must cancel with $[V-1]$ or $[V-e]$. If $U=V-1$ then $U(U+1)=A$, so $1<U<2$. Thus $V-e=1$, forcing $U=e$. Otherwise $U=V-e$ and one of $U,V$ equals two. As $V>U$, this gives
$$
 U=m=2,\qquad V=d,\qquad e=\sqrt2-1=a,\qquad c=\sqrt2.
$$

Now the flat piece angles at $P,Q$ must be 225 and 135. Neither endpoint is a triple. Indeed a 225 at a triple at $P$ would give a second nonunit incidence of length $a$, and a 135 is impossible at any octagon triple. Thus both endpoints are ordinary bends. Let $p,q$ be the other incident lengths there. Repeat the first signed count using the unordered pair of lengths as a single formal symbol $\{l,l'\}$. All marked incidence pairs are unit pairs except for one pair $\{a,1\}$ at a rectangle 135. Therefore
$$
 \{a,1\}-\{1,1\}
 =\{a,p\}-\{c,p\}+\{c,q\}-\{1,q\}.
$$
In particular the coefficient of $\{1,1\}$ forces $q=1$. Place the bar horizontally from $P$ to $Q$ with its flat piece above. The unit side at $Q$ extends $1/\sqrt2$ above the bar while the stem extends two below. Their endpoints in $D$ are farther apart than $\delta$, impossible.

### Eliminating $U=a$

Now suppose $U=a$. We have $1<U\le\delta-1$ since $c=U+1\le\delta$. All marked 135 incidences in $R$ are at least one. In particular every inward cut at a side split projects at least $s=1/\sqrt2$ toward the 45 flank. If $r=1$, the side opposite the full side must have a unit 135 flank because the other possible lengths are $U,c$. Its 45 flank would have length $U-1\le\delta-2<s$, impossible.

Thus $r=2$. Every segment on the twice-divided side has length at least $s$. For the outer flanks this follows from the projections just described or the 135 bound. If the middle segment has 45 at both ends its two inward arms would intersect before their unit lengths for $y<\sqrt2$, so in that case $y\ge\sqrt2$.

Suppose the 135 flank on the singly divided side is unit. The piece containing its other flank has $U^2+(V-1)^2\le\delta^2$, so $U>3/2$. Indeed $u^2+(A/u-1)^2$ decreases up to $3/2$ and exceeds $\delta^2$ there. Consequently
$$
 U<V-1<U+1
$$
by $3/2<U\le\delta-1$. But $V-1$ is longer than any of $x,y,z$ because the sum of any two exceeds one. Its symbol cannot cancel in (2).

The 135 flank on the singly divided side must therefore be the exceptional $e$. We have $\Delta=[e]-[1]$ and $B$ nonnegative. Equation (1) gives $2[U]+[e]-[y]=[m]+B$, so $y=U$ or $e$. In particular it is not unit. Both its ends must now be 45 as the unique nonunit 135 incidence is already used. Thus $x=z=1$, $y\ge\sqrt2$, and (2) yields
$$
 [V-e]+[y]=[1]+[t].
$$
Since $y=V-2$, this gives $V-e=1$ and $y=t=e-1$. Necessarily $e=c$ and $y=U$, so $U(U+2)=A$ and $U=\sqrt2$. The two unit arms from the middle segment meet at a common point a distance $s$ inward. This must be the convex triple, since all three boundary paths go to it independently. Its 90 sector lies between these two arms, so its third ray is perpendicular to the divided side and points away from it. It has length at least one, but the remaining width is $U-s=s<1$. This final contradiction proves $c=U$.

### Additional restrictions

The stem has length $m\in\{1,U\}$. When $r=2$ the middle segment has $y=1$, the stem has $m=U$, and the dimensions satisfy $V=U+1$.

Indeed in (1) put $c=U$. If $\Delta=0$, write
$$
 [m]+(r-1)[y]+B=r[U]+[1].
$$
When $a\ne1$ the coefficient of $[a]$ in $B$ is nonnegative, so the equation forces $m$ and, when present, $y$ to belong to $\{1,U\}$. For $a=1$ this is immediate as $B$ is supported there. When $\Delta=[e]-[1]$, if $e=a$ then $u=-1,v=1$ and $B=[a]$. If $e=c$ then $B$ can have no coefficient at $a$ by (1), so $B=[c]$. Thus in both cases $m=U$ and $y=U$ if present.

Let $r=2$. If $y=U$, then at least one of $x,z$ is one. Indeed if both middle ends are 45 then both flanks are incident to 135, while if one middle end is 135 this uses the unique nonunit incidence, forcing the other end to be 45 with a unit flank. Say $x=1$. If the 135 flank on the singly divided side is unit, (2) gives $[V-1]+[z]=[1]+[a]$, impossible since $V-1=U+z$ is greater than $z,1,a$. Otherwise the unique nonunit incidence is on the singly divided side. Thus $z=1$, $V=U+2$, and $U=\sqrt2$. The unit arms flanking the middle segment meet and leave insufficient space for the third ray, exactly as above.

So $y=1$. Equation (1) forces $\Delta=0$, $m=U$ and $B=[U]$ since the coefficient of $[U]$ in $B$ cannot exceed one. The singly divided side has a unit 135 flank and (2) gives
$$
 [V-1]+[x]+[z]=[1]+[a]+[U].
$$
Since $V-1=x+z$, this symbol does not cancel on the left. Also $V-1>1$. Indeed if $V\le2$ then $U\ge d$, so $a>1$ and $c>2$, and all incidences in the first count have length at least one. Thus $x,z\ge1/\sqrt2$, contradicting $x+z\le1$. The symbol $[U]$ cannot cancel on the right, and it is the largest there. Therefore $U=V-1$, as claimed.

### Two full sides are impossible

Assume $r=2$. Since $U(U+1)=A$, we have $1+s<U<2$ with $s=1/\sqrt2$. Also $m=U$ and $B=[U]$, so $u=v=1$. The flat piece angles at $P,Q$ can only be 90, 135 or 315. Place the bar horizontally with $P$ on the left and the flat piece above.

A 135 end would produce an exceptional incidence of length $c$, by the first signed count since neither end can be 225. Its other adjacent length would be at least one as proved earlier. The far end of this adjacent side would be vertically separated from the stem tip by at least $U+s>d$ and horizontally by at least $a+s>\sqrt2$. This exceeds the diameter bound. Thus neither end is 135 and all marked 135 incidences and the two possible segment incidences of the 225 are unit.

Now use the weights giving (1), counting only corners with unordered incident lengths $\{U,U\}$. In $R$ there is a positive contribution from a rectangle corner, since the singly divided side has lengths $1,U$ and abuts a full side at either end. No marked 45 can contribute, as every split arm is unit. Ordinary bends cancel. In $D$ before correcting the two bar ends there is no contribution. Every split vertex and unsplit vertex has a unit side. Every sector at a reflex triple borders at least one unit segment. At the T itself the two pairs are $\{U,1\}$ and $\{U,a\}$. Thus at least one correction must create a pair $\{U,U\}$. The flat piece then has another side of length $U$ at $P$ or $Q$.

At a 90 end this side goes straight up, reaching a vertical separation $2U>\delta$ from the stem tip. At a 315 end it runs diagonally downward toward the stem and crosses it, since its horizontal projection is $Us>1$ and the stem lies horizontally at distance $1$ or $a<1$. Both are impossible. Only one full side remains.

## Scope

The original problem and its four-piece construction are given by N. J. A. Sloane and G. A. Theobald, [On Dissecting Polygons into Rectangles](https://arxiv.org/abs/2309.14866), Figure 21. The conditions above leave the general existence question open.
