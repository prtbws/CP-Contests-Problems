# Problem: B - Ring of Can Badges
# Platform: AtCoder
# URL: https://atcoder.jp/contests/abc490/tasks/abc490_b
# Time Limit: 2000 ms | Memory Limit: 1024 MB

import sys
input = sys.stdin.readline

def solve() -> None:
    n = int(input())
    a = list(map(int, input().split()))
    b = list(map(int, input().split()))

    ans = 0

    for s in range(n) :

        matches = sum(1 for i in range(n) if a[i]== b[(i-s)%n])

        if matches > ans :
            ans = matches

    print(ans)


if __name__ == "__main__":
    t = 1
    # t = int(input())
    for _ in range(t):
        solve()

# Hey, I am using zed-cph!
# https://github.com/prtbws/zed-cph
