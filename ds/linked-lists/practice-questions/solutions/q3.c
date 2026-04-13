// 3. Write a function to check if two linked lists are identical. Two lists are identical if they have the same number of elements and the corresponding elements in both lists are the same.

#include <stdio.h>
#include "sll.h"

#define LEN(a) sizeof((a)) / sizeof(a[0])

int identical(Node *ll1, Node *ll2) {
    // assume both pointers are valid
    while (ll1 && ll2) {
        if (ll1->data != ll2->data) { 
            return 0;       // ll1 is not the same as ll2
        }
        ll1 = ll1->next;
        ll2 = ll2->next;
    }
    if (!ll1 && !ll2) {
        return 1;       // condition is True when both ll1 and ll2 are false (i.e NULL)
    }

    return 0;
}

int main(void) {
    Node *h1, *h2;
    
    int a1[] = {1, 2, 3, 4};
    int a2[] = {1, 2, 3, 4};
    insert_array_of_values(&h1, a1, LEN(a1));
    insert_array_of_values(&h2, a2, LEN(a2));

    printf("result: %d\n", identical(h1, h2));

    return 0;
}
