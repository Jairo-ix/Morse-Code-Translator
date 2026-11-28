#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include "morse.h"

BSTNode *loadMorseTable(const char *filename) {
    FILE *file = fopen(filename, "r");
    if (file == NULL) {
        fprintf(stderr, "Error: Could not open Morse table file '%s'.\n", filename);
        return NULL;
    }

    BSTNode *root = NULL;
    char ch;
    char code[10];

    // " %c" skips leading whitespace/newlines before reading the character
    while (fscanf(file, " %c %9s", &ch, code) == 2) {
        root = insertNode(root, (char)toupper((unsigned char)ch), code);
    }

    fclose(file);
    return root;
}

void translateFile(const BSTNode *root, const char *filename) {
    FILE *file = fopen(filename, "r");
    if (file == NULL) {
        fprintf(stderr, "Error: Could not open input file '%s'.\n", filename);
        return;
    }

    int ch;
    int atLineStart = 1;
    int pendingWordSpace = 0;

    while ((ch = fgetc(file)) != EOF) {
        if (ch == '\n') {
            putchar('\n');
            atLineStart = 1;
            pendingWordSpace = 0;
        } else if (ch == ' ' || ch == '\t') {
            // Mark that a word boundary occurred (only matters if text already started on this line)
            if (!atLineStart) {
                pendingWordSpace = 1;
            }
        } else {
            char upperCh = (char)toupper((unsigned char)ch);
            const char *morse = searchMorse(root, upperCh);

            if (morse != NULL) {
                if (!atLineStart) {
                    if (pendingWordSpace) {
                        printf("   "); // Three spaces between words
                    } else {
                        putchar(' ');  // One space between characters in the same word
                    }
                }
                printf("%s", morse);
                atLineStart = 0;
                pendingWordSpace = 0;
            }
            // Unsupported characters are skipped without altering spacing state
        }
    }

    // Ensure clean newline at end of non-empty output if file didn't end with one
    if (!atLineStart) {
        putchar('\n');
    }

    fclose(file);
}
