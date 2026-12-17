# Problem: B. Cut by GCD
# Platform: Codeforces
# URL: https://codeforces.com/contest/2297/problem/B
# Time Limit: 1500 ms | Memory Limit: 256 MB

import sys
import math
input = sys.stdin.readline

def solve() -> None:
    # n = int(input())
    # a = list(map(int, input().split()))


    a,b = map(int, input().split())

    if a==b :
        print(-1)
        return 

    g = math.gcd(a, b)
    ans = float('inf')

    


if __name__ == "__main__":
    t = int(input())
    for _ in range(t):
        solve()

# Hey, I am using zed-cph!
# https://github.com/prtbws/zed-cph
