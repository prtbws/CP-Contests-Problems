# Problem: B - Abstract
# Platform: AtCoder
# URL: https://atcoder.jp/contests/abc488/tasks/abc488_b
# Time Limit: 2000 ms | Memory Limit: 1024 MB

import sys
input = sys.stdin.readline



def solve() -> None:
    # n = int(input())
    # a = list(map(int, input().split()))
    # 

    s = input().strip()

    a = set(s)

    print(''.join(a))


if __name__ == "__main__":
    t = 1
    # t = int(input())
    for _ in range(t):
        solve()

# Hey, I am using zed-cph!
# https://github.com/prtbws/zed-cph
