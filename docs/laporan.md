# Laporan Akhir

**Nama / Kelas:** Faqih Khairy Fathan / MKB 1A 
**Judul:** Sistem Rekomendasi Menu Makan Harian Berbasis Budget Pengguna

## 1. Analisis Masalah
yang mengalami ini adalah mahasiswa perantau/anak kos, tinggal di kos dan biasanya makan di kantin kampus, dan  kisaran uang makan per hari nya itu sekitaran Rp20.000-30.000.

permasalahan yang terjadi adalah mahasiswa ingin memenuhi makan harian mereka untuk sarapan, makan siang, dan makan malam, tetapi mereka tidak tahu ingin makan apa, dan juga budgetnya mereka tidak boleh melebihi batas budget uang makan untuk hari ini dan harus bisa untuk sarapan sampai makan malam. 

biasanya selama ini mereka mengatasi masalah ini dengan menyari makanan secara manual, mengira-ngira budgetnya setiap beli makanan secara manual agar tidak melebihi budget, dan kalo tidak tahu ingin makan apa biasanya ngikut teman nyari makan.

## 2. Bukti Empathize
saya ngobrol dengan teman saya, dan dia bilang bahwa selama ini dia selalu kebingungan untuk membeli makanan apa untuk sarapan, makan siang, dan makan malam, dan ketika dia beli makanan pun dia sering boros duit dan malah beli makanan yg lebih mahal dan membuat budget makan dia buat hari itu selalu melebihi batas yg seharusnya dan bikin efek berantai sampai uang bulanan dia tidak cukup untuk bulan ini dan dia sudah kehabisan uang sebelum waktunya.

## 3. Solusi dan Batasan
Solusi dari permasalahan ini adalah dengan membikin sebuah program sistem rekomendasi makan harian berbasis budget pengguna, jadi cara kerjanya itu pengguna memasukkan budget makan harian, lalu program memilih menu termurah untuk sarapan, makan siang, dan makan malam. Hasilnya berupa tiga menu, total pengeluaran, dan sisa budget. Kalau budget kurang, program menampilkan kebutuhan minimalnya, selain itu pengguna bisa melihat semua menu makanan yg tersedia atau menambahkan menu makan sendiri, dan pengguna juga bisa searching menu dengan mengetik nama makanan nya jika tersedia di list menu makanannya. Manfaat nya adalah bisa menghemat pengeluaran dan budget cukup untuk sarapan sampai makan malam dan akhirnya pengguna tidak kebingungan lagi untuk makan apa disaat ingin makan.

Batasan: data menu hanya simulasi, tidak disimpan ke file, tidak ada hitungan gizi, dan rekomendasi hanya memilih yang termurah per kategori.

## 4. Algoritma
Program ini jalan di dalam menu yang berulang (do-while), jadi pengguna bisa
pakai fitur apa saja sampai memilih 0. Untuk fitur rekomendasi, program
mengecek dulu apakah data kosong, lalu minta budget sampai angkanya valid
(lebih dari 0). Setelah itu program mencari menu termurah di tiap kategori
(sarapan, siang, malam) dan menyimpan posisinya, lalu menjumlahkan harganya.
Kalau total lebih besar dari budget, program memberi tahu budget minimal yang
dibutuhkan. Kalau cukup, program menampilkan tiga menu, total, dan sisa budget.
Flowchart-nya ada di rancangan.md.

## 5. Rancangan Data
Satu menu punya tiga data yang selalu dipakai bersama: nama, harga, dan
kategori (1 sarapan, 2 siang, 3 malam). Makanya saya bungkus dalam struct
`Menu`. Semua menu disimpan di array `daftar[30]`, dan variabel `jumlah`
mencatat berapa menu yang sudah terisi.

## 6. Pembagian Fungsi
| Fungsi | Tanggung jawab |
|--------|----------------|
| dataContoh() | Mengisi 8 data awal |
| tampilMenu() | Menampilkan semua menu |
| tambahMenu() | Input menu baru dan validasi |
| cariMenu() | Linear search berdasarkan nama |
| urutkanHarga() | Selection sort berdasarkan harga |
| rekomendasi() | Menyusun menu harian sesuai budget |
| bersihkanBuffer() | Membuang input sisa saat salah ketik |

