# Catatan Proses

## Entri 1: Rancangan, struct dan data contoh
**Tanggal/tahap:** 3/12/2026, rancangan dan progres
**Pekerjaan:** Membuat struct `Menu`, array `daftar[30]`, dan `dataContoh()` berisi 8 menu.
**Kendala:** `jumlah = 8;` sempat tertulis di luar fungsi, jadi kompilasi gagal. Kategori juga belum saya isi sehingga bernilai 0.
**Perubahan:** `jumlah = 8;` saya pindah ke dalam `dataContoh()` dan kategori saya isi untuk semua menu.

## Entri 2: Implementasi, tambahMenu()
**Tanggal/tahap:** 5/12/2026, implementasi
**Pekerjaan:** Menulis `tambahMenu()` dengan validasi harga dan kategori pakai `while`.
**Kendala:** Awalnya fungsi ini tertulis di dalam fungsi lain, jadi editor menandai error. Setelah dipindah, harga selalu tampil Rp0 karena saya mencampur dua cara: input langsung ke struct dan lewat variabel sementara yang belum terisi, sehingga nilai yang benar tertimpa.
**Perubahan:** Fungsi saya pindah ke luar fungsi lain, lalu saya pakai satu cara saja (langsung ke `daftar[jumlah]`).

Sebelum:
    daftar[jumlah].harga = harga;      // variabel harga belum diisi
Sesudah:
    (dua baris penimpa dihapus)

## Entri 3: Pengujian, input huruf
**Tanggal/tahap:** 7/12/2026, pengujian
**Pekerjaan:** Mencoba mengetik huruf di menu utama.
**Kendala:** Program berputar tanpa henti karena hurufnya tertinggal di buffer `scanf`.
**Perubahan:** Saya buat `bersihkanBuffer()` dan cek hasil `scanf` (`!= 1`), lalu saya terapkan juga di `tambahMenu()` dan `rekomendasi()`.

## Entri 4: Pengujian, kompilasi gagal tanpa saya sadari
**Tanggal/tahap:** 8/12/2026, pengujian
**Pekerjaan:** Menguji kondisi data kosong dengan menonaktifkan `dataContoh()`.
**Kendala:** Data masih tampil padahal sudah saya komentari. Ternyata kompilasi error (`implicit declaration of function 'dataContoh'`) karena komentar `/* */` ikut menutup fungsinya, jadi yang jalan masih `main.exe` lama. Sebelumnya juga sempat muncul `Permission denied` karena exe lama masih berjalan.
**Perubahan:** Komentar saya persempit jadi satu baris pemanggilan di `main` (`// dataContoh();`), lalu saya kembalikan setelah tes selesai.

## Entri 5: kode non final
#include <stdio.h>
#include <string.h>

#define MAX_MENU 30

typedef struct 
{
    char nama[60];
    int harga;
    int kategori;
}Menu;

Menu daftar[MAX_MENU];
int jumlah = 0;

void bersihkanBuffer()
{
    int c;
    while ((c = getchar()) != '\n' && c != EOF)
    {
    }
}

void dataContoh()
{
    strcpy(daftar[0].nama, "Bubur Ayam");
    daftar[0].harga = 8000;
    daftar[0].kategori = 1;
    strcpy(daftar[1].nama, "Nasi Goreng Kantin");
    daftar[1].harga = 10000;
    daftar[1].kategori = 2;
    strcpy(daftar[2].nama, "Nasi Padang");
    daftar[2].harga = 10000;
    daftar[2].kategori = 2;
    strcpy(daftar[3].nama, "Ketoprak");
    daftar[3].harga = 8000;
    daftar[3].kategori = 2;
    strcpy(daftar[4].nama, "Nasi Tutug Oncom Telur");
    daftar[4].harga = 10000;
    daftar[4].kategori = 1;
    strcpy(daftar[5].nama, "Nasi Goreng Kampung");
    daftar[5].harga = 15000;
    daftar[5].kategori = 3;
    strcpy(daftar[6].nama, "Mie Ayam");
    daftar[6].harga = 12000;
    daftar[6].kategori = 3;
    strcpy(daftar[7].nama, "Indomie Pake Telur");
    daftar[7].harga = 8000;
    daftar[7].kategori = 3;
    jumlah = 8;
}

