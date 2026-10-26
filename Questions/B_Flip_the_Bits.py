# Author : PRTBWS
import sys
input = sys.stdin.readline

def solve():
    n = int(input())
    # a = list(map(int, input().split()))
    a = input().strip()
    b=  input().strip()

    bal = [False]*n
    ones = 0

    for i in range(n):
        if a[i] == '1':
            ones+=1
        zeros = i+1-ones

        bal[i] = (ones==zeros)

    flip = 0
    for i in range(n-1, -1, -1):
        cur = a[i]

        if flip:
            cur = '1' if cur == '0' else '0'
        if cur == b[i]:
            continue
        if not bal[i]:
            print("NO")
            return
        flip^=1
    print("YES")

t = 1
t = int(input())

for _ in range(t):
    solve()