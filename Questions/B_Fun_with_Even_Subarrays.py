# Author : PRTBWS
import sys
input = sys.stdin.readline

def solve():
    n = int(input())
    a = list(map(int, input().split()))

    ans = 0
    cnt = 1

    while cnt < n:
        if a[n-1-cnt] != a[n-1]:
            ans += 1
            cnt *= 2
        else:
            cnt += 1
    
    print(ans)


t = 1
t = int(input())

for _ in range(t):
    solve()