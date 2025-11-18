#include <stdio.h>

void average(int *arr, int n, float *result) {
    int sum = 0;
    for(int i = 0; i < n; i++) {
        sum += *(arr + i);
    }
    *result = (float)sum / n;
}

int main() {
    int n;
    
    printf("Nhap so phan tu: ");
    scanf("%d", &n);
    
    int arr[n];
    float result;
    
    printf("Nhap cac phan tu:\n");
    for(int i = 0; i < n; i++) {
        printf("Phan tu thu %d: ", i + 1);
        scanf("%d", arr + i);
    }
    
    average(arr, n, &result);
    
    printf("Gia tri trung binh: %.2f\n", result);
    
    return 0;
}
