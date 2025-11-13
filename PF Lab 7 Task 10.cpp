#include<stdio.h>
int main(){
	int n,i,index,newvalue;
	printf("Please Enter how many elements you want in the array:\t");
	scanf("%d", &n);
	int arr[n];
	printf("\n(Please input the elements to store in the array)");
	for(i=0; i<n; i++){
		printf("\nEnter the Element # %d:\t", i+1);
		scanf("%d", &arr[i]);
	}
	for(i=0; i<n; i++){
		printf("\nThe Element # %d of the array is: %d", i+1, arr[i]);
	}
	printf("\nPlease enter the index of the array whose value you will like to modify:\t");
	scanf("%d", &index);
	printf("\nPlease Enter the value you want to put in index # %d:\t", index);
	scanf("%d", &newvalue);
	arr[index]=newvalue;
	
	printf("\nMODIFIED ARRAY");
	printf("\n_____________________________________________________________________________________");
	for(i=0; i<n; i++){
		printf("\nThe Element # %d of the array is: %d",i+1, arr[i]);
	}
	return 0;
}
