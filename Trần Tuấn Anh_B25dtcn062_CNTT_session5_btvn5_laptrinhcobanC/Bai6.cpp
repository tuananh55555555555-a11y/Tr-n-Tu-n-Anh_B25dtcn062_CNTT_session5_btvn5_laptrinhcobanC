#include <stdio.h>

int main() {
    float a, b, kq;
    char op;

    printf("Nhap so a: ");
    scanf("%f", &a);

    printf("Nhap so b: ");
    scanf("%f", &b);

    printf("Nhap toan tu (+, -, *, /): ");
    scanf(" %c", &op);

    switch (op) {
        case '+':
            kq = a + b;
            printf("Ket qua: %.2f + %.2f = %.2f", a, b, kq);
            break;
        case '-':
            kq = a - b;
            printf("Ket qua: %.2f - %.2f = %.2f", a, b, kq);
            break;
        case '*':
            kq = a * b;
            printf("Ket qua: %.2f * %.2f = %.2f", a, b, kq);
            break;
        case '/':
            if (b == 0)
                printf("Loi: Khong the chia cho 0");
            else {
                kq = a / b;
                printf("Ket qua: %.2f / %.2f = %.2f", a, b, kq);
            }
            break;
        default:
            printf("Loi: Toan tu khong hop le");
    }

    return 0;
}

