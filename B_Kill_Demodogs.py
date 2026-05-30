# Author : PRTBWS
import sys
input = sys.stdin.readline

MOD = 1000000007

def solve():
    n = int(input())
    ans = (2022*n*(n+1)* (4* n -1) //6) % MOD

    print(ans)

t = int(input())

for _ in range(t):
    solve()