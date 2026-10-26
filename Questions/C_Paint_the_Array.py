# Author : PRTBWS
import sys
from math import gcd
input = sys.stdin.readline

def solve():
    n = int(input())
    a = list(map(int, input().split()))

    gcd1 = 0
    gcd2 = 0

    for i in range(n):
        if i%2:
            gcd1 = gcd(gcd1, a[i])
        else:
            gcd2 = gcd(gcd2, a[i])
    ok = True
    for i in range(0,n,2):
        if a[i]%gcd1 == 0:
            ok = False
            break
    
    if ok:
        print(gcd1)
        return
        
    ok = True
    for i in range(1,n,2):
        if a[i]%gcd2 == 0:
            ok = False
            break
    
    if ok:
        print(gcd2)
    else:
        print(0)


t = 1
t = int(input())

for _ in range(t):
    solve()