# Problem: A - Checkout for Merchandise
# Platform: AtCoder
# URL: https://atcoder.jp/contests/abc490/tasks/abc490_a
# Time Limit: 2000 ms | Memory Limit: 1024 MB

import sys
input = sys.stdin.readline

def solve() -> None:
    # n = int(input())
    a, b, x, y = map(int, input().split())

    print(a*x+b*y)


if __name__ == "__main__":
    t = 1
    # t = int(input())
    for _ in range(t):
        solve()

# Hey, I am using zed-cph!
# https://github.com/prtbws/zed-cph
