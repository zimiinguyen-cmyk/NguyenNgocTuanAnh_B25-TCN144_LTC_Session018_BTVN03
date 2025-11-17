#include<stdio.h>

void sum(int *a, int *b , int *result){
	*result = *a + *b; 
} 
int main(){
	int a = 6;
	int b = 9;
	int result;
	 
	sum(&a, &b, &result);
	
	printf("Result = %d\n",result);
	
	return 69; 
} 
