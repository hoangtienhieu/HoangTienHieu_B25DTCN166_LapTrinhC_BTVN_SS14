#include <stdio.h>

float sum(int num1, int num2){
	int sumElement = num1 + num2;
	return sumElement;
} 

int main(){
	int arr[100] = {0};
	int n = 99;
	int a = 5, b = 6;
	float result = sum(a,b);
	printf ("%.2f",result);
}
