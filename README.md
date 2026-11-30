
# Sistem Inventaris Alat Laboratorium

Program berbasis konsol (C++) untuk mengelola inventaris alat laboratorium. Proyek ini dikerjakan oleh **Kelompok 5B** sebagai tugas praktikum Pemrograman Berorientasi Objek (OOP).

## Deskripsi Program

Pendataan alat laboratorium yang dilakukan manual (buku catatan atau lembar kertas) rawan salah hitung, nama alat bisa tercatat ganda, dan stok sulit dipantau. Program ini menyelesaikan masalah tersebut dengan menyimpan data alat di dalam program dan menyediakan menu interaktif untuk:

1. Menampilkan daftar alat beserta kategori dan stoknya.
2. Menambah alat baru (dengan pengecekan nama kosong dan nama ganda).
3. Menambah stok alat yang sudah terdaftar.
4. Mengurangi stok alat (stok tidak boleh menjadi negatif).
5. Keluar dari program.

Pencarian nama alat tidak membedakan huruf besar dan kecil, dan semua input diperiksa agar program tidak berhenti ketika pengguna salah memasukkan data.

## Pembagian Peran Anggota

| No | Nama | Peran |
|----|------|-------|
| 1 | M Hafidz Zuhri Al Hakimi        | Lead Programer |
| 2 | M. Amaristya Ardhita Chandra    | Implementer    |
| 3 | Farelino Yudhika Pallevi        | Tester         |
| 4 | Ahmad Rafel Raditya             | Dokumentator   |
| 5 | Agus Prayoga Adi Wijaya         | Integrator     |

## Struktur Direktori

```
praktikum-oop-cpp-kelompok5B/
├── docs/
│   ├── class_diagram.png
│   └── output_program.png
├── AlatLaboratorium.hpp
├── AlatLaboratorium.cpp
├── main.cpp
└── README.md
```

| File | Fungsi |
|------|--------|
| `AlatLaboratorium.hpp` | Deklarasi class `AlatLaboratorium` (atribut dan method) |
| `AlatLaboratorium.cpp` | Implementasi method class `AlatLaboratorium` |
| `main.cpp` | Program utama: menu, input pengguna, dan pengelolaan daftar alat |
| `docs/` | Dokumentasi berupa gambar class diagram dan screenshot output |

## Penjelasan Class `AlatLaboratorium`

Class ini merepresentasikan satu jenis alat di laboratorium. Semua atribut bersifat `private` sehingga hanya bisa diubah lewat method milik class (enkapsulasi).

### Atribut

| Atribut | Tipe Data | Akses | Keterangan |
|---------|-----------|-------|------------|
| `nama` | `string` | private | Nama alat, misalnya "Mikroskop" |
| `kategori` | `string` | private | Kategori alat, misalnya "Optik" |
| `jumlah` | `int` | private | Jumlah stok alat yang tersedia |

### Method

| Method | Parameter | Return | Keterangan |
|--------|-----------|--------|------------|
| `AlatLaboratorium` (constructor) | `string n`, `string k`, `int j` | - | Mengisi nama, kategori, dan jumlah. Jika `j` negatif, jumlah diset menjadi 0 |
| `getNama() const` | - | `string` | Mengembalikan nama alat |
| `tampilkanInfo() const` | - | `void` | Menampilkan nama, kategori, dan stok dalam satu baris tabel |
| `tambahJumlah` | `int n` | `void` | Menambah stok sebanyak `n`. Ditolak jika `n <= 0` atau penambahan membuat nilai `int` melebihi batas |
| `kurangiJumlah` | `int n` | `void` | Mengurangi stok sebanyak `n`. Ditolak jika `n <= 0` atau `n` lebih besar dari stok saat ini |

## Cara Compile dan Menjalankan

Pastikan compiler `g++` sudah terpasang, lalu jalankan perintah berikut dari folder utama proyek.

**Compile**

```bash
g++ main.cpp AlatLaboratorium.cpp -o inventaris
```

**Jalankan**

Linux / macOS:

```bash
./inventaris
```

Windows:

```bash
inventaris.exe
```

Program berisi tiga data awal (Mikroskop, Tabung Reaksi, Multimeter). Ikuti menu yang tampil di layar dan pilih angka 1 sampai 5.

## Class Diagram

![Class Diagram AlatLaboratorium](https://raw.githubusercontent.com/Curvil/praktikum-oop-c--kelompok8C/b34f889aa7c5d092cee96dc5b81a9603bc13cc25/assets/diagram-alat-laboratorium.jpg)

## Screenshot Output Program

![Output Program Kurangi Stock](https://raw.githubusercontent.com/Curvil/praktikum-oop-c--kelompok8C/e8ddc70d7fede6e819b8448db3807111b0d238d1/assets/hasil-uji-kurangi-stok.jpg)

![Output Program Tambah Stock](https://raw.githubusercontent.com/Curvil/praktikum-oop-c--kelompok8C/272273ba65e6a1abb6c93865cb7589b3c8bb6cc7/assets/uji-tambah-alat-dan-stok.jpg)
