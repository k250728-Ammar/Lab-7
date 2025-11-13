#include<stdio.h>
int main(){
	int i,maxindex=0, minindex=0;
	float grade[10], sum=0, avg, maxgrade, mingrade;
	for(i=0; i<10; i++){
		printf("Please Enter the grade of Student#%d:\t", i+1);
		scanf("%f", &grade[i]);
	}
	printf("\nThe following are the Grades of the Students:");
	for(i=0; i<10; i++){
		printf("\nStudent#%d obtained %.2f marks", i+1, grade[i]);
	}
	maxgrade=mingrade=grade[0];
	for(i=0; i<10; i++){
		sum=sum+grade[i];
		if(grade[i]>maxgrade){
			maxgrade=grade[i];
			maxindex=i;
		}
		if(grade[i]<mingrade){
			mingrade=grade[i];
			minindex=i;
		}
	}
	avg=sum/10;
	printf("\nThe Average Grade is: %.2f", avg);
	printf("\nHIGHEST GRADE: Student#%d has the highest grade of %.2f", maxindex+1, maxgrade);
	printf("\nLOWEST GRADE: Student#%d has the lowest grade of %.2f", minindex+1, mingrade);
	
	printf("\nPlease Enter the grade of the student with the lowest score in the class:\t");
	scanf("%f", &grade[minindex]);
	printf("\nFollowing is the updated list of the Students Grades: ");
	for(i=0; i<10; i++){
		printf("\nStudent#%d obtained %.2f marks", i+1, grade[i]);
	}
return 0;
}
