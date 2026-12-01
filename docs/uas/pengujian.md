# Rencana Pengujian UAS

| ID | Skenario | Hasil yang diharapkan |
|---|---|---|
| U01 | Tambah paket valid | Paket tersimpan |
| U02 | Nomor paket duplikat | Ditolak, data lama tidak berubah |
| U03 | Berat atau dimensi negatif | Ditolak dengan pesan |
| U04 | Cari nomor tersedia | Detail paket ditampilkan |
| U05 | Cari nomor tidak tersedia | Pesan data tidak ditemukan |
| U06 | Ubah data paket | Data diperbarui |
| U07 | Hapus paket | Paket dihapus dari koleksi |
| U08 | Ubah status | Status terbaru ditampilkan |
| U09 | Rekap setelah tambah/hapus | Rekap sesuai data yang masih tersimpan |
| U10 | Pilihan menu tidak valid | Pesan kesalahan dan kembali ke menu |

## Format trace table
| Langkah | Aksi/Input | Data sebelum | Proses | Data sesudah | Output |
|---|---|---|---|---|---|
| 1 | Tambah PK001 | Kosong | Validasi dan simpan | PK001 | Berhasil |
| 2 | Tambah PK001 lagi | PK001 | Cek duplikat | Tetap PK001 | Nomor sudah digunakan |
| 3 | Cari PK001 | PK001 | Pencarian | Tetap PK001 | Detail ditemukan |

Pengujian tarif dan total biaya harus dilengkapi dengan nilai acuan resmi dari spesifikasi tugas.
