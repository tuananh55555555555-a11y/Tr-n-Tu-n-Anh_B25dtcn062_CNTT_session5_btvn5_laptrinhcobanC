#include <stdio.h>

int main() {
    int soKwh, loai;
    float tienBacThang = 0, phuPhi, tongTien;

    printf("Nhap so dien tieu thu (kWh): ");
    scanf("%d", &soKwh);

    printf("Nhap loai ho tieu dung (1: Ho gia dinh, 2: Ho kinh doanh, 3: Ho san xuat): ");
    scanf("%d", &loai);

    if (soKwh <= 50)
        tienBacThang = soKwh * 1500;
    else if (soKwh <= 100)
        tienBacThang = 50 * 1500 + (soKwh - 50) * 2000;
    else if (soKwh <= 200)
        tienBacThang = 50 * 1500 + 50 * 2000 + (soKwh - 100) * 2500;
    else
        tienBacThang = 50 * 1500 + 50 * 2000 + 100 * 2500 + (soKwh - 200) * 3000;

    switch (loai) {
        case 1: // Ho gia dinh
            phuPhi = tienBacThang * 0.05;
            break;
        case 2: // Ho kinh doanh
            phuPhi = tienBacThang * 0.10;
            break;
        case 3: // Ho san xuat
            phuPhi = tienBacThang * 0.08;
            break;
        default:
            printf("Loai ho khong hop le!");
            return 0;
    }

    tongTien = tienBacThang + phuPhi;

    printf("Tien dien phai tra: %.3f VND", tongTien);

    return 0;
}

