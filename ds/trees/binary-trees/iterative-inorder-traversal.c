#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node* left;
    struct Node* right;
} Node;

typedef Node * NODEPTR;

// """"""""""""""""
// " stack funcs  "
// """"""""""""""""
NODEPTR stack[100], visited[100];
int top = -1, visited_idx = -1;

NODEPTR gettop() {
    if (top >= 0 && top < 100) 
        return stack[top];
    return NULL;
}

int is_empty() {
    return (top == -1);
}

void push(NODEPTR node) {
    if (top > 99 || node == NULL) {
        return;
    }
    top++;
    stack[top] = node;
}

NODEPTR pop() {
    if (is_empty()) 
        return NULL;

    NODEPTR tmp = gettop();
    stack[top] = NULL;
    top--;
}

void put_to_visited(NODEPTR n) {
    visited_idx++;
    visited[visited_idx] = n;
}

int is_visited(NODEPTR n) {
    for (int i = 0; i <= visited_idx; ++i) {
        if (visited[i] == n) { return 1; }
    }
    return 0;
}

void reset_visited_array_and_stack() {
    visited_idx = top = -1;
}

// """"""""""
// " helper "
// """"""""""
NODEPTR create_node(int value);

void inorder(NODEPTR root);
void iterative_inorder(NODEPTR root);

void preorder(NODEPTR root);
void iterative_preorder(NODEPTR root);

void postorder(NODEPTR root);
void iterative_postorder(NODEPTR root);

int main(void) {
    NODEPTR root = create_node(1),
            n2 = create_node(2),
            n3 = create_node(3),
            n4 = create_node(4),
            n5 = create_node(5),
            n6 = create_node(6),
            n7 = create_node(7);
    
    root->left = n2; root->right = n4;
    n2->left = n3; n2->right = n5;
    n4->left = n6; n5->left = n7;

    reset_visited_array_and_stack();
    // iterative_inorder(root);
    preorder(root);
    printf("\n");
    iterative_preorder(root);            
    reset_visited_array_and_stack();
    // iterative_inorder(root);
    putchar('\n');
    postorder(root);
    putchar('\n');
    iterative_postorder(root);
    reset_visited_array_and_stack();
    return 0;
}

NODEPTR create_node(int value) {
    NODEPTR new_node = malloc(sizeof(Node));
    if (new_node == NULL) { return NULL; }

    new_node->data = value;
    new_node->left = NULL;
    new_node->right = NULL;

    return new_node;
}

void inorder(NODEPTR root) {
    if (root == NULL) { 
        
        return; 
    }
    inorder(root->left);
    printf("%d ", root->data);
    inorder(root->right);
}

void iterative_inorder(NODEPTR root) {
    // push root to stack
    push(root);

    while (!is_empty()) {
        NODEPTR node = gettop();
        if (node->left != NULL && !is_visited(node->left)) {
            push(node->left);
        } else {
            printf("%d ", node->data);
            put_to_visited(node);

            if (node->right != NULL) {
                pop();
                push(node->right);
            } else {
                pop();
            }
        }
    }
}

void preorder(NODEPTR root) {
    if (root == NULL) { return; }
    printf("%d ", root->data);
    preorder(root->left);
    preorder(root->right);
}

void iterative_preorder(NODEPTR root) {
    push(root);

    while (!is_empty()) {
        NODEPTR node = gettop();
        if (!is_visited(node)) {
            put_to_visited(node);
            push(node->left);
            printf("%d ", node->data);
        } else {
            if (node->right != NULL) {
                pop();
                push(node->right);
            } else {
                pop();
            }
        }
    }
}

void postorder(NODEPTR root) {
    if (root == NULL) { return; }
    postorder(root->left);
    postorder(root->right);
    printf("%d ", root->data);
}

void iterative_postorder(NODEPTR root) {
    push(root);

    while (!is_empty()) {
        NODEPTR node = gettop();

        if (node->left && !is_visited(node->left)) {
            push(node->left);
        } else if (node->right && !is_visited(node->right)) {
            push(node->right);
        } else {
            printf("%d ", node->data);
            put_to_visited(node);
            pop();
        }
    }

}


