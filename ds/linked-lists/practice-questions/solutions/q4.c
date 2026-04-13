// 4. Write a function to create a copy of a single linked list.

#include <stdio.h>
#include "sll.h"

void copy_ll(Node *src, Node **dst) {
    *dst = NULL;
    while (src) {
        insert_end(dst, src->data);
        src = src->next;
    }
}

int main(void) {
    Node *src = NULL, *dst = NULL;
    
    int arr[] = {1, 3, 5, 7, 0};
    int n = sizeof(arr) / sizeof(arr[0]);

    insert_array_of_values(&src, arr, n);

    printf("Source LL: ");
    display_ll(src);
    copy_ll(src, &dst);
    printf("Destination LL: ");
    display_ll(dst);

    return 0;
}
