#ifndef BST
#define BST

typedef struct TNode TNode;
struct TNode {
    int data;
    TNode *left;
    TNode *right;
};

TNode *create_tnode(int val);
void insert(TNode **root, int val);
TNode* search_r(TNode* root, int key);
TNode* search_i(TNode* root, int key);

// util functions
int bst_min(TNode *root);
int bst_max(TNode *root);
int bst_node_count(TNode *root);
int bst_leaf_count(TNode *root);
int bst_internal_count(TNode *root);
int bst_height(TNode *root);
void bst_print_leaf(TNode *root);
void bst_print_internal(TNode *root);
int bst_node_level(TNode *root, int value, int level);      // always pass 0 for level
TNode* bst_node_parent(TNode *root, int value);
TNode* bst_node_sibling(TNode *root, int value);
TNode* bst_inorder_successor(TNode *root, int value);
TNode* bst_inorder_predecessor(TNode *root, int value);
TNode* bst_min_in_subtree(TNode *subtree_root);
TNode* bst_max_in_subtree(TNode *subtree_root);
void bst_nodes_in_range(TNode *root, int L, int R);

// display
void inorder(TNode *root);
void preorder(TNode *root);
#endif