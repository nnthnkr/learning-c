#include <stdio.h>
#include "bst.h"


int main() {
    int numbers[] = {60, 30, 70, 20, 40, 80, 25, 31, 42, 85, 91, 84, 82};
    
    size_t n = sizeof numbers / sizeof numbers[0];
    TNode *root = NULL;
    for (int i = 0; i < n; ++i) {
        insert(&root, numbers[i]);
    }
    preorder(root);
    printf("\nMin: %d\nMax: %d\n", bst_min(root), bst_max(root));

    printf("Node Count: %d\n", bst_node_count(root));
    printf("Leaf Count: %d\n", bst_leaf_count(root));
    printf("Internal Count: %d\n", bst_internal_count(root));
    printf("Height: %d\n", bst_height(root));
    printf("LEAVES: \n");
    bst_print_leaf(root);
    printf("\n");
    printf("INTERNAL NODES: \n");
    bst_print_internal(root);
    printf("\n");

    printf("NODE(%d) LEVEL: %d\n", 60, bst_node_level(root, 60, 0));
    return 0;
}