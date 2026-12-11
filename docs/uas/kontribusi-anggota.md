# Kontribusi Anggota Proyek UAS

> Nama dan uraian di bawah adalah rancangan dokumentasi berdasarkan pembagian kerja yang telah disampaikan. Sesuaikan kembali dengan pekerjaan dan commit yang benar-benar dilakukan setiap anggota sebelum laporan dikumpulkan.

## Anggota 1 — Fabian Jethro Falah Kalangi (322610015)

Fokus kontribusi yang disarankan:
- Pengembangan parent class `Paket` dan child class `PaketReguler` serta `PaketPrioritas`.
- Implementasi constructor dan validasi atribut paket.
- Perhitungan berat volumetrik, berat tagihan, biaya dasar, tambahan prioritas, asuransi, dan total biaya.
- Pengujian perhitungan biaya untuk zona A, B, C serta layanan reguler dan prioritas.
- Integrasi class paket dengan class pengelola.

## Anggota 2 — Aning Dwi Setyowati (322610002)

### Tanggung jawab utama: pengelolaan data paket dan rekapitulasi

1. **Class PengirimanManager** — mengelola kumpulan objek paket, menambahkan objek, mencari berdasarkan nomor, menghapus data, menampilkan seluruh data, memfilter status, memproses perhitungan, dan membuat rekapitulasi.
2. **Array of objects** — menggunakan `std::vector<std::unique_ptr<Paket>>` untuk menyimpan objek dari parent class `Paket` dan objek turunan. Daftar dibatasi secara logis maksimal 50 objek agar kondisi penuh dapat diuji.
3. **Penambahan dan penelusuran** — memeriksa nomor unik, menolak nomor duplikat, menampilkan data kosong dengan pesan yang sesuai, dan menampilkan semua objek yang tersimpan.
4. **Pencarian** — menelusuri daftar secara linear berdasarkan nomor paket; menampilkan detail jika ditemukan dan pesan jika tidak ditemukan.
5. **Perubahan data** — memperbarui penerima, zona, nilai barang, berat aktual, dimensi, dan pilihan asuransi. Perubahan status disediakan sebagai submenu tersendiri.
6. **Rekapitulasi** — menghitung jumlah paket per zona dan layanan, total berat aktual, total berat tagihan, jumlah paket dengan berat volumetrik lebih besar daripada berat aktual, total asuransi, total pendapatan, dan paket dengan biaya tertinggi.
7. **Validasi koleksi** — menangani kondisi kosong, nomor duplikat, dan batas maksimal 50 objek.
8. **Pengujian dan dokumentasi** — menyiapkan pengujian 10 objek, kondisi kosong, kondisi penuh, pencarian, perubahan data, dan hasil rekap. Bukti branch/commit harus diambil dari riwayat GitHub yang sebenarnya.

### Bukti yang perlu dilampirkan
- Potongan source `PengirimanManager.h` dan `PengirimanManager.cpp`.
- Screenshot menu tambah, tampil, cari, ubah, proses hitung, dan rekap.
- Screenshot kondisi daftar kosong dan daftar penuh.
- Riwayat commit atau pull request yang menunjukkan kontribusi nyata anggota.

## Kolaborasi

Integrasi class paket dengan pengelola, kompilasi akhir, pengujian lintas fitur, dan penyusunan laporan dilakukan bersama. Jangan mencantumkan commit atau pekerjaan sebagai kontribusi seseorang jika tidak dapat diverifikasi melalui riwayat repository.
