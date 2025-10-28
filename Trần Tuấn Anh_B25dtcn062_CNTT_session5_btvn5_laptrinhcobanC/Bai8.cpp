#include <stdio.h>

int main() {
    float soM3;
    float tien = 0;

    printf("Nhap so met khoi nuoc tieu thu: ");
    scanf("%f", &soM3);

    if (soM3 < 0)
        printf("So met khoi khong hop le.");
    else {
        if (soM3 <= 10)
            tien = soM3 * 6000;
        else if (soM3 <= 20)
            tien = 10 * 6000 + (soM3 - 10) * 7000;
        else if (soM3 <= 30)
            tien = 10 * 6000 + 10 * 7000 + (soM3 - 20) * 8500;
        else
            tien = 10 * 6000 + 10 * 7000 + 10 * 8500 + (soM3 - 30) * 10000;

        printf("Tong tien phai tra: %.0f VND", tien);
    }

    return 0;
}

