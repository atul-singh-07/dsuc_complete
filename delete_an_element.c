// Write a programme to delete an element from array of size N at position K, where K<N

#include<stdio.h>
int main(){
    int arr[100];
    int n;
    printf("Enter the number of elements:");
    scanf("%d",&n);

    // taking element input to the array
    for(int i=0;i<=n-1;i++){
        printf("Enter element %d:",i+1);
        scanf("%d",&arr[i]);
    }

    int k;
    printf("Enter the position to delete:");
    scanf("%d",&k);
    // main line
    k=k-1;

    for(int i=k;i<n-1;i++){
        arr[i]=arr[i+1];
    }
    n--;

    // printing the array after deletion
    for(int i=0;i<=n-1;i++){
        printf("%d ",arr[i]);
    }
    
    return 0;
}