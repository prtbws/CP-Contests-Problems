import sys
input = sys.stdin.readline


def solve():
    n = int(input())
    a = list(map(int, input().split()))

    first = {}
    last = {}

    for i in range(n):
        x =  a[i]

        if x not in first:
            first[x] = i+1
        
        last[x] = i+1
    
    ans = float('inf')

    for x in first:
        if first[x] != last[x]:
            cost = first[x]-1 + n-last[x]
            ans = min(ans, cost)
    
    print(ans if ans != float('inf') else -1)

t = int(input())

for _ in range(t):
    solve()