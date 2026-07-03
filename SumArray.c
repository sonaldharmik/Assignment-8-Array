//take two array and add sum in third array Example- arr[5]= {1,2, 3, 4,5} brr[5]={10,20,30, 40, 50} crr[5]={11,22,33,44,55}
/*
#include <stdio.h>

int main() {
    int arr[5] = {1,2,3,4,5};
    int brr[5] = {10,20,30,40,50};
    int crr[5];
    int i;

    for( i = 0; i < 5; i++) {
        crr[i] = arr[i] + brr[i];
    }

    printf("Sum array is:\n");
    for(i = 0; i < 5; i++) {
        printf("%d ", crr[i]);
    }

    return 0;
}*/

// From User input

#include<stdio.h>
void main(){
	int arr[5];
	int brr[5];
	int crr[5];
	int i;
	
	printf("Enter 5 elements of First array:\n");
	for(i=0;i<5;i++){
		scanf("%d",&arr[i]);
	}
	
	printf("Enter 5 elements of Second array:\n");
	for(i=0;i<5;i++){
		scanf("%d",&brr[i]);
	}
	
	
	for(i=0;i<5;i++){
	   crr[i]= arr[i]+brr[i];
	}
	
	printf("Sum of Array First and Second:\n");
	for(i=0;i<5;i++){
		printf("%d",   crr[i]);
	}
}
