# Problem: D. Ooowl
# Platform: Codeforces
# URL: https://codeforces.com/contest/2304/problem/D
# Time Limit: 2000 ms | Memory Limit: 256 MB

import sys
input = sys.stdin.readline

def solve() -> None:
    # n = int(input())
    n,k = map(int, input().split())

    s = input().strip()

    last_l = s.rfind('l')

    ans = 0

    pref_o = 0

    for i in range(n-1) :
        if i>=1 :
            costw = 0 if s[i]=="w" else 1
            costl = 0 if last_l>i else 1
            cost = costw+costl

            if cost <= k :
                rem = k-cost
                cnto = min(i, pref_o+rem)
                if cnto >= 1 :
                    if cnto>ans-2:
                        ans = cnto+2


        if s[i] == 'o' :
            pref_o += 1
            
    print(ans)
            


if __name__ == "__main__":
    t = 1
    t = int(input())
    for _ in range(t):
        solve()

# Hey, I am using zed-cph!
# https://github.com/prtbws/zed-cph
