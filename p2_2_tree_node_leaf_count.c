#include <stdio.h>
#include <stdlib.h>

struct Node { int data; struct Node *left, *right; };

struct Node *createNode(int v) {
    struct Node *n = (struct Node *)malloc(sizeof(struct Node));
    n->data = v; n->left = n->right = NULL;
    return n;
}

int countNodes(struct Node *r) {
    return !r ? 0 : 1 + countNodes(r->left) + countNodes(r->right);
}

int countLeaves(struct Node *r) {
    if (!r) return 0;
    if (!r->left && !r->right) return 1;
    return countLeaves(r->left) + countLeaves(r->right);
}

int main(void) {
    struct Node *root = createNode(10);
    root->left = createNode(20);       root->right = createNode(30);
    root->left->left = createNode(40); root->left->right = createNode(50);
    root->right->right = createNode(60);
    printf("Total Nodes: %d\nLeaf Nodes: %d\n", countNodes(root), countLeaves(root));
    return 0;
}
