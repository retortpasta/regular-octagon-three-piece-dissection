# Two remaining dimensions for a single convex junction

**Yusuke Saito · 14 December 2026 · AI-assisted with OpenAI Codex · Unrefereed**

**Theorem.** Suppose three pieces turn a regular octagon $D$ of side one into a rectangle $R$. Each piece is the closure of a connected polygonal domain of positive area with boundary a finite disjoint union of simple polygonal cycles. The tilings have disjoint interiors and the motions may include reflections. If the rectangle has exactly one three-piece junction, with all sectors convex, the length $U$ of its unique unsplit side satisfies
$$
 U=2 \quad\text{or}\quad U=\frac{\sqrt{9+8\sqrt2}-1}{2}.
$$
Neither possibility is asserted to work. In particular the square is excluded here only under the stated junction hypothesis.

## Reductions

Put $s=1/\sqrt2$, $d=1+\sqrt2$, $A=2d$, $\delta=\sqrt{1+d^2}$, $V=A/U$, $a=U-1$, $n=V-1$. The [junction classification](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/barrier.md) gives exactly one octagon T, possibly accompanied by a reflex junction. The [unit segment argument](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/oneleg.md) gives a bar of length $U$ with portions $a,1$ and stem of length $m=1$ or $U$. We retain the notation of the [four-length reduction](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/reduce.md). Its only other possibilities are $U=d$ and $U=\sqrt A$. These correspond to coincidences $n=1$ and $n=a$.

For both, $m=1$. If $m=U=d$ the stem tip and the bar end beyond the length $a$ would have squared distance $d^2+a^2>\delta^2$. For $m=U=\sqrt A$ the two bar ends and stem tip form an acute triangle, since the stem projects strictly inside the bar and $U^2>a$. Its smallest enclosing disk has squared diameter
$$
 \frac{(U^2+1)(U^2+a^2)}{U^2}
 =\delta^2+(a^2-1)+a^2/U^2>\delta^2.
$$
Here the circumcenter is inside the triangle, so a smaller disk cannot cover its three vertices. Indeed a convex combination of the three squared distances to any new center, using the barycentric coordinates of the circumcenter, equals the squared circumradius plus the squared displacement of the center. The octagon fits in a disk of diameter $\delta$, giving a contradiction.

Now every marked 135 in the rectangle and every marked 225 in the octagon has both adjacent atomic lengths one. Atomic lengths are measured up to the next meeting or bend. To check this without assuming $n$ distinct, the incidence count in the unit segment argument allows only one exception of length $e=a$ or $U$, the latter requiring $U<2$. For $e=a$ the weights of the flat piece at the two bar ends are $u=-1,v=1$, so $B=[a]$ in equation (1) there. The equation reads $[U]+[1]+\Delta=[1]+[a]$ with $\Delta=0$ or $[a]-[1]$, impossible since $1,a,U$ are distinct. Without an exception the same equation gives $B=[U]$, hence $u=v=1$. Neither flat angle can be 135, since both corrections at 135 and 225 must vanish separately by the first incidence count. Each is therefore 90 or 315. All angles are in degrees.

## The rectangle of dimensions $d$ and 2

Since $V=2$, each of the two divided sides adjacent to the full side has two unit flanks. The piece carrying the full side contains the three sides of lengths $1,d,1$ forming a rectangular frame. Its four endpoints, including the two turns, form a rectangle with both diagonals of length $\delta$. In the octagon layout they must be two pairs of antipodal vertices, since the only octagon points on its circumcircle are the vertices.

The unit flanks are octagon edges. The full side is a chord three steps long along the octagon, in the sense that its endpoints are separated by three edges on the shorter boundary arc. Each endpoint is a split vertex with a 90 sector on the piece carrying the frame. The open chord must contain a junction. Otherwise it would be an isolated edge between boundary splits in the cut network after suppressing ordinary bends. With one or two junctions the [cut networks](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/reflex.md) have no such edge.

The frame piece is straight there, so the junction is its T. Both unit flanks point into the larger part of the octagon. The stem perpendicular to the chord must point into the smaller cap. In coordinates with the chord from $(0,0)$ to $(d,0)$, the other cap vertices are $(s,s)$ and $(1+s,s)$, up to reflection. The depth is only $s<1=m$. This rules out $U=d$.

## The square

Now $U=\sqrt A$ and $a=n$. We have $2.19<U<2.20$. Put the full side at the bottom and the 45 of the top split on the left. Denote the left and right bottom flanks by $x,z$ and their top partners by $x',z'$. Each opposite pair on a divided vertical side has lengths $1,a$. The top horizontal flanks are $a,1$. Let $P,Q$ be the ends of the bar beyond the $a,1$ portions and $p,q$ the lengths of their other sides on the flat piece.

