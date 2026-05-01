// Write a programme to implement linear search in array.

#include<stdio.h>
int main(){
    int arr[100];
    int n;
    printf("Enter the number of element in the array:");
    scanf("%d",&n);

    // taking input to the array
    for(int i=0;i<=n-1;i++){
        printf("Enter element %d:",i+1);
        scanf("%d",&arr[i]);
    }

    int key;
    printf("Enter the element to search in array:");
    scanf("%d",&key);

    int found=0;

    for(int i=0;i<=n-1;i++){
        if(arr[i]==key){
        found=1;
        printf("Element found at position %d",i);
    }
    
    }
    if(found!=1){
        printf("Element not found in the array");
    }

    return 0;
}