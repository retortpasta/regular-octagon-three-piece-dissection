"""Exact finite obstruction for three convex pieces. Python 3.9+, standard library."""
from collections import Counter
from fractions import Fraction
from functools import cache
from itertools import combinations, product
from typing import NamedTuple


class Q2(NamedTuple):
    """a+b*sqrt(2) with rational coefficients."""
    a: Fraction
    b: Fraction = 0

    @cache
    def __add__(x, y):
        return Q2(x.a+y.a, x.b+y.b)

    @cache
    def __sub__(x, y):
        return Q2(x.a-y.a, x.b-y.b)

    @cache
    def __mul__(x, y):
        return Q2(x.a*y.a+2*x.b*y.b, x.a*y.b+x.b*y.a)

    @cache
    def inverse(x):
        norm = x.a*x.a-2*x.b*x.b
        return Q2(Fraction(x.a, norm), Fraction(-x.b, norm))

    @cache
    def sign(x):
        if x.a*x.b >= 0:
            return sgn(x.a) or sgn(x.b)
        return sgn(x.a)*sgn(x.a*x.a-2*x.b*x.b)


def sgn(x):
    return (x > 0)-(x < 0)


Z, ONE, RAD = Q2(0), Q2(1), Q2(0,1)
S = RAD-ONE
T2 = Q2(2,1)


class Q4(NamedTuple):
    """u+v*t with t=sqrt(2+sqrt(2)) and u,v in Q2."""
    u: Q2
    v: Q2 = Z

    @cache
    def __add__(x, y):
        return Q4(x.u+y.u, x.v+y.v)

    @cache
    def __sub__(x, y):
        return Q4(x.u-y.u, x.v-y.v)

    @cache
    def __mul__(x, y):
        return Q4(x.u*y.u+T2*x.v*y.v, x.u*y.v+x.v*y.u)

    @cache
    def sign(x):
        su, sv = x.u.sign(), x.v.sign()
        if su*sv >= 0:
            return su or sv
        return su*(x.u*x.u-T2*x.v*x.v).sign()


ZERO = Q4(Z)
AREA = Q4(Q2(8)*S)
OCTAGON = ((ONE,S),(S,ONE),(Z-S,ONE),(Z-ONE,S),(Z-ONE,Z-S),
           (Z-S,Z-ONE),(S,Z-ONE),(ONE,Z-S))
DIRECTIONS = ((ONE,Z),(Z,ONE),(ONE,ONE),(ONE,Z-ONE))


def subtract(p, q):
    return (p[0]-q[0], p[1]-q[1])


def cross(p, q):
    return p[0]*q[1]-p[1]*q[0]


def edges(ring):
    return zip(ring, ring[1:]+ring[:1])


def cut(ring, a, b):
    direction = subtract(b, a)
    heights = [cross(direction, subtract(p, a)) for p in ring]
    signs = [h.sign() for h in heights]
    if 1 not in signs or -1 not in signs:
        return ()
    sides = {1:[], -1:[]}
    for index, (p,q) in enumerate(edges(ring)):
        j = (index+1) % len(ring)
        u,v = signs[index], signs[j]
        for side in (1,-1):
            if u*side >= 0:
                sides[side].append(p)
        if u*v < 0:
            x,y = heights[index], heights[j]
            ratio = x*(x-y).inverse()
            point = tuple(i+ratio*(k-i) for i,k in zip(p,q))
            for side in (1,-1):
                sides[side].append(point)
    return (tuple(sides[1]),tuple(sides[-1]))


def key(pieces):
    # Sorting uses coefficient tuples only as labels, never as real magnitudes.
    return tuple(sorted(tuple(sorted(poly)) for poly in pieces))


def symmetry_key(pieces):
    images = []
    for sign_x,sign_y,swap in product((ONE,Z-ONE),(ONE,Z-ONE),range(2)):
        images.append(key([tuple((sign_x*point[swap],sign_y*point[1-swap])
                                 for point in ring) for ring in pieces]))
    return min(images)


