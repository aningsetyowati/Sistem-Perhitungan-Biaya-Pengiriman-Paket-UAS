# Sistem Manajemen Pengiriman Paket Versi 2.0 (UAS)

**Mata kuliah:** SSI1144 — Algoritma dan Pengantar Pemrograman  
**Studi kasus:** Sistem Perhitungan Biaya Pengiriman Paket  
**Versi:** 2.0-UAS  
**Bahasa pemrograman:** C++  
**Penyimpanan data:** Array of objects selama program berjalan

> Dokumen ini menjadi rancangan dan dokumentasi pengembangan UTS ke UAS. Tarif pada contoh perhitungan harus disesuaikan dengan ketentuan tarif resmi yang digunakan pada program UTS/dosen. Data disimpan di memori dan belum permanen setelah aplikasi ditutup.

## 1. Evaluasi Program UTS

Program UTS telah mampu menerima data satu paket, memvalidasi input dasar, menghitung berat volumetrik dan berat tagihan, menghitung biaya dasar, tambahan layanan prioritas, asuransi, serta menampilkan hasil. Modul rekapitulasi mengolah jumlah paket dan pendapatan. Namun, program masih berorientasi prosedural dan belum mengelola banyak objek paket secara berkelanjutan.

| No. | Kekurangan UTS | Dampak | Rencana perbaikan UAS |
|---|---|---|---|
| 1 | Data paket hanya diproses satu per satu dan tidak disimpan sebagai kumpulan objek | Data paket sebelumnya tidak dapat diakses kembali | Menyimpan beberapa objek Paket dalam array/vector selama program berjalan |
| 2 | Belum tersedia pencarian nomor paket | Pengguna harus melihat data satu per satu | Menambahkan pencarian berdasarkan nomor paket |
| 3 | Belum tersedia perubahan data/status setelah paket dicatat | Kesalahan input dan perkembangan pengiriman sulit diperbarui | Menambahkan fitur ubah data dan ubah status pengiriman |
| 4 | Alur program cenderung linier dan belum memakai menu berulang | Pengguna harus menjalankan ulang program untuk fungsi lain | Membuat menu utama dengan perulangan sampai pengguna memilih keluar |
| 5 | Logika input, perhitungan, dan rekap masih bercampur dalam fungsi/proses utama | Kode sulit dibaca, diuji, dan dikembangkan | Melakukan refactoring ke method pada class yang sesuai |
| 6 | Belum menerapkan konsep inheritance | Jenis layanan belum memiliki perilaku khusus yang terstruktur | Membuat Paket sebagai parent class serta PaketReguler dan PaketPrioritas sebagai child class |
| 7 | Rekapitulasi bergantung pada variabel penghitung saat proses berjalan | Hasil rekap berisiko tidak sesuai jika data berubah | Menghitung ulang rekap berdasarkan seluruh data paket yang tersimpan |
| 8 | Belum ada penyaringan data berdasarkan status | Pengguna sulit melihat paket dengan status tertentu | Menambahkan tampilan paket berdasarkan status pengiriman |
| 9 | Penanganan input tidak valid dapat menghentikan proses | Pengguna kehilangan alur penggunaan aplikasi | Memvalidasi input dan meminta input ulang/kembali ke menu tanpa menghentikan program |
| 10 | Dokumentasi belum menggambarkan rancangan OOP dan pengujian fitur baru | Perubahan program sulit ditelusuri | Memperbarui flowchart, class diagram, tabel uji, README, dan GitHub Pages |

## 2. Analisis Kebutuhan UAS

### 2.1 Tujuan pengembangan

Mengembangkan program UTS menjadi aplikasi konsol berbasis object-oriented programming (OOP) yang dapat menyimpan beberapa data paket selama aplikasi berjalan, menghitung biaya, mencari paket, mengubah data/status, menampilkan paket berdasarkan status, dan menghasilkan rekapitulasi dari data yang tersimpan.

### 2.2 Pengguna

Petugas/admin pengiriman yang memasukkan data paket, memperbarui informasi pengiriman, mencari paket, dan melihat rekapitulasi.

### 2.3 Fitur lama dan fitur baru

