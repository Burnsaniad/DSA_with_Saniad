#include <stdio.h>

// Function to merge two halves
void merge(int arr[], int left, int mid, int right) {
    int tempArr[right-left+1];
    int i = left;
    int j = mid+1;
    int f = 0;
    while(i <= mid && j <= right){
        if(arr[i]<arr[j]){
            tempArr[f++] = arr[i++];
        }else{
            tempArr[f++] = arr[j++];
        }
    }
    while(i <= mid){
        tempArr[f++] = arr[i++];
    }
    while(j <= right){
        tempArr[f++] = arr[j++];
    }

    for (int idx = 0; idx < (right-left+1); idx++)
    {
        arr[idx+left] = tempArr[idx];
    }
    
}

// Merge Sort function
void mergeSort(int arr[], int left, int right) {
    if (left < right) {
        int mid = (left + right) / 2;

        // Sort first and second halves
        mergeSort(arr, left, mid);
        mergeSort(arr, mid + 1, right);

        // Merge the sorted halves
        merge(arr, left, mid, right);
    }
}

// Function to print array
void printArray(int arr[], int size) {
    for (int i = 0; i < size; i++)
        printf("%d ", arr[i]);
    printf("\n");
}

// Main function
int main() {
    int arr[] = {38, 27, 43, 3, 9, 82, 10};
    int size = sizeof(arr) / sizeof(arr[0]);

    printf("Original array:\n");
    printArray(arr, size);

    mergeSort(arr, 0, size - 1);

    printf("Sorted array:\n");
    printArray(arr, size);
    return 0;
}
