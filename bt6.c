#include <stdio.h>
int timMax(int arr[], int n){
    int max = arr[0];
    int i;
    for(i = 1; i < n; i++){
        if (arr[i] > max){
        	max = arr[i];
        }	
    }
    return max;
}

int main(){
    int arr[100];
    int n, i, result;

    printf("Nhap so luong phan tu cua mang: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++){
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }

    result = timMax(arr, n);

    printf("So lon nhat trong mang la: %d\n", result);

    return 0;
}

