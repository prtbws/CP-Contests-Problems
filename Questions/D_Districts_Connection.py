# Author : PRTBWS
import sys
input = sys.stdin.readline

def solve():
    n = int(input())
    a = list(map(int, input().split()))

    v1 = 1
    v2 = -1
    edges = []

    for i in range(1,n):
        if a[i]!=a[0]:
            edges.append((1,i+1))
            v2 = i+1
            break
    if v2 == -1:
        print("NO")
        return
    for i in range(1, n):
        if i+1 == v2:
            continue

        if a[i]!= a[0]:
            edges.append((1, i+1))
        else:
            edges.append((v2, i+1))
    
    print("YES")
    for edge in edges:
        print(edge[0], edge[1])


t = 1
t = int(input())

for _ in range(t):
    solve()