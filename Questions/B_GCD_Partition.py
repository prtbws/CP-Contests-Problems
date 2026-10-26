# Author : PRTBWS
import sys
from math import gcd
input = sys.stdin.readline

def solve():
    n = int(input())
    a = list(map(int, input().split()))

    pre = 0
    total = sum(a)
    ans = 0
    for i in range(n-1):
        pre += a[i]
        ans = max(ans, gcd(pre, total-pre))
    
    print(ans)

t = int(input())

for _ in range(t):
    solve()