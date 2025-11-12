#include <stdio.h>
#include <stdbool.h>

bool soHoanHao(int n){
    if (n < 1)
        return false;
    int sum = 0, i;
    for (i = 1; i <= n / 2; i++){
        if (n % i == 0)
            sum += i;
    }
    return sum == n;
}
int main(){
    int number1, number2;
    printf("Nhap so nguyen thu nhat : ");
    scanf("%d", &number1);
    printf("Nhap so nguyen thu hai : ");
    scanf("%d", &number2);
    if (soHoanHao(number1)){
        printf("So %d la so hoan hao\n", number1);
    }else{
        printf("So %d khong phai la so hoan hao\n", number1);
    }
    if (soHoanHao(number2)){
        printf("So %d la so hoan hao\n", number2);
    }else{
        printf("So %d khong phai la so hoan hao\n", number2);
    }
    return 0;
}

