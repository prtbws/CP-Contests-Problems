# Author : PRTBWS
import sys
input = sys.stdin.readline

def solve():
    # n = int(input())
    n,x = map(int, input().split())
    a = list(map(int, input().split()))

    a.sort()
    ans = 0
    pref = 0

    for i in range(n):
        pref += a[i]

        if pref > x:
            break

        ans += (x-pref)//(i+1)+1
    
    print(ans)


t = 1
t = int(input())

for _ in range(t):
    solve()