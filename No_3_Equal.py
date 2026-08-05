# Author : PRTBWS
import sys
input = sys.stdin.readline

def solve():
    n = int(input())
    # a = list(map(int, input().split()))
    s= list(input().strip())
    ans = 0
    cnt = 0
    for i in range(1,n):
        if s[i-1] == s[i]:
            cnt+=1
        else:
            cnt = 0
        
        if cnt == 2:
            ans += 1
            cnt = 0

            s[i] = '#'

    print(ans)


t = 1
t = int(input())

for _ in range(t):
    solve()