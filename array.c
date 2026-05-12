// 
#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n); // Number of elements in the array
    int arr[n];

    for (int i = 0; i < n; i++) {
       scanf("%d", &arr[i]); // Initialize visited array with 0
    }

    printf("Duplicate elements: ");
    for (int i = 0; i < n; i++) {
        if(arr[i]%2 == 0) {
            if(arr[i] == 0) continue; // Skip already printed duplicates
        }
        int isDuplicate = 0;
        for (int j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                isDuplicate = 1;
                arr[j] = 0; // Mark duplicate elements
            }
        }
        if(isDuplicate) {
            printf("%d ", arr[i]);
        }
    }
    printf("\n");
    return 0;
}
