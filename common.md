# When both layouts enclose a piece

**Yusuke Saito · 14 December 2026 · AI-assisted with OpenAI Codex · Unrefereed**

Use the polygonal assumptions of the signed-angle classification. The three positive-area pieces are closures of connected polygonal domains, with boundary a finite union of disjoint simple polygonal cycles. They tile the two figures with disjoint interiors. Independent isometries including reflections are permitted. We take the octagon $D$ of side one, put $s=1/\sqrt2$, $d=1+\sqrt2$, and use $A=2d$ for its area and $\delta=\sqrt{d^2+1}$ for its diameter. Angles are given in degrees.

Suppose that there are two interior three-piece junctions in each layout. The topology of the cuts gives two pieces on the outside and one in the interior in each case. Write $U$ for the unsplit side length in the rectangle and $V=A/U$ for its other dimension. We use the [enclosed-piece bound](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/lens.md), giving $1<U<d$ and $V>2$. A frame consists of one full side of length $U$ with its two adjacent flanks, up to the splits on the two sides of length $V$.

## Two boundary arcs on one piece

At least one piece $X$ meets both outer boundaries. Superimpose the layouts by identifying this one piece, choosing its frame along the top of the rectangle $[0,U]\times[0,V]$. Its octagon boundary arc lies in the rectangle, and the octagon contains its frame. Let $n$ be the number of octagon vertices strictly inside this arc, excluding its two endpoints even if they are vertices.

The two top corners and the $n$ internal vertices are vertices of the convex intersection of the two figures. At each such point the intersection contains both neighboring arc segments and lies inside the figure whose arc it is. Thus the corner angles in the intersection are 90 at the top corners and 135 at the $n$ vertices. In particular they are distinct. The supporting normals at the two top corners sweep out the upper semicircle. At the $n$ internal vertices the normals sweep out a contiguous interval of length $45n$ since the arc follows consecutive sides. Its interior cannot overlap the upper semicircle, since a supporting direction strictly between the two normals at a corner exposes that corner alone.

For $n\ge1$, orient the octagon arc counterclockwise around the octagon so that its interior is to the left. Its first direction thus makes an angle $\theta$ counterclockwise from south and its last direction has angle $\theta'$ clockwise from north, where
$$
 \theta,\theta'\ge0,\qquad \theta+\theta'=180-45n.
$$
When the initial endpoint is an octagon vertex we cannot have $0<\theta<45$. In this range the preceding octagon edge has negative horizontal component, so the endpoint is the unique leftmost vertex of $D$. It has nonnegative abscissa, yet $D$ contains a positive-length left flank on $x=0$, impossible. The reflected argument applies at the other end.

## Both octagon splits at vertices

Assume both boundary splits of $D$ are vertices. No piece common to the two outer boundaries can have $n\ge3$. Indeed four consecutive unit edges starting with direction $\theta\in[0,45]$ have horizontal displacement
$$
 \sum_{j=0}^3\sin(\theta+45j)=\delta\cos(\theta-22.5)\ge d>U.
$$
The two octagon arcs together have six internal vertices, so the enclosed pieces must be different. The second outer piece of $D$ is enclosed in the rectangle. Its entire boundary arc therefore lies in the open rectangle.

That second arc cannot contain seven octagon vertices. In fact six consecutive vertices already include two diameters whose directions differ by 45. Some diameter then makes an angle at most 22.5 with a coordinate axis. Its projection has length at least $d$, hence $V>d$ and $U<2$. But seven vertices span width greater than two in every direction. Their convex hull is obtained by cutting one corner off $D$, and its least width occurs normal to one of its sides. In a direction normal to an old side the width is $d$, and normal to the new chord it is $(\delta/2)(1+s)>2$. Equivalently one may use the width function directly. Between consecutive side normals and their opposites a fixed pair of vertices realizes the width, which is a positive cosine times a constant and is concave.

Thus the common piece has exactly three whole octagon edges, and the other arc has five. In particular $V>d$, $U<2$. Now $\theta+\theta'=90$. The choice $\theta=\theta'=45$ would span $d$ horizontally, so by the endpoint observation we may take $\theta=0$ after reflection. The first unit side lies on the leftmost support of $D$ and must coincide with the left frame flank. Indeed its abscissa is at least zero and the flank is in the octagon, hence that abscissa is zero. The flank is contained in this unit side, and the unit side is contained in the frame because it belongs to $X$ on the rectangle boundary. The four arc vertices are consequently
$$
 p_0=(0,V),\quad p_1=(0,V-1),\quad p_2=(s,V-1-s),\quad p_3=(1+s,V-1-s).
$$
In particular $U\ge1+s$. The cut from $p_0$ runs along the top frame side, of whole length $U$ on $X$. At $x=U$ the lower octagon boundary has ordinate $V-1-d+U$. Thus the right frame flank has length at most $1+d-U<V-1$, since $U+V>2+d$ for $U<2$.

## Excluding two straight junctions in the rectangle

If the rectangle has two T's, then $p=4$, and both octagon splits are at vertices by the signed-angle classification. In the frame just obtained the right flank must have length one, by the enclosed-piece result and the strict bound above. All bars in the rectangle have length $U$. Since $U\ne2$, the [unit-arm argument](https://github.com/retortpasta/regular-octagon-three-piece-dissection/blob/main/broad.md) applies, so the first cut segment at the right split has length one. It runs from $(U,V-1)$ to $(U-s,V-1-s)$. This endpoint is strictly inside $p_2p_3$, since $2s<U<1+2s$. Such a contact would require a T on the whole side $p_2p_3$ of $X$, but this side has length one instead of $U$. This rules out two T's in the rectangle whenever the octagon encloses a piece.

## Background

N. J. A. Sloane and G. A. Theobald, [On Dissecting Polygons into Rectangles](https://arxiv.org/abs/2309.14866), Section 5, Figure 21, give the problem and the four-piece construction. [Kish](https://hexagonmath.org/pdf/2611.01467v1) proves the polygonal two-piece exclusion. These necessary conditions leave the three-piece existence question open.
