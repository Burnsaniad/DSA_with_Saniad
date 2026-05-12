
// #include <stdio.h>
// int main() {
//     int n;
//     printf("Enter the number of elements in the array: ");
//     scanf("%d",&n);
//     int arr[n];
//     printf("Enter the elements of the array: ");
//     for(int i = 0; i < n; i++) {
//         scanf("%d", &arr[i]);
//     }
//     printf("Duplicate elements: ");
//     for(int i = 0; i < n; i++) {
//         for(int j = i + 1; j < n; j++) {
//             if(arr[i] == arr[j]) {
//                 printf("%d ", arr[i]);
//             }
//         }
//     }
//     printf("\n");
//     return 0;
// }

// #include <stdio.h>

//  int main() {
//     int n;
//     printf("Enter the number of elements in the array: ");
//     scanf("%d",&n);
//     int arr[n];
//     int temp;
//     printf("Enter the elements of the array: ");
//     for(int i = 0; i < n; i++) {
//         scanf("%d", &arr[i]);
//     }
//     for(int i = 0; i < n-1; i++) {
//         for(int j = i + 1; j < n; j++) {
//             if(arr[i] > arr[j]) {
//                 temp = arr[i];
//                 arr[i] = arr[j];
//                 arr[j] = temp;
//             }
//         }
//     }
//     printf("Sorted array: ");
//     for(int i = 0; i < n; i++) {
//         printf("%d ", arr[i]);
//     } 
//     return 0;
//  }

#include <stdio.h>
int findsum(int* x[], int n);
 int main(){
   int a[3] = {1,2,3};
    findsum(&a, 3);
    return 0;
 }

 int findsum(int* x[], int n){
   int sum = 0;
   for(int i = 0; i < n; i++){
    printf("x[%d] = %d\n",i, x[i]);
    sum = sum + x[i];
    int x[3] = {1,2,3};
   }
   printf("%d", sum);
 }