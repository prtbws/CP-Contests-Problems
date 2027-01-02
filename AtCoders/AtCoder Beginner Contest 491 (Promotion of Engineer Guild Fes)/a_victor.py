# Problem: A - Victor
# Platform: AtCoder
# URL: https://atcoder.jp/contests/abc491/tasks/abc491_a
# Time Limit: 2000 ms | Memory Limit: 1024 MB

import sys
input = sys.stdin.readline

def solve() -> None:

    s1, v1 = input().split()
    s2, v2 = input().split()
    v1 = int(v1)
    v2 = int(v2)

    if v1 > v2 :
        print(s1)
    elif v1 < v2 :
        print(s2)
    else :
        print("DRAW")


        
    # n = int(input())
    # a = list(map(int, input().split()))


if __name__ == "__main__":
    t = 1
    # t = int(input())
    for _ in range(t):
        solve()

# Hey, I am using zed-cph!
# https://github.com/prtbws/zed-cph
