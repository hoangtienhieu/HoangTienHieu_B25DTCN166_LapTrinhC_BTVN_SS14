#include <stdlib.h>

int timUCLN(int a, int b){
    if (a < 0){
    	a = -a;
	}
    if (b < 0){
    	b = -b;
	}
    while (b!= 0){
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}
int main(){
    int x, y;
    printf("Nhap so nguyen thu nhat: ");
    scanf("%d", &x);
    printf("Nhap so nguyen thu hai: ");
    scanf("%d", &y);
    int ucln = timUCLN(x, y);
    printf("Uoc chung lon nhat cua %d va %d la : %d\n", x, y, ucln);
    return 0;
}

