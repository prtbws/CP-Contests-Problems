# Problem: A. Deletion Game
# Platform: Codeforces
# URL: https://codeforces.com/contest/2301/problem/A
# Time Limit: 1000 ms | Memory Limit: 256 MB

import sys
input = sys.stdin.readline

def check(a: list , n : int) -> bool :

    l =0
    r = len(a)-1

    while l<=r  :

        if a[l]+a[r] > n :
            r-=1
        elif a[l]+a[r] < n :
            l+=1
        else :
            return True

    return False

def solve() -> None:
    n = int(input())
    a = list(map(int, input().split()))


    a.sort()

    ans = 0
    for i in range(len(a)) :

        if check(a[:i], a[i]) :
            ans += 1

    print(ans)

        

if __name__ == "__main__":
    t = 1
    t = int(input())
    for _ in range(t):
        solve()

# Hey, I am using zed-cph!
# https://github.com/prtbws/zed-cph
