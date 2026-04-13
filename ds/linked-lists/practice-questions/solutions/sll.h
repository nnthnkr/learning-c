#ifndef SLL
#define SLL

#include <stdlib.h>
#include <stdio.h>

// node struct
typedef struct Node {
    int data;
    struct Node* next;
} Node;

/************************
 * Function Declaration *
 ************************/

// display
void display_ll(Node *start);

// creation 
Node* create_node(int value);

// insertion
void insert_array_of_values(Node** start, int *arr, int arr_size);
void insert_beg(Node **start, int value);
void insert_end(Node **start, int value);

/***********************
 * Function Definition *
 ***********************/

/* display function */
void display_ll(Node *start) {
    if (!start) {
        return;
    }

    Node *p = start;
    while (p) {
        printf("%d -> ", p->data);
        p = p->next;
    }

    printf("\n");
}

/* node creation function */
Node* create_node(int value) {
    Node *tmp = malloc(sizeof(Node));  

    tmp->data = value;
    tmp->next = NULL;

    return tmp; 
}

/* insertion functions */
void insert_array_of_values(Node** start, int *arr, int arr_size) {
    // NOTE: use this only to quickly create new LLs from an array
    if (arr_size <= 0) { 
        return; 
    }
    
    // 03-03-2025: this null thing would probably cause issues later
    *start = NULL; 
    for (int i = 0; i < arr_size; ++i) {
        insert_end(start, arr[i]);
    } 
}

void insert_beg(Node **start, int value) {
    Node *tmp = create_node(value);
    
    /* if ll is empty (i.e start ptr points to nothing) */
    if (!(*start)) {
        *start = tmp;
        return;
    }

    tmp->next = (*start)->next;
    *start = tmp;
}

void insert_end(Node **start, int value) {
    Node *tmp = create_node(value);

    /* if ll is empty */
    if (!(*start)) {
        *start = tmp;
        return;
    }

    Node *p = *start;
    while (p->next) {
        p = p->next; 
    }
    p->next = tmp;
    return;
}

#endif
