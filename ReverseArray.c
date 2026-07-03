//Reverse the given array.
#include<stdio.h>

void reverseArray(int* arr, int size);

int main(){
    int size,i;

    printf("Enter size of array:");
    scanf("%d",&size);

    int arr[size];

    printf("Enter %d elements:\n",size);

    for(i=0;i<size;i++){
        scanf("%d",&arr[i]);
    }

    reverseArray(arr,size);

    printf("Reverse Array:\n");
    for(i=0;i<size;i++){
        printf("%d ",arr[i]);
    }

    return 0;
}

void reverseArray(int* arr, int size){
    int i,j=size-1;

    for(i=0;i<size/2;i++){
        int temp = arr[i];
        arr[i]  = arr[j];
        arr[j] = temp;
        j--;
    }
}
