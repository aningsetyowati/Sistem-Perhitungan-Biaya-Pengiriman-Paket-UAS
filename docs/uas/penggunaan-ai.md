# Penggunaan AI dalam Proyek UAS

## Tujuan penggunaan
AI digunakan sebagai alat bantu untuk meninjau kesesuaian struktur program dengan instruksi tugas, menyusun rancangan dokumentasi, memberi saran refactoring, serta membantu merancang skenario pengujian. Keputusan akhir, pemeriksaan source code, kompilasi, dan verifikasi hasil tetap dilakukan oleh anggota kelompok.

## Contoh prompt yang digunakan pada tahap penyempurnaan
> Tinjau program Sistem Manajemen Pengiriman Paket versi UAS. Sesuaikan menu menjadi delapan menu minimum: Tambahkan Data, Tampilkan Seluruh Data, Cari Data, Ubah Data, Proses atau Hitung Data, Tampilkan Rekapitulasi, Informasi Aplikasi, dan Keluar. Pertahankan class Paket, PaketReguler, PaketPrioritas, dan PengirimanManager. Pastikan array of objects dapat menampung demonstrasi minimal 10 objek, kondisi kosong dan penuh ditangani, nomor paket unik, dan rekapitulasi menghitung total berat, asuransi, pendapatan, paket volumetrik, serta biaya tertinggi. Jangan mengarang hasil pengujian; tandai lulus hanya setelah program benar-benar dijalankan.

## Hasil bantuan AI
- Saran penyesuaian menu agar sesuai ketentuan minimum.
- Saran penambahan method proses seluruh paket dan rekapitulasi.
- Saran penanganan kondisi kosong dan batas kapasitas koleksi.
- Rancangan dokumentasi kontribusi anggota dan skenario pengujian.

## Verifikasi oleh anggota
- Source code dikompilasi dengan C++17 menggunakan opsi `-Wall -Wextra -pedantic`.
- Program dijalankan dengan data uji, bukan hanya membaca potongan kode.
- Output aktual dibandingkan dengan hasil yang diharapkan.
- Anggota perlu memeriksa kembali tarif, rumus, dan pembagian tugas berdasarkan instruksi dosen serta pekerjaan nyata kelompok.

## Batasan
AI tidak menjadi pengganti pemahaman anggota. Setiap kode, hasil, prompt, dan uraian yang dikumpulkan harus diperiksa dan dipahami oleh anggota kelompok.
