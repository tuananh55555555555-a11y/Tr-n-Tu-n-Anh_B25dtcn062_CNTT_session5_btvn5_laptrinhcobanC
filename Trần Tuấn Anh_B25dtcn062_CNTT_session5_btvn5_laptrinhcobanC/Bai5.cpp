#include <stdio.h>

int main() {
    int tuoi;
    int giaVe = 20000;
    float soTien;

    printf("Nhap tuoi: ");
    scanf("%d", &tuoi);

    if (tuoi < 0 || tuoi > 120)
        printf("Tuoi khong hop le");
    else if (tuoi < 6)
        soTien = 0;
    else if (tuoi <= 18)
        soTien = giaVe * 0.5;
    else if (tuoi <= 60)
        soTien = giaVe * 1.0;
    else
        soTien = giaVe * 0.7;

    if (tuoi >= 0 && tuoi <= 120)
        printf("So tien ve: %.0f VND", soTien);

    return 0;
}

