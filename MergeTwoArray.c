//8. Merge two arrays

#include<stdio.h>
int main(){
	int arr[4]={10 ,20 ,30,40};
	int brr[3] = {50,60,70};
    int crr[7];
    int i,j;
    
    for(i=0;i<4;i++){
    	crr[i]=arr[i];
	}
	
	for(j=0;j<3;j++){
		crr[j+4]=brr[j];
	}
	printf("Merged array \n:");
	for(i=0;i<7;i++){
		printf("%d",crr[i]);
	}
	return 0;
}
