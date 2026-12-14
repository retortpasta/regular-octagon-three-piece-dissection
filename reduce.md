# Four candidate dimensions for a single convex junction

**Yusuke Saito · 14 December 2026 · AI-assisted with OpenAI Codex · Unrefereed**

We continue the [unit segment argument](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/oneleg.md) with all its hypotheses. In particular the regular octagon $D$ has a T and the rectangle $R$ has a single interior junction, of type $90,135,135$. The positive-area pieces have connected polygonal interiors and disjoint simple boundary cycles. Reflections are allowed.

Use the notation $s=1/\sqrt2$, $d=1+\sqrt2$, $A=2d$, $\delta=\sqrt{1+d^2}$. The previous paper shows that the bar in $D$ has the same length $U$ as the unique unsplit side of $R$, that its two portions have lengths $a=U-1$ and one, and that its stem has length $m=1$ or $U$. Write $V=A/U$ and $n=V-1$. Let $P,Q$ denote the ends of the bar on the $a$ and unit portions respectively. Let $p,q$ be the other neighboring lengths on the flat piece at these ends.

**Theorem.** In units of the octagon side, the full rectangle side must have length
$$
 U\in\left\{2,\ 1+\sqrt2,\ \sqrt A,\ \frac{\sqrt{1+4A}-1}{2}\right\}.
$$
We prove a necessary condition only. We do not construct a dissection at any of these four lengths.

**Intermediate reduction.** Assume
$$
 U\notin\{2,d,\sqrt A\},\qquad U(U+1)\ne A.
$$
Then $m=1$. Either the octagon has an additional reflex junction with a length-$U$ segment between its 90 and 225 sectors and $1+s<U<2$, or
$$
 \frac{A}{1+d/2}<U<d.
$$
In both cases the rectangle splits have unit arms, and each 135 sector of $R$ has both incident lengths one. The exclusions in the hypothesis correspond to coincidences among lengths, without any claim that they work.

## Exceptional incidences

Count the ten incident lengths at the marked 135 sectors in $R$ and the two atomic lengths at the possible 225 triple in $D$. Atomic lengths stop at a T even when the boundary of a piece remains straight there. By the first weighted identity in the previous paper, at most one length differs from one. An exception has length $e=a$ or $U$, the latter possible only if $U<2$. In either case the angle of the flat piece at $Q$ is 135, and $q=1$. For the last assertion repeat the identity with unordered pairs. At $e=U$ the sole correction is $\{U,q\}-\{1,q\}$. At $e=a$ add $\{a,p\}-\{U,p\}$. Either way the coefficient of $\{1,1\}$ forces $q=1$.

An exception then forces $m=1$. Indeed at least one side of length $V$ has a unit 135 flank and $n\le\delta$, so $U\ge A/(1+\delta)>1.3$. If $m=U$, the stem tip and the far endpoint of the adjacent side at $Q$ would be separated by distance
$$
 \sqrt{(1+s)^2+(U+s)^2}>\delta.
$$
By (1) of the previous argument the case $e=a$ forces $m=U$, as does every exception on the list defining $\Delta$. Therefore $e=U$ is possible only on a rectangle split arm or on the ray between 90 and 225 at a reflex triple in $D$. The weights $u,v$ in (1) then both equal one. In particular the flat angle at $P$ is 90 or 315.

A length-$U$ split arm is impossible. Count positive 45 and negative 315 corners with their unordered pairs of lengths. On the octagon side all positive marked contributions have a unit neighbor before corrections. The only possible positive correction occurs for 315 at $P$ and has pair $\{a,p\}$. At a rectangle split the 45 flank has length $a$ or $n$. An arm of length $U$ on a split with flank $a$ projects $sU>a$ toward its 45 corner since $U<2$. On a split with flank $n$ the pair $\{n,U\}$ cannot be supplied. This leaves only the exceptional reflex triple described in the theorem.

## An identity for four corner pairs

Use $[b,c]$ as a formal basis vector indexed by an unordered pair. Place the full side along the bottom and reflect the rectangle so that the top split has its 45 on the left. The top flanks are $a,1$. Write $x,z$ for the bottom flanks on the left and right and $x',z'$ for the corresponding top flanks. Each of $(x,x')$ and $(z,z')$ is a permutation of $(1,n)$. Set
$$
 C=[U,x]+[U,z]+[a,x']+[1,z'].
$$

