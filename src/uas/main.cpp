#include "PaketReguler.h"
#include "PaketPrioritas.h"
#include "PengirimanManager.h"
#include <iostream>
#include <limits>
#include <memory>
#include <string>

namespace {
double bacaAngka(const std::string& label) {
    double x;
    while (true) {
        std::cout << label;
        if (std::cin >> x) return x;
        std::cout << "Input harus berupa angka. Coba lagi.\n";
        std::cin.clear(); std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
    }
}
std::string bacaTeks(const std::string& label) {
    std::string s; std::cout << label; std::getline(std::cin >> std::ws, s); return s;
}
void tambahPaket(PengirimanManager& m) {
    try {
        std::string no=bacaTeks("Nomor paket: ");
        std::string penerima=bacaTeks("Nama penerima: ");
        std::string zona=bacaTeks("Zona (A/B/C): ");
        double nilai=bacaAngka("Nilai barang (Rp): ");
        double berat=bacaAngka("Berat aktual (kg): ");
        double p=bacaAngka("Panjang (cm): "), l=bacaAngka("Lebar (cm): "), t=bacaAngka("Tinggi (cm): ");
        int layanan=static_cast<int>(bacaAngka("Layanan (1 Reguler, 2 Prioritas): "));
        std::unique_ptr<Paket> paket;
        if (layanan==1) paket=std::make_unique<PaketReguler>(no,penerima,zona,nilai,berat,p,l,t);
        else if (layanan==2) paket=std::make_unique<PaketPrioritas>(no,penerima,zona,nilai,berat,p,l,t);
        else { std::cout << "Pilihan layanan tidak valid.\n"; return; }
        if (!m.tambah(std::move(paket))) std::cout << "Nomor paket sudah digunakan.\n";
        else std::cout << "Paket berhasil ditambahkan.\n";
    } catch (const std::exception& e) { std::cout << "Data ditolak: " << e.what() << '\n'; }
}
}
int main() {
    PengirimanManager manager;
    int pilihan=0;
    do {
        std::cout << "\n=== SISTEM PENGIRIMAN PAKET (UAS) ===\n"
                  << "1. Tambah paket\n2. Tampilkan semua\n3. Cari paket\n"
                  << "4. Ubah status\n5. Hapus paket\n6. Rekapitulasi\n0. Keluar\n";
        pilihan=static_cast<int>(bacaAngka("Pilih menu: "));
        if (pilihan==1) tambahPaket(manager);
        else if (pilihan==2) manager.tampilkanSemua();
        else if (pilihan==3) {
            auto* p=manager.cari(bacaTeks("Nomor paket: "));
            if (p) p->tampilkan(); else std::cout << "Paket tidak ditemukan.\n";
        } else if (pilihan==4) {
            auto* p=manager.cari(bacaTeks("Nomor paket: "));
            if (p) p->setStatus(bacaTeks("Status baru: "));
            else std::cout << "Paket tidak ditemukan.\n";
        } else if (pilihan==5) {
            if (manager.hapus(bacaTeks("Nomor paket: "))) std::cout << "Paket dihapus.\n";
            else std::cout << "Paket tidak ditemukan.\n";
        } else if (pilihan==6) manager.rekap();
        else if (pilihan!=0) std::cout << "Menu tidak tersedia.\n";
    } while (pilihan!=0);
    std::cout << "Program selesai.\n";
}
