# Sistem Perhitungan Biaya Pengiriman Paket — UTS & UAS

Repository ini memuat dokumentasi proyek UTS dan pengembangan UAS pada studi kasus Sistem Perhitungan Biaya Pengiriman Paket.

## Komponen repository
- `index.html`: GitHub Pages dokumentasi UTS dan UAS.
- `src/uas/`: implementasi C++17 berbasis OOP.
- `docs/uas/pengujian.md`: skenario pengujian UAS.
- `tests/capture_console.py`: smoke test dan pembuat gambar keluaran terminal dari program yang dijalankan.
- `assets/screenshots/`: bukti output terminal eksekusi UTS dan UAS.
- `.github/workflows/uas-test.yml`: workflow kompilasi dan pengujian otomatis.

## Perbandingan ringkas
| Aspek | UTS | UAS |
|---|---|---|
| Paradigma | Prosedural | OOP |
| Data | Input dan rekap dalam satu eksekusi | Koleksi object dalam vector selama aplikasi berjalan |
| Alur | Input langsung | Menu berulang |
| Fitur | Hitung biaya dan rekap | Tambah, tampil, cari, ubah, status, hapus, filter status, rekap |

## Aturan biaya yang digunakan
- Zona A: Rp8.000/kg; Zona B: Rp12.000/kg; Zona C: Rp18.000/kg.
- Berat tagihan: pembulatan ke atas dari nilai maksimum berat aktual dan volumetrik.
- Prioritas: tambahan 40% dari biaya dasar.
- Asuransi: jika dipilih, 1% nilai barang dengan minimum Rp5.000.

## Menjalankan UAS secara manual
Pastikan compiler C++17 tersedia, lalu jalankan:

```bash
g++ -std=c++17 -Wall -Wextra -pedantic src/uas/main.cpp src/uas/Paket.cpp src/uas/PaketReguler.cpp src/uas/PaketPrioritas.cpp src/uas/PengirimanManager.cpp -o pengiriman
./pengiriman
```

Pada Windows, ganti output menjadi `pengiriman.exe` lalu jalankan `.\pengiriman.exe`.

## Pengujian otomatis dan gambar
Setiap perubahan pada branch `main` menjalankan workflow GitHub Actions. Workflow:
1. Mengompilasi source UAS.
2. Menjalankan smoke test UAS dengan contoh paket PK-UAS-001.
3. Mengompilasi dan menjalankan source referensi UTS dari repository sumber.
4. Membuat gambar SVG dari keluaran terminal aktual.
5. Menyimpan gambar di `assets/screenshots/` agar dapat ditampilkan pada GitHub Pages.

Bukti gambar:
- [Keluaran eksekusi UTS](assets/screenshots/uts-reference-run.svg)
- [Keluaran smoke test UAS](assets/screenshots/uas-smoke-test.svg)

## Repository sumber
[Repository UTS asal](https://github.com/jetrofabian28/Sistem-Perhitungan-Biaya-Pengiriman-Paket)

## GitHub Pages
[Halaman dokumentasi UTS & UAS](https://aningsetyowati.github.io/Sistem-Perhitungan-Biaya-Pengiriman-Paket-UAS/)
