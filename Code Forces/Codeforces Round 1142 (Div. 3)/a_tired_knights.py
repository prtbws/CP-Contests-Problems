# Problem: A. Tired Knights
# Platform: Codeforces
# URL: https://codeforces.com/contest/2304/problem/A
# Time Limit: 1000 ms | Memory Limit: 256 MB

import sys
input = sys.stdin.readline

def solve() -> None:
    n = int(input())
    a = list(map(int, input().split()))

    dp = [[-10**18]*n for _ in range(n)]

    for i in range(n) :
        dp[i][i] = a[i]

    for length in range(2, n+1) :
        for l in range(n-length+1) :
            r = l+length-1
            best = -10**18

            for k in range(l,r) :
                val = max(dp[l][k], dp[k+1][r])-1
                if val > best :
                    best = val

            dp[l][r] = best


    print(dp[0][n-1])


if __name__ == "__main__":
    t = 1
    t = int(input())
    for _ in range(t):
        solve()

# Hey, I am using zed-cph!
# https://github.com/prtbws/zed-cph
