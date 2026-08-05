# Author : PRTBWS
import sys
input = sys.stdin.readline

MOD = 10**9 + 7

def solve():
    # n = int(input())
    # a = list(map(int, input().split()))

    n,k = map(int, input().split())

    ans = 1
    for _ in range(k):
        ans = (ans*n)%MOD

    print(ans)


t = 1
t = int(input())

for _ in range(t):
    solve()