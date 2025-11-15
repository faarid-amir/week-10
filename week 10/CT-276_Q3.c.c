#include <stdio.h>
#include <string.h>

int main(){
	char firstname[30];
	char lastname[30];
	
	printf("Enter your Firstname:  ");
	scanf(" %s", firstname);
	
	printf("\nEnter your Lastname: ");
	scanf(" %s", lastname);
	
	
	printf("\nYour Fullname is: %s ",  strcat(firstname, lastname) );
	
	return 0;
}
