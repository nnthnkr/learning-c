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

int is_empty_queue() {
    return (tail == -1); 
}

void push_back(NODEPTR node) {
    // error out only if the queue is full
    if (tail >= SIZE || node == NULL) { return; }
    tail++;
    queue[tail] = node;
}
void push_front(NODEPTR node) {
    if (tail > SIZE - 2 || node == NULL) { return; }
    // move everything to the right by 1
    for (int i = tail + 1; i > 1; i--) {
        queue[i] = queue[i-1];
    }
    tail++;
    queue[0] = node;
}

NODEPTR pop_front() {                     // TODO: Rename to pop_front() // DONE
    if (is_empty_queue()) { return NULL; }

    NODEPTR tmp = queue[0];
    for (int i = 0; i < tail; i++) { 
        queue[i] = queue[i+1];
    }
    tail--;
    return tmp;
}

NODEPTR pop_back() {
    if (is_empty_queue()) { return NULL; }
    NODEPTR tmp = queue[tail];
    tail--;
    return tmp;
}

NODEPTR get_node_at_front() {
    if (!is_empty_queue()) { return queue[0]; }
}

NODEPTR get_node_at_tail() {
    if (!is_empty_queue()) { return queue[tail]; }
}

void reset_queue() {
    tail = -1;
}

// level order traversal (+ variations) func declaration
void zigzag_level_order_traversal(NODEPTR root);

NODEPTR create_node(int value);

int main(void) {
    /*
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
    */
    NODEPTR root = create_node(10),
            n2 = create_node(20),
            n3 = create_node(30),
            n4 = create_node(40),
            n5 = create_node(50),
            n6 = create_node(60),
            n7 = create_node(70),
            n8 = create_node(80),
            n9 = create_node(90),
            n10 = create_node(15),
            n11 = create_node(25),
            n12 = create_node(35),
            n13 = create_node(45),
            n14 = create_node(55),
            n15 = create_node(65); 
    // structure
    root->left = n2; root->right = n3;

    n2->left = n4;
    n4->right = n5;

    n3->left = n6; n3->right = n7;

    n6->left = n8;
    n7->right = n9;
    n5->left = n10; 
    n5->right = n11;

    n8->left = n12; 
    n8->right = n13;

    n9->left = n14; 
    n9->right = n15;

    // level_order_traversal(root);
    putchar('\n');
    zigzag_level_order_traversal(root);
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

/* void level_order_traversal(NODEPTR root) {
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
} */

void zigzag_level_order_traversal(NODEPTR root) {
    reset_queue();
    push_back(root);
    
    int ltr = 1;            // when ltr is true, we enqueue elements from left to right and vice verse
    
    int num_of_nodes, tail_idx_val;
    NODEPTR cur_node;
    while (!is_empty_queue()) {
        num_of_nodes = 0; tail_idx_val = tail;
        if (ltr) {
            while ( num_of_nodes <= tail_idx_val ) {
                cur_node = queue[num_of_nodes];
                push_back(cur_node->left);
                push_back(cur_node->right);
                num_of_nodes++;
            }
            num_of_nodes = 0;
            while (num_of_nodes <= tail_idx_val) {
                cur_node = pop_front();
                // printf("%p\n", cur_node);
                printf("%d ", cur_node->data);
                num_of_nodes++;
            }
        } else {
            num_of_nodes = tail_idx_val; 
            while ( num_of_nodes >= 0 ) {
                cur_node = queue[num_of_nodes];
                push_back(cur_node->right);
                push_back(cur_node->left);
                num_of_nodes--;
            }
            num_of_nodes = tail_idx_val;
            while ( num_of_nodes >= 0 ) {
                cur_node = pop_back();
                printf("%d ", cur_node->data);
                num_of_nodes--;
            }
        }
        
        ltr = 1 - ltr;
    }
        
}
