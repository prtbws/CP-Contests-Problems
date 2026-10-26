# Author : PRTBWS
import sys
input = sys.stdin.readline

def solve():
    n = int(input())
    a = list(map(int, input().split()))
    ans = (1 << 30) -1
    for i in range(n):
        if a[i] != i:
            ans &= a[i]
    print(ans)


t = 1
t = int(input())

for _ in range(t):
    solve()