# Author : PRTBWS
import sys
input = sys.stdin.readline

def solve():
    # n = int(input())
    n,k = map(int, input().split())
    a = list(map(int, input().split()))

    s = set(a)

    for x in a:
        if x+k in s:
            print("YES")
            return
    print("NO")


t = 1
t = int(input())

for _ in range(t):
    solve()