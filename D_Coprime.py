# Author : PRTBWS
import sys
from math import gcd
input = sys.stdin.readline


def solve():
    n = int(input())
    a = list(map(int, input().split()))
    
    last = [-1]*1001

    for i in range(n):
        last[a[i]] = i+1

    ans = -1

    for x in range(1, 1001):
        if last[x] == -1:
            continue
        for y in range(1, 1001):
            if last[y] == -1:
                continue

            if gcd(x,y) == 1:
                ans = max(ans, last[x]+last[y])

    print(ans)

t = int(input())

for _ in range(t):
    solve()