First suppose there is no exception. Using weights $+1$ for 90 and 135, $-1$ for 45, opposite weights for their reflex complements, and zero otherwise, count the pair of incident lengths at each corner. Ordinary bends cancel before correction. In $D$ the two sectors at a split vertex cancel. At any reflex triple the 45 and 90 cancel because both rays against the 225 are unit. The 225 cancels an extra unsplit vertex. Five unsplit vertices remain, cancelling the five 135 sectors in $R$. The rectangle junction contributes one additional $[1,1]$. The T contributes two pairs, and the bar endpoints have their two corrections. Thus
$$
 C+[1,1]-[1,a]-2[1,n]=[a,m]+[1,m]
 +[U,p]-[a,p]+v([U,q]-[1,q]).
$$
Here (1) gives $u=1$ and $v=1$ for $m=1$, $v=-1$ for $m=U$.

With an exceptional reflex triple the same identity holds for $m=1$, replacing $q$ by the length $w$ between the 45 and 90 at this triple. Indeed the extra contribution is
$$
 [U,w]-[1,w]-[U,1]+[1,1]
$$
and $q=1$. Write $q_*$ for this replacement or for $q$ when there is no exception.

Since $U,n,a,1$ are distinct, the coefficient of $[U,U]$ when $m=U$ first gives $p=U$ if and only if $q=U$. If both equal $U$, the right side reduces to $2[1,U]$. Otherwise the terms involving $U$ give
$$
 [U,x]+[U,z]+[U,q]=[U,a]+[U,1]+[U,p].
$$
This forces $q=a$ and $[U,x]+[U,z]=[U,1]+[U,p]$. But now the remaining equation requires
$$
 [a,x']+[1,z']+[1,1]+[a,p]=2[1,a]+2[1,n].
$$
This is impossible at $[1,1]$. The same contradiction holds when $p=q=U$, since then $[1,1]$ also occurs on the left alone.

Thus $m=1$. Comparing terms containing $U$ gives the multiset equality
$\{p,q_*\}=\{x,z\}$. The remaining terms give
$$
 [a,x']+[1,z']+[a,p]+[1,q_*]=2[1,a]+2[1,n].
$$
Consequently $x'=p=1$, $z'=q_*=n$, $x=n$, $z=1$. The top arm reaches toward the left through horizontal distance $s$, hence $a>s$ because the arm cannot terminate at the outer boundary in a rectangle with this single junction.

With an exception this proves $1+s<U<2$. Otherwise the angle on the flat piece at $Q$ is 90. Indeed 315 would give a negative correction $-[U,n]$ in the signed 45 count which has no cancelling term. The distance between the stem tip and the far endpoint of the side at $Q$ gives $1+(1+n)^2\le\delta^2$, so $U\ge2$. The rectangle has a unit flank next to the full side, hence $U^2+1\le\delta^2$. This proves $2<U<d$.

## The three rectangle continuations

It remains to strengthen $2<U<d$. In this interval both $a,n$ are strictly between one and $\sqrt2$. All atomic lengths incident to marked corners are at least one. For the arms at octagon split vertices and the ray common to 45 and 90 of a possible reflex triple, apply the signed 45 count again. Their lengths are $n,n,a$ if $P$ is a 90 and $n,n,U$ if $P$ is a 315, since in the latter case the correction is $[a,1]-[U,1]$.

At a side split use coordinates with the 45-side corner at the origin and the split at $(b,0)$, where $b=a$ or $n$. The arm ends at $(b-s,s)$. On the face containing the initial 135, the angle at the arm end has magnitude 45, 90 or 135 and its outgoing length is at least one. Indeed trace the corner at the 135 end to its unsplit octagon vertex, following the unit arm. At the other end one reaches a marked corner before or at that outer octagon edge, or reaches a bar endpoint. Until then ordinary bends preserve the angle magnitude and the neighboring length, except for changes among the bar lengths. The bar angles and lengths already found satisfy the same bounds.

Thus the outgoing direction is east, northeast or north, for angles 45, 90 or 135. The other three options, west, southwest and south, leave the rectangle before unit distance since $b<\sqrt2$. In the global rectangle coordinates the three arm ends, from top, left and right, are
$$
 T=(a-s,n+1-s),\qquad L=(s,n-s),\qquad H=(U-s,1+s).
$$
No contact is possible in the interior of an interface segment, since there is no T in $R$.

* A southward continuation from $T$ crosses the first left arm at height $n-a+s$. A westward continuation from $H$ crosses the first top arm at horizontal coordinate $a+s-n$.
* If the continuation from $T$ runs east, it meets the south or southwest segment from $H$ after horizontal travel $1$ or $1-2s+n$, respectively. Both contacts are internal to the segment from $H$. Thus $T$ continues southeast.
* A north or northeast continuation from $L$ meets that southeast segment after horizontal travel from $T$ of $2s-a$ or $(1-a)/2+s$, respectively. These are between zero and $s$, and the continuation from $L$ would also have length less than one at contact. Hence $L$ continues east.
* A southwest continuation from $H$ intersects the same southeast segment after horizontal travel $(n+1-2s)/2$ from $T$ and $(1+2s-n)/2$ from $H$, both strictly between zero and $s$. Thus $H$ continues south.

