# Pengujian Sistem UAS

## Acuan perhitungan
Tarif mengikuti source UTS: Zona A Rp8.000/kg, Zona B Rp12.000/kg, Zona C Rp18.000/kg. Berat tagihan adalah pembulatan ke atas dari nilai maksimum berat aktual dan berat volumetrik. Layanan prioritas mendapat tambahan 40% dari biaya dasar. Asuransi sebesar 1% nilai barang dengan minimum Rp5.000 jika dipilih.

## Skenario pengujian
| ID | Skenario | Hasil yang diharapkan | Bukti/status |
|---|---|---|---|
| U01 | Tambah paket Reguler Zona A | Objek tersimpan dan tarif A digunakan | Dijalankan pada smoke test 10 objek |
| U02 | Tambah paket Prioritas Zona B | Tambahan 40% biaya dasar | Dijalankan pada smoke test 10 objek |
| U03 | Tambah paket Zona C | Tarif Rp18.000/kg | Dijalankan pada smoke test 10 objek |
| U04 | Berat volumetrik lebih besar | Volumetrik dipilih dan dibulatkan ke atas | Dijalankan; 4 paket volumetrik pada dataset contoh |
| U05 | Berat aktual lebih besar | Berat aktual dipilih dan dibulatkan ke atas | Dijalankan pada dataset contoh |
| U06 | Asuransi dipilih, 1% kurang dari Rp5.000 | Biaya asuransi minimum Rp5.000 | Dijalankan pada data paket bernilai Rp300.000 |
| U07 | Asuransi tidak dipilih | Biaya asuransi Rp0 | Dijalankan pada dataset contoh |
| U08 | Nomor paket duplikat | Penambahan ditolak | Perlu pengujian interaktif tersendiri |
| U09 | Zona tidak valid | Data ditolak | Perlu pengujian interaktif tersendiri |
| U10 | Berat/dimensi nol atau negatif | Data ditolak | Perlu pengujian interaktif tersendiri |
| U11 | Huruf pada input angka | Program meminta input angka kembali | Perlu pengujian interaktif tersendiri |
| U12 | Cari nomor ada/tidak ada | Detail atau pesan tidak ditemukan | Fitur tersedia; perlu bukti screenshot |
| U13 | Ubah data paket | Data baru tersimpan dan hitung ulang memakai data terbaru | Fitur tersedia; perlu bukti screenshot |
| U14 | Ubah status dan filter status | Status baru tersimpan dan dapat difilter | Fitur tersedia; perlu bukti screenshot |
| U15 | Hapus paket | Objek hilang dari daftar dan rekap | Fitur tersedia melalui submenu |
| U16 | Rekap beberapa paket | Rekap sesuai data objek | Dijalankan pada smoke test 10 objek |
| U17 | Daftar kosong | Tampilkan, proses, dan rekap memberi pesan yang sesuai | Dijalankan otomatis |
| U18 | Sepuluh objek | Semua objek tersimpan, ditelusuri, dihitung, dan direkap | Dijalankan otomatis |
| U19 | Kapasitas penuh | Objek ke-51 ditolak pada batas 50 objek | Dijalankan otomatis |

## Hasil smoke test otomatis
Program dikompilasi menggunakan C++17 dengan opsi `-Wall -Wextra -pedantic`. Skrip `tests/capture_console.py` menjalankan tiga kelompok pengujian:
1. Memasukkan 10 objek dengan variasi zona, layanan, asuransi, dan dimensi; menampilkan seluruh data; memproses perhitungan; menampilkan rekap; membuka informasi aplikasi; lalu keluar.
2. Menjalankan menu tampil, proses hitung, dan rekap pada daftar kosong.
3. Menambahkan 50 objek lalu mencoba menambahkan objek ke-51 untuk memastikan batas kapasitas ditangani.

Dataset contoh menghasilkan 10 paket, 4 paket dengan berat volumetrik lebih besar dari berat aktual, 5 layanan Reguler, 5 layanan Prioritas, total berat aktual 21,30 kg, total berat tagihan 45 kg, total asuransi Rp55.000, total pendapatan Rp672.600, dan paket biaya tertinggi PK-UAS-004 sebesar Rp231.500.

## Batasan bukti
Smoke test otomatis membuktikan skenario yang disebutkan di atas. Pengujian pencarian, perubahan detail, perubahan status, penghapusan, input tidak valid, dan duplikasi tetap perlu dilengkapi screenshot manual dari terminal sebelum seluruh tabel diberi status lulus.

## Kompilasi manual
```bash
g++ -std=c++17 -Wall -Wextra -pedantic src/uas/main.cpp src/uas/Paket.cpp src/uas/PaketReguler.cpp src/uas/PaketPrioritas.cpp src/uas/PengirimanManager.cpp -o pengiriman
./pengiriman
```
