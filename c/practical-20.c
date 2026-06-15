#include <stdio.h>
#include <stdlib.h>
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

bool search(TrieNode *root, const char *key) {
    TrieNode *current = root;
    while (*key) {
        int index = *key - 'a';
        if (!current->children[index]) {
            return false;
        }
        current = current->children[index];
        key++;
    }
    return current && current->isEndOfWord;
}

bool isEmpty(TrieNode *root) {
    for (int i = 0; i < ALPHABET_SIZE; i++) {
        if (root->children[i]) {
            return false;
        }
    }
    return true;
}

TrieNode *deleteKey(TrieNode *root, const char *key) {
    if (!root) {
        return NULL;
    }
    if (*key) {
        int index = *key - 'a';
        root->children[index] = deleteKey(root->children[index], key + 1);

        if (isEmpty(root) && !root->isEndOfWord) {
            free(root);
            root = NULL;
        }
        return root;
    } else {
        if (root->isEndOfWord) {
            root->isEndOfWord = false;
        }
        if (isEmpty(root)) {
            free(root);
            root = NULL;
        }
    }
    return root;
}

int main() {
    TrieNode *root = createNode();

    insert(root, "ashutosh");
    insert(root, "mishra");
    insert(root, "vaghodia");

    printf("Search 'ashutosh': %s\n", search(root, "ashutosh") ? "Found" : "Not Found");
    printf("Search 'mishra': %s\n", search(root, "mishra") ? "Found" : "Not Found");
    printf("Search 'vaghodia': %s\n", search(root, "vaghodia") ? "Found" : "Not Found");

    root = deleteKey(root, "mishra");
    printf("Search 'mishra' after deletion: %s\n", search(root, "mishra") ? "Found" : "Not Found");

    return 0;
}
