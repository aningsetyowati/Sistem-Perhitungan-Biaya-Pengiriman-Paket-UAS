#include "PengirimanManager.h"
#include <iomanip>
#include <iostream>
#include <map>
#include <utility>
bool PengirimanManager::tambah(std::unique_ptr<Paket>p){if(!p||cari(p->getNomor()))return false;daftar.push_back(std::move(p));return true;}
Paket* PengirimanManager::cari(const std::string&n){for(auto&p:daftar)if(p->getNomor()==n)return p.get();return nullptr;}
bool PengirimanManager::hapus(const std::string&n){for(auto i=daftar.begin();i!=daftar.end();++i)if((*i)->getNomor()==n){daftar.erase(i);return true;}return false;}
void PengirimanManager::tampilkanSemua()const{if(daftar.empty()){std::cout<<"Belum ada data paket.\n";return;}for(const auto&p:daftar)p->tampilkan();}
void PengirimanManager::tampilkanStatus(const std::string&s)const{bool ada=false;for(const auto&p:daftar)if(p->getStatus()==s){p->tampilkan();ada=true;}if(!ada)std::cout<<"Tidak ada paket dengan status "<<s<<".\n";}
void PengirimanManager::rekap()const{
 std::map<std::string,int> zona,layanan;double berat=0,asuransi=0,pendapatan=0,tertinggi=-1;std::string noTertinggi="-";
 for(const auto&p:daftar){zona[p->getZona()]++;layanan[p->getLayanan()]++;berat+=p->beratTagihan();asuransi+=p->biayaAsuransi();pendapatan+=p->totalBiaya();if(p->totalBiaya()>tertinggi){tertinggi=p->totalBiaya();noTertinggi=p->getNomor();}}
 std::cout<<std::fixed<<std::setprecision(2)<<"\n=== REKAPITULASI PENGIRIMAN ===\nJumlah paket: "<<daftar.size()<<"\nZona A: "<<zona["A"]<<" | Zona B: "<<zona["B"]<<" | Zona C: "<<zona["C"]<<"\nReguler: "<<layanan["Reguler"]<<" | Prioritas: "<<layanan["Prioritas"]<<"\nTotal berat tagihan: "<<berat<<" kg\nTotal asuransi: Rp"<<asuransi<<"\nTotal pendapatan: Rp"<<pendapatan<<"\nBiaya tertinggi: "<<noTertinggi<<" (Rp"<<tertinggi<<")\n";
}
std::size_t PengirimanManager::jumlah()const{return daftar.size();}