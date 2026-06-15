#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>

#define ALPHABET_SIZE 26

typedef struct TrieNode {
    struct TrieNode *children[ALPHABET_SIZE];
    bool isEndOfWord;
} TrieNode;

TrieNode *createNode() {
    TrieNode *newNode = (TrieNode *)malloc(sizeof(TrieNode));
    newNode->isEndOfWord = false;
    for (int i = 0; i < ALPHABET_SIZE; i++) {
        newNode->children[i] = NULL;
    }
    return newNode;
}

void insert(TrieNode *root, const char *key) {
    TrieNode *current = root;
    while (*key) {
        int index = *key - 'a';
        if (!current->children[index]) {
            current->children[index] = createNode();
        }
        current = current->children[index];
        key++;
    }
    current->isEndOfWord = true;
}

int countDistinctSubstrings(const char *str) {
    int n = strlen(str);
    TrieNode *root = createNode();
    int count = 0;

    for (int i = 0; i < n; i++) {
        TrieNode *current = root;
        for (int j = i; j < n; j++) {
            int index = str[j] - 'a';
            if (!current->children[index]) {
                current->children[index] = createNode();
                count++;
            }
            current = current->children[index];
        }
    }

    return count;
}

int main() {
    char str[] = "abab";
    int distinctSubstrings = countDistinctSubstrings(str);
    printf("Number of distinct substrings: %d\n", distinctSubstrings);
    return 0;
}
