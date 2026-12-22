# Problem: B - Matchups
# Platform: AtCoder
# URL: https://atcoder.jp/contests/abc489/tasks/abc489_b
# Time Limit: 2000 ms | Memory Limit: 1024 MB

import sys
input = sys.stdin.readline

def solve() -> None:
    # n = int(input())
    n,m = list(map(int, input().split()))
    pairs = set()
    
    for _ in range(m) :
        a,b = list(map(int, input().split()))
        if a > b :
            a,b = b,a
        pairs.add((a,b))

    print(len(pairs))


if __name__ == "__main__":
    t = 1
    # t = int(input())
    for _ in range(t):
        solve()

# Hey, I am using zed-cph!
# https://github.com/prtbws/zed-cph
