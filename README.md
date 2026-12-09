# Sistem Rekomendasi Menu Makan Harian Berbasis Budget Pengguna

**Nama:** Faqih Khairy Fathan | **Kelas:** MKB 1A

## Ringkasan

**Masalah:** Mahasiswa perantau atau anak kos punya uang makan sekitar
Rp20.000-30.000 per hari untuk sarapan, makan siang, dan makan malam. Mereka
sering bingung mau makan apa, lalu akhirnya beli yang lebih mahal. Budget harian
jebol dan uang bulanan habis sebelum waktunya.

**Calon pengguna:** Mahasiswa perantau atau anak kos yang makan di kantin kampus.

**Solusi:** Program terminal berbahasa C. Pengguna mengisi budget harian, lalu
program memilih menu termurah untuk tiap waktu makan dan menampilkan total serta
sisa budget. Kalau budget kurang, program menyebut kebutuhan minimalnya.
Pengguna juga bisa melihat semua menu, menambah menu, mencari menu, dan
mengurutkan menu dari yang termurah.

**Batasan:** Data menu hanya simulasi, tidak disimpan ke file, tidak ada
hitungan gizi, dan rekomendasi hanya memilih yang termurah per kategori.

## Fitur

1. Tampilkan semua menu
2. Tambah menu (validasi harga dan kategori)
3. Cari menu berdasarkan nama
4. Urutkan menu dari termurah
5. Rekomendasi menu makan harian berdasarkan budget
0. Keluar

## Pemetaan Konsep

| Konsep | Lokasi |
|--------|--------|
| Fungsi buatan sendiri | `dataContoh()`, `tampilMenu()`, `tambahMenu()`, `cariMenu()`, `urutkanHarga()`, `rekomendasi()`, `bersihkanBuffer()` di `src/main.c` |
| Array of struct | `Menu daftar[MAX_MENU]` di `src/main.c` |
| Sorting (selection sort, berdasarkan harga) | `urutkanHarga()` di `src/main.c` |
| Searching (linear search, berdasarkan nama) | `cariMenu()` di `src/main.c` |
| Pengolahan data bermakna | `rekomendasi()` di `src/main.c` |
| Validasi | Menu utama, `tambahMenu()`, `rekomendasi()`, data kosong, kapasitas penuh |

## Contoh Penggunaan

```
=============== MAIN MENU ===============
1. Tampilkan Semua Menu Makanan
2. Tambah Menu Makanan
3. Cari Menu Makanan
4. Urutkan Menu Makanan Dari Yang Termurah
5. Rekomendasi Menu Makanan Harian
0. Keluar

==========================================
Pilihan: 5
Budget makan harian: Rp30000
1. Bubur Ayam - Rp8000
2. Ketoprak - Rp8000
3. Indomie Pake Telur - Rp8000
Total  : Rp24000
Sisa   : Rp6000
```

## Dokumentasi

- [Usulan masalah](docs/usulan-masalah.md)
- [Rancangan](docs/rancangan.md)
- [Laporan](docs/laporan.md)
- [Pengujian](docs/pengujian.md)
- [Catatan proses](docs/catatan-proses.md)
- [Penggunaan AI](docs/penggunaan-ai.md)

## Video Presentasi

[Tonton di sini](https://drive.google.com/drive/folders/1LisnFKn0uyAnf-u6-GvwW7HoHLZ9buNc)

## Keterbatasan

- Pencarian peka huruf besar/kecil (`strcmp`), sehingga "ketoprak" tidak cocok dengan "Ketoprak".
- Rekomendasi selalu memilih menu termurah, jadi hasilnya sama selama datanya sama.
- Data hilang saat program ditutup (tidak ada penyimpanan file).
- Input nama menu tidak dibatasi panjangnya, berisiko melebihi 60 karakter.

## Sumber

- https://www.w3schools.com/c/c_switch.php
- https://www.programiz.com/c-programming/c-structures
- https://en.cppreference.com/w/c/string/byte/strcmp
- https://en.cppreference.com/w/c/string/byte/strcpy
- https://www.w3schools.com/c/c_structs.php
- https://en.cppreference.com/w/c/io/getchar
- Bantuan AI (Claude) untuk penjelasan konsep, perbaikan bug [docs/penggunaan-ai.md](docs/penggunaan-ai.md).