"""Replay a historical contact table from revision 458ef3d in Z[sqrt(2)].

The surrounding direction argument was superseded by the diagonal
proof in junction.md. This script is no longer used to prove the claim.

Coordinates are multiplied by two. A pair (x,y) represents x+y*sqrt(2).
Allow coincident second segments in reverse. A terminal contact at
the other bend would otherwise force an extra ray.
"""
from itertools import product

Z, U, V = (0,0), (2,0), (0,1)


def add(a,b):
    return a[0]+b[0], a[1]+b[1]


def sub(a,b):
    return a[0]-b[0], a[1]-b[1]


def mul(a,b):
    return a[0]*b[0]+2*a[1]*b[1], a[0]*b[1]+a[1]*b[0]


def sign(a):
    x,y = a
    if x*y < 0:
        return sign((x,0)) if x*x>2*y*y else sign((0,y))
    return (x+y>0)-(x+y<0)


def det(a,b,c):
    x,y = sub(b[0],a[0]),sub(b[1],a[1])
    p,q = sub(c[0],a[0]),sub(c[1],a[1])
    return sign(sub(mul(x,q),mul(y,p)))


def between(a,b,c):
    return det(a,b,c)==0 and any(sign(sub(z,x))*sign(sub(z,y))<0
                                 for x,y,z in zip(a,b,c))


def blocked(a,b,c,d):
    if {a,b}=={c,d}:
        return False
    if det(a,b,c)*det(a,b,d)<0 and det(c,d,a)*det(c,d,b)<0:
        return True
    return (between(a,b,c) or between(a,b,d) or
            between(c,d,a) or between(c,d,b))


def allowed(h,v,x,y):
    w = add(V,V)
    q = sub(U,V)
    s = [(w,Z),(V,V),(add(V,U),V) if x==45 else (V,add(V,U))]
    t = [(Z,U),(V,q),(V,add(q,U)) if y==45 else (add(V,U),q)]
    if not h:
        s = [(sub(add(U,w),i),j) for i,j in s]
    if not v:
        t = [(i,sub(add(U,U),j)) for i,j in t]
    if s[1] == t[1]:
        return False
    if s[2] == t[1] or t[2] == s[1]:
        # A third ray at an existing bend is forbidden. The second
        # segments may be the same segment traced in reverse.
        if s[1:] != t[1:][::-1]:
            return False
    for a,b in zip(s,s[1:]):
        for c,d in zip(t,t[1:]):
            if blocked(a,b,c,d):
                return False
    return True


all_pairs = list(product((45,135), repeat=2))
for (h,v),expected in zip(product((True,False),repeat=2),
                          [[],[(45,135),(135,45)],[(135,45)],all_pairs]):
    pairs = [(x,y) for x,y in all_pairs if allowed(h,v,x,y)]
    print("Toward corner",h,v,"remaining",pairs)
    if pairs!=expected:
        raise ArithmeticError((h,v,pairs))
