#include<stdio.h>

int main(){
	
	int m=3;
	int n=3;
	int sum = 0;
	
	int arr[m][n];
	
	printf("Enter the elements of array: ");
	
for( int i=0; i<m; i++){
	for( int j=0; j<n; j++ ){
		scanf(" %d", &arr[i][j] );
	}
}

	printf("The matrix is:\n");	

for( int i=0; i<m; i++){
	for( int j=0; j<n; j++ ){
		printf(" %d", arr[i][j] );
	}
	printf("\n");
}	

	
	
for( int i=0; i<m; i++){
		sum += arr[i][i];
}

	
	
	printf("The sum of the diagnol elements of the array is: %d ", sum);
	
	return 0;
}
