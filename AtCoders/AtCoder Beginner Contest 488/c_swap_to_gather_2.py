# Problem: C - Swap to Gather 2
# Platform: AtCoder
# URL: https://atcoder.jp/contests/abc488/tasks/abc488_c
# Time Limit: 2000 ms | Memory Limit: 1024 MB

import sys
input = sys.stdin.readline

def solve() -> None:
    n = int(input())
    s = input().strip()

    k = s.count('1')

    curr = s[:k].count('1')
    mx = curr

    for i in range(k, n) :
        if s[i] == '1' :
            curr+=1
        if s[i-k] == '1' :
            curr-=1

        mx =  max(mx, curr)

    print(k-mx)
    # a = list(map(int, input().split()))


if __name__ == "__main__":
    t = 1
    for _ in range(t):
        solve()

# Hey, I am using zed-cph!
# https://github.com/prtbws/zed-cph
