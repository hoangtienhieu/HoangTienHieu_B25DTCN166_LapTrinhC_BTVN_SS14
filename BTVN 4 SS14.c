#include <stdio.h>

void inMang(int arr[], int n){
	printf ("Cac phan tu trong mang : ");
	int i; 
	for (i=0;i<n;i++){
		printf ("%d ",arr[i]); 
	}
	printf ("\n"); 
}
int main (){
	int n, i; 
	printf ("Nhap vao so phan tu cua mang : ");
	scanf ("%d",&n);
	int arr[n];
	for (i=0;i<n;i++){
		printf ("Nhap phan tu thu arr[%d] = ",i);
		scanf ("%d",&arr[i]); 
	} 
	inMang(arr, n);
	return 0; 
} 
