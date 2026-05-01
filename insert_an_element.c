// Write a programme to insert an element in the area of size and at position K, where K<n
#include<stdio.h>
int main(){
    int arr[100];
    int n;
    printf("Enter the number of element in tha array:");
    scanf("%d",&n);

    // taking inout to the array
    for(int i=0;i<=n-1;i++){
        printf("Enter element %d:",i+1);
        scanf("%d",&arr[i]);
    }

    int k;
    printf("Enter the position to insert element:");
    scanf("%d",&k);

    int element;
    printf("Enter the element to insert in the array at position %d",k);
    scanf("%d",&element);

    for(int i=n;i>k;i--){
        arr[i]=arr[i-1];
    }
    arr[k]=element;
    n++;
    
    // printing the array after insertion
    for(int i=0;i<=n-1;i++){
        printf("%d ",arr[i]);
    }
    return 0;
}