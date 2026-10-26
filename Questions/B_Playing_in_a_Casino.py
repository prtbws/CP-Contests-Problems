# Author : PRTBWS
import sys
input = sys.stdin.readline

def solve():
    # n = int(input())
    # a = list(map(int, input().split()))

    n,m = map(int, input().split())
    c = [[0]*m for _ in range(n)]
    for i in range(n):
        c[i] = list(map(int, input().split()))

    ans = 0
    
    for col in range(m):
        arr = []

        for row in range(n):
            arr.append(c[row][col])

        arr.sort()

        pref = 0

        for i in  range(n):
            ans += arr[i]*i-pref
            pref += arr[i]
    
    print(ans)

t = 1
t = int(input())

for _ in range(t):
    solve()