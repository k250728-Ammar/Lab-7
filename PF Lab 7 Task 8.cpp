#include <stdio.h>
int main() {
    char string[100];
    int i;
	printf("Please Enter a Text(String): ");
    gets(string); 
	for(i = 0; string[i] != '\0'; i++) {
        if(string[i] == 'a' || string[i] == 'e' || string[i] == 'i' || string[i] == 'o' || string[i] == 'u') {
            string[i] = string[i] - 32;  
        }
    }
	printf("The Updated Text(String) is: %s", string);
	return 0;
}

