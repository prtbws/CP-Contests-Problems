# Problem: B - Unique Auction
# Platform: AtCoder
# URL: https://atcoder.jp/contests/abc491/tasks/abc491_b
# Time Limit: 2000 ms | Memory Limit: 1024 MB

import sys
input = sys.stdin.readline

def solve() -> None:
    n = int(input())
    a = list(map(int, input().split()))
        
    mp = {}

    for x in a :
        mp[x] = mp.get(x, 0)+1

    ans = -1
    mx = -1
    for i in range(len(a)) :

        if mp[a[i]] ==1 and a[i] > mx :
            mx = a[i]
            ans = i+1
            
    
    print(ans)

    

    

    


if __name__ == "__main__":
    t = 1
    # t = int(input())
    for _ in range(t):
        solve()

# Hey, I am using zed-cph!
# https://github.com/prtbws/zed-cph
