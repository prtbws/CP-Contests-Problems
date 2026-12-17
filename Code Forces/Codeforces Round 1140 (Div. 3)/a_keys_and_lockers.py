# Problem: A. Keys and Lockers
# Platform: Codeforces
# URL: https://codeforces.com/contest/2295/problem/A
# Time Limit: 1000 ms | Memory Limit: 256 MB

import sys

def solve() -> None:
    input = sys.stdin.readline

    t = int(input())
    for _ in range(t) :

        n = int(input())

        a = list(map(int, input().split()))

        ans = float('inf')

        for x in a :

            if x%3 != 2 :
                ans = min(ans, x)

        if ans == float('inf') :
            print(-1)

        else :
            print(ans)

if __name__ == "__main__":
    solve()
