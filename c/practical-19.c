#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int key;
    int value;
} HashNode;

int hashFunction(int key, int tableSize) {
    return key % tableSize;
}

void insert(HashNode* table[], int key, int value, int tableSize) {
    int index = hashFunction(key, tableSize);
    while (table[index] != NULL && table[index]->key != key) {
        index = (index + 1) % tableSize;
    }
    if (table[index] != NULL) {
        free(table[index]);
    }
    table[index] = (HashNode*)malloc(sizeof(HashNode));
    table[index]->key = key;
    table[index]->value = value;
}

int search(HashNode* table[], int key, int tableSize) {
    int index = hashFunction(key, tableSize);
    while (table[index] != NULL) {
        if (table[index]->key == key) {
            return table[index]->value;
        }
        index = (index + 1) % tableSize;
    }
    return -1;
}

void freeHashTable(HashNode* table[], int tableSize) {
    for (int i = 0; i < tableSize; i++) {
        if (table[i] != NULL) {
            free(table[i]);
        }
    }
}

void twoSum(int* nums, int numsSize, int target) {
    int tableSize = numsSize;
    HashNode* hashTable[tableSize];
    for (int i = 0; i < tableSize; i++) {
        hashTable[i] = NULL;
    }
    
    for (int i = 0; i < numsSize; i++) {
        int complement = target - nums[i];
        int foundIndex = search(hashTable, complement, tableSize);
        if (foundIndex != -1) {
            printf("Indices: %d and %d\n", foundIndex, i);
            freeHashTable(hashTable, tableSize);
            return;
        }
        insert(hashTable, nums[i], i, tableSize);
    }
    freeHashTable(hashTable, tableSize);
    printf("No two sum solution found.\n");
}

int main() {
    int nums[] = {2, 7, 11, 15};
    int target = 9;
    int numsSize = sizeof(nums) / sizeof(nums[0]);
    twoSum(nums, numsSize, target);
    return 0;
}
