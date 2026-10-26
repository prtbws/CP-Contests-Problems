# Author : PRTBWS
import sys
input = sys.stdin.readline

def solve():
    # n = int(input())
    n,q=  map(int, input().split())
    a = list(map(int, input().split()))

    #--------------Brute Force------------------

    # sm = sum(a)
    # for _ in range(q):
    #     t = list(map(int, input().split()))

    #     if t[0] == 1:
    #         sm = sm-a[t[1]-1]+t[2]
    #         a[t[1]-1] = t[2]
    #         print(sm)
            
    #     else:
    #         sm = n*t[1] 
    #         a = [t[1]]*n
    #         print(sm)

    #-------------Let's Optimize-----------------
    #-------------Lazy Timestamp-----------------

    current_sum = sum(a)
    last_update = [-1]*n
    global_update_time = -2
    global_val = 0

    for time in range(q):
        query = list(map(int, input().split()))

        if query[0] == 1:
            i = query[1]-1
            x = query[2]
        
            if last_update[i] < global_update_time:
                actual_old_value = global_val
            else:
                actual_old_value = a[i]
            
            current_sum = current_sum - actual_old_value + x
            a[i] = x
            last_update[i] = time
        
        else:
            x = query[1]
            global_val = x
            global_update_time = time
            current_sum = n*x
        
        print(current_sum)

            


t = 1
# t = int(input())

for _ in range(t):
    solve()