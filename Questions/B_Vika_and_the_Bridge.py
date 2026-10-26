# Author : PRTBWS
import sys
input = sys.stdin.readline

def solve():
    # n = int(input())
    n,k = map(int, input().split())
    a = list(map(int, input().split()))

    steps = [[0,0,0] for _ in range(k)]

    def update(c, gap):
        if gap > steps[c][1]:
            steps[c][2] = steps[c][1]
            steps[c][1] = gap
        elif gap > steps[c][2]:
            steps[c][2] = gap

    for i in range(1,n+1):
        c = a[i-1]-1
        gap = i-steps[c][0]
        update(c,gap)

        steps[c][0] = i

    for c in range(k):

        gap = n+1  - steps[c][0]
        update(c, gap)


    ans = 10**9

    for c in range(k):

        largest = steps[c][1]
        second_largest = steps[c][2]

        ans = min(ans, max(largest- largest//2, largest//2, second_largest))    
    
    print(ans-1)

t = 1
t = int(input())

for _ in range(t):
    solve()