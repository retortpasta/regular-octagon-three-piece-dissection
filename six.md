# Two convex junctions against a single octagon T

**Yusuke Saito · 14 December 2026 · AI-assisted with OpenAI Codex · Unrefereed**

**Theorem.** Under the connected polygonal hypotheses of the signed-angle classification, if both junctions in the rectangle have three convex sectors, the octagon cannot have exactly one T. Thus it must have two T's by the [straight-sector theorem](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/noflat.md).

Use the unit-sided octagon $D$, let the rectangle be $R$, and put
$$
 s=1/\sqrt2,\qquad d=1+\sqrt2,\qquad A=2d,\qquad \delta=\sqrt{d^2+1}.
$$
Here $A$ is the area and $\delta$ the octagon diameter. Angles are in degrees. The [enclosed-piece bound](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/lens.md) gives two full rectangle sides of length $1<U<d$ and two opposite sides of length $V=A/U>2$, each divided once into two flanks. The [classification](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/reflex.md) gives $p=6$. Assuming a single octagon T, we therefore have one split in the interior of an octagon side. Any other octagon junction has angles $45,90,225$.

## Saturating the long incidences

Call lengths above one long. On the individual pieces count 90 corners with **both** neighboring sides long, subtracting 270 corners of the same kind. Call this invariant $I$. Also count the number of long incidences at angles 135 minus those at angles 225, calling this $J$. We always use whole piece sides in these invariants.

There is no T in $R$, so ordinary bends cancel. Each divided side has a long flank and every flank abuts a full side at a right angle. This gives $I_R\ge2$ and $J_R\ge0$.

In $D$ first count geometric segments between consecutive sites, before combining the two portions of the bar at the T on the flat piece. Ordinary bends then cancel. Exterior sites cannot add to either count. At a reflex triple the provisional $I+J$ is nonpositive, because a 90 with two long sides would share one with the 225. At the T let $k$ be the number of long bar portions. The provisional sum there is at most $k$, since each of the two 90 sectors borders one bar portion and the stem. To recover whole sides at most $2-k$ bar-end corrections can change long status. Each increases $I+J$ by at most one. Consequently
$$
 2\le I_R+J_R=I_D+J_D\le k+(2-k)=2.
$$
Equality holds everywhere. The rectangle has exactly two long flanks. Each 135 at a boundary split or at either convex junction has both neighboring lengths at most one, as $J_R=0$. In particular every interface ray there has length at most one up to the next site. The bar length must exceed one, since otherwise neither bar-end correction could increase the sum.

The parity of the number of long whole piece sides determines $k$. In $R$ four exterior segments are long, and interior sides occur in pairs. In $D$ only the full bar and its two portions can contribute oddly, yielding $1+k$ modulo two. Thus $k=1$. Write $a>1$ for the long portion, $0<b\le1$ for the other and $S=a+b$. The stem length $m$ is long, by equality at the T. Write $P,Q$ for the ends of the bar on the $a,b$ sides respectively. The correction at $Q$ increases $I+J$ by one. Hence the flat piece has either a 90 with long other side, or a 135 at $Q$.

Counting the same parity separately at each long length now gives long rectangle flanks of lengths $a,S$, because $a\ne S$ and the two full rectangle sides cancel. The two shorter flanks $V-a,V-S$ are at most one. In particular $a\ge V-1$ and $V-S<1$.

## The stem length

Take formal symbols $[x]$ over the rationals, independent at distinct long lengths, and put $[x]=0$ for $x\le1$. At each piece corner sum the two incident symbols, with weight $+1$ at 90 and 135, $-1$ at 45, opposite signs at their reflex complements and zero elsewhere. Divide the sum by two. In $R$ it equals $2[U]$. A long flank joins 45 to 90, and all cut rays at marked sites are short or unit.

