// Print alternate elements in array.

#include<stdio.h>
void main(){
	int arr[100],n,i;
	
	printf("Enter number of elements:\n");
	scanf("%d",&n);
	
	printf("Enter elements in array:\n");
	for(i=0;i<n;i++){
		scanf("%d",&arr[i]);
	}
	
	printf("Enter alernates elements are\n:");
	for(i=0;i<n;i=i+2){
		printf("%d",arr[i]);
	}
	

	
}
