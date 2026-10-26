#include <stdio.h>
#include <stdlib.h>

struct Node{
    int val;
    struct Node* next; 
};

struct Node* deleteNode(struct Node* head, int pos) {

    if (!head || pos < 0) return head;

    struct Node* temp = head;

    for (int i = 1; i<pos && temp->next ; i++) {

        temp = temp->next;
    }

    struct Node* toDelete = temp->next;
    if (temp->next) {

        temp->next = temp->next->next;
        free(toDelete);

    } else temp->next = NULL;

    return head;
}

int main() {
    int n;
    scanf("%d", &n);

    struct Node* head = NULL;
    struct Node* temp = NULL;
    
    for (int i = 0; i<n; i++) {

        int x;
        scanf("%d", &x);

        struct Node* newNode = malloc(sizeof(struct Node));

        newNode->val = x;
        newNode->next = NULL;

        if (!head) {
            head = newNode;
            temp = head;

        } else {

            temp->next = newNode;
            temp = temp->next;
        }
    }

    int pos;
    scanf("%d", &pos);

    deleteNode(head, pos);

    temp = head;

    while(temp) {
        printf("%d ", temp->val);
        temp = temp->next;
    } printf("\n");

    return 0;
}