#include <stdio.h>
int UCLN(int a, int b) {
    if(a < 0) {
    	a = -a;
    }	
    if(b < 0) {
    	b = -b;
    }	
    while(b != 0){
        int r = a % b;
        a = b;
        b = r;
    }

    return a;
}

int main(){
    int x, y, result;

    printf("Nhap so nguyen thu nhat: ");
    scanf("%d", &x);
    printf("Nhap so nguyen thu hai: ");
    scanf("%d", &y);

    result = UCLN(x, y);

    printf("Uoc chung lon nhat cua %d va %d la: %d\n", x, y, result);

    return 0;
}

