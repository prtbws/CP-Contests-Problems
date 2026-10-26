#include <stdio.h>

void toh(int n, char from, char aux, char to){

    // Base Case
    if (n==1){
        printf("Move disk %d form %c to %c\n",n, from, to);
        return;
    }

    toh(n-1, from, to, aux);

    printf("Move disk %d form %c to %c\n", n, from, to);

    toh(n-1, aux, from, to);
}

int main(){

    int n;
    
    printf("Number of disks : ");
    scanf("%d", &n);

    toh(n, 'A', 'B', 'c');

    return 0;
}
