#include <bits/stdc++.h>
using namespace std;

struct Node{
    int data;
    Node *left, *right;

    Node(int val){
        data = val;
        left = right = NULL;
    }
};

Node *insert(Node *root, int key){
    if (root == NULL) return new Node(key);

    if (key < root->data) root->left = insert(root->left, key);
    else if(key > root->data) root->right = insert(root->right, key);

    return root;
}

bool search(Node *root, int key){
    if (root == NULL) return false;

    if (root->data == key) return true;

    if (key < root->data) return search(root->left, key);
    else return search(root->right, key);
}

int findMin(Node *root){
    if (root == NULL) return -1;
    while(root->left) root = root->left;
    return root->data;
}

int findMax(Node *root){
    if (root == NULL) return -1;
    while(root->right) root = root->right;
    return root->data;
}

signed main(){
    Node* root = NULL;

    int choice;

    while (cin >> choice) {
        if (choice == 1) {
            int x;
            cin >> x;

            if (search(root, x))
                cout << "Found\n";
            else
                cout << "NULL\n";
        }
        else if (choice == 2) {
            if (root)
                cout << findMax(root) << "\n";
        }
        else if (choice == 3) {
            if (root)
                cout << findMin(root) << "\n";
        }
        else if (choice == 4) {
            int x;
            cin >> x;
            root = insert(root, x);
        }
        else if (choice == 5) {
            break;
        }
    }

    return 0;
}