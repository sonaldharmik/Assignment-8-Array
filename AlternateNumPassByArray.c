//  Print alternate elements in array.  using Pass By Function

#include<stdio.h>
int AlternateNum(int arr[],int n);
int main(){
	
	int arr[100];
	int i,n;
	
printf("Enter a number of elements:");
scanf("%d",&n);

printf("Enter a elements \n");
for(i=0;i<n;i++){
	scanf("%d",&arr[i]);
 }	
 
 AlternateNum(arr,n);
 return 0;
}

int AlternateNum(int arr[],int n){
	int i;
	printf("Enter alernates elements are\n:");
	
	for(i=0;i<n;i=i+2){
	printf("%d",arr[i]);
	}
	
}
	