| Fitur | UTS | UAS |
|---|---|---|
| Input data paket | Satu paket per proses | Banyak paket melalui menu |
| Validasi input | Validasi dasar | Validasi data, pilihan menu, angka, rentang nilai, dan duplikasi nomor |
| Hitung berat volumetrik | Ada | Tetap ada, menjadi method |
| Hitung berat tagihan | Ada | Tetap ada, menjadi method |
| Hitung biaya | Ada | Dikelola melalui class layanan |
| Simpan data | Variabel/proses sementara | Array/vector of objects |
| Tampilkan data | Hasil proses saat itu | Daftar seluruh paket atau filter status |
| Cari paket | Belum ada | Berdasarkan nomor paket |
| Ubah data | Belum ada | Memperbarui data paket yang dipilih |
| Ubah status | Belum ada | Memperbarui status pengiriman |
| Rekapitulasi | Berdasarkan variabel proses | Dihitung dari data array/vector |
| Struktur program | Prosedural | Class, object, method, inheritance |
| Alur penggunaan | Cenderung linier | Menu berulang |

### 2.4 Kebutuhan data dan atribut

Setiap objek paket sekurang-kurangnya menyimpan:

- Nomor paket (unik).
- Berat aktual dalam kilogram.
- Panjang, lebar, dan tinggi dalam sentimeter.
- Zona tujuan.
- Nilai barang.
- Pilihan asuransi.
- Jenis layanan (Reguler/Prioritas).
- Status pengiriman.
- Berat volumetrik.
- Berat tagihan.
- Biaya dasar, tambahan prioritas, biaya asuransi, dan total biaya.

### 2.5 Aturan bisnis dan validasi

1. Nomor paket wajib diisi dan tidak boleh sama dengan nomor paket lain.
2. Berat aktual, dimensi, dan nilai barang harus berupa angka yang tidak negatif; berat aktual dan dimensi harus lebih besar dari nol.
3. Zona tujuan harus sesuai pilihan zona yang digunakan program UTS.
4. Jenis layanan hanya Reguler atau Prioritas.
5. Asuransi hanya Ya atau Tidak.
6. Status pengiriman dipilih dari daftar status yang ditetapkan program, misalnya: Diproses, Dalam Perjalanan, dan Terkirim.
7. Berat volumetrik dihitung dengan rumus yang mengikuti ketentuan UTS. Jika pembagi yang digunakan pada UTS adalah 6.000, rumusnya: panjang × lebar × tinggi / 6.000.
8. Berat tagihan adalah nilai terbesar antara berat aktual dan berat volumetrik, dengan aturan pembulatan mengikuti ketentuan UTS.
9. Perhitungan biaya harus menggunakan tarif zona dan layanan yang sama dengan ketentuan resmi proyek. Jangan menggunakan angka contoh sebagai tarif final tanpa verifikasi.
10. Jika input tidak valid, tampilkan pesan kesalahan dan minta pengguna memperbaiki input atau kembali ke menu; aplikasi tidak langsung berhenti.

### 2.6 Menu aplikasi

1. Tambah paket.
2. Tampilkan semua paket.
3. Cari paket berdasarkan nomor.
4. Ubah data paket.
5. Ubah status pengiriman.
6. Tampilkan paket berdasarkan status.
7. Tampilkan rekapitulasi.
8. Keluar.

## 3. Rancangan Class Diagram

### 3.1 Struktur class

```text
                         Paket
              (parent / abstract class)
        ---------------------------------------
        - nomorPaket
        - beratAktual
        - panjang, lebar, tinggi
        - zona
        - nilaiBarang
        - asuransi
        - status
        - beratVolumetrik
        - beratTagihan
        - totalBiaya
        ---------------------------------------
        + hitungBeratVolumetrik()
        + hitungBeratTagihan()
        + hitungBiaya() [virtual]
        + tampilkanDetail()
        + validasiData()

                 /                 \
                /                   \
       PaketReguler             PaketPrioritas
       ----------------         -------------------
       + hitungBiaya()          + hitungBiaya()
       tarif reguler            tarif + tambahan
                               prioritas

                 PengirimanManager
        ---------------------------------------
        - daftarPaket: vector/array of Paket
        ---------------------------------------
        + tambahPaket()
        + tampilkanSemua()
        + cariPaket()
        + ubahDataPaket()
        + ubahStatus()
        + tampilkanBerdasarkanStatus()
        + hitungRekap()
        + hitungBiayaTertinggi()
        + tampilkanMenu()
```

### 3.2 Penjelasan hubungan