In the unordered-pair identity of the four-length reduction, take $m=1$ and $u=v=1$. Comparing terms containing $U$ gives $\{p,q\}=\{x,z\}$ as multisets. Neither $p$ nor $q$ can be $U$, by the coefficient of $[U,U]$. The remaining identity is
$$
 [a,x']+[1,z']+[a,p]+[1,q]=4[1,a].
$$
Thus $x'=p=z=1$ and $z'=q=x=a$. In the signed 45 count, a 315 at $Q$ would give $-[U,a]$ with no positive term to cancel it, since every positive marked 45 in $D$ has a unit neighbor and a correction at $P$ can add only $[a,1]$. Hence the angle at $Q$ is 90. The same signed count gives lengths $a,a,a$ if $P$ has angle 90, or $a,a,U$ if $P$ has angle 315, for the octagon split arms together with the ray between 45 and 90 of a possible reflex junction. Indeed the three 45 pairs in $R$ are $[1,a]$ and a 315 at $P$ adds $[1,a]-[1,U]$ to the octagon count.

### Following a unit side

We detail a corner argument to handle the coincidence $a=n$. A corner path carries a corner with its piece between layouts and changes to the complementary corner across each ordinary two-piece bend. A corner on the exterior or at a three-piece junction is marked. A path starting at a marked corner terminates at a marked corner, since its initial vertex has degree one and intermediate vertices have degree two. At a bend the magnitude of the angle is unchanged, where a reflex angle has the magnitude of its complement in 360.

Starting at a marked 135 of $R$, the path arrives in $D$ with angle 135 and returns to $R$ with angle 225 until it ends. The endpoint must be an unsplit octagon vertex. Neither $P$ nor $Q$ can change a length at this tracked end, since the flat angles and their ordinary complements have magnitude 45 or 90. Thus an incident unit side remains unit all the way to the exterior of $D$.

Track the other end of the same side simultaneously, up to its first marked site or an end of the bar. Such an event must occur no later than arrival at the exterior side in $D$, since both endpoints of that whole side are marked. Until the event, ordinary bends preserve the angle magnitude and the neighboring length there. At the event the magnitude is 45, 90 or 135 and the neighboring length is at least one. This follows from the marked lengths above and from the bar lengths and $p=1,q=a$. The tracked unit side cannot end at the straight sector of the T on its flat piece since that whole side has length $U$. If the second end starts at a 45, its other length is $a$ or $U$. Indeed every marked 45 has the pair $[1,a]$ or $[1,U]$, and a bend of magnitude 45 at the bar is possible only at $P$, with neighboring lengths one and $a$ or $U$.

### The forced crossing

Use the local intersections in [The three rectangle continuations](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/reduce.md#the-three-rectangle-continuations). They use only the preceding continuation rule and $1<a,n<\sqrt2$. The top, left and right split arms end respectively at
$$
 T=(a-s,a+1-s),\qquad L=(s,a-s),\qquad H=(U-s,1+s).
$$
Their continuations are southeast, east and south respectively. On the face carrying the initial 135 of the right split, the angle at $H$ is 45. The southward length is therefore $a$, since $U>1+s$.

On the face carrying the initial 135 of the left split, the angle at $L$ between northwest and east is 135. Trace that initial corner along the unit arm as above. The $L$ end, if not itself marked, reaches a marked corner as well, since it cannot meet a bar correction at magnitude 135. Thus the next length at $L$ is exactly one. Moreover we can apply the same argument to this next side. Indeed if $L$ is unmarked, following its 135 reaches an unsplit vertex in $D$ along a finite sequence of ordinary bends. Both of its incident sides are unit throughout. If $L$ itself is the convex junction, the rule applies immediately.

The eastward continuation ends at $E=(1+s,a-s)$. The outgoing side there must turn by 45, 90 or 135 in either direction and have length at least one, including if $E$ is a junction. Since $E$ lies only $a-s<s$ from both the right and bottom sides of the square, only north and northwest can work.

* North reaches $(1+s,U-s)$ after unit distance, strictly inside the initial right arm since $0<a-s<s$.
* Northwest meets the southward segment from $H$ at $(U-s,s)$, after horizontal travel $1+2s-U$ strictly between zero and $s$. This contact is internal to the downward segment since $1+s-a<s<1+s$.

A transverse crossing is impossible. A contact of an endpoint with the interior of the other segment would require a T, absent in $R$. This excludes the square and proves the theorem.

## Background

N. J. A. Sloane and G. A. Theobald, [On Dissecting Polygons into Rectangles](https://arxiv.org/abs/2309.14866), Section 5, Figure 21. [Kish](https://hexagonmath.org/pdf/2611.01467v1) gives the polygonal two-piece obstruction. The general three-piece problem remains open in the sources checked.
