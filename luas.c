#include <stdio.h>
#include "bangundatar.h"

int main()
{

    int pilihan;
    float alas, tinggi, sisi;
    float panjang, lebar;
    float hasil;

    printf("================================\n");
    printf("       PROGRAM BANGUN DATAR     \n");
    printf("================================\n");

    printf("1. Menghitung Luas Segitiga\n");
    printf("2. Menghitung Luas Persegi\n");
    printf("3. Menghitung Luas Persegi Panjang\n");

    printf("--------------------------------\n");
    printf("Masukkan pilihan (1-3): ");
    scanf("%d", &pilihan);

    switch (pilihan)
    {

    case 1:
        printf("\n=== LUAS SEGITIGA ===\n");

        printf("Masukkan alas: ");
        scanf("%f", &alas);

        printf("Masukkan tinggi: ");
        scanf("%f", &tinggi);

        hasil = luasSegitiga(alas, tinggi);

        printf("Luas Segitiga = %.2f\n", hasil);
        break;

    case 2:
        printf("\n=== LUAS PERSEGI ===\n");

        printf("Masukkan sisi: ");
        scanf("%f", &sisi);

        hasil = luasPersegi(sisi);

        printf("Luas Persegi = %.2f\n", hasil);
        break;

    case 3:
        printf("\n=== LUAS PERSEGI PANJANG ===\n");

        printf("Masukkan panjang: ");
        scanf("%f", &panjang);

        printf("Masukkan lebar: ");
        scanf("%f", &lebar);

        hasil = luasPersegiPanjang(panjang, lebar);

        printf("Luas Persegi Panjang = %.2f\n", hasil);
        break;

    default:
        printf("\nPilihan tidak tersedia!\n");
    }
printf("\nTekan ENTER untuk keluar...");
    getchar();
    getchar();
    return 0;
}
