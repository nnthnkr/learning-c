#include <stdio.h>
#include <stdlib.h>
#include "bst.h"

TNode *create_tnode(int val) {
    TNode *tn = malloc(sizeof(TNode));
    // shit is this?
    if (tn == NULL) {
        return NULL;
    }
    tn->data = val;
    tn->left = NULL;
    tn->right = NULL;
    return tn;
}

void insert(TNode **root, int val) {
    if (*root == NULL) {
        *root = create_tnode(val);
        return;
    }
    while (*root) {
        if (val > (*root)->data) {
            root = &(*root)->right;
        } else if (val < (*root)->data) {
            root = &(*root)->left;
        } else {
            return;
        }
    }
    *root = create_tnode(val);
}

TNode* search_r(TNode* root, int key) {
    if (!root || root->data == key) {
        return root;
    }
    if (key > root->data) {
        return search_r(root->right, key);
    } else {
        return search_r(root->left, key);
    }
}

TNode* search_i(TNode* root, int key) {
    while (root) {
        if (key > root->data) {
            root = root->right;
        } else if (key < root->data) {
            root = root->left;
        } else {
            return root;
        }
    }
    return NULL;
}

// functions to display the tree
void inorder(TNode *root) {
    if (root) {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);    
    }
    return;  
}
void preorder(TNode *root) {
    if (root) {
        printf("%d ", root->data);
        inorder(root->left);
        inorder(root->right);    
    }
    return;  
}

// easy util functions
int bst_min(TNode *root) {
    // assuming valid bst with atleast one element
    while (root->left) root = root->left;
    return root->data;
}

int bst_max(TNode *root) {
    // assuming valid bst with atleast one element
    while (root->right) root = root->right;
    return root->data;
}

int bst_node_count(TNode *root) {
    if (root == NULL) {
        return 0;
    }
    return 1 + bst_node_count(root->left) + bst_node_count(root->right);
}

int bst_leaf_count(TNode *root) {
    if (root == NULL) {
        return 0;
    }
    if (root->left == NULL && root->right == NULL) {
        return 1;
    }
    return bst_leaf_count(root->right) + bst_leaf_count(root->left);
}

int bst_internal_count(TNode *root) {
    return bst_node_count(root) - bst_leaf_count(root);
}

int bst_height(TNode *root) {
    if (root == NULL) {
        return 0;
    }

    int left_subtree = 1 + bst_height(root->left);
    int right_subtree = 1 + bst_height(root->right);
    return (left_subtree > right_subtree) ? left_subtree : right_subtree;
}

void bst_print_leaf(TNode *root) {
    if (root == NULL) {
        return;
    }
    if (root->left == NULL && root->right == NULL) {
        printf("%d ", root->data);
    }
    // go to left sub-tree
    bst_print_leaf(root->left);
    // go to right sub-tree;
    bst_print_leaf(root->right);
}

void bst_print_internal(TNode *root) {
    if (root == NULL) {
        return;
    }
    if (! (root->left == NULL && root->right == NULL)) {
        printf("%d ", root->data);
    }
    // go to left sub-tree
    bst_print_internal(root->left);
    // go to right sub-tree;
    bst_print_internal(root->right);
}

int bst_node_level(TNode *root, int value, int level) {
    if (!root) {
        return -1;        // node not found.
    }
    if (value < root->data) {
        return bst_node_level(root->left, value, level + 1);
    } else if (value > root->data) {
        return bst_node_level(root->right, value, level + 1);
    } else {
        return level;
    }
}

TNode* bst_node_parent(TNode *root, int value) {
    if (!root || 
        (root->left && root->left->data == value) || 
        (root->right && root->right->data == value)) {
        return root;
    }

    // if value refers to the tree root itself, return NULL
    if (root->data == value) {
        return NULL;   
    }

    if (root->data > value) {
        return bst_node_parent(root->left, value);
    } else {
        return bst_node_parent(root->right, value);
    }
}

TNode* bst_node_sibling(TNode *root, int value) {
    if (!root) { return NULL; }
    if (root->left && root->left->data == value) {
        return root->right;
    }
    if (root->right && root->right->data == value) {
        return root->left;
    }

    if (root->data > value) {
        return bst_node_sibling(root->left, value);
    } else {
        return bst_node_sibling(root->right, value);
    }
}

// TNode* bst_inorder_successor(TNode *root, int value) {
//     if (!root) {
//         return NULL;
//     }
//     // if the value == root->data then return the min element of the right subtree
//     if (value == root->data) {
//         if (root->right) {
//             return search_i(root->right, bst_min(root->right));
//         }
//         return root;
//     }
//     // find the n-parent of node with data = value and then 
//     // find the left-most element in its right sub tree
//     TNode *parent = bst_node_parent(root, value);
    
//     // if value refers to the left node, we can return the parent itself
//     if (parent->left && parent->left->data == value) {
//         return parent;
//     }

//     // find parent of parents until one that either has a greater value or has a right sub tree
//     return NULL;
    
// }

// AI ANSWER. I couldn't come up with the algo. 
TNode* bst_inorder_successor(TNode *root, int value) {
    if (!root) {
        return root;
    }
    TNode *candidate = NULL;

    if (value < root->data) {
        // somewhere in the left tree
        candidate = bst_inorder_successor(root->left, value);
        if (candidate) {
            return candidate;
        }
        return root;
    } else if (value > root->data) {
        return bst_inorder_successor(root->right, value);
    } else {
        if (root->right) {
            return search_r(root->right, bst_min(root->right));
        }
        return NULL;
    }
}

TNode* bst_inorder_predecessor(TNode *root, int value) {
    TNode *predecessor = NULL;
    while (root) {
        if (root->data < value) {
            predecessor = root;
            root = root->right;
        } else {
            root = root->left;
        }
    }
    return predecessor;
}

TNode* bst_min_in_subtree(TNode *subtree_root) {
    if (!subtree_root) { return NULL; }
    while (subtree_root->left) subtree_root = subtree_root->left;
    return subtree_root; 
}

TNode* bst_max_in_subtree(TNode *subtree_root) {
    if (!subtree_root) { return NULL; }
    while (subtree_root->right) subtree_root = subtree_root->right;
    return subtree_root; 
}

void bst_nodes_in_range(TNode *root, int L, int R) {
    if (!root) return;

    bst_nodes_in_range(root->left, L, R);
    if (L <= root->data && root->data <= R) printf("%d ", root->data);
    bst_nodes_in_range(root->right, L, R);

}