#include <stdio.h>

void insertionSort(int arr[], int n) {
    int j,key;
    for (int i = 1; i < n; i++) {
        key = arr[i];
        j = i - 1;
        
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j = j - 1;
        }
        arr[j + 1] = key;
    }
}

void printArray(int arr[], int size) {
    for (int i = 0; i < size; i++)
        printf("%d ", arr[i]);
    printf("\n");
}

int main() {
    int A[] = {77, 33, 44, 11, 88, 22, 66, 55};
    int n = sizeof(A) / sizeof(A[2]);
    
    printf("Original array: ");
    printArray(A, n);
    
    insertionSort(A, n);
    
    printf("Sorted array: ");
    printArray(A, n);
    
    return 0;
}