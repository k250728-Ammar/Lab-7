#include<stdio.h>
int main(){
	int arr1[5],arr2[5],arr3[10],i;
	for(i=0; i<5; i++){
		printf("\nFOR 1ST ARRAY| Please input integer # %d:\t",i+1);
		scanf("%d", &arr1[i]);}
	for(i=0;i<5; i++){
		printf("\nFOR 2ND ARRAY| Please input integer # %d:\t", i+1);
		scanf("%d", &arr2[i]);
		}
	for(i=0;i<5; i++){
		arr3[i]=arr1[i];
	}
	for(i=0;i<5; i++){
		arr3[i+5]=arr2[i];
	}
	printf("\n\nAFTER BOTH THE ARRAYS ARE MERGED");
	for(i=0;i<10; i++){
		printf("\nInteger # %d is: %d", i+1, arr3[i]);
	}
	return 0;
	}
	

