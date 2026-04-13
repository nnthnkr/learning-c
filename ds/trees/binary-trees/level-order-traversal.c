#include <stdio.h>
#include <stdlib.h>

#define SIZE 100

typedef struct Node {
    int data;
    struct Node* left;
    struct Node* right;
} Node;

typedef Node * NODEPTR;

// """"""""""""""""
// " queue funcs  "
// """"""""""""""""
NODEPTR queue[SIZE]; int tail = -1;

void enqueue(NODEPTR node) {
    // error out only if the queue is full
    if (tail >= SIZE || node == NULL) { return; }
    tail++;
    queue[tail] = node;
}

NODEPTR dequeue() {
    if (tail < 0) { return NULL; }
    NODEPTR tmp = queue[0];
    for (int i = 0; i < tail; i++) { 
        queue[i] = queue[i+1];
    }
    tail--;
    return tmp;
}

int is_empty_queue() {
    return (tail == -1); 
}

NODEPTR get_node_at_front() {
    if (!is_empty_queue()) { return queue[0]; }
}

// level order traversal (+ variations) func declaration
void level_order_traversal(NODEPTR root);

NODEPTR create_node(int value);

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
    /*
    NODEPTR root = create_node(10),
            n2 = create_node(20),
            n3 = create_node(30),
            n4 = create_node(40),
            n5 = create_node(50),
            n6 = create_node(60),
            n7 = create_node(70),
            n8 = create_node(80),
            n9 = create_node(90);

    // structure
    root->left = n2; root->right = n3;

    n2->left = n4;
    n4->right = n5;

    n3->left = n6; n3->right = n7;

    n6->left = n8;
    n7->right = n9;
    */
    level_order_traversal(root);
    putchar('\n');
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

void level_order_traversal(NODEPTR root) {
    enqueue(root);

    while (!is_empty_queue()) {
        int num_of_nodes = 0, tail_bak = tail;
        while (num_of_nodes < tail_bak + 1) {
            NODEPTR cur_node = get_node_at_front();
            printf("%d ", cur_node->data);
            // put children of cur_node
            enqueue(cur_node->left);
            enqueue(cur_node->right);
            
            // dequeue the current element
            dequeue();

            num_of_nodes++;
        }
        putchar('\n');
    }
}