void tampilMenu() 
{
    if (jumlah == 0)
    {
        printf("Data Kosong\n");
        return;
    }
    for (int i = 0; i < jumlah; i++)
    {
        printf("%d. %s - Rp%d (", i + 1, daftar[i].nama, daftar[i].harga);

        if (daftar[i].kategori == 1)
        {
            printf("Sarapan)\n");
        }
        else if (daftar[i].kategori == 2)
        {
            printf("Makan Siang)\n");
        }
        else
        {
            printf("Makan Malam)\n");
        }
    }
}

void tambahMenu()
{
    if (jumlah >= MAX_MENU)
    {
        printf("kapasitas penuh\n");
        return;
    }

    printf("Nama Makanan: ");
    scanf(" %[^\n]", daftar[jumlah].nama);

    printf("Harga: ");
    scanf("%d", &daftar[jumlah].harga);

    while (daftar[jumlah].harga <= 0)
    {
        printf("Harga harus lebih dari 0, ayo ulangi kembali: ");
        if (scanf("%d", &daftar[jumlah].harga) != 1)
        {
            bersihkanBuffer();
            daftar[jumlah].harga = 0;
        }
    }

    printf("Kategori (1 = Sarapan, 2 = Makan Siang, 3 = Makan Malam): ");
    scanf("%d", &daftar[jumlah].kategori);

    while (daftar[jumlah].kategori < 1 || daftar[jumlah].kategori > 3)
    {
        printf("Kategori tidak valid, ayo ulangi kembali: ");
        if (scanf("%d", &daftar[jumlah].kategori) != 1)
        {
            bersihkanBuffer();
            daftar[jumlah].kategori = 0;
        }
    }

    jumlah++;
    printf("Menu berhasil ditambahkan\n");
}

void cariMenu()
{
    if (jumlah == 0)
    {
        printf("Data kosong\n");
        return;
    }

    char kunci[60];
    int ketemu = 0;

    printf("Makanan yang dicari: ");
    scanf(" %[^\n]", kunci);

    for (int i = 0; i < jumlah; i++)
    {
        if (strcmp(daftar[i].nama, kunci) == 0)
        {
            printf("Ditemukan: %s - Rp%d\n", daftar[i].nama, daftar[i].harga);
            ketemu = 1;
        }
    }

    if (ketemu == 0)
    {
        printf("Makanan tidak ditemukan\n");
    }
}

void urutkanHarga()
{
    if (jumlah == 0)
    {
        printf("Data kosong\n");
        return;
    }

    for (int i = 0; i < jumlah - 1; i++)
    {
        int min = i;

        for (int j = i + 1; j < jumlah; j++)
        {
            if (daftar[j].harga < daftar[min].harga)
            {
                min = j;
            }
        }

        if (min != i)
        {
            Menu temp = daftar[i];
            daftar[i] = daftar[min];
            daftar[min] = temp;
        }
    }

    printf("Data berhasil diurutkan dari harga termurah\n");
}

int main() 
{
    int pilihan;
    dataContoh();

    do
    {
        printf("\n=============== MAIN MENU ===============\n");
        printf("1. Tampilkan Semua Menu Makanan\n");
        printf("2. Tambah Menu Makanan\n");
        printf("3. Cari Menu Makanan\n");
        printf("4. Urutkan Menu Makanan Dari Yang Termurah\n");
        printf("0. Keluar\n");
        printf("=========================================\n");
        printf("Pilihan: ");
        if (scanf("%d", &pilihan) != 1)
        {
            bersihkanBuffer();
            pilihan = -1;
        }

        switch (pilihan)
        {
            case 1:
             tampilMenu();
             break;
            case 2: 
            tambahMenu(); 
            break;
            case 3: 
             cariMenu(); 
             break;
            case 4: 
             urutkanHarga(); 
             break;
            case 0: 
             printf("Terima kasih telah menggunakan program ini :)\n");
             break;
            default: printf("Pilihan tidak valid ulangi kembali\n");
        }
    } while (pilihan != 0);

    return 0;
}