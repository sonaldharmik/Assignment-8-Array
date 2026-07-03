/*7. Take two array and add sum in third array Pass by function
Example- 
arr[5]= {1,2, 3, 4,5} 
brr[5]={10,20,30, 40, 50} 
crr[5]={11,22,33,44,55} */

#include<stdio.h>

void SumArr(int arr[], int brr[], int crr[], int n);

int main(){
    int arr[5];
    int brr[5];
    int crr[5];
    int i;

    printf("Enter 5 elements of first array:\n");
    for(i=0;i<5;i++){
        scanf("%d",&arr[i]);
    }

    printf("Enter 5 elements of second array:\n");
    for(i=0;i<5;i++){
        scanf("%d",&brr[i]);
    }

    SumArr(arr,brr,crr,5);   // ? function call

    return 0;
}

void SumArr(int arr[], int brr[], int crr[], int n){
    int i;

    for(i=0;i<n;i++){
        crr[i] = arr[i] + brr[i];
    }

    printf("Sum of Array First and Second:\n");
    for(i=0;i<n;i++){
        printf("%d ", crr[i]);   // space added
    }
}
