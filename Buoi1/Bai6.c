#include <stdio.h>

int main() {
    int num;
    int sum = 0;
    int count = 0;
    float avg;

    while (1) {
        printf("Nhap so(nhap 0 de dung): ");
        scanf("%d", &num);

        if (num == 0) {
            break;
        }

        sum += num;
        count++;
    }

    if (count == 0) {
        printf("\nKhong co so nao duoc nhap!\n");
    } else {
        avg = (float)sum / count;
        printf("\nTong cac so: %d\n", sum);
        printf("Trung binh cong: %.2f\n", avg);
    }

    return 0;
}

