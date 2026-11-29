#include <iostream>
#include <vector>
#include <string>
#include <limits>
#include <cctype>
#include "AlatLaboratorium.hpp"

// Mengubah string menjadi huruf kecil agar pengecekan duplikat tidak case-sensitive
std::string toLowerCase(const std::string& teks) {
    std::string hasil = teks;
    for (size_t i = 0; i < hasil.length(); ++i) {
        hasil[i] = static_cast<char>(std::tolower(static_cast<unsigned char>(hasil[i])));
    }
    return hasil;
}

// Mencari indeks alat berdasarkan nama (mengembalikan -1 jika tidak ditemukan)
int cariIndeksAlat(const std::vector<AlatLaboratorium>& daftarAlat, const std::string& namaCari) {
    std::string target = toLowerCase(namaCari);
    for (size_t i = 0; i < daftarAlat.size(); ++i) {
        if (toLowerCase(daftarAlat[i].getNama()) == target) {
            return static_cast<int>(i);
        }
    }
    return -1;
}

// Menampilkan seluruh objek AlatLaboratorium di dalam vector
void tampilkanSemuaAlat(const std::vector<AlatLaboratorium>& daftarAlat) {
   
    std::cout << "               DAFTAR INVENTARIS ALAT LABORATORIUM         \n";
    
    if (daftarAlat.empty()) {
        std::cout << "Belum ada data alat di laboratorium.\n";
    } else {
        std::cout << "No. | Nama Alat             | Kategori          | Stok\n";
       
        for (size_t i = 0; i < daftarAlat.size(); ++i) {
            std::cout << (i + 1) << ".  | ";
            daftarAlat[i].tampilkanInfo();
        }
    }
   
}

// Membersihkan buffer input saat pengguna salah memasukkan tipe data angka
void bersihkanBufferInput() {
    std::cin.clear();
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
}

int main() {
    // Koleksi object menggunakan std::vector sesuai studi kasus modul
    std::vector<AlatLaboratorium> daftarAlat;
    daftarAlat.push_back(AlatLaboratorium("Mikroskop", "Optik", 5));
    daftarAlat.push_back(AlatLaboratorium("Tabung Reaksi", "Gelas Kimia", 30));
    daftarAlat.push_back(AlatLaboratorium("Multimeter", "Elektronik", 8));

    int pilihan = 0;

    do {
        std::cout << "\n=== SISTEM INVENTARIS LABORATORIUM ===\n";
        std::cout << "1. Tampilkan Daftar Alat\n";
        std::cout << "2. Tambah Alat Baru\n";
        std::cout << "3. Tambah Stok Alat\n";
        std::cout << "4. Kurangi Stok Alat\n";
        std::cout << "5. Keluar\n";
        std::cout << "Pilih menu (1-5): ";

        if (!(std::cin >> pilihan)) {
            std::cout << "[ERROR] Input tidak valid! Masukkan angka 1-5.\n";
            bersihkanBufferInput();
            continue;
        }
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

        if (pilihan == 1) {
            tampilkanSemuaAlat(daftarAlat);

        } else if (pilihan == 2) {
            std::string namaBaru, kategoriBaru;
            int stokAwal;

            std::cout << "Masukkan nama alat baru   : ";
            std::getline(std::cin, namaBaru);

            if (namaBaru.empty()) {
                std::cout << "[ERROR] Nama alat tidak boleh kosong!\n";
                continue;
            }

            // Validasi anti-duplikat
            if (cariIndeksAlat(daftarAlat, namaBaru) != -1) {
                std::cout << "[ERROR] Alat '" << namaBaru
                          << "' sudah terdaftar! Gunakan menu Tambah Stok.\n";
                continue;
            }

            std::cout << "Masukkan kategori alat    : ";
            std::getline(std::cin, kategoriBaru);

            std::cout << "Masukkan jumlah stok awal : ";
            if (!(std::cin >> stokAwal)) {
                std::cout << "[ERROR] Jumlah stok harus berupa angka!\n";
                bersihkanBufferInput();
                continue;
            }
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

            daftarAlat.push_back(AlatLaboratorium(namaBaru, kategoriBaru, stokAwal));
            std::cout << "[SUKSES] Alat '" << namaBaru << "' berhasil ditambahkan ke inventaris.\n";

        } else if (pilihan == 3) {
            std::string namaCari;
            int jumlahTambah;

            std::cout << "Masukkan nama alat yang ingin ditambah stoknya: ";
            std::getline(std::cin, namaCari);

            int idx = cariIndeksAlat(daftarAlat, namaCari);
            if (idx == -1) {
                std::cout << "[ERROR] Alat '" << namaCari << "' tidak ditemukan!\n";
                continue;
            }

            std::cout << "Masukkan jumlah penambahan stok: ";
            if (!(std::cin >> jumlahTambah)) {
                std::cout << "[ERROR] Input jumlah harus berupa angka!\n";
                bersihkanBufferInput();
                continue;
            }
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

            daftarAlat[idx].tambahJumlah(jumlahTambah);

        } else if (pilihan == 4) {
            std::string namaCari;
            int jumlahKurang;

            std::cout << "Masukkan nama alat yang ingin dikurangi stoknya: ";
            std::getline(std::cin, namaCari);

            int idx = cariIndeksAlat(daftarAlat, namaCari);
            if (idx == -1) {
                std::cout << "[ERROR] Alat '" << namaCari << "' tidak ditemukan!\n";
                continue;
            }

            std::cout << "Masukkan jumlah pengurangan stok: ";
            if (!(std::cin >> jumlahKurang)) {
                std::cout << "[ERROR] Input jumlah harus berupa angka!\n";
                bersihkanBufferInput();
                continue;
            }
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

            daftarAlat[idx].kurangiJumlah(jumlahKurang);

        } else if (pilihan == 5) {
            std::cout << "Program selesai. Terima kasih!\n";
        } else {
            std::cout << "[ERROR] Pilihan menu tidak tersedia (pilih 1-5).\n";
        }

    } while (pilihan != 5);

    return 0;
}
