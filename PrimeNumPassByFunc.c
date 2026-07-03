//Accept array and print only prime numbers of array.

#include<stdio.h>
void  PrimeNum(int arr[],int n);
int main(){
	int arr[100];
	int i,n,j,isPrime;

	printf("Enter number of elements:");
	scanf("%d",&n);
	
	printf("Enter elemnts :\n");
	for(i=0;i<n;i++){
		scanf("%d",&arr[i]);
	}

PrimeNum(arr,n);

return 0;

}
void PrimeNum(int arr[],int n){
	int i ,j ,isPrime;
	
	printf("Print a Prime number:\n");
	for(i=0;i<n;i++){
		isPrime = 1;
		
		if(arr[i] <=1){
			isPrime = 0;
		}
	   for(j=2;j<arr[i];j++){
	    if(arr[i]%j==0){
	    isPrime = 0;
	   	break;
		}
	   }
	   if(isPrime == 1){
	   	printf("%d",arr[i]);
	  }
	}
}
