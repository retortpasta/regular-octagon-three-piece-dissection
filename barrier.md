# Two convex junctions in the rectangle are impossible

**Yusuke Saito · 14 December 2026 · AI-assisted with OpenAI Codex · Unrefereed**

**Theorem.** Suppose three pieces of positive area tile both a regular octagon $D$ of side one and a rectangle $R$, moving by isometries that may include reflections. Each is the closure of a connected polygonal domain, with boundary a finite union of disjoint simple polygonal cycles. Interiors are disjoint in each tiling. Then $R$ cannot have two interior three-piece junctions both with all sectors strictly convex.

Use the [signed-angle classification](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/reflex.md), with angles in degrees. Let $p$ count corners of 135 minus those of 225. A T has one straight sector. If both junctions of $R$ have three convex sectors then $p=6$. By the [single octagon T exclusion](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/six.md), together with the [straight-sector theorem](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/noflat.md), there must be two T's in $D$. Since $p$ equals four plus the number of T's in $D$ plus the number of octagon splits in open sides, both splits are vertices.

Put $s=1/\sqrt2$, $d=1+\sqrt2$, $A=2d$, $\delta=\sqrt{d^2+1}$. The [common-piece argument](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/common.md) allows us to identify the piece on both outer boundaries, with the rectangle $[0,U]\times[0,V]$ and its three-edge octagon arc through the points
$$
 p_0=(0,V),\quad p_1=(0,V-1),\quad p_2=(s,V-1-s),\quad p_3=(1+s,V-1-s).
$$
The rectangle boundary of this piece consists of $p_1p_0$, the full top side and part of the right side.

## A forced T on the frame

Retain the aligned three-edge arc and the notation of the common-piece argument. Let $X$ be the common piece, $Y$ the piece enclosed in the rectangle and $Z$ the piece enclosed in the octagon. The five-edge octagon arc belongs to $Y$. Put $a=1+s$. We have $a\le U<2$, $V=A/U\le2\sqrt2$.

The piece $Y$ lies wholly in the open rectangle in the rectangle layout. Up to isometry the five-edge arc has successive vertices
$$
 (0,d),(1,d),(a,a),(a,s),(1,0),(0,0).
$$
Its endpoint chord has length $d>U$. Write its vertical and horizontal components in absolute value as $dc,d|z|$, with $c>0$ and $c^2+z^2=1$. The two diagonals between $(0,d),(1,0)$ and $(1,d),(0,0)$ give $d|z|+c<U<2$, so $|z|<1/2$ by concavity of $dx+\sqrt{1-x^2}$ and its values at $1/2$ and $1$. Call the arc right-facing if the perpendicular direction from the chord towards the middle edge has positive horizontal component. The two middle vertices compared with the two endpoints require
$$
 a(c+|z|)<U.
$$
In particular $|z|<1/5$ and $c>0.97$, since $c+|z|$ increases for $0\le|z|\le1/2$ and $\sqrt{24/25}+1/5>2/a$.

Also $U>a$, since $c+|z|\ge1$. Write $r=(U,V)$ and $q=(U,V-h)$ for the top right corner and the right split. We have
$$
 0<h<1+d-U,\qquad V-h>1,\qquad h>73/100.
$$
The first inequality is strict since equality would put $q$ on the next octagon edge beyond $p_3$, which $X$ does not contain. The second follows from $U+V>2+d$. For the last inequality, $Z$ contains a right angle with adjacent lengths $U,V-h$, so $h\ge A/U-\sqrt{\delta^2-U^2}$. The latter expression decreases up to 2 since $U^3\le8<A\sqrt{\delta^2-4}$, and its value at 2 exceeds $73/100$ by squaring.

We claim that at least one octagon junction lies along $p_0r$ or $rq$, including the possibility of a junction at $r$. Suppose otherwise. In $D$ the neighbor of $X$ across $p_0r$ is $Y$, since $p_0$ is a split vertex. This neighbor continues as far as $q$, as the path encounters no triple contact. Thus $Y$ contains this path together with its five-edge arc. We shall place them in $R$, moving $Y$ by its own motion.

Inside the strip $0<x<a$ the path $p_1p_2p_3$ has height
$$
 F(x)=V-1-\min(x,s).
$$
No path of $Y$ in this strip can pass from strictly above this graph to strictly below it. Indeed the piece $X$ occupies a one-sided neighborhood immediately above it at every point, including the bend. The two pieces have disjoint interiors and are closures of their interiors.

If the arc faces left, its four intermediate vertices all have abscissa less than $a$. The two next to its ends have abscissa at most $U-c$, and the middle two at most $U-ac+s|z|$, comparing each with its nearer endpoint. The vertices next to the ends are vertically separated by $dc>2.34$. Hence one lies above $V-1$ and the other below $V-a$ since $V\le2\sqrt2$ and $V\ge d$. The intervening path would cross the graph. So the arc faces right.

