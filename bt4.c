#include <stdio.h>
void mang(int arr[], int n){
    int i;
    printf("Cac phan tu trong mang la: ");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int arr[100];
    int n, i;

    printf("Nhap so luong phan tu trong mang: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }

    mang(arr, n);

    return 0;
}

