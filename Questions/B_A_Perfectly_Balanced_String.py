# Author : PRTBWS
import sys
input = sys.stdin.readline

def solve():
    # n = int(input())
    # a = list(map(int, input().split()))
    s = input().strip()
    n = len(s)

    unique_char = set()
    k = -1
    for i in range(n):

        if s[i] not in unique_char:
            unique_char.add(s[i])

        else :
            k = i
            break
    if k == -1:
        print("YES")
        return
    for i in range(k,n):
        if s[i] != s[i-k]:
            print("NO")
            break
    else:
        print("YES")



t = int(input())

for _ in range(t):
    solve()