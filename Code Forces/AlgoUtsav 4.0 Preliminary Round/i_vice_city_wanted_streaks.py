# Problem: I. Vice City Wanted Streaks
# Platform: Codeforces
# URL: https://codeforces.com/gym/742725/problem/I
# Time Limit: 1000 ms | Memory Limit: 256 MB

import sys
input = sys.stdin.readline

def solve() -> None:

    mn = -10**18
    n = int(input())
    a = list(map(int, input().split()))

    dp = [mn]*(n+1)

    dp[0] = 0

    best = 0

    for x in a :

        if  x==1 :
            if best > dp[1]:
                dp[1] = best
                if dp[1]+1 > best :
                    best = dp[1]+1
        elif 1 < x <= n and dp[x-1] != mn :
            if dp[x-1]>dp[x]:
                dp[x] = dp[x-1]
                if dp[x]+x > best :
                    best = dp[x]+x
    print(best)
                    


if __name__ == "__main__":
    t = 1
    t = int(input())
    for _ in range(t):
        solve()

# Hey, I am using zed-cph!
# https://github.com/prtbws/zed-cph
