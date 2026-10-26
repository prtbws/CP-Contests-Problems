# Author : PRTBWS
import sys
from math import gcd
input = sys.stdin.readline

def solve():

    n =int(input())
    a = list(map(int, input().split()))

    g = 0
    for i in range(n):
        g = gcd(g, abs(a[i]-a[n-1-i]))
    print(g)

t = int(input())

for _ in range(t):
    solve()