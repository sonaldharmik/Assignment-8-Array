#include<stdio.h>
int findSum(int arr[], int n);
int main(){
	int arr[100],n,i,sum=0;
	
	printf("Element number of elements");
	scanf("%d",&n);
	
	printf("Enter elements:\n");
	for(i=0;i<n;i++){
		scanf("%d",&arr[i]);
		
	}
	
	sum = findSum(arr,n);
	
	printf("Sum = %d\n",sum);
	
	return 0;
}

int findSum(int arr[],int n ){
	int i,sum=0;
	for(i=0;i<n;i++){
		sum = sum+arr[i];
	}
	return sum;
}
