# Problem: D. Separate Lily Pads
# Platform: Codeforces
# URL: https://codeforces.com/contest/2305/problem/D
# Time Limit: 2000 ms | Memory Limit: 256 MB

import sys
input = sys.stdin.readline


# def lar2(x : int) -> int :
#     pow = 1
#     while x%(pow*2) == 0 :

#         pow *= 2

#     return pow


        
def solve() -> None:
    n = int(input())
    a = list(map(int, input().split()))
        

    nxt = {}
    dist = {}
    move = 0
    for x in a :

        path = []
        ch = x

        while ch in nxt :
            path.append(ch)
            move += dist[ch]
            ch = nxt[ch]

        nxt[ch] = ch+(ch & -ch)
        dist[ch] = 1

        cur_d = 0
        for p in reversed(path):
            cur_d += dist[p]
            nxt[p] = nxt[ch]
            dist[p] = cur_d + 1

    print(move)

if __name__ == "__main__":
    t = 1
    t = int(input())
    for _ in range(t):
        solve()

# Hey, I am using zed-cph!
# https://github.com/prtbws/zed-cph
