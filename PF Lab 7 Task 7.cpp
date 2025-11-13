#include<stdio.h>
int main(){
	int prodID[10], i, new_index=0, idremove;
	for(i=0; i<10; i++){
		printf("\nPlease input Product ID # %d(3 digit id):\t", i+1);
		scanf("%d", &prodID[i]);
	}
	printf("\nPlease Enter the Product ID you want to remove:\t");
	scanf("%d", &idremove);
	for(i=0; i<10; i++){
		if (prodID[i]!=idremove){
			prodID[new_index]=prodID[i];
			new_index++;
		}
	}
	printf("\nThe Updated Product IDs are: ");
	for(i=0; i<new_index; i++){
		printf("\nProductID # %d: %d", i+1, prodID[i]);
	}
	return 0;
}
