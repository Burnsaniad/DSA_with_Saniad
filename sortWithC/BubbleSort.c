#include <stdio.h>

void bubbleSort(int arr[], int n) {
    int i, j, temp;
    int flag;
    
    for (i = 0; i < n-1; i++) {
        flag = 0;
        for (j = 0; j < n-i-1; j++) {
            if (arr[j] > arr[j+1]) {
                temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
                flag = 1;
            }
        }
        
        if (flag == 0)
            break;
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
    
    bubbleSort(A, n);
    
    printf("Sorted array: ");
    printArray(A, n);
    
    return 0;
}