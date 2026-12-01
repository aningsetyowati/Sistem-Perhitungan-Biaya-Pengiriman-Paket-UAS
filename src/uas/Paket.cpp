#include "Paket.h"
#include <algorithm>
#include <iomanip>
#include <iostream>
#include <stdexcept>
#include <utility>

Paket::Paket(std::string n, std::string p, std::string z, double nilai,
             double berat, double pj, double lb, double tg)
    : nomor(std::move(n)), penerima(std::move(p)), zona(std::move(z)),
      nilaiBarang(nilai), beratAktual(berat), panjang(pj), lebar(lb), tinggi(tg) {
    if (nomor.empty() || penerima.empty()) throw std::invalid_argument("Nomor dan penerima wajib diisi.");
    if (nilai < 0 || berat <= 0 || pj <= 0 || lb <= 0 || tg <= 0)
        throw std::invalid_argument("Nilai barang tidak boleh negatif; berat dan dimensi harus positif.");
    if (zona != "A" && zona != "B" && zona != "C")
        throw std::invalid_argument("Zona harus A, B, atau C.");
}
const std::string& Paket::getNomor() const { return nomor; }
const std::string& Paket::getStatus() const { return status; }
void Paket::setStatus(const std::string& s) { status = s; }
double Paket::beratVolumetrik() const { return (panjang * lebar * tinggi) / 6000.0; }
double Paket::beratTagihan() const { return std::max(beratAktual, beratVolumetrik()); }
double Paket::biayaPrioritas() const { return 0.0; }
double Paket::biayaAsuransi() const { return nilaiBarang * 0.002; }
double Paket::totalBiaya() const { return biayaDasar() + biayaPrioritas() + biayaAsuransi(); }
void Paket::tampilkan() const {
    std::cout << std::fixed << std::setprecision(2)
      << "\nNomor: " << nomor << "\nPenerima: " << penerima
      << "\nZona: " << zona << "\nLayanan: " << getLayanan()
      << "\nBerat volumetrik: " << beratVolumetrik() << " kg"
      << "\nBerat tagihan: " << beratTagihan() << " kg"
      << "\nBiaya dasar: Rp" << biayaDasar()
      << "\nTambahan layanan: Rp" << biayaPrioritas()
      << "\nAsuransi (contoh 0,2%): Rp" << biayaAsuransi()
      << "\nTotal: Rp" << totalBiaya() << "\nStatus: " << status << '\n';
}
void Paket::ubahData(const std::string& p, const std::string& z, double nilai,
                     double berat, double pj, double lb, double tg) {
    if (p.empty() || nilai < 0 || berat <= 0 || pj <= 0 || lb <= 0 || tg <= 0)
        throw std::invalid_argument("Data perubahan tidak valid.");
    if (z != "A" && z != "B" && z != "C") throw std::invalid_argument("Zona harus A, B, atau C.");
    penerima=p; zona=z; nilaiBarang=nilai; beratAktual=berat; panjang=pj; lebar=lb; tinggi=tg;
}
