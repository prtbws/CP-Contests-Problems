# Author : PRTBWS
import sys
input = sys.stdin.readline

def solve():
    s = input().strip()

    if '1' not in s:
        print(0)
        return
    
    if s.count('1') == len(s):
        print(len(s)*len(s))
        return
    
    c = 0
    s = s+s
    max1 = 0

    for ch in s:
        if ch == '1':
            c+=1
            max1 = max(max1, c)
        else:
            c = 0
    
    max1 = min(max1, len(s)//2)

    a = (max1 +1) // 2
    b = max1 + 1 -a

    print(a*b)

t = int(input())

for _ in range(t):
    solve()