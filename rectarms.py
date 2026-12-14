"""Supplementary check for the final three bullets of single.md.

Uses the exact non-collinear intersection test from arms.py. Coordinates
are doubled. Each scalar (a,b) denotes a+b*sqrt(2). The final contradiction
from the unique T follows in the text.
"""
from itertools import product
from arms import conflict, sub

zero, one, two, s, r, d = (0,0), (2,0), (4,0), (0,1), (0,2), (2,2)
options = ("north", "east", "long east")

def local(m, mode):
    x = sub(m, s)
    end = ((x, sub(d,s)) if mode == "north" else
           ((x[0]+2, x[1]), s) if mode == "east" else
           ((x[0], x[1]+2), s))
    return [(m,zero), (x,s), end]

def vertical(right, up, mode):
    return [(sub(two,y) if right else y, sub(d,x) if up else x)
            for x,y in local(r,mode)]

def check():
    allowed = []
    for left_up, right_up in product((False, True), repeat=2):
        for a,b in product(options, repeat=2):
            top = [(x,sub(d,y)) for x,y in local(one,a)]
            left = vertical(False,left_up,b)
            right = vertical(True,right_up,"north")[:2]
            if conflict(top,left) or conflict(top,right) or conflict(left,right):
                continue
            assert top[-1] == right[1]
            allowed.append((left_up,right_up,a,b))
    assert allowed == [(False, True, "east", "north")]
    print("Of 36 choices, one remains and forces contact at C.")

if __name__ == "__main__":
    check()
