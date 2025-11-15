#include <stdio.h>
#include <string.h>

int main(){
	char str1[30] = "Hello";
	char str2[30];
	
	strcpy(str2, str1);
	puts(str2);
	
	return 0;
}
