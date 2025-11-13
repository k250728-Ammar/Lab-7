#include<stdio.h>
int main(){
	int score[10]={68,91,79,89,58,82,73,81,61,53}, temp, i, j;
	float median;
	for (i=0; i<9; i++){
		for (j=0; j<10-i-1; j++){
			if (score[j]>score[j+1]){
				temp=score[j];
				score[j]=score[j+1];
				score[j+1]=temp;
			}
		}
	}
	printf("\nThe Sorted Scores are:\t ");
	for(int i=0; i<10; i++){
		printf("%d\t", score[i]);
	}
	median= (score[4]+ score[5])/2;
	printf("\nThe Median score is: %.2f", median);
	return 0;
}