def source_candidates(octagon):
    first = list(combinations(octagon,2))
    second = first+[(p,(p[0]+a,p[1]+b)) for p in octagon for a,b in DIRECTIONS]
    layouts = {}
    for a,b in first:
        pair = cut(octagon,a,b)
        if not pair:
            continue
        for keep,split in (pair,pair[::-1]):
            for c,d in second:
                fragments = cut(split,c,d)
                if fragments:
                    pieces = (keep,)+fragments
                    layouts[key(pieces)] = pieces
    return layouts


def angle_type(p,q,r):
    a,b = subtract(q,p),subtract(r,q)
    h = cross(a,b)
    assert h.sign() > 0
    dot = a[0]*b[0]+a[1]*b[1]
    if h == dot:
        return 135
    if h+dot == Z:
        return 45
    if dot == Z:
        return 90
    return -1


def angle_filter(pieces):
    counts = Counter(angle_type(p,q,r) for ring in pieces for p,q,r in
                     zip(ring[-1:]+ring[:-1],ring,ring[1:]+ring[:1]))
    return counts[135]<5 or counts == {135:5,90:5,45:3}


HALF = Q2(Fraction(1,2))
COS, SIN = Q4(Z,HALF),Q4(Z,HALF*S)
def rotations():
    c,s = Q4(ONE),ZERO
    for _ in range(16):
        yield c,s
        c,s = c*COS-s*SIN, s*COS+c*SIN
    assert (c,s) == (Q4(ONE),ZERO)

ROTATIONS = tuple(rotations())


def extrema(values):
    lo = hi = values[0]
    for x in values[1:]:
        if (x-lo).sign()<0:
            lo = x
        if (x-hi).sign()>0:
            hi = x
    return lo,hi


@cache
def views(ring):
    result = set()
    for c,s in ROTATIONS:
        for sign in (ONE,Z-ONE):
            ps = tuple((c*Q4(x)-s*Q4(sign*y), s*Q4(x)+c*Q4(sign*y))
                       for x,y in ring)
            left,right = extrema([x for x,y in ps])
            bottom,top = extrema([y for x,y in ps])
            lengths = [ZERO]*4
            for (x,y),(u,v) in edges(ps):
                if x==u:
                    assert x in (left,right)
                    lengths[int(x==right)] = v-y if (v-y).sign()>0 else y-v
                if y==v:
                    assert y in (top,bottom)
                    lengths[2+int(y==top)] = u-x if (u-x).sign()>0 else x-u
            if any(lengths[i]!=ZERO for i in range(4)):
                result.add((right-left,top-bottom,*lengths))
    return result


def possible_sizes(pieces,area):
    choices = [{ZERO}|{v for item in views(ring) for v in item[2:]}
               for ring in pieces]
    lengths = {a+b+c for a,b,c in product(*choices)}
    return [(x,y) for x in lengths for y in lengths
            if (y-x).sign()>=0 and x*y == area]


def pairs(span,limit,low,high):
    relation = (span-limit).sign()
    if relation>0:
        return ()
    if relation==0:
        return ((low,high),)
    return ((low,ZERO),(ZERO,high),(ZERO,ZERO))


def boundary_options(ring,width,height):
    options = set()
    for dx,dy,left,right,bottom,top in views(ring):
        for a,b in product(pairs(dx,width,left,right),
                           pairs(dy,height,bottom,top)):
            if any(v!=ZERO for v in a+b):
                options.add(a+b)
    return options


def boundary_fits(pieces,width,height):
    first,second,third = [boundary_options(r,width,height) for r in pieces]
    target = (height,height,width,width)
    return any(tuple(t-u-v for t,u,v in zip(target,a,b)) in third
               for a,b in product(first,second))


