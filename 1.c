#include<stdio.h>
int main() {
    int n=5;
    int a[n];
    //n squre solve 
    for(int i=0;i<n;i++)
    scanf("%d",&a[i]);
   int odd=0,even=0;
   int e[5],o[5];
    for(int i=0;i<n;i++){
        if(a[i]%2==0){
            e[even]=a[i];
            even++;
        }
        else {
            o[odd]=a[i]; 
            odd++;
        }
    }
    printf("%d odd %d even\n",odd, even);
    for(int i=0;i<even;i++)
    printf("%d ",e[i]);
    printf("\n");
    for(int i=0;i<odd;i++)
    printf("%d ",o[i]);
   
    return 0;
}