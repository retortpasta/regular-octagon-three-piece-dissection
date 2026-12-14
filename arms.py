"""Local arm obstruction for the 2 by (1+sqrt(2)) case in single.md.

Use doubled Cartesian coordinates. Each scalar (a,b) means a+b*sqrt(2).
Only transverse contacts in the relative interior of at least one
segment are forbidden here. Other contacts are allowed in this test.
"""
from itertools import combinations, product

def sub(a, b):
    return a[0] - b[0], a[1] - b[1]

def mul(a, b):
    return (a[0]*b[0] + 2*a[1]*b[1], a[0]*b[1] + a[1]*b[0])

def sign(a):
    x, y = a
    if x*y < 0:
        return sign((x, 0)) if x*x > 2*y*y else sign((0, y))
    return (x+y > 0) - (x+y < 0)

def orient(p, q, r):
    x, y = (sub(t, u) for t, u in zip(q, p))
    a, b = (sub(t, u) for t, u in zip(r, p))
    return sign(sub(mul(x, b), mul(y, a)))

def conflict(path, other):
    for a, b in zip(path, path[1:]):
        for c, d in zip(other, other[1:]):
            if a in (c, d) or b in (c, d):
                continue
            m, n = orient(a, b, c), orient(a, b, d)
            u, v = orient(c, d, a), orient(c, d, b)
            if (m or n) and m*n <= 0 and u*v <= 0:
                return True
    return False

def rotate(p, i):
    """Rotate by i eighth-turns. All needed halves are integral."""
    (a, b), (c, d) = p
    for _ in range(i):
        assert (a-c) % 2 == (a+c) % 2 == 0
        a, b, c, d = b-d, (a-c)//2, b+d, (a+c)//2
    return (a, b), (c, d)

# V0=(d,1) in doubled units. The normalized length-two arm points west.
V0 = ((1, 1), (1, 0))
long_arm = [V0, ((-3, 1), (1, 0))]
# The two length-sqrt(2) models are mirror images across the radial line.
# k=-1 points west then southeast. k=+1 points southwest then north.
models = {
    -1: [V0, ((1, -1), (1, 0)), ((1, 0), (1, -1))],
     1: [V0, ((-1, 1), (-1, 0)), ((-1, 1), (1, 0))],
}

def check():
    assert rotate(V0, 8) == V0
    free = {}
    for i, k in product(range(1, 8), (-1, 1)):
        path = [rotate(p, i) for p in models[k]]
        if not conflict(long_arm, path):
            free[i, k] = path
    print("Survivors against the length-two arm:", sorted(free))
    assert sorted(free) == [(4,-1),(5,-1),(5,1),(6,-1),(6,1),(7,1)]
    tests = 0
    for j, k in combinations(free, 2):
        if j[0] != k[0]:
            tests += 1
            assert conflict(free[j], free[k]), (j, k)
    assert tests == 13
    print("All 13 pairs from distinct vertices conflict.")

if __name__ == "__main__":
    check()
