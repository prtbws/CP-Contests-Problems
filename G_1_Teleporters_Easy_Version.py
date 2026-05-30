# Author : PRTBWS
import sys
input = sys.stdin.readline

def solve():
    n,c  = map(int, input().split())

    a = list(map(int,input().split()))

    cost = [0]*n
    for i in range(n):
        cost[i] = i+a[i]+1
    
    cost.sort()
    total = 0
    for i in range(n):
        total += cost[i]
        if total > c:
            print(i)
            return
    print(n)

t = int(input())

for _ in range(t):
    solve()