The southward side starts at a 45 on the face under consideration. It has length $n$ or $a$, since these and $U$ are the only options by the corner tracing rule at 45, and $U>1+s$. To see this in detail, the unit side cannot change length while its initial 135 is traced to the octagon. On reaching a first event at the other end, a 45 can only be incident to a nonunit octagon arm, a nonunit rectangle flank, or the bar at $P$. The possible bar-end changes at that angle only exchange $a$ and $U$.

Suppose the southward length is $a$. Use the [side paths](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/junction.md) and treat the sides along the bar as terminals. At length $a$ there are only two terminals, the top flank with angles 45 and 90 and the octagon bar portion. There are no rectangle switches since all rectangle rays are unit. If $P$ has angle 315 on the flat piece, the bar portion has ends 45 and 90 and there is no octagon switch of length $a$. If $P$ is a marked site with angle 90 on the flat piece, the $a$ portion also has ends 45 and 90. Indeed it cannot abut a 225 since those rays are unit. Here the unique length-$a$ arm counted above ends on the bar itself, so it is a terminal rather than a switch. In the remaining case $P$ is an ordinary bend with angle 90 on the flat piece. Then the portion has ends 270 and 90, and the unique switch joins 45 and 90. It must change the top flank's 45 to a 90, since the other end already starts with magnitude 90 and both final magnitudes are 90. A cycle cannot contain a single switch because it would change the multiset of angle magnitudes. Nor can a cycle without a switch contain our 45, since the tracing just given takes this corner to a marked site or a bar end. A 45 at a marked site using length $a$ is necessarily a terminal or switch on that side.

Consequently the angle at the far end of this side on the same face is 90. Indeed before the possible switch the angles are 45 and 90 or their two reflex complements, and after it both magnitudes are 90. The next segment has length at least one, inherited from the corresponding terminal or switch, with possible exchanges among $1,a,U$. It would run east out of the rectangle, a contradiction.

The southward length is therefore $n$. Its line is strictly inside the first unit of the horizontal continuation from $L$, since $0<U-2s<1$. Its endpoint must remain above that line. Hence
$$
 1+s-n>n-s,\qquad n<d/2,\qquad U>A/(1+d/2).
$$
This proves the intermediate reduction.

## Excluding the upper interval

In fact the second alternative of the intermediate reduction is impossible. The argument needs one further segment. At length $n$ the two rectangle flanks with ends 45 and 90 are the only terminals. There are two octagon switches between 45 and 90. There are no rectangle switches. Along a tracked end of this side path there is exactly one octagon switch by sign alternation. Indeed between switches or positive terminals there must be an even number of ordinary bends at that end, hence the consecutive events lie in opposite layouts. As in the preceding argument the specific 45 at $H$ cannot belong to a cycle. It traces along the unit arm to a marked site, as no change at a bar end involves a 45 adjacent to $n$.

Before or after both switches, a positive 45 has a positive 90 at the other end. Between switches the two magnitudes agree and the signs are opposite. The 90 option at the lower end of the southward segment is impossible since it would send the next side east by at least one. Hence this angle is 315, and the continuation goes northwest by one. At magnitude 45 the neighboring length is unit, from either the flank's arm or the octagon switch. No bar-end correction changes a pair containing $n$ at this magnitude.

We can now use seven segments. They are the three split arms, one unit southeast from $T$, one unit east from $L$, the length $n$ south from $H$ to $K$, and one unit northwest from $K$. Each is contained in an actual interface segment. We test whether the convex junction can fit in their presence.

### Star test

Let the junction center be $C$. Its three unit rays have directions $h$, $j$ (the counterclockwise quarter turn of $h$), and $f=-s(h+j)$. Each ray borders a 135, so the preceding tracing argument at the split arms applies here too. At its tip there must be a continuation through distance at least one turning by one of $\pm45,\pm90,\pm135$. If the tip is a split, we may follow an outer segment, also at least unit. Require the three rays and one such continuation per tip to stay in the rectangle and have no strict transverse crossing with any of the seven segments. Also forbid strict crossings of continuations with the rays themselves. Two further necessary tests remove limiting positions.

