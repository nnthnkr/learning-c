// 2. Write a function to find the smallest and largest element of a single linked list.

#include <stdio.h>
#include "sll.h"

void smallest_largest(Node *start, int *smallest, int *largest) {
    Node *p = start;
    int min = start->data, max = start->data;
    while (p) {
        if (p->data < min) {
            min = p->data;
        } else if (p->data > max) {
            max = p->data;
        }
        p = p->next;
    }
    *smallest = min;
    *largest = max;
}

int main(void) {
    Node *head = NULL;
    int a1[] = {9, 1, 2, 2, 1, 4, 3, 5, 4, -1};
    int n1 = sizeof(a1) / sizeof(a1[0]);
    insert_array_of_values(&head, a1, n1);

    // solution
    int smallest, largest;
    smallest_largest(head, &smallest, &largest);
    printf("Smallest: %d\tLargest: %d\n", smallest, largest);
    return 0;
}


