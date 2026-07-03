// Find sum of all numbers.

#include<stdio.h>
int main(){
	int arr[100],n;
	int i,sum=0;
	
	printf("Enter number of elements");
	scanf("%d",&n);
	
   printf("enter element:\n");
   for(i=0;i<n;i++){
   	scanf("%d",&arr[i]);
   }
   
   // sum logic
   
   for(i=0;i<n;i++){
   	 sum = sum+arr[i];
   }
   
   printf("Sum = %d",sum);
}
