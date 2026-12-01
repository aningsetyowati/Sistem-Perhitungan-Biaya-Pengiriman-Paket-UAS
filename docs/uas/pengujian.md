# Pengujian Sistem UAS

## Acuan
Aturan dihitung mengikuti source UTS: Zona A Rp8.000/kg, B Rp12.000/kg, C Rp18.000/kg; berat tagihan dibulatkan ke atas; prioritas 40% dari biaya dasar; asuransi 1% nilai barang dengan minimum Rp5.000 jika dipilih.

## Skenario
| ID | Skenario | Hasil yang diharapkan |
|---|---|---|
| U01 | Tambah paket reguler Zona A | Tersimpan dan tarif A digunakan |
| U02 | Tambah paket prioritas Zona B | Tambahan 40% biaya dasar |
| U03 | Tambah paket Zona C | Tarif C Rp18.000/kg |
| U04 | Volumetrik lebih besar | Volumetrik dipilih dan dibulatkan ke atas |
| U05 | Berat aktual lebih besar | Berat aktual dipilih dan dibulatkan ke atas |
| U06 | Asuransi dipilih, 1% kurang Rp5.000 | Asuransi Rp5.000 |
| U07 | Asuransi tidak dipilih | Asuransi Rp0 |
| U08 | Nomor duplikat | Penambahan ditolak |
| U09 | Zona tidak valid | Data ditolak |
| U10 | Berat/dimensi nol atau negatif | Data ditolak |
| U11 | Huruf pada input angka | Input angka diminta kembali |
| U12 | Cari nomor ada/tidak ada | Detail / pesan tidak ditemukan |
| U13 | Ubah data | Perhitungan memakai data terbaru |
| U14 | Ubah dan filter status | Status baru tersimpan dan dapat difilter |
| U15 | Hapus paket | Paket hilang dari daftar dan rekap |
| U16 | Rekap beberapa paket | Total dan paket biaya tertinggi sesuai koleksi |

## Smoke test otomatis
GitHub Actions mengompilasi source C++17, menjalankan smoke test UAS dan program referensi UTS, lalu membuat gambar keluaran terminal SVG dari output program yang benar-benar dijalankan. Gambar disimpan di `assets/screenshots/` dan ditampilkan di GitHub Pages.

## Kompilasi manual
```bash
g++ -std=c++17 -Wall -Wextra -pedantic src/uas/main.cpp src/uas/Paket.cpp src/uas/PaketReguler.cpp src/uas/PaketPrioritas.cpp src/uas/PengirimanManager.cpp -o pengiriman
./pengiriman
```
Skenario di atas adalah target uji. Nyatakan lulus hanya setelah output aktual diperiksa.
