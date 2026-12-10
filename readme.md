# BangunDatarKu

BangunDatarKu adalah pustaka (library) sederhana yang dibuat menggunakan bahasa pemrograman C untuk menghitung luas bangun datar.

## Fitur

- Menghitung luas segitiga
- Menghitung luas persegi
- Menghitung luas persegi panjang

## Struktur File

- `bangundatar.h` : Deklarasi fungsi pustaka.
- `bangundatar.c` : Implementasi fungsi pustaka.
- `luas.c` : Program utama yang menggunakan pustaka.

## Cara Menggunakan

Kompilasi program menggunakan GCC:

```bash
gcc luas.c bangundatar.c -o luas.exe
```

Jalankan program:

```bash
./luas.exe
```

## Contoh Fungsi

```c
float luasPersegi(float sisi);
float luasSegitiga(float alas, float tinggi);
float luasPersegiPanjang(float panjang, float lebar);
```

## Pembuat

Dibuat sebagai tugas mata kuliah Pemrograman C.
