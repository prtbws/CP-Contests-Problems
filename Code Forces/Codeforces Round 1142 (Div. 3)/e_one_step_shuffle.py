# Problem: E. One-Step Shuffle
# Platform: Codeforces
# URL: https://codeforces.com/contest/2304/problem/E
# Time Limit: 2000 ms | Memory Limit: 256 MB

import sys
input = sys.stdin.readline

def solve() -> None:
    n = int(input())
    a = list(map(int, input().split()))

    inf = 10**18
    stay = [inf]*n
    swap = [inf]*n

    stay[0] = 0

    for i in range(1, n) :

        stay[i] = min(
            stay[i-1]+abs(a[i-1]-a[i]),
            swap[i-1]+abs(a[i-2]-a[i]) if i>=2 else inf
        )

        d = abs(a[i]-a[i-1])

        if i==1 :
            swap[i] = d

        else :

            swap[i] = min(
                stay[i-2] + abs(a[i-2]-a[i])+d,
                swap[i-2] + d + (abs(a[i-3]-a[i]) if i>=3 else inf)
            )
    print(min(swap[n-1], stay[n-1]))

            

if __name__ == "__main__":
    t = 1
    t = int(input())
    for _ in range(t):
        solve()

# Hey, I am using zed-cph!
# https://github.com/prtbws/zed-cph
