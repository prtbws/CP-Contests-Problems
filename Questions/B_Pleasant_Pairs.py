# Author : PRTBWS
import sys
input = sys.stdin.readline

def solve():
    n = int(input())
    a = list(map(int, input().split()))

    v = []

    for i in range(n):
        v.append((a[i], i+1))

    v.sort()

    ans = 0
    for i in range(n):
        for j in range(i+1, n):
            if v[i][0]*v[j][0] >= 2*n:
                break
            if v[i][0]*v[j][0] == v[i][1]+v[j][1]:
                ans += 1
    
    print(ans)


t = 1
t = int(input())

for _ in range(t):
    solve()