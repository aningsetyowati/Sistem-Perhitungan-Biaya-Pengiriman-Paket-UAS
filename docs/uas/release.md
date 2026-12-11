# Release Proyek UAS

## Versi 1.0 — UTS
- Repository sumber: https://github.com/jetrofabian28/Sistem-Perhitungan-Biaya-Pengiriman-Paket
- Paradigma: prosedural, menggunakan struct dan fungsi.
- Fokus: proses perhitungan biaya paket dan rekapitulasi.

## Versi 2.0 — UAS
- Repository: https://github.com/aningsetyowati/Sistem-Perhitungan-Biaya-Pengiriman-Paket-UAS
- GitHub Pages: https://aningsetyowati.github.io/Sistem-Perhitungan-Biaya-Pengiriman-Paket-UAS/
- Source code: folder `src/uas/`.
- Dokumentasi: folder `docs/uas/`.
- Pengujian: folder `tests/` dan `.github/workflows/uas-test.yml`.

## Perubahan utama
1. Program prosedural dikembangkan menjadi class dan object.
2. Parent class `Paket` memiliki child `PaketReguler` dan `PaketPrioritas`.
3. `PengirimanManager` mengelola koleksi objek.
4. Menu berulang menyediakan tambah, tampil, cari, ubah, proses hitung, rekap, informasi, dan keluar.
5. Rekapitulasi dihitung dari data objek yang masih tersimpan.

## Catatan penerbitan
Release GitHub (tag/release) harus dibuat melalui tab **Releases** setelah source code final diperiksa. Jangan menulis nomor tag, tanggal rilis, atau status publikasi sebelum benar-benar dibuat di GitHub.
