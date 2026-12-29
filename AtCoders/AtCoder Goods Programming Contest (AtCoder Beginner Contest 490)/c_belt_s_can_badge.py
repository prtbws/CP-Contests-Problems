# Problem: C - Belt's Can Badge
# Platform: AtCoder
# URL: https://atcoder.jp/contests/abc490/tasks/abc490_c
# Time Limit: 2000 ms | Memory Limit: 1024 MB

import sys
input = sys.stdin.readline

def solve() -> None:
    n = int(input())
    s1 = input().strip()
    s2 = input().strip()

    inf = 10**9

    dp0, dp1, dp2 = 0, -inf, -inf

    for j in range(n) :

        ndp0 = max(dp0, dp1, dp2)
        ndp1 = max(dp0, dp2) + 1 if s1[j]=='.' else -inf
        ndp2 = max(dp0, dp1) + 1 if s2[j]=='.' else -inf
        dp0, dp1, dp2 = ndp0, ndp1, ndp2 
        
    print(max(dp0, dp1, dp2))
    
    # a = list(map(int, input().split()))


if __name__ == "__main__":
    t = 1
    # t = int(input())
    for _ in range(t):
        solve()

# Hey, I am using zed-cph!
# https://github.com/prtbws/zed-cph
