import sys
input = sys.stdin.readline


def solve():

    n = int(input())
    c = list(map(int, input().split()))

    count_s = 0
    count_m = 0
    sum_m = 0
    cap_m = 0
    c_max = 0

    for val in c:
        if val == 1:
            count_s += 1
        else:
            count_m += 1
            sum_m += val
            cap_m += (val-2)//2

        if val > c_max:
            c_max = val
    
    ans = 0
    if count_m == 0:
        ans = 0
    elif count_m == 1:
        avaiil = n-1
        cap = c_max//2
        ans = c_max + min(avaiil, cap)
    else:
        ans = sum_m + min(count_s, cap_m)
    
    if ans < 3:
        ans = 0
    
    print(ans)


t = int(input())

for _ in range(t):
    solve()