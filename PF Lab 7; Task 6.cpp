#include<stdio.h>
int main(){
	float num[5], add[5], sub[5], mul[5];
	int i;
	for(i=0; i<5; i++){
		printf("\nPlease Enter Number#%d:\t", i+1);
		scanf("%f", &num[i]);}
		
		printf("\nThe Inputted Numbers are as follows:");
		for(i=0; i<5; i++){
			printf("\nNumber %d: %.2f", i+1, num[i]);
		}

	for(i=0; i<5; i++){
		add[i]=num[i]+10;
		sub[i]=num[i]-5;
		mul[i]=num[i]*2;
	}
	printf("\nThe Results after operations are as follows:");
	printf("\n\nAfter Addition of 10:");
	for(i=0; i<5; i++){
		printf("\nNumber %d becomes %.2f", i+1, add[i]);
	}
	printf("\n\nAfter Subtraction of 5:");
	for(i=0; i<5; i++){
		printf("\nNumber %d becomes %.2f", i+1, sub[i]);
	}
	printf("\nAfter Multiplication of 2:");
	for(i=0; i<5; i++){
		printf("\nNumber %d becomes %.2f", i+1, mul[i]);
	}
	return 0;
}
