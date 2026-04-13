// 6. Write a program to swap adjacent elements of a single linked list:
//  (i) by exchanging info (in our case 'data') part
//  (ii) by rearranging links

#include <stdio.h>
#include "sll.h"

void swap_adj_xchg_data(Node *start) {
    while (start && start->next) {
        int tmp = start->next->data;
        start->next->data = start->data;
        start->data = tmp;

        start = start->next->next;
    }
}

void swap_adj_ptr_manip(Node **start) {
    Node *start_bak = (*start)->next, 
         *t         = *start,
         *prev      = NULL,
         *tmp       = NULL;

    while (t && t->next) {
        Node *a = t, *b = t->next;

        tmp = b->next;
        a->next = b->next;
        b->next = a;
        
        if (!prev) {
            prev = a;
        } else {
            prev->next = b;
            prev = a;
        }

        t = t->next;
        
    }

    *start = start_bak;

}

int main() {
    Node *start = NULL;

    int arr[] = {1, 2, 3, 4, 5, 2, 0, 1};
    int n = sizeof(arr) / sizeof(arr[0]);
    
    insert_array_of_values(&start, arr, n);

    display_ll(start);
    swap_adj_xchg_data(start);
    display_ll(start);

    swap_adj_ptr_manip(&start);
    display_ll(start);

    return 0;
}
