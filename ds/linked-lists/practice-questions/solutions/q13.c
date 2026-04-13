// 13. Write a program to remove the first node of the list and insert it at the end, without changing the info part of any node.

#include <stdio.h>
#include "sll.h"

// only pass lists with two or more nodes
void move_first_to_last(Node **start) {
    Node *p, *tmp;
    p = *start;
    tmp = (*start)->next;

    while (p->next) {
        p = p->next;
    } 
    p->next = *start;
    p->next->next = NULL;
    *start = tmp;
 
}

int main(void) {
    Node *start = NULL;

    int arr[] = {1, 4, 3, 6, 3, 2, 6, 5};
    int n = sizeof(arr) / sizeof(arr[0]);
    
    insert_array_of_values(&start, arr, n);
    display_ll(start);

    move_first_to_last(&start);
    display_ll(start);

    return 0;
}
