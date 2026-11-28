#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "bst.h"

BSTNode *createNode(char character, const char *morseCode) {
    BSTNode *newNode = (BSTNode *)malloc(sizeof(BSTNode));
    if (newNode == NULL) {
        fprintf(stderr, "Error: Memory allocation failed for BSTNode.\n");
        return NULL;
    }
    newNode->character = character;
    strncpy(newNode->morseCode, morseCode, sizeof(newNode->morseCode) - 1);
    newNode->morseCode[sizeof(newNode->morseCode) - 1] = '\0';
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

BSTNode *insertNode(BSTNode *root, char character, const char *morseCode) {
    if (root == NULL) {
        return createNode(character, morseCode);
    }

    if (character < root->character) {
        root->left = insertNode(root->left, character, morseCode);
    } else if (character > root->character) {
        root->right = insertNode(root->right, character, morseCode);
    }
    // Duplicate characters are ignored (no additional node created)
    return root;
}

const char *searchMorse(const BSTNode *root, char character) {
    if (root == NULL) {
        return NULL;
    }
    if (character == root->character) {
        return root->morseCode;
    } else if (character < root->character) {
        return searchMorse(root->left, character);
    } else {
        return searchMorse(root->right, character);
    }
}

void printInOrder(const BSTNode *root) {
    if (root == NULL) {
        return;
    }
    printInOrder(root->left);
    printf("%c : %s\n", root->character, root->morseCode);
    printInOrder(root->right);
}

void freeTree(BSTNode *root) {
    if (root == NULL) {
        return;
    }
    freeTree(root->left);
    freeTree(root->right);
    free(root);
}
