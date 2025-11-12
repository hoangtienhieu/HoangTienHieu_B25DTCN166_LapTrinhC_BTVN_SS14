#include <stdio.h>
#include <stdbool.h>

bool soNguyenTo(int n){
    if (n < 2)
        return false;
    int i; 
    for (i = 2; i * i <= n; i++){
        if (n % i == 0)
            return false;
    }
    return true;
}
int main() {
    int number;
    printf("Nhap mot so nguyen : ");
    scanf("%d", &number);
    if (soNguyenTo(number)){
        printf("So %d la so nguyen to.\n", number);
    }else{
        printf("So %d khong phai la so nguyen to.\n", number);
    }
    return 0;
}