Measure depth from the end corresponding to $p_0$ towards the other end, meaning vertically downward if $p_0$ maps to the upper endpoint and upward otherwise. Choose the sign of $z$ so that in these coordinates the perpendicular towards the middle edge is $(c,-z)$ and the direction along the chord is $(z,c)$. The image of $p_0r$ has unit direction $s(c+z,c-z)$, and that of $rq$ has unit direction $s(z-c,c+z)$, since the first makes 45 with the chord and the path turns towards the chord. The entire path lies in $0<x<a$. In fact its maximum abscissa occurs at the image of $r$. In comparison with the initial endpoint, the middle vertices have horizontal displacements $ac+sz$ and $a(c+z)$. For $z\ge0$ the maximum is therefore less than
$$
 2-(a-2s)(c+z)\le a,
$$
and for $z<0$ it is less than $2-(a-2s)c+sz\le a$, since $1-c\le |z|$.

Set $t=c+|z|\in[1,2/a]$ and $b(t)=\sqrt{2-t^2}=c-|z|$. The initial endpoint is above $V-1$ or below $V-a$ according as it is the upper or lower one, by vertical separation $dc$. If it is lower, the image of $r$ is already above the graph. Its abscissa exceeds $Us(c+z)\ge asb(t)>s$, and its height exceeds
$$
 Us(c-z)\ge as\,t b(t)> A/(at)-a\ge V-a .
$$
The strict middle inequality follows by concavity of $as\,t b(t)-A/(at)+a$ and positivity at both endpoints.

If the initial endpoint is upper, the image of $q$ is below the graph. Indeed its depth below the top exceeds
$$
 s\big(U(c-z)+(73/100)(c+z)\big)\ge
 s\big(a t b(t)+(73/100)t\big)>a .
$$
The weak inequality uses $U>at>73/100$, with the smaller factor $b(t)$ assigned to the larger coefficient. The last inequality again follows by concavity and substitution at the endpoints. For both endpoint checks one can use $0.7071<s<0.7072$ and $b(2/a)>0.792$. In either orientation the necessary crossing is impossible.

This proves that $X$ meets a junction somewhere on $p_0rq$ other than $p_0$.

## The straight junctions on the frame

Write $I$ for the number of 90 corners with two long neighbors minus the number of 270 corners with two long neighbors, and let $J_{\ast}$ count **nonunit** incidences at 135 minus those at 225. Here long means greater than one, and nonunit includes shorter lengths. In $R$ the ordinary bends cancel and
$$
 I_R\ge 2+\mathbf{1}_{h>1},\qquad
 (J_{\ast})_R\ge\mathbf{1}_{h>1}.
$$
Indeed both bottom corners have two long sides. For $h>1$ so does $r$, and the 135 at $q$ borders a long flank.

In $D$ first count atomic lengths between successive sites, then correct the ends of each whole flat side. The provisional contributions away from T's sum to zero since exterior sides are unit, all junctions are T's and ordinary bends cancel. If the two bars are on distinct maximal straight portions, each T contributes at most two to $I+J_{\ast}$ including its own end corrections. Each long portion gives at most one at the T and cannot change either count at its other end. Each portion of length at most one contributes nothing at the T and at most one through its correction. These estimates hold even when two corrections affect one corner, by making them successively.

### A T must occur at the top right corner

Suppose there is none at $r$. None can lie at $q$, where $X$ has a 45 or 135. The preceding barrier argument therefore forces at least one T strictly inside $p_0r$ or $rq$, with $X$ flat. Its stem points up or right respectively, so has length at most $s$ or $d-U\le s$ up to the next site. Thus each T on the frame contributes zero provisionally. The corrections to the frame on $X$ contribute together at most $2\mathbf{1}_{h>1}$. Each correction acts on the flat piece, not on its neighbors. A horizontal frame bar corrects $X$ at $p_0,r$, and a vertical one at $r,q$. At $p_0$ the 90 on $X$ has a unit neighbor, so contributes zero both before and after. At $r$ the 90 is counted at most once even if both sides change, and only if $h>1$. At $q$ the angle on $X$ is either 45, with no effect, or 135. For $h\le1$ correcting a portion to $h$ cannot create a nonunit incidence there.

Thus both T's cannot be on the frame. The remaining T is on a distinct straight portion, as the flat side of $X$ is the entire frame segment, and its ends are not T's. The bound of two for this remaining T forces equality in the rectangle estimates. If $h>1$, both frame corrections must increase the sum, including the one at $q$. This forces the angle on $X$ there to be 135. If $h\le1$, then $(J_{\ast})_R=0$. Since the lower flank is long, only $X$ can carry the 135 there and $h=1$. Every other marked 135 incidence in $R$ is unit, including the cut arm at $q$. This arm points southwest and reaches height $V-1-s$ because $h<1+s$. Its abscissa there is $U+h-1-s$, strictly between $s$ and $1+s$ since $U\ge1+s$ and $1\le h<1+d-U$. Thus it contacts the interior of $p_2p_3$, impossible without a T in $R$.

### The T at the corner

