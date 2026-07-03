//2. Search the given number in array.  
// Pass by function

#include<stdio.h>
void searchElement(int arr[],int n, int search);
int main(){
	
	int arr[100],n,i,search;
	printf("Enter number of elements:");
	scanf("%d",&n);
	
	printf("Enter elements:\n");
	for(i=0;i<n;i++){
		scanf("%d",&arr[i]);
	}
	
	printf("Enter a search element:\n");
	scanf("%d",&search);
	
	searchElement(arr,n,search);
	return 0;
}
void searchElement(int arr[],int n, int search){
int i,found=0;
for(i=0;i<n;i++){
	if(arr[i]==search){
		found =1;
		break;
	}
  }  
  if(arr[i] == 1){
  	printf("Number Found");
  }
  else{
  	printf("Number not found");
  }
}

