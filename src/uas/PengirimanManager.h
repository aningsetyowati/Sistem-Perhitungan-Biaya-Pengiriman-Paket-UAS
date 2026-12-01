#pragma once
#include "Paket.h"
#include <memory>
#include <string>
#include <vector>

class PengirimanManager {
    std::vector<std::unique_ptr<Paket>> daftar;
public:
    bool tambah(std::unique_ptr<Paket> paket);
    Paket* cari(const std::string& nomor);
    bool hapus(const std::string& nomor);
    void tampilkanSemua() const;
    void rekap() const;
    std::size_t jumlah() const;
};
