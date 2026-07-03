//2. Search the given number in array.

#include<stdio.h>
void main(){
	int arr[100],n,i,search,found;
	
	printf("Enter number of elements:");
	scanf("%d",&n);
	
	printf("Enter elements\n");
	for(i=0;i<n;i++){
		scanf("%d",&arr[i]);
	}
	
	printf("Enter a search elements");
	scanf("%d",&search);
	
	for(i=0;i<n;i++){
		if(arr[i]==search)
		found=1;
		break;
	}
	if(found == 1){
		printf("Number Found");
	}
	else{
		printf("Not Number Found");
	}
}
