#include <stdio.h>
long long tinhGiaiThua(int n){
    long long giaiThua = 1;
    int i;

    if (n < 0){
        printf("Khong the tinh giai thua cho so am\n");
        return -1;
    }
    for (i = 1; i <= n; i++){
        giaiThua *= i;
    }

    return giaiThua;
}

int main(){
    int n;
    long long result;

    printf("Nhap mot so nguyen: ");
    scanf("%d", &n);

    result = tinhGiaiThua(n);

    if(result != -1){
        printf("Giai thua cua %d la: %lld\n", n, result);
    }

    return 0;
}

