#include <stdio.h>

int timMax(int arr[], int n){
    int max = arr[0];
    int i; 
    for (i = 1; i < n; i++){
        if (arr[i] > max)
            max = arr[i];
    }
    return max;
}
int main(){
    int n, i;
    printf("Nhap so phan tu cua mang : ");
    scanf("%d", &n);
    int arr[n];
    for (i = 0; i < n; i++){
        printf("Nhap phan tu thu arr[%d] =  ", i);
        scanf("%d", &arr[i]);
    }
    int maxValue = timMax(arr, n);
    printf("So lon nhat trong mang la : %d\n", maxValue);
    return 0;
}