def area_twice(ring):
    value = sum((cross(a,b) for a,b in edges(ring)), Z)
    return value if value.sign()>0 else Z-value


def distance_squared(p,q):
    a,b = subtract(p,q)
    return a*a+b*b


def separated(a,b):
    # Disjoint convex interiors have a separating supporting edge.
    for u,v in list(edges(a))+list(edges(b)):
        normal_test = lambda p: cross(subtract(v,u),subtract(p,u)).sign()
        sa = [normal_test(p) for p in a]
        sb = [normal_test(p) for p in b]
        if (max(sa)<=0<=min(sb)) or (max(sb)<=0<=min(sa)):
            return True
    return False


def four_piece_construction():
    source_ids = ((0,2,3,7),(3,4,6,7),(4,5,6),(0,1,2))
    source = [tuple(OCTAGON[i] for i in layout) for layout in source_ids]
    w,h,low = Q2(2)*S,Q2(2)*(ONE-S),S*S
    # Target coordinates have a common factor t=sqrt(2+sqrt(2)).
    target = (
        ((S,low),(S,ONE),(Z,h),(Z,Z)),
        ((w,h),(S,ONE),(S,low),(w,Z)),
        ((w,h),(S,ONE),(Z,h)),
        ((Z,Z),(S,low),(w,Z)),
    )
    for a,b in zip(source,target):
        for i,j in combinations(range(len(a)),2):
            assert distance_squared(a[i],a[j])==T2*distance_squared(b[i],b[j])
        assert all(x.sign()>=0 and y.sign()>=0 and (w-x).sign()>=0
                   and (h-y).sign()>=0 for x,y in b)
        for ring in (a,b):
            signs = {cross(subtract(q,p),subtract(r,q)).sign() for p,q,r in
                     zip(ring[-1:]+ring[:-1],ring,ring[1:]+ring[:1])}
            assert signs in ({1},{-1})
    for arrangement in (source,target):
        assert all(separated(a,b) for a,b in combinations(arrangement,2))
    assert sum(map(area_twice,source),Z) == area_twice(OCTAGON)
    assert sum(map(area_twice,target),Z) == Q2(2)*w*h
    assert T2*w*h == AREA.u
    print("four-piece upper construction checked")
    return source,target


def main():
    if not __debug__:
        raise SystemExit("Run with assertions enabled")
    layouts = source_candidates(OCTAGON)
    reps = {symmetry_key(ps): ps for ps in layouts.values()}
    print("candidate source layouts", len(layouts))
    print("symmetry classes (order-eight subgroup)",len(reps))
    survivors = [ps for ps in reps.values() if angle_filter(ps)]
    print("classes after angle test",len(survivors))
    cases = [(ps,wh) for ps in survivors for wh in possible_sizes(ps,AREA)]
    print("classes after area test",len({key(ps) for ps,wh in cases}))
    print("class and rectangle dimension pairs",len(cases))
    fits = [(ps,wh) for ps,wh in cases if boundary_fits(ps,*wh)]
    print("passing all necessary tests",len(fits))
    assert (len(layouts),len(reps),len(survivors),len(cases),len(fits)) == (400,53,12,19,0)
    # A rectangle sliced into three vertical strips is a positive control.
    strip = ((Z,Z),(ONE,Z),(ONE,ONE),(Z,ONE))
    control = (strip,)*3
    wh = (Q4(ONE),Q4(Q2(3)))
    assert wh in possible_sizes(control,Q4(Q2(3)))
    assert boundary_fits(control,*wh)
    # A T partitions a square into three triangles.
    half = (HALF,HALF)
    p = ((Z,Z),(ONE,Z),half)
    q = ((ONE,Z),(ONE,ONE),half)
    r = ((Z,Z),(ONE,ONE),(Z,ONE))
    assert boundary_fits((p,q,r),Q4(ONE),Q4(ONE))
    print("positive controls passed")
    four_piece_construction()


if __name__=="__main__":
    main()
