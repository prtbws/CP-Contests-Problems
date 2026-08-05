# Author : PRTBWS
import sys
input = sys.stdin.readline

def solve():
    n = int(input())
    a = [input().strip() for _ in range(n)]

    ans = 0

    for i in range((n+1)//2):
        for j in range(n//2):

            cell = [
                a[i][j],
                a[j][n-1-i],
                a[n-1-i][n-1-j],
                a[n-1-j][i]             
            ]

            ones = cell.count('1')
            ans += min(ones, 4-ones)
    print(ans)


t = 1
t = int(input())

for _ in range(t):
    solve()