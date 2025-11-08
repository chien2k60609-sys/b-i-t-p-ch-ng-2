#include <stdio.h>
int main() {
    int n, arr[100], sum = 0;
    printf("Nhap so luong phan tu trong day: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
        if (arr[i] % 2 != 0)
            sum += arr[i];
    }

    printf("Tong cac so le trong day la: %d\n", sum);
    return 0;
}