## 7. Pemilihan Algoritma
### Sorting: selection sort (berdasarkan harga)
Di `urutkanHarga()`, untuk setiap posisi program mencari harga paling murah
dari sisa data, lalu menukarnya ke posisi itu lewat variabel sementara `temp`.
Diulang sampai semua menu urut dari termurah. Saya pilih selection sort karena
alurnya paling mudah saya pahami dan jelaskan, dan datanya cuma maksimal 30
menu jadi kecepatan bukan masalah. Hasilnya pengguna langsung lihat menu
termurah di atas. Urutan array berubah permanen, dan menu yang harganya sama
bisa bertukar posisi karena selection sort tidak stabil.

### Searching: linear search (berdasarkan nama)
Di `cariMenu()`, program memeriksa menu satu per satu dari awal dan
membandingkan namanya dengan kata kunci pakai `strcmp`. Kalau cocok, data
ditampilkan; kalau sampai akhir tidak ada, muncul pesan tidak ditemukan. Saya
tidak pakai binary search karena binary search butuh data yang terurut
berdasarkan kunci yang dicari (nama), sedangkan data saya diurutkan berdasarkan
harga. Dengan data sekecil ini, linear search sudah cukup cepat.

## 8. Hasil Pengujian
| No | Skenario / input | Hasil diharapkan | Hasil aktual | Status | Catatan |
|----|------------------|------------------|--------------|--------|---------|
| 1 | Pilih 2, nama "Ayam Woke!", harga 18000, kategori 2, lalu pilih 1 | Menu ke-9 muncul: Ayam Woke! - Rp18000 (Makan Siang) | Menu ke-9 muncul sesuai input | Berhasil | - |
| 2 |  `dataContoh()` dinonaktifkan, pilih 1 | Muncul "Data Kosong" | Muncul "Data Kosong" | Berhasil | `dataContoh()` sudah dikembalikan |
| 3 | Pilih 3, input "Ketoprak" | Ditemukan: Ketoprak - Rp8000 | Ditemukan: Ketoprak - Rp8000 | Berhasil | - |
| 4 | Pilih 3, input "pizza" | Pesan makanan tidak ditemukan | Muncul pesan tidak ditemukan | Berhasil | Pencarian peka huruf besar/kecil |
| 5 | Pilih 4, lalu pilih 1 | Harga naik dari termurah ke termahal | Harga naik 8000 sampai 18000 | Berhasil | - |
| 6 | Pilih 5, budget 30000 | 3 menu, total 24000, sisa 6000 | Sesuai harapan | Berhasil | - |
| 7 | Pilih 5, budget 5000 | Budget tidak cukup, minimal 24000 | Muncul "Budget tidak cukup. Minimal butuh Rp24000" | Berhasil | - |
| 8 | Menu utama input "abc" | Pilihan tidak valid, tidak looping | Muncul "Pilihan tidak valid ulangi kembali", menu tampil lagi, tidak looping | Berhasil | - |

Temuan: input "ketoprak" (huruf kecil) tidak ditemukan karena `strcmp` membedakan huruf besar/kecil.

## 9. Keterbatasan
- Pencarian membedakan huruf besar dan kecil, jadi "ketoprak" tidak ketemu.
- Rekomendasi selalu memilih yang termurah, jadi hasilnya sama selama data sama.
- Data hilang kalau program ditutup karena tidak disimpan ke file.
- Panjang input nama belum dibatasi, jadi bisa melebihi 60 karakter.

## 10. Sumber Pustaka
- https://www.w3schools.com/c/c_switch.php
- https://www.programiz.com/c-programming/c-structures
- https://en.cppreference.com/w/c/string/byte/strcmp
- https://en.cppreference.com/w/c/string/byte/strcpy
- https://www.w3schools.com/c/c_structs.php
- https://en.cppreference.com/w/c/io/getchar