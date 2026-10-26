import sys
from bisect import bisect_right
input = sys.stdin.readline

MOD = 10**9+7

def solve():
    n = int(input())
    a = list(map(int, input().split()))
    b = list(map(int, input().split()))

    a.sort()
    b.sort(reverse = True)

    ans = 1
    for i in range(n):
        cnt = n- bisect_right(a, b[i])
        choices = cnt-i

        if choices <= 0:
            print(0)
            return
        
        ans = (ans*choices)%MOD

    print(ans)


t = int(input())

for _ in range(t):
    solve()