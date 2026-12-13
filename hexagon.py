"""Check and draw the three-piece upper bound in the area paper.

All coordinates (x,y) below stand for (x/2, sqrt(3)*y/2). The determinant
of this rescaling is positive. Translation, containment and orientation
can therefore all be tested on the integer pairs. Drawing is optional.
"""
from itertools import combinations
from math import sqrt
from pathlib import Path
import sys

HEX = [(-2,0),(-1,-1),(1,-1),(2,0),(1,1),(-1,1)]
RECT = [(-2,-1),(1,-1),(1,1),(-2,1)]
A = [(-2,0),(-1,-1),(1,-1),(1,1),(-1,1)]
B = [(1,0),(2,0),(1,1)]
C = [(1,0),(1,-1),(2,0)]
PIECES = [A,B,C]
MOVES = [(0,0),(-3,-1),(-3,1)]
MOVED = [[(x+u,y+v) for x,y in piece] for piece,(u,v) in zip(PIECES,MOVES)]


def det(p, q, z):
    return (q[0]-p[0])*(z[1]-p[1])-(q[1]-p[1])*(z[0]-p[0])


def edges(poly):
    return zip(poly, poly[1:]+poly[:1])


def area2(poly):
    return sum(det((0,0),p,q) for p,q in edges(poly))


def require(ok):
    if not ok:
        raise ArithmeticError("failed geometric certificate")


def separates(a,b):
    return any(all(det(p,q,z) <= 0 for z in b) for p,q in edges(a))


def verify(outer, pieces):
    for poly in [outer]+pieces:
        require(len(set(poly)) == len(poly) and area2(poly) > 0)
        for p,q in edges(poly):
            require(all(det(p,q,z)>0 for z in poly if z not in (p,q)))
    for poly in pieces:
        require(all(det(p,q,z)>=0 for p,q in edges(outer) for z in poly))
    for a,b in combinations(pieces,2):
        require(separates(a,b) or separates(b,a))
    require(sum(map(area2,pieces)) == area2(outer))


def draw():
    def pos(x,y,right=False):
        return (752 if right else 253)+95*x,181-95*sqrt(3)*y
    out = ['<svg xmlns="http://www.w3.org/2000/svg" viewBox="0 0 926 362" role="img" aria-labelledby="h d">',
           '<title id="h">Three translations turn a regular hexagon into a rectangle</title>',
           '<desc id="d">Keep the large pentagon A. Translate triangles B and C at the right tip to the bottom left and top left.</desc>',
           '<rect width="926" height="362" fill="#f6f8f9" rx="14"/>',
           '<g stroke="#153951" stroke-linejoin="round" stroke-width="2.6">']
    for right,group in enumerate([PIECES,MOVED]):
        for i,poly in enumerate(group):
            points=" ".join("%.2f,%.2f"%pos(x,y,right) for x,y in poly+poly[:1])
            fill=['#b5ddd8','#ffbe71','#86b3ed'][i]
            out.append(f'<polygon points="{points}" fill="{fill}"/>')
    out+=['<path d="M 469 181 h 57 m -10 -10 l 10 10 l -10 10" stroke="#29546a" fill="none" stroke-linecap="round"/>','</g>',
          '<g font-family="sans-serif" text-anchor="middle" font-size="22" font-weight="600" fill="#163951">']
    for right,group in enumerate([PIECES,MOVED]):
        for label,poly in zip("ABC",group):
            x,y=pos(*(sum(a)/len(a) for a in zip(*poly)),right)
            out.append('<text x="%.2f" y="%.2f">%s</text>'%(x,y+7,label))
    out+=['</g>','</svg>']
    Path("hexagon.svg").write_text("\n".join(out)+"\n")


if __name__ == "__main__":
    require(all((x-u)**2+3*(y-v)**2==4 for (x,y),(u,v) in edges(HEX)))
    require(all(x*x+3*y*y==4 for x,y in HEX))
    verify(HEX,PIECES)
    verify(RECT,MOVED)
    print("Regular hexagon: both tilings and translations verified")
    if "--draw" in sys.argv:
        draw()
