// 15. A program to move a node $n$ positions forward in a singly linked list.

#include <stdio.h>
#include "sll.h"

void move_forward_n(Node **start, int to_move_value, int steps) {
    Node *p = *start;
    
    while (p && p->next) { 
        if (p->next->data== to_move_value) { break; }
        p = p->next; 
    }
    
    if (!p || !(p->next)) { return; }

    // p->next is the node that needs to be moved
    Node *to_move = p->next;

}

int main() {
    
    return 0;
}
