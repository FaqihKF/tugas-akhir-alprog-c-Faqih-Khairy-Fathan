# Pengujian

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

## Kegagalan / temuan
- Temuan: input "ketoprak" (huruf kecil) tidak ditemukan karena `strcmp` membedakan huruf besar/kecil.