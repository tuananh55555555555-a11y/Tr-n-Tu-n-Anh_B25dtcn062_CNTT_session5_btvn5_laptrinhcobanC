#include <stdio.h>

int main() {
    float thuNhap, thue;
    printf("So tien: ");
    scanf("%f", &thuNhap);

    if (thuNhap <= 5)
        thue = thuNhap * 5 / 100;
    else if (thuNhap <= 10)
        thue = thuNhap * 10 / 100;
    else
        thue = thuNhap * 15 / 100;

    printf("Thue thu nhap phai dong: %.2f", thue);

    return 0;
}

