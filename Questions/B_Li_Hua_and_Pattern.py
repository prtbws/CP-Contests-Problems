# Author : PRTBWS
import sys
input = sys.stdin.readline

def solve():
    n,k = map(int, input().split())
    
    a = []
    for _ in range(n):
        a.append(list(map(int, input().split())))

    c = 0
    for i in range(n):
        for j in range(n):

            if a[i][j] != a[n-1-i][n-1-j]:
                c += 1
    
    c //= 2

    if c > k:
        print("NO")
        return
    
    rem = k-c

    if n % 2 == 1 or rem%2 == 0:
        print("YES")
    else:
        print("NO")


t = int(input())

for _ in range(t):
    solve()