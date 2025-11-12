#include <stdio.h>

long long tinhGiaiThua(int n){
    long long gt = 1;
    int i; 
    for (i = 1; i <= n; i++){
        gt *= i;
    }
    return gt;
}
int main(){
    int number;
    printf("Nhap mot so nguyen : ");
    scanf("%d", &number);
    if (number < 0){
        printf("So am khong co giai thua!\n");
    }else{
        printf("Giai thua cua so %d la : %lld\n", number, tinhGiaiThua(number));
    }
    return 0;
}