Let $w$ be the ray length at the split inside an octagon side. Write $u$ for the weight of the flat piece corner at $P$. Its weight at $Q$ is one. In $D$ a split vertex gives zero and the side split gives $[w]$. The only possible contribution at a reflex triple before bar corrections is the negative symbol of the ray between 45 and 225. This ray is not long by equality in the $I+J$ bound at the triple. The T gives $[m]+[a]/2$ before correcting the ends. The corrections add $u([S]-[a])/2+[S]/2$. Thus
$$
 2[U]=[w]+[m]+\frac{1-u}{2}[a]+\frac{1+u}{2}[S].
$$
The right side is nonnegative coefficientwise. Since $m$ is long and $a,S$ are distinct, this gives
$$
 m=U,\qquad w\le1,\qquad
 \text{either } U=a,\ u=-1,\quad\text{or } U=S,\ u=1.
$$
Hence $S\ge U\ge V-1$ and $U(U+1)\ge A$. As $(7/4)(11/4)<A$, we have $U>7/4$.

Place the bar horizontally with $P$ on the left, $Q$ on the right, and the flat piece above it. At either end a 90 on that piece cannot have a long other side. Such a side runs upwards, so its endpoint would be vertically separated from the downward stem tip by more than $U+1>\delta$. In particular the angle at $Q$ is 135.

## The forced reflex junction

The single correction at $Q$ added one to $J$. As $J_R=0$, a reflex junction must be present in $D$. Its 225 has one long segment and one of length at most one. The long one borders the 90, since the ray between 45 and 225 is not long. Moreover both segments bordering the 90 are long by equality in the provisional $I+J$ bound. Denote their lengths by $r,x$, and the length of the ray between 45 and 225 by $z$.

In fact $z=1$. Count incidences of lengths strictly less than one at 135, subtracting those at 225. The rectangle total is at least one from the flank $V-S$. In $D$ at most two short incidences arise at unsplit vertices, since there is only one split inside a side. The correction at $Q$ removes one incidence because $b=S-a=(V-a)-(V-S)<1$. The correction at $P$ has no effect. A short $z$ at the 225 would lower the total still further, proving the assertion.

To see that $r,x\ge U$, refine $I$ by replacing each contribution of $\pm1$ with the signed sum of the two incident symbols. The rectangle sum is $2[U]+[a]+[S]$. The provisional octagon sum is $[U]+[a]+[r]+[x]$. The only possible change is at $P$, where an angle 270 on the flat piece with long other side subtracts $[S]-[a]$. A 90 with long other side has already been excluded. Thus either $[r]+[x]=[U]+[S]$, or $[r]+[x]=[U]+2[S]-[a]$ with $u=-1$ and therefore $a=U$. Both alternatives give the required bounds.

## Three rays cannot fit

Write $L=7/4$. Shorten both long rays of the reflex triple to $L$ and keep the unit ray. Up to an isometry their tips in cyclic placement are
$$
 X=(L,0),\qquad B=(0,-L),\qquad C=(s,s).
$$
Indeed $X$ is on the ray between 45 and 90. Take orthonormal axes $e=(s,s)$ and $f=(-s,s)$. Some octagon side normal $n=ce+hf$ makes angle $\phi\in[0,45]$ from $e$ toward $f$, since the normals are spaced by 45. The width in this direction is $d$, so
$$
 d\ge (X-B)\cdot n=L\sqrt2\,c.
$$
This gives $c<40/41$, since $70\sqrt2/41>1+\sqrt2$. But
$$
 (C-B)\cdot n=(1+Ls)c+Ls\,h
$$
exceeds $d$ throughout the interval from $\arccos(40/41)$ to 45 degrees. Indeed this positive cosine combination is concave there. Its endpoint values are $(320+343\sqrt2)/328$ and $L+s$, both greater than $d$. This contradicts the octagon width and proves the theorem.

## Background

N. J. A. Sloane and G. A. Theobald, [On Dissecting Polygons into Rectangles](https://arxiv.org/abs/2309.14866), Section 5, Figure 21, give the problem and the four-piece construction. [Kish](https://hexagonmath.org/pdf/2611.01467v1) proves the polygonal two-piece exclusion. These necessary conditions leave the three-piece existence question open.
