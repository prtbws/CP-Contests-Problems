# Author : PRTBWS
import sys
input = sys.stdin.readline

def c(s):
    n = len(s)
    z = list(s)
    sm = sum(z)
    return sm*(n-sm)

def solve():
    # n = int(input())
    # a = list(map(int, input().split()))
    n,k = map(int, input().split())
    s = input().strip()
    z = input().strip()

    s1 = s.count('1')
    val_s = s1*(n-s1)

    z1 = z.count('1')
    val_z = z1*(n-z1)

    sxz1 = 0
    for i in range(n):
        if s[i]!=z[i]:
            sxz1 += 1
    val_sxz = sxz1*(n-sxz1)

    if k%2 == 1:
        base = ((1<<k)+1)//3
        cnt_s = cnt_z = cnt_sxz = base
    else:
        base = ((1<<k)-1)//3
        cnt_s = base+1
        cnt_z = base+1
        cnt_sxz = base
    
    print(cnt_s*val_s + cnt_z*val_z + cnt_sxz*val_sxz)


t = 1
t = int(input())

for _ in range(t):
    solve()