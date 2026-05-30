# Author : PRTBWS
import sys
input = sys.stdin.readline

def solve():
    # n = int(input())
    n,q = map(int, input().split())
    a = list(map(int, input().split()))
    t = list(map(int, input().split()))
    
    pos = {}

    for i in range(n):
        if a[i] not in pos:
            pos[a[i]] = i+1
    
    ans = []

    for x in t:
        curr = pos[x]
        ans.append(curr)

        for k in pos:
            if pos[k] < curr:
                pos[k]+=1

        pos[x]=1
    
    print(*ans)


t = 1
# t = int(input())

for _ in range(t):
    solve()