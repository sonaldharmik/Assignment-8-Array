//Find odd and even among the numbers.

#include<stdio.h>
int main(){
	int arr[100],n,i;
	
	printf("Enter number of Elements");
	scanf("%d",&n);
	
	
	printf("Enter Elements:\n");
	for(i=0;i<n;i++){
		scanf("%d",&arr[i]);
}
	printf("\nEven Number:\n");
	for(i=1;i<n;i++){
		if(arr[i]%2==0){
			printf("%d",arr[i]);
		}
	}
	
	printf("\nOdd Number:\n");
	for(i=1;i<n;i++){
		if(arr[i] % 2!=0){
			printf("%d",arr[i]);
		}
	}
	return 0;
	
}

