#include <stdio.h>
int main() {
    int n, sum = 0, count = 0;
    float avg;

    while (1) {
        printf("Nhap so (nhap 0 de dung): ");
        scanf("%d", &n);
        if (n == 0)
            break;
        sum += n;
        count++;
    }

    if (count > 0)
        avg = (float)sum / count;
    else
        avg = 0;

    printf("Tong: %d\n", sum);
    printf("Trung binh: %.2f\n", avg);

    return 0;
}

