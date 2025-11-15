#include <stdio.h>
#include <string.h>

int main(){
	char str1[30];
	char str2[30];
	
	printf("Enter the first string: ");
	gets(str1);
	
	printf("Enter the second string: ");
	gets(str2);
	
	int compare = strcmp(str1, str2);
	
	int i=0;
	

if(compare == 0){
		printf("Equal");
	}
	
else{
		printf("Not Equal");
	}
		
		
	return 0;
	
}
