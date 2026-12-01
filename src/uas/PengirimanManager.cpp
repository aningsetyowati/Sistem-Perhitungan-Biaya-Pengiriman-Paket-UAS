#include "PengirimanManager.h"
#include <iomanip>
#include <iostream>
#include <utility>

bool PengirimanManager::tambah(std::unique_ptr<Paket> p) {
    if (!p || cari(p->getNomor())) return false;
    daftar.push_back(std::move(p)); return true;
}
Paket* PengirimanManager::cari(const std::string& n) {
    for (auto& p : daftar) if (p->getNomor() == n) return p.get();
    return nullptr;
}
bool PengirimanManager::hapus(const std::string& n) {
    for (auto it=daftar.begin(); it!=daftar.end(); ++it) {
        if ((*it)->getNomor()==n) { daftar.erase(it); return true; }
    }
    return false;
}
void PengirimanManager::tampilkanSemua() const {
    if (daftar.empty()) { std::cout << "Belum ada data paket.\n"; return; }
    for (const auto& p : daftar) p->tampilkan();
}
void PengirimanManager::rekap() const {
    double totalBerat=0, pendapatan=0, asuransi=0;
    std::cout << "\n=== REKAPITULASI ===\nJumlah paket: " << daftar.size() << '\n';
    for (const auto& p : daftar) {
        totalBerat += p->beratTagihan(); pendapatan += p->totalBiaya(); asuransi += p->biayaAsuransi();
    }
    std::cout << std::fixed << std::setprecision(2)
              << "Total berat tagihan: " << totalBerat << " kg\n"
              << "Total asuransi: Rp" << asuransi << "\nTotal pendapatan: Rp" << pendapatan << '\n';
}
std::size_t PengirimanManager::jumlah() const { return daftar.size(); }
