#pragma once
#include "Paket.h"
#include <memory>
#include <string>
#include <vector>
class PengirimanManager{
 std::vector<std::unique_ptr<Paket>> daftar;
public:
 bool tambah(std::unique_ptr<Paket>);
 Paket* cari(const std::string&);
 bool hapus(const std::string&);
 void tampilkanSemua()const;
 void tampilkanStatus(const std::string&)const;
 void rekap()const;
 std::size_t jumlah()const;
};