# Author : PRTBWS
import sys
input = sys.stdin.readline

def solve():
    n = int(input())
    a = list(map(int, input().split()))

    a.sort()

    print("NO" if a[0] != a[1] else "YES")


t = 1
t = int(input())

for _ in range(t):
    solve()