- **Paket** merupakan parent class yang menyimpan atribut dan perilaku umum semua paket.
- **PaketReguler** mewarisi atribut dan method Paket serta menghitung biaya dengan aturan layanan reguler.
- **PaketPrioritas** mewarisi atribut dan method Paket serta menambahkan komponen biaya prioritas.
- **PengirimanManager** mengelola kumpulan objek paket dan menyediakan operasi tambah, tampil, cari, ubah, filter, dan rekap.
- Hubungan PengirimanManager dengan Paket adalah pengelolaan/kumpulan objek (has-a), sedangkan PaketReguler dan PaketPrioritas memiliki hubungan inheritance dengan Paket.

### 3.3 Access modifier dan encapsulation

Atribut data dibuat `private` atau `protected` agar tidak diubah langsung dari luar class. Akses dan perubahan dilakukan melalui constructor, getter, setter, atau method yang memvalidasi nilai. Method yang perlu dipanggil dari class lain dibuat `public`. Method perhitungan biaya pada parent dapat dibuat `virtual` (dan dapat menjadi pure virtual jika desain implementasinya mengharuskan setiap child menyediakan perhitungan sendiri).

## 4. Refactoring Program UTS

Refactoring adalah pemindahan dan penataan ulang logika program tanpa mengubah aturan bisnis utama.

| Logika pada UTS | Penempatan pada UAS |
|---|---|
| Input data paket | Constructor atau method input pada alur menu |
| Validasi berat, dimensi, zona, dan pilihan | Method validasi pada Paket/manager |
| Hitung berat volumetrik | `Paket::hitungBeratVolumetrik()` |
| Hitung berat tagihan | `Paket::hitungBeratTagihan()` |
| Hitung biaya reguler | `PaketReguler::hitungBiaya()` |
| Hitung biaya prioritas | `PaketPrioritas::hitungBiaya()` |
| Cetak detail paket | `Paket::tampilkanDetail()` |
| Rekap semua paket | `PengirimanManager::hitungRekap()` |
| Pencarian dan perubahan | Method pada `PengirimanManager` |
| Pengulangan proses | `PengirimanManager::tampilkanMenu()` / menu utama |

Refactoring dilakukan bertahap: identifikasi kode UTS, kelompokkan tanggung jawab, buat class, pindahkan perhitungan ke method, uji hasil perhitungan terhadap keluaran UTS, lalu hubungkan seluruh method ke menu.

## 5. Array of Objects

### 5.1 Konsep penyimpanan

Data beberapa paket disimpan dalam kumpulan objek yang dikelola oleh PengirimanManager. Implementasi C++ dapat menggunakan `vector<unique_ptr<Paket>>` atau array objek/pointer sesuai materi dan batasan dosen. Karena terdapat inheritance, penyimpanan pointer ke parent class memungkinkan objek PaketReguler dan PaketPrioritas dikelola dalam satu kumpulan secara polimorfik.

Contoh deklarasi konseptual:

```cpp
vector<unique_ptr<Paket>> daftarPaket;
```

Data tersimpan selama program berjalan. Penyimpanan permanen ke file/database bukan bagian dari ketentuan pada gambar dan dapat menjadi pengembangan berikutnya.

### 5.2 Operasi wajib

| Operasi | Proses |
|---|---|
| Tambah | Validasi input, cek nomor unik, buat objek sesuai jenis layanan, hitung biaya, simpan ke kumpulan |
| Tampil | Iterasi seluruh kumpulan dan tampilkan detail setiap objek |
| Cari | Bandingkan nomor paket yang dicari dengan nomor pada setiap objek |
| Ubah | Cari objek berdasarkan nomor, minta data baru, validasi, lalu perbarui atribut dan hitung ulang biaya |
| Rekap | Iterasi seluruh objek untuk menghitung jumlah paket, berat, pendapatan, jumlah per zona/layanan, dan biaya tertinggi |

### 5.3 Algoritma pencarian

1. Minta nomor paket dari pengguna.
2. Periksa setiap objek dalam kumpulan.
3. Jika nomor cocok, tampilkan detail paket dan kembalikan objek/indeks yang ditemukan.
4. Jika seluruh data telah diperiksa dan tidak ada kecocokan, tampilkan pesan bahwa paket tidak ditemukan.

### 5.4 Algoritma perubahan data

1. Cari paket berdasarkan nomor.
2. Jika tidak ditemukan, tampilkan pesan dan kembali ke menu.
3. Jika ditemukan, tampilkan data saat ini.
4. Minta data baru dan validasi seluruh nilai.
5. Pastikan nomor paket baru tidak digunakan objek lain (jika nomor boleh diubah).
6. Simpan perubahan dan hitung ulang berat serta biaya.
7. Tampilkan data setelah perubahan.

### 5.5 Rekapitulasi

