# Penggunaan AI

Saya menggunakan AI dalam tugas ini. Bantuan yang saya peroleh adalah penjelasan konsep (struct, fungsi, while, strcmp, selection sort, linear search), bagian yang terpengaruh adalah struktur program, validasi input, cariMenu, urutkanHarga, rekomendasi, kontribusi saya adalah menentukan topik dan masalah, mengetik dan menyusun kode di main.c sendiri, memperbaiki bug yang muncul, menggambar flowchart di draw.io, menjalankan semua pengujian, dan menulis isi dokumen dengan data dari pengalaman saya; dan cara saya memeriksa hasilnya adalah mengompilasi dan menjalankan program, menguji tiap fitur dengan input valid dan tidak valid.

## Interaksi paling berpengaruh

### 1. Validasi input huruf (endless loop)
- **Prompt:** Menu utama berputar tanpa henti saat saya mengetik huruf.
- **Ringkasan keluaran:** Penyebabnya huruf tertinggal di buffer scanf.
  Disarankan fungsi bersihkanBuffer() dan pengecekan scanf != 1.
- **Diterima/diubah:** Saya menerapkannya di main, tambahMenu, dan
  rekomendasi; nilai pilihan diset -1 agar masuk ke default.
- **Cara memeriksa:** Mengetik "abc" dan memastikan tidak looping.

### 2. Kompilasi gagal diam-diam saat tes data kosong
- **Prompt:** Data masih tampil di opsi 1 padahal dataContoh() sudah saya
  komentari.
- **Ringkasan keluaran:** Kemungkinan kompilasi gagal sehingga yang
  berjalan adalah main.exe lama. Setelah saya kirim screenshot error
  `implicit declaration of function 'dataContoh'`, dijelaskan bahwa
  komentar /* */ ikut menutupi fungsinya.
- **Diterima/diubah:** Saya memindahkan komentar ke satu baris
  pemanggilan di main (// dataContoh();), lalu mengembalikannya
  setelah tes selesai.
- **Cara memeriksa:** Kompilasi tanpa error di terminal, lalu memilih
  menu 1 dan muncul "Data Kosong".


### 3. Debugging harga tampil Rp0
- **Prompt:** Harga masih 0 padahal sudah diinput.
- **Ringkasan keluaran:** Dua baris penyimpanan dari variabel
  sementara yang belum terisi menimpa nilai yang benar.
- **Diterima/diubah:** Saya menghapus dua baris itu dan memakai satu
  cara saja.
- **Cara memeriksa:** Menambah "Ayam Woke!" 18000 lalu menampilkan
  daftar, harga tampil benar.

## Sumber belajar lain
https://www.w3schools.com/c/c_switch.php
https://www.programiz.com/c-programming/c-structures
https://en.cppreference.com/w/c/string/byte/strcmp
https://en.cppreference.com/w/c/string/byte/strcpy
https://www.w3schools.com/c/c_structs.php
https://en.cppreference.com/w/c/io/getchar
