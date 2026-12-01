# Pengembangan UAS

## Tujuan
Mengembangkan program UTS menjadi aplikasi pengelolaan pengiriman paket yang menyimpan data selama program berjalan dan menyediakan menu interaktif.

## Fitur yang direncanakan
1. Tambah data paket.
2. Tampilkan seluruh paket.
3. Cari paket berdasarkan nomor paket.
4. Ubah data paket.
5. Hapus data paket.
6. Ubah dan tampilkan status pengiriman.
7. Tampilkan rekapitulasi berdasarkan data yang tersimpan.
8. Menolak nomor paket duplikat.
9. Validasi input agar kesalahan tidak langsung menghentikan program.

## Penerapan OOP
- `Paket`: class induk berisi identitas, tujuan/zona, berat, dimensi, nilai barang, dan status.
- `PaketReguler`: class turunan layanan reguler.
- `PaketPrioritas`: class turunan layanan prioritas.
- `PengirimanManager`: mengelola kumpulan objek serta operasi CRUD, pencarian, dan rekap.

## Perubahan dari UTS
Pada UTS, data paket diproses untuk perhitungan dan rekapitulasi. Pada UAS, data disimpan dalam koleksi objek selama aplikasi berjalan. Kesalahan input ditangani dengan pesan dan pengguna dikembalikan ke menu. Rekapitulasi dihitung ulang dari data yang tersimpan agar hanya memasukkan paket valid.

## Batasan
Penyimpanan saat ini masih di memori (belum permanen ke file/database). Tarif biaya harus diverifikasi dan disesuaikan dengan ketentuan tugas UTS.
