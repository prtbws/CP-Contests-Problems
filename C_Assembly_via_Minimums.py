# Author : PRTBWS
import sys
input = sys.stdin.readline

def solve():
    n = int(input())
    b = list(map(int, input().split()))

    b.sort()

    i = 0
    ans = []
    for c in range(n-1, 0, -1):
        ans.append(b[i])
        i += c
    
    ans.append(10**9)

    print(*ans)

t = 1
t = int(input())

for _ in range(t):
    solve()