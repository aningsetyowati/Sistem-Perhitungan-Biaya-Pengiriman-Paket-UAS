# L. Struktur GitHub Pages UAS
## Sistem Manajemen Pengiriman Paket Versi 2.0

Dokumen Markdown pendamping halaman `index.html`.

## 1. Perbandingan UTS dan UAS
UTS berfokus pada perhitungan biaya paket secara prosedural. UAS mengembangkan program menjadi pengelolaan beberapa objek paket selama program berjalan, menggunakan class, inheritance, pencarian, perubahan status, dan rekap berdasarkan koleksi data.

| Komponen UTS | Pengembangan UAS |
|---|---|
| Program prosedural | Program berbasis class dan object |
| Variabel/struct proses | Atribut object |
| Satu data per proses | Beberapa data disimpan dalam vector |
| Alur linier | Menu berulang |
| Belum ada pencarian/status | Cari nomor dan ubah status |
| Rekap proses | Rekap dari koleksi paket |

**Bukti:** tambahkan screenshot hasil eksekusi UTS dan UAS yang asli.  
Repository UTS: https://github.com/jetrofabian28/Sistem-Perhitungan-Biaya-Pengiriman-Paket

## 2. Analisis Kebutuhan
- Pengguna: petugas/admin pengiriman.
- Data: nomor paket, penerima, zona, nilai barang, berat, dimensi, jenis layanan, status.
- Menu target: tambah, tampil, cari, ubah data, ubah status, filter status, rekap, keluar.
- Batasan: data tersimpan di memori selama program berjalan, belum permanen.
- Validasi: nomor unik, input angka, nilai/rentang, pilihan menu, zona, dan layanan.

## 3. Class Diagram
```text
Paket (abstract parent)
  ├── PaketReguler
  └── PaketPrioritas

PengirimanManager mengelola kumpulan objek Paket.
```
Paket memuat atribut dan perilaku umum. Child class mengimplementasikan layanan khusus. PengirimanManager menangani koleksi objek. Lihat [pengembangan UAS lengkap](pengembangan-uas-lengkap.md).

## 4. Implementasi Array
Source code memakai `std::vector<std::unique_ptr<Paket>>`.
- Tambah: tersedia, nomor duplikat ditolak.
- Telusur/tampil: iterasi koleksi.
- Cari: berdasarkan nomor paket.
- Ubah: method `ubahData` tersedia pada Paket, tetapi belum tersambung ke menu.
- Kondisi kosong: pesan data kosong ditampilkan.
- Kondisi penuh: vector dinamis, dibatasi memori.
- Hapus: tersedia.

## 5. Implementasi OOP
- Parent: `Paket` (abstract).
- Child: `PaketReguler`, `PaketPrioritas`.
- Pengelola: `PengirimanManager`.
- Constructor menginisialisasi data paket.
- Atribut: nomor, penerima, zona, nilai barang, berat, dimensi, status.
- Method: hitung berat/biaya, tampilkan, tambah, cari, hapus, rekap.
- Encapsulation: atribut dasar berada di dalam class dan diakses melalui method.
- Inheritance: child mewarisi Paket dan menerapkan perilaku layanan masing-masing.

## 6. Fitur Aplikasi
Fitur yang tersedia pada source saat ini:
1. Tambah paket dan penolakan nomor duplikat.
2. Tampilkan seluruh paket.
3. Cari paket berdasarkan nomor.
4. Ubah status.
5. Hapus paket.
6. Rekap jumlah, total berat tagihan, total asuransi, dan pendapatan.

Target yang masih perlu diselesaikan: menu ubah seluruh data, filter status, rekap per zona/layanan, dan paket dengan biaya tertinggi. Tambahkan screenshot tiap menu setelah program dijalankan.

## 7. Pengujian
Skenario minimal: tambah valid, duplikat, data kosong, cari ditemukan/tidak, ubah status, hapus, rekap, input huruf, dan pilihan menu tidak valid. Isi hasil aktual, status lulus/gagal, kesalahan, serta perbaikannya setelah pengujian. Jangan menandai lulus sebelum dijalankan.

## 8. Kontribusi
Catat nama branch, commit penting, pull request/merge, pembagian tugas, dan refleksi berdasarkan aktivitas sebenarnya.  
Riwayat: https://github.com/aningsetyowati/Sistem-Perhitungan-Biaya-Pengiriman-Paket-UAS/commits/main

## 9. Penggunaan AI
- Alat: ChatGPT.
- Tujuan: membantu menyusun dokumentasi, penjelasan konsep OOP/array, dan skenario uji.
- Contoh prompt: “Susun dokumentasi UAS sistem pengiriman paket sesuai tahapan evaluasi UTS, analisis kebutuhan, class diagram, refactoring, array, inheritance, menu, pengujian, dan release.”
- Hasil yang digunakan: kerangka dokumentasi dan uraian konsep setelah diperiksa.
- Verifikasi: anggota memeriksa kode, menjalankan program, mencocokkan tarif, dan mencatat hasil uji.
Sesuaikan bagian ini dengan penggunaan AI yang benar-benar dilakukan kelompok.

## 10. Release
- v1.0-UTS: https://github.com/jetrofabian28/Sistem-Perhitungan-Biaya-Pengiriman-Paket
- v2.0-UAS: https://github.com/aningsetyowati/Sistem-Perhitungan-Biaya-Pengiriman-Paket-UAS
- Source code: https://github.com/aningsetyowati/Sistem-Perhitungan-Biaya-Pengiriman-Paket-UAS/tree/main/src/uas
- Tags: https://github.com/aningsetyowati/Sistem-Perhitungan-Biaya-Pengiriman-Paket-UAS/tags
- Releases: https://github.com/aningsetyowati/Sistem-Perhitungan-Biaya-Pengiriman-Paket-UAS/releases

Nama tag v1.0-UTS dan v2.0-UAS hanya boleh disebut sebagai rilis resmi jika sudah benar-benar dibuat.
