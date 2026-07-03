#include<stdio.h>
void EvenOdd(int arr[],int n);
int main(){
	int arr[100];
	int i,n;
	
	printf("Enter number of elements:");
	scanf("%d",&n);
	
	printf("Enter elemnts :\n");
	for(i=0;i<n;i++){
		scanf("%d",&arr[i]);
	}
	// function call
    EvenOdd(arr,n);
    return 0;
}

void EvenOdd(int arr[],int n){
	int i;
	
	for(i=0;i<n;i++){
		if(arr[i]%2==0){
			printf("Even %d\n",arr[i]);
		}
		else{
			printf("Odd %d\n",arr[i]);
		}
	}

  } 



