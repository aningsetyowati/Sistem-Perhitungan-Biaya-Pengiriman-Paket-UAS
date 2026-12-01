# Algoritma dan Flowchart UAS

## Algoritma deskriptif
1. Mulai program dan buat objek PengirimanManager.
2. Tampilkan menu utama.
3. Baca pilihan pengguna dengan validasi.
4. Jika tambah paket, baca data, validasi, cek nomor duplikat, lalu simpan objek.
5. Jika tampilkan, tampilkan seluruh data paket.
6. Jika cari, minta nomor paket dan tampilkan hasil pencarian.
7. Jika ubah atau hapus, cari paket berdasarkan nomor sebelum melakukan perubahan.
8. Jika status, pilih paket dan perbarui statusnya.
9. Jika rekap, hitung ringkasan dari seluruh data valid yang tersimpan.
10. Kembali ke menu sampai pengguna memilih keluar.

## Flowchart (Mermaid)
```mermaid
flowchart TD
 A([Mulai]) --> B[Tampilkan menu]
 B --> C[/Masukkan pilihan/]
 C --> D{Pilihan valid?}
 D -- Tidak --> E[Pesan kesalahan]
 E --> B
 D -- Ya --> F{Menu}
 F -->|Tambah| G[Validasi data dan cek duplikat]
 G --> H[Simpan paket jika valid]
 F -->|Tampil/Cari| I[Tampilkan data]
 F -->|Ubah/Hapus| J[Cari paket lalu proses]
 F -->|Status| K[Perbarui status]
 F -->|Rekap| L[Hitung rekap dari data tersimpan]
 H --> B
 I --> B
 J --> B
 K --> B
 L --> B
 F -->|Keluar| M([Selesai])
```
