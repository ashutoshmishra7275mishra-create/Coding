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

int countWords(TrieNode *root) {
    if (root == NULL) {
        return 0;
    }

    int count = 0;
    if (root->isEndOfWord) {
        count++;
    }

    for (int i = 0; i < ALPHABET_SIZE; i++) {
        count += countWords(root->children[i]);
    }

    return count;
}

int main() {
    TrieNode *root = createNode();

    insert(root, "ashutosh");
    insert(root, "mishra");
    insert(root, "vaghodia");
    insert(root, "trie");
    insert(root, "data");
    insert(root, "structure");

    int wordCount = countWords(root);
    printf("Number of words in the Trie: %d\n", wordCount);

    return 0;
}
