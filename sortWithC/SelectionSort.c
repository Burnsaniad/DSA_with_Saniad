#include <stdio.h>

void selectionSort(int arr[], int n) {
    int min_idx, temp;
    
    for (int i = 0; i < n-1; i++) {
        min_idx = i;
        for (int j = i+1; j < n; j++) {
            if (arr[j] < arr[min_idx]) {
                min_idx = j;
            }
        }
        
        temp = arr[min_idx];
        arr[min_idx] = arr[i];
        arr[i] = temp;
    }
}

void printArray(int arr[], int size) {
    for (int i = 0; i < size; i++)
        printf("%d ", arr[i]);
    printf("\n");
}

int main() {
    int A[] = {77, 33, 44, 11, 88, 22, 66, 55};
    int n = sizeof(A) / sizeof(A[0]);
    
    printf("Original array: ");
    printArray(A, n);
    
    selectionSort(A, n);
    
    printf("Sorted array: ");
    printArray(A, n);
    
    return 0;
}