* If both endpoints of a tested segment are strictly inside the unit disk about $C$, the angle they subtend there cannot exceed 135. Otherwise the segment crosses a ray or passes through $C$ in its relative interior. For the vectors $x,y$ from $C$ to the endpoints the forbidden test is $x\cdot y+|\det(x,y)|<0$.
* Put $B=T$, $F=B+(s,-s)$ and $\ell(X)=X_x+X_y-B_x-B_y$. Suppose $h_x,h_y>0$, $\ell(C+h)>0$, $\ell(C+f)<0$, $\det(h,F-C)<0$ and $\det(f,F-C)>0$. This box is impossible. Indeed $\det(h,B-C)=j\cdot(B-C)>0$, since $C+j$ belongs to the rectangle and the maximum of $j\cdot(X-B)$ on it occurs at $(0,V)$, at distance $\sqrt{(a-s)^2+s^2}<1$ from $B$. If $\ell(C)<0$, the ray along $h$ therefore crosses $BF$. Otherwise write $C-B=(u,-v)$. We have $v\ge0$ since at least one of $h,j$ rises by at least $s$. Thus $u\ge v\ge0$, with $u>0$ by the strict determinant at $B$. As $f_y<-|f_x|$, we obtain $\det(f,B-C)<0$. The ray along $f$ crosses $BF$ or $C$ itself lies strictly inside $BF$, both impossible.

### Replay

The [interval verifier](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/ystar.cpp) uses four variables. Start with $2.18\le U\le d$ (the lower endpoint is below $A/(1+d/2)$), $C\in[0,d]^2$, and $0\le t\le1$. Use each of the four quarter turns of
$$
 h=\left((1-t^2)/(1+t^2),2t/(1+t^2)\right).
$$
The second test uses the strict bound $U<d$ from the preceding proof even on boxes meeting $d$. Split a longest interval at an integer midpoint, retaining both closed subintervals. Reject only on strict interval separation. A strict transverse crossing requires opposite strict signs on both orientation tests.

With denominator $2^{34}$ the integer bounds for $s$ have numerators 12148001999 and 12148002000, certified by squaring. Operations use outward rounding, enlarging products by one unit on either side after truncation. Reciprocal bounds are used only at positive inputs. Run with GCC overflow trapping so overflow or an unresolved box gives a failed check.

~~~sh
g++ -std=c++17 -O3 -ftrapv ystar.cpp -o ystar
./ystar
~~~

The verifier excludes all four quadrants in 93,546 boxes including internal nodes. Thus apart from the four specified values of $U$, only the exceptional reflex junction with $1+s<U<2$ remains.

## Excluding the exceptional reflex junction

At this octagon junction the lengths between 90 and 225, between 45 and 90, and between 45 and 225 are $U,n,1$ respectively, by the exceptional case of the pair identity ($w=q_*=n$). After translation, rotation and possibly reflection the three segment tips have coordinates
$$
 E=(U,0),\qquad N=(0,n),\qquad W=(-s,s).
$$
In particular $U^2+2sU+1=|E-W|^2\le \delta^2$, so $U<11/6$ by substitution.

One of the octagon's side normals has the form $(1,-t)/\sqrt{1+t^2}$ with $0\le t\le1$. The octagon width along this normal is $d$. If $t\le 16/25$, the projection of $E-W$ exceeds
$$
 \frac{d+st}{\sqrt{1+t^2}}\ge d
$$
since $U>1+s$ and $50ds-16(d^2-s^2)=10-7\sqrt2>0$.

For $16/25\le t\le1$ use $E-N$ instead. Its projection $(U+nt)/\sqrt{1+t^2}$ is positive and concave as a function of $\arctan t$, since its second derivative with respect to that angle is its negative. At $t=16/25$ the arithmetic and geometric mean inequality gives
$$
 \frac{25U+16A/U-16}{\sqrt{881}}
 \ \ge\ \frac{40\sqrt A-16}{\sqrt{881}}>d.
$$
For example $\sqrt A>2.197$, $\sqrt{881}<29.682$, $d<2.415$, by squaring. At $t=1$ use the decrease of $U+A/U$ for $U<\sqrt A$ to obtain
$$
 U+n>\frac{11}6+\frac{6A}{11}-1>\sqrt2\,d.
$$
Thus the width bound fails for every normal in the specified interval. This excludes the reflex exception and completes the restriction
$$
 U\in\left\{2,\ 1+\sqrt2,\ \sqrt A,\ \frac{\sqrt{1+4A}-1}{2}\right\}.
$$
No existence assertion is made for these remaining dimensions.

## Background

N. J. A. Sloane and G. A. Theobald, [On Dissecting Polygons into Rectangles](https://arxiv.org/abs/2309.14866), Section 5, Figure 21, give the problem and the four-piece construction. [Kish](https://hexagonmath.org/pdf/2611.01467v1) proves the polygonal two-piece exclusion. These necessary conditions leave the three-piece existence question open.
