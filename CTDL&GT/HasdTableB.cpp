#include <stdio.h>
#include <stdlib.h>

#define SIZE 10

int hashFunction(int key) {
    return key % SIZE;
}

void insert(int hashTable[], int key) {
    int index = hashFunction(key);
    
    while (hashTable[index] != -1) {
        index = (index + 1) % SIZE;
    }
    hashTable[index] = key;
    printf("Inserted %d at index %d.\n", key, index);
}

int search(int hashTable[], int key) {
    int index = hashFunction(key);
    int start = index;
    
    while (hashTable[index] != -1) {
        if (hashTable[index] == key) {
            return index;
        }
        index = (index + 1) % SIZE;
        if (index == start) {
            break;
        }
    }
    return -1;
}

void deleteKey(int hashTable[], int key) {
    int index = search(hashTable, key);
    if (index != -1) {
        hashTable[index] = -1;
        printf("Key %d has been deleted.\n", key);
    } else {
        printf("Key %d not found.\n", key);
    }
}

void display(int hashTable[]) {
    for (int i = 0; i < SIZE; i++) {
        if (hashTable[i] != -1) {
            printf("Index %d: %d\n", i, hashTable[i]);
        } else {
            printf("Index %d: Empty\n", i);
        }
    }
}

int main() {
    int hashTable[SIZE];
    
    for (int i = 0; i < SIZE; i++) {
        hashTable[i] = -1;
    }

    int n;
    printf("Enter the number of keys you want to insert: ");
    scanf("%d", &n);

    int* keys = new int[n];
    for (int i = 0; i < n; i++) {
        printf("Enter Key %d: ", i + 1);
        scanf("%d", &keys[i]);
    }

    for (int i = 0; i < n; i++) {
        insert(hashTable, keys[i]);
    }

    printf("\nHash Table after insertion:\n");
    display(hashTable);

    int searchKey;
    printf("\nEnter key to search: ");
    scanf("%d", &searchKey);
    int searchResult = search(hashTable, searchKey);
    if (searchResult != -1) {
        printf("Key %d found at index %d.\n", searchKey, searchResult);
    } else {
        printf("Key %d not found.\n", searchKey);
    }

    int deleteKeyValue;
    printf("\nEnter key to delete: ");
    scanf("%d", &deleteKeyValue);
    deleteKey(hashTable, deleteKeyValue);

    printf("\nHashTable after deletion of %d:\n", deleteKeyValue);
    display(hashTable);

    delete[] keys; 

    return 0;
}

