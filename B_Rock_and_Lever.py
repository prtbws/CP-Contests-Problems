# Author : PRTBWS
import sys
input = sys.stdin.readline

def solve():
    n = int(input())
    a = list(map(int, input().split()))

    cnt = {}

    for x in a:
        cnt[x.bit_length()-1] = cnt.get(x.bit_length()-1, 0) + 1
    
    ans = 0
    for k in cnt:
        v = cnt[k]
        ans += v*(v-1)//2
        
    print(ans)


t = 1
t = int(input())

for _ in range(t):
    solve()