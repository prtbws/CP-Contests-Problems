# Problem: C - Meeting Room Reservation
# Platform: AtCoder
# URL: https://atcoder.jp/contests/abc489/tasks/abc489_c
# Time Limit: 2000 ms | Memory Limit: 1024 MB

from bisect import bisect_left, bisect_right
import sys
input = sys.stdin.readline

def solve() -> None:
    # n = int(input())
    n,q = list(map(int, input().split()))

    l = [0]*n
    r = [0]*n
    # s = []*q
    # e = []*q

    for i in range(n) :
        l[i], r[i] = list(map(int, input().split()))

    l.sort()
    r.sort()

    out = []

    for i in range(q) :
        s, e = list(map(int, input().split()))
        
        before = bisect_right(r, s)
        after = n-bisect_left(l, e)
        out.append(str(before+after))

    print("\n".join(out) + "\n")

    

if __name__ == "__main__":
    t = 1
    # t = int(input())
    for _ in range(t):
        solve()

# Hey, I am using zed-cph!
# https://github.com/prtbws/zed-cph
