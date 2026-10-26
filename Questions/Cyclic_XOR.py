# Author : PRTBWS
import sys
from math import gcd
input = sys.stdin.readline

MOD = 998244353

def solve():
    # n = int(input())
    # a = list(map(int, input().split()))

    result = []


    n,k = map(int, input().split())

    if n%3 != 0:
        ans = 1
    else:
        g= gcd(n, 1 << k)

        exp = 2*g*k

        ans=  pow(2, exp, MOD)
    
    print(ans)


t = 1
t = int(input())

for _ in range(t):
    solve()