Rekap dihitung dari data yang saat ini tersimpan, bukan dengan mengandalkan penghitung lama yang mungkin tidak ikut berubah ketika data diedit. Informasi rekap minimal:

- Jumlah seluruh paket.
- Jumlah paket per zona.
- Jumlah paket per jenis layanan.
- Total berat tagihan.
- Total pendapatan/biaya pengiriman.
- Total biaya asuransi.
- Jumlah paket dengan berat volumetrik lebih besar daripada berat aktual.
- Paket dengan total biaya tertinggi.

## 6. Inheritance

### 6.1 Parent class: Paket

Menyimpan atribut umum dan method umum, seperti validasi, menghitung berat volumetrik, menghitung berat tagihan, menampilkan detail, dan method perhitungan biaya yang dapat dioverride.

### 6.2 Child class: PaketReguler

- Mewarisi atribut dan method umum dari Paket.
- Mengimplementasikan perhitungan tarif layanan reguler.
- Tidak menambahkan biaya prioritas.

### 6.3 Child class: PaketPrioritas

- Mewarisi atribut dan method umum dari Paket.
- Mengimplementasikan perhitungan tarif layanan prioritas.
- Menambahkan biaya prioritas sesuai persentase/nominal resmi pada aturan proyek.

### 6.4 Polimorfisme

PengirimanManager dapat memanggil method `hitungBiaya()` melalui pointer/referensi Paket. C++ akan menjalankan implementasi yang sesuai dengan objek sebenarnya, yaitu PaketReguler atau PaketPrioritas.

## 7. Integrasi Menu Berulang

### 7.1 Alur menu

```text
 MULAI
   |
 Inisialisasi PengirimanManager
   |
 Tampilkan menu
   |
 Baca pilihan pengguna
   |
 +------------------------------+
 | Pilihan 1-7?                  |
 +------------------------------+
   | Ya                    | Tidak
 Jalankan fitur             Tampilkan pesan
   |                        pilihan tidak valid
 Kembali ke menu                 |
   +-----------------------------+
   |
 Pilihan 8 (Keluar)?
   | Tidak -> kembali ke menu
   | Ya
 Tampilkan pesan penutup
   |
 SELESAI
```

### 7.2 Pseudocode menu

```text
BUAT objek PengirimanManager

ULANGI
    TAMPILKAN menu:
        1. Tambah paket
        2. Tampilkan semua paket
        3. Cari paket
        4. Ubah data paket
        5. Ubah status
        6. Filter berdasarkan status
        7. Rekapitulasi
        8. Keluar

    BACA pilihan

    JIKA pilihan = 1
        panggil tambahPaket()
    JIKA pilihan = 2
        panggil tampilkanSemua()
    JIKA pilihan = 3
        panggil cariPaket()
    JIKA pilihan = 4
        panggil ubahDataPaket()
    JIKA pilihan = 5
        panggil ubahStatus()
    JIKA pilihan = 6
        panggil tampilkanBerdasarkanStatus()
    JIKA pilihan = 7
        panggil hitungRekap()
    JIKA pilihan = 8
        tampilkan pesan keluar
    SELAIN ITU
        tampilkan pesan pilihan tidak valid

SELAMA pilihan bukan 8
SELESAI
```

## 8. Pengujian

Pengujian berikut merupakan rancangan kasus uji. Status hasil aktual harus diisi setelah program final dijalankan; jangan menandai lulus sebelum diuji.

| ID | Area uji | Data/tindakan | Hasil yang diharapkan |
|---|---|---|---|
| U01 | Class Paket | Buat objek dengan data valid | Atribut tersimpan sesuai input |
| U02 | Inheritance | Buat PaketReguler | Method biaya reguler digunakan |
| U03 | Inheritance | Buat PaketPrioritas | Method biaya prioritas digunakan |
| U04 | Tambah/array | Tambahkan lebih dari satu paket | Semua objek tersimpan dan tampil |
| U05 | Duplikasi | Tambahkan nomor paket yang sudah ada | Ditolak dengan pesan yang jelas |
| U06 | Pencarian | Cari nomor yang tersedia | Detail paket ditemukan |
| U07 | Pencarian | Cari nomor yang tidak tersedia | Pesan paket tidak ditemukan |
| U08 | Perubahan data | Ubah berat/dimensi paket | Data berubah dan biaya dihitung ulang |
| U09 | Perubahan status | Ubah status paket | Status baru tampil pada data paket |
| U10 | Filter status | Pilih status tertentu | Hanya paket dengan status tersebut ditampilkan |
| U11 | Perhitungan | Uji berat aktual lebih besar | Berat tagihan mengikuti berat aktual |
| U12 | Perhitungan | Uji volumetrik lebih besar | Berat tagihan mengikuti berat volumetrik |
| U13 | Rekap | Tambahkan beberapa paket | Jumlah, berat, dan pendapatan sesuai data |
| U14 | Rekap setelah edit | Ubah data paket lalu rekap | Rekap mencerminkan data terbaru |
| U15 | Input invalid | Masukkan huruf pada input angka | Ditolak/diulang, aplikasi tetap berjalan |
| U16 | Input batas | Masukkan nol/angka negatif untuk berat atau dimensi | Ditolak sesuai validasi |
| U17 | Menu | Masukkan pilihan di luar 1-8 | Pesan pilihan tidak valid, menu tampil lagi |
| U18 | Keluar | Pilih menu 8 | Program berhenti dengan normal |