The T at $r$ has the west and south rays of $X$. Its bar is either horizontal with the flat piece above, or vertical with the flat piece to the right. Call the direction east or north, respectively, the extension direction. In that direction the octagon allows travel of at most $d-U$ or $s$, respectively, both strictly less than one. If two bars are on distinct maximal straight portions, the bar at $r$ therefore has lengths $U,c$ or $h,c$, respectively, with $c<1$ the extension length. Indeed the original rays of $X$ end at $p_0$ and $q$. Write $E$ for the extension tip. If the flat piece there has angle 90, its adjacent side runs upwards or to the right respectively, with length at most $s$ or $d-U$.

### Distinct straight portions

First suppose the bar at $r$ is longer than one. The T at $r$ contributes at most $\mathbf{1}_{h>1}$ to the sum, including its bar-end corrections. Indeed only the 90 of $X$ can have two long neighbors there, and only for $h>1$. At $E$ a nonunit portion becomes a nonunit side, and a positive correction to $I$ is impossible by the length bound just given. The flat piece now differs from $X$. For a horizontal bar it has 45 at $p_0$ next to a unit exterior side. For a vertical bar it has 225 or 315 at $q$, opposite the 135 or 45 of $X$, since $q$ is internal in $D$ and cannot be a T. Changing a portion to a long side cannot increase $J_{\ast}$ there.

The other T contributes at most two as before.

Consequently $h\le1$. In the rectangle $I_R\ge2$, so $(J_{\ast})_R=0$ and every marked 135 has two unit neighbors. The bottom right flank is long, forcing the 135 to be on $X$ at $q$. Thus $h=1$ and the inward arm there has length one. This meets the interior of $p_2p_3$ as before.

It remains to consider a vertical bar of length at most one. Then $h<1$. Repeat the count $I$ using lengths at least $\sqrt2$ as long. Both lower rectangle corners qualify since $U\ge1+s$ and $V-1>\sqrt2$. The bar at $r$ contributes nothing. Thus the other bar must reach the threshold. There are four exterior segments reaching the threshold in $R$, none in $D$. Counting whole sides modulo two, the other bar must have precisely one qualifying portion. Hence to attain two contributions to $I$ its stem must reach the threshold and its remaining portion must give a positive correction on a 90 of the flat piece with other neighboring side of length at least $\sqrt2$. The tip of this side and the stem tip have perpendicular separation at least $2\sqrt2>\delta$, impossible.

### One shared straight portion

Suppose now that both T's lie along one maximal straight portion. Use $I$ again with the original threshold of length greater than one. At $r$ at most one 90 can qualify, since the ray in the extension direction has whole length less than one on the nonflat piece there. At the second T no 90 qualifies, for the following reasons.

* In the horizontal case, if the second T is between $p_0$ and $r$, its stem points up since $X$ is flat there. Its length is at most $s$. If it is east of $r$, an upward stem is again short. With a downward stem, both portions on the lower side are confined east of $r$, with lengths at most $d-U$.
* In the vertical case, if the second T is between $r$ and $q$, its stem points right and has length at most $d-U$. Above $r$, a rightward stem is again short. With a leftward stem, both portions on the left side are confined above $r$, of lengths at most $s$.

The stem lengths in this check are whole since neither stem can pass through a further T. All ordinary bends cancel in $I$ except possibly at the two outer ends of the shared straight portion. At $p_0$ there is a unit neighbor, and at $q$ the angles have magnitude 45 or 135. At the other end $E$ beyond $r$ the two piece sides on the shared line can differ in length. On the upper side in the horizontal case or the right side in the vertical case, a 90 has a short other neighbor by the cap bound at $E$. On the opposite side the entire side on the line is confined beyond $r$ and is short. Thus the difference cannot yield a positive contribution. This bounds $I_D$ by one, again impossible. It follows that $p=6$ cannot occur.

## Consequences for both outer boundaries

Together with [the two-T exclusion](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/pair.md) and the [junction requirement in both layouts](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/necessity.md), this gives exactly three remaining types of rectangle junction data, without asserting that any can be realized. Call a junction with all sectors convex a Y.

* One T in $R$ gives $p=4$. The octagon has no T, so its one or two junctions each have a reflex sector.
* One Y in $R$ forces a T in $D$ by the straight-sector theorem. The octagon gives $p\ge5$ and the rectangle gives $p\le5$. Hence $p=5$ and there is exactly one T in $D$, with at most one additional reflex junction.
* One T and one Y in $R$ force a T in $D$ by the long-side parity argument. Again $p=5$ and there is exactly one T in $D$, with at most one additional reflex junction.

Here the exceptional reflex case in $R$ is impossible since $p=4$ and neither layout would have a T. In every remaining case $p$ equals four plus the number of T's in $D$, so **every boundary split in the octagon is at a vertex**. In $R$, with no reflex junction, $p$ equals four plus the number of Y's minus the number of split corners. Consequently **every boundary split in the rectangle lies strictly inside a side**. Both conclusions are independent of the number of ordinary bends.

## Background

N. J. A. Sloane and G. A. Theobald, [On Dissecting Polygons into Rectangles](https://arxiv.org/abs/2309.14866), Section 5, Figure 21, give the problem and the four-piece construction. [Kish](https://hexagonmath.org/pdf/2611.01467v1) proves the polygonal two-piece exclusion. These necessary conditions leave the three-piece existence question open.
