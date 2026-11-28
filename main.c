#include <stdio.h>
#include <stdlib.h>
#include "bst.h"
#include "morse.h"

int main(void) {
    BSTNode *root = loadMorseTable("MorseTable.txt");
    if (root == NULL) {
        return 1;
    }

    printf("=== BST Inorder Traversal (Ascending ASCII Order) ===\n");
    printInOrder(root);

    printf("\n=== Translated Output (Convert.txt) ===\n");
    translateFile(root, "Convert.txt");

    freeTree(root);
    return 0;
}
