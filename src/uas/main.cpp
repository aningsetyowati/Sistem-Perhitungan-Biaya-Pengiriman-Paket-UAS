#include "PaketReguler.h"
#include "PaketPrioritas.h"
#include "PengirimanManager.h"
#include <cctype>
#include <iostream>
#include <limits>
#include <memory>
#include <stdexcept>
#include <string>
namespace {
double angka(const std::string& label) {
    double nilai{};
    while (true) {
        std::cout << label;
        if (std::cin >> nilai) return nilai;
        std::cout << "Input harus berupa angka. Coba lagi.\n";
        std::cin.clear();
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }
}
int pilihanInteger(const std::string& label) {
    while (true) {
        double nilai = angka(label);
        if (nilai == static_cast<int>(nilai)) return static_cast<int>(nilai);
        std::cout << "Pilihan harus berupa bilangan bulat.\n";
    }
}
std::string teks(const std::string& label) {
    std::string nilai;
    std::cout << label;
    std::getline(std::cin >> std::ws, nilai);
    return nilai;
}
std::string hurufBesar(std::string nilai) {
    for (char& c : nilai) c = static_cast<char>(std::toupper(static_cast<unsigned char>(c)));
    return nilai;
}
bool yaTidak(const std::string& label) {
    while (true) {
        std::string jawaban = hurufBesar(teks(label));
        if (jawaban == "Y") return true;
        if (jawaban == "N") return false;
        std::cout << "Masukkan Y atau N.\n";
    }
}
std::unique_ptr<Paket> buatPaket(const std::string& nomor) {
    std::string penerima = teks("Nama penerima: ");
    std::string zona = hurufBesar(teks("Zona tujuan (A/B/C): "));
    double nilaiBarang = angka("Nilai barang (Rp): ");
    double berat = angka("Berat aktual (kg): ");
    double panjang = angka("Panjang (cm): ");
    double lebar = angka("Lebar (cm): ");
    double tinggi = angka("Tinggi (cm): ");
    int layanan = pilihanInteger("Layanan (1 Reguler, 2 Prioritas): ");
    bool asuransi = yaTidak("Gunakan asuransi? (Y/N): ");
    if (layanan == 1) return std::make_unique<PaketReguler>(nomor,penerima,zona,nilaiBarang,berat,panjang,lebar,tinggi,asuransi);
    if (layanan == 2) return std::make_unique<PaketPrioritas>(nomor,penerima,zona,nilaiBarang,berat,panjang,lebar,tinggi,asuransi);
    throw std::invalid_argument("Pilihan layanan harus 1 atau 2.");
}
void tambahPaket(PengirimanManager& manager) {
    if (manager.penuh()) {
        std::cout << "Daftar paket sudah penuh (maksimal 50 objek). Penambahan ditolak.\n";
        return;
    }
    try {
        std::string nomor = teks("Nomor paket: ");
        if (manager.cari(nomor)) {
            std::cout << "Nomor paket sudah digunakan. Data tidak ditambahkan.\n";
            return;
        }
        auto paket = buatPaket(nomor);
        if (manager.tambah(std::move(paket))) std::cout << "Paket berhasil ditambahkan.\n";
        else std::cout << "Paket gagal ditambahkan. Periksa nomor paket.\n";
    } catch (const std::exception& e) {
        std::cout << "Data ditolak: " << e.what() << "\n";
    }
}
void cariPaket(PengirimanManager& manager) {
    Paket* paket = manager.cari(teks("Masukkan nomor paket: "));
    if (paket) paket->tampilkan();
    else std::cout << "Paket tidak ditemukan.\n";
}
void ubahDetailPaket(PengirimanManager& manager) {
    Paket* paket = manager.cari(teks("Nomor paket yang akan diubah: "));
    if (!paket) { std::cout << "Paket tidak ditemukan.\n"; return; }
    try {
        std::string penerima = teks("Nama penerima baru: ");
        std::string zona = hurufBesar(teks("Zona baru (A/B/C): "));
        double nilai = angka("Nilai barang baru (Rp): ");
        double berat = angka("Berat aktual baru (kg): ");
        double panjang = angka("Panjang baru (cm): ");
        double lebar = angka("Lebar baru (cm): ");
        double tinggi = angka("Tinggi baru (cm): ");
        bool asuransi = yaTidak("Gunakan asuransi? (Y/N): ");
        paket->ubahData(penerima,zona,nilai,berat,panjang,lebar,tinggi,asuransi);
        std::cout << "Data paket berhasil diubah. Perhitungan akan menggunakan data terbaru.\n";
    } catch (const std::exception& e) { std::cout << "Perubahan ditolak: " << e.what() << "\n"; }
}
void ubahStatusPaket(PengirimanManager& manager) {
    Paket* paket = manager.cari(teks("Nomor paket: "));
    if (!paket) { std::cout << "Paket tidak ditemukan.\n"; return; }
    try {
        paket->setStatus(teks("Status baru: "));
        std::cout << "Status pengiriman berhasil diperbarui.\n";
    } catch (const std::exception& e) { std::cout << "Status tidak dapat diubah: " << e.what() << "\n"; }
}
void menuUbahData(PengirimanManager& manager) {
    std::cout << "\n--- MENU PENGELOLAAN DATA ---\n1. Ubah detail data paket\n2. Ubah status pengiriman\n3. Hapus data paket\n4. Tampilkan berdasarkan status\n0. Kembali\n";
    int pilih = pilihanInteger("Pilih submenu: ");
    if (pilih == 1) ubahDetailPaket(manager);
    else if (pilih == 2) ubahStatusPaket(manager);
    else if (pilih == 3) {
        if (yaTidak("Yakin menghapus paket? (Y/N): "))
            std::cout << (manager.hapus(teks("Nomor paket: ")) ? "Paket berhasil dihapus.\n" : "Paket tidak ditemukan.\n");
        else std::cout << "Penghapusan dibatalkan.\n";
    } else if (pilih == 4) manager.tampilkanStatus(teks("Masukkan status: "));
    else if (pilih != 0) std::cout << "Pilihan submenu tidak tersedia.\n";
}
void tampilkanInformasi() {
    std::cout << "\n=== INFORMASI APLIKASI ===\nNama       : Sistem Manajemen Pengiriman Paket Versi 2.0\nMata kuliah: SSI1144 - Algoritma dan Pengantar Pemrograman\nBahasa     : C++17\nKonsep     : OOP, inheritance, polymorphism, encapsulation, vector\nFungsi     : Mengelola paket, menghitung biaya, dan membuat rekapitulasi.\nPenyimpanan: Data berada di memori selama program berjalan.\n";
}
void tampilkanMenu() {
    std::cout << "\n===== SISTEM MANAJEMEN PENGIRIMAN PAKET V2.0 =====\n1. Tambahkan Data\n2. Tampilkan Seluruh Data\n3. Cari Data\n4. Ubah Data\n5. Proses atau Hitung Data\n6. Tampilkan Rekapitulasi\n7. Informasi Aplikasi\n8. Keluar\n";
}
}
int main() {
    PengirimanManager manager;
    while (true) {
        tampilkanMenu();
        int pilih = pilihanInteger("Pilih menu: ");
        if (pilih == 1) tambahPaket(manager);
        else if (pilih == 2) manager.tampilkanSemua();
        else if (pilih == 3) cariPaket(manager);
        else if (pilih == 4) menuUbahData(manager);
        else if (pilih == 5) {
            std::cout << "Proses perhitungan dilakukan berdasarkan data paket yang tersimpan.\n";
            manager.prosesSemua();
        } else if (pilih == 6) manager.rekap();
        else if (pilih == 7) tampilkanInformasi();
        else if (pilih == 8) { std::cout << "Terima kasih. Program selesai.\n"; break; }
        else std::cout << "Menu tidak tersedia. Silakan pilih angka 1 sampai 8.\n";
    }
    return 0;
}
