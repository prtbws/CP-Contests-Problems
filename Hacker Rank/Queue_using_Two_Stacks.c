#include <stdio.h>

#define MAX 1000

int s1[MAX], s2[MAX];

int top1 = -1, top2 = -1;

void push1(int x) {
    if (top1 == MAX-1) return;
    s1[++top1] = x;
}

void push2(int x){
    if (top2 == MAX-1) return;
    s2[++top2] = x;
}

int pop1() {
    if (top1 == -1) return 0;
    return s1[top1--];
}

int pop2() {
    if (top2 == -1) return 0;
    return s2[top2--];
}

void enqueue(int x) {
    push1(x);
}

void dequeue() {

    if (top1 == -1) return;

    while(top1 != -1) {
        push2(pop1());
    }
    pop2();
    while(top2 != -1) {
        push1(pop2());
    }
}

void print() {
    if (top1 == -1) return;

    while(top1 != -1) {
        push2(s1[top1--]);
    }
    printf("%d\n", s2[top2]);
    while(top2 != -1) {
        push1(s2[top2--]);
    }
}



int main() {

    int t;
    scanf("%d", &t);

    while(t--) {
        int o;
        scanf("%d", &o) ;

        int x;

        if (o == 1) {
            scanf("%d", &x);
        }

        switch(o) {
            case 1 : enqueue(x); break;
            case 2 : dequeue(); break;
            case 3 : print(); break;
        }
    }

    return 0;
}