# Sistem Perhitungan Biaya Pengiriman Paket — UTS & UAS

Repository ini menggabungkan dokumentasi proyek UTS dan pengembangan UAS dengan studi kasus yang sama: **Sistem Perhitungan Biaya Pengiriman Paket**.

## Isi repository
- `docs/uts/`: dokumentasi rancangan dan implementasi UTS.
- `docs/uas/`: analisis dan rancangan pengembangan UAS.
- `src/uas/`: implementasi C++ berorientasi objek (OOP).
- `tests/`: skenario uji dan format trace table.
- `index.html`: halaman dokumentasi ringkas.

> Catatan integritas: source code UTS asli tetap tersedia di repository asal. Folder `docs/uts` dalam repository ini berisi ringkasan berdasarkan deskripsi proyek yang telah disampaikan; salin file UTS asli dari repository sumber jika diperlukan agar seluruh file identik.

## Perkembangan
| Aspek | UTS | UAS |
|---|---|---|
| Pengelolaan data | Pemrosesan paket dan rekapitulasi | Data disimpan selama program berjalan dalam koleksi objek |
| Struktur program | Struct dan fungsi | Class, inheritance, dan manager |
| Interaksi | Alur input langsung | Menu berulang |
| Validasi | Input tidak valid dapat menghentikan proses | Ditolak dengan pesan dan kembali ke menu |
| Fitur | Hitung biaya dan rekap | Tambah, cari, ubah, hapus, status, dan rekap |

## Kebutuhan
- C++17 atau lebih baru
- GCC, Clang, atau MSVC

## Menjalankan program UAS
```bash
g++ -std=c++17 -Wall -Wextra -pedantic src/uas/main.cpp src/uas/Paket.cpp src/uas/PaketReguler.cpp src/uas/PaketPrioritas.cpp src/uas/PengirimanManager.cpp -o pengiriman
./pengiriman
```
Pada Windows:
```powershell
g++ -std=c++17 -Wall -Wextra src/uas/main.cpp src/uas/Paket.cpp src/uas/PaketReguler.cpp src/uas/PaketPrioritas.cpp src/uas/PengirimanManager.cpp -o pengiriman.exe
.\pengiriman.exe
```

## Git clone
```bash
git clone https://github.com/aningsetyowati/Sistem-Perhitungan-Biaya-Pengiriman-Paket-UAS.git
cd Sistem-Perhitungan-Biaya-Pengiriman-Paket-UAS
```

## Sumber UTS
[Repository UTS asal](https://github.com/jetrofabian28/Sistem-Perhitungan-Biaya-Pengiriman-Paket)

## Batasan implementasi
Tarif zona, biaya dasar, tarif prioritas, dan rumus asuransi perlu disamakan dengan ketentuan resmi pada source UTS/PDF tugas. Implementasi contoh ini menandai tarif sebagai konstanta yang mudah disesuaikan dan tidak mengklaim sebagai tarif resmi.
