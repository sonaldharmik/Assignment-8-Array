//Passing array to function
//1. Min & Max using Function (Passing Array)

#include<stdio.h>

void findMinMax(int arr[], int n); // declaration

int main(){

    int arr[100];
    int n, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter element:\n");
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }

    findMinMax(arr,n);

    return 0;
}

void findMinMax(int arr[], int n){

    int i;
    int min = arr[0];
    int max = arr[0];

    for(i=1;i<n;i++){
        if(arr[i]<min){
            min = arr[i];
        }
        if(arr[i]>max){
            max = arr[i];
        }
    }

    printf("Minimum = %d\n", min);
    printf("Maximum = %d\n", max);
}

	
	