### 8.1 Format pencatatan hasil

| ID uji | Hasil aktual | Status (Lulus/Gagal) | Catatan/perbaikan |
|---|---|---|---|
| U01-U18 | Diisi setelah pengujian | Belum diuji | Jalankan pada program final |

## 9. Dokumentasi dan GitHub Pages

Dokumentasi repository disusun agar proses UTS dan UAS dapat ditelusuri.

Struktur yang disarankan:

```text
Sistem-Perhitungan-Biaya-Pengiriman-Paket-UAS/
├── README.md
├── index.html
├── docs/
│   ├── uts/
│   │   └── ringkasan.md
│   └── uas/
│       ├── pengembangan.md
│       ├── class-diagram.md
│       ├── algoritma-flowchart.md
│       └── pengujian.md
├── src/
│   └── uas/
│       ├── Paket.h
│       ├── Paket.cpp
│       ├── PaketReguler.h
│       ├── PaketReguler.cpp
│       ├── PaketPrioritas.h
│       ├── PaketPrioritas.cpp
│       ├── PengirimanManager.h
│       ├── PengirimanManager.cpp
│       └── main.cpp
└── UTS/
    └── (dokumen dan source code UTS)
```

Dokumentasi UAS perlu memuat evaluasi UTS, kebutuhan, class diagram, algoritma/flowchart, penjelasan source code, cara kompilasi dan menjalankan program, tabel pengujian, contoh hasil eksekusi, serta refleksi pengembangan. Pastikan halaman GitHub Pages menautkan file dokumentasi dan source code yang benar.

## 10. Release Final v2.0-UAS

### 10.1 Kriteria siap rilis

- Semua fitur wajib pada spesifikasi telah diimplementasikan.
- Parent class dan minimal dua child class benar-benar digunakan.
- Data paket tersimpan dalam array/vector of objects selama program berjalan.
- Tambah, tampil, cari, ubah, rekap, dan ubah status berjalan.
- Menu berulang menangani pilihan tidak valid tanpa menghentikan aplikasi.
- Perhitungan sudah dibandingkan dengan aturan tarif resmi dan hasil UTS.
- Seluruh pengujian sudah dijalankan dan hasil aktual didokumentasikan.
- README dan GitHub Pages telah diperbarui.

### 10.2 Alur Git yang disarankan

```bash
git checkout -b feature/uas-v2
# lakukan perubahan dan pengujian
git add .
git commit -m "feat: develop package shipping management v2"
git push -u origin feature/uas-v2
# tinjau dan gabungkan branch ke main melalui pull request
git checkout main
git pull origin main
git tag -a v2.0-UAS -m "Release Sistem Manajemen Pengiriman Paket v2.0 UAS"
git push origin v2.0-UAS
```

### 10.3 Catatan status rilis

Tag/release `v2.0-UAS` dibuat setelah seluruh kriteria siap rilis terpenuhi. Jangan membuat release final jika masih ada fitur wajib yang belum diimplementasikan atau pengujian yang belum dilakukan.

## Kesimpulan

Pengembangan UAS mengubah program UTS yang semula prosedural dan memproses paket secara terbatas menjadi aplikasi konsol berbasis class dan object. Data beberapa paket dikelola dalam kumpulan objek, jenis layanan dibedakan melalui inheritance, dan seluruh fitur diakses melalui menu berulang. Rekapitulasi dihitung dari data yang tersimpan sehingga hasilnya mengikuti perubahan data terbaru. Pengujian dan dokumentasi menjadi bagian dari proses sebelum versi 2.0-UAS dirilis.
