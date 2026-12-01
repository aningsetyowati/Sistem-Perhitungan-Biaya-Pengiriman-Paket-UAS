# Dokumentasi UTS — Sistem Perhitungan Biaya Pengiriman Paket

## Modul A — Proses Utama
Modul A menerima data satu paket, memeriksa validitas masukan, kemudian menghitung berat volumetrik, berat tagihan, biaya dasar, tambahan layanan prioritas, biaya asuransi, dan total biaya.

## Modul B — Rekapitulasi
Modul B mengolah paket-paket yang telah dihitung untuk menghasilkan jumlah paket per zona dan layanan, total berat, total asuransi, total pendapatan, jumlah paket dengan berat volumetrik, serta paket dengan biaya tertinggi.

## Program terintegrasi
Setiap paket yang berhasil dihitung oleh Modul A diteruskan ke Modul B. Setelah seluruh paket diproses, program menampilkan rincian biaya setiap paket dan rekapitulasi keseluruhan.

## Catatan
Dokumen ini adalah ringkasan berdasarkan uraian proyek UTS yang tersedia dalam percakapan. Untuk salinan identik seluruh algoritma, source code, flowchart, dan hasil eksekusi UTS, gunakan repository sumber: https://github.com/jetrofabian28/Sistem-Perhitungan-Biaya-Pengiriman-Paket
