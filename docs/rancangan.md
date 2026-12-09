# Rancangan

## 1. Flowchart
### Alur program utama (main)
![Flowchart main](images/flowchart-main.png)

### Alur rekomendasi()
![Flowchart rekomendasi](images/flowchart-rekomendasi.png)

## 2. Rancangan Struct dan Data
Satu menu punya tiga atribut, jadi saya simpan dalam struct `Menu`:

| Elemen | Tipe | Keterangan |
|--------|------|------------|
| nama | char[60] | Nama makanan |
| harga | int | Harga dalam rupiah |
| kategori | int | 1 = Sarapan, 2 = Makan Siang, 3 = Makan Malam |

Semua menu ditampung di `Menu daftar[MAX_MENU]` (maksimal 30), dan `jumlah`
mencatat berapa yang sudah terisi. Ada 8 data contoh di `dataContoh()`.

### Variabel pada rekomendasi()
| Variabel | Tipe | Fungsi |
|----------|------|--------|
| budget | int | Uang makan harian dari user |
| total | int | Jumlah harga tiga menu terpilih |
| pilih[4] | int array | Posisi menu terpilih (indeks 1 sampai 3) |
| k | int | Penanda kategori (1 sampai 3) |
| termurah | int | Posisi menu termurah di kategori k |
| ketemu | int | Penanda ada tidaknya menu di kategori k |

## 3. Daftar Fungsi
| Fungsi | Tanggung jawab |
|--------|----------------|
| dataContoh() | Mengisi 8 data awal |
| tampilMenu() | Menampilkan semua menu |
| tambahMenu() | Input menu baru dan validasi harga/kategori |
| cariMenu() | Linear search berdasarkan nama |
| urutkanHarga() | Selection sort berdasarkan harga |
| rekomendasi() | Menyusun menu harian sesuai budget |
| bersihkanBuffer() | Membuang input sisa saat salah ketik |