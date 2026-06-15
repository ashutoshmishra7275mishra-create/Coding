#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define TABLE_SIZE 10

typedef struct KeyValue {
    char *key;
    char *value;
    struct KeyValue *next;
} KeyValue;

KeyValue *hashTable[TABLE_SIZE];

unsigned int hash(const char *key) {
    unsigned int hash = 0;
    while (*key) {
        hash = (hash << 5) + *key++;
    }
    return hash % TABLE_SIZE;
}

void insert(const char *key, const char *value) {
    unsigned int index = hash(key);
    KeyValue *newPair = malloc(sizeof(KeyValue));
    newPair->key = strdup(key);
    newPair->value = strdup(value);
    newPair->next = hashTable[index];
    hashTable[index] = newPair;
}

char *search(const char *key) {
    unsigned int index = hash(key);
    KeyValue *pair = hashTable[index];
    while (pair) {
        if (strcmp(pair->key, key) == 0) {
            return pair->value;
        }
        pair = pair->next;
    }
    return NULL;
}

void delete(const char *key) {
    unsigned int index = hash(key);
    KeyValue *pair = hashTable[index];
    KeyValue *prev = NULL;

    while (pair) {
        if (strcmp(pair->key, key) == 0) {
            if (prev) {
                prev->next = pair->next;
            } else {
                hashTable[index] = pair->next;
            }
            free(pair->key);
            free(pair->value);
            free(pair);
            return;
        }
        prev = pair;
        pair = pair->next;
    }
    printf("Key not found: %s\n", key);
}

void freeTable() {
    for (int i = 0; i < TABLE_SIZE; i++) {
        KeyValue *pair = hashTable[i];
        while (pair) {
            KeyValue *temp = pair;
            pair = pair->next;
            free(temp->key);
            free(temp->value);
            free(temp);
        }
    }
}

int main() {
    insert("name", "Ashutosh");
    insert("city", "Vaghodia");
    insert("language", "C");

    printf("Search 'name': %s\n", search("name"));
    printf("Search 'city': %s\n", search("city"));
    printf("Search 'language': %s\n", search("language"));

    delete("city");
    printf("Search 'city' after deletion: %s\n", search("city"));

    freeTable();
    return 0;
}
