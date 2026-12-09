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
    while((c = getchar()) != '\n' && c != EOF)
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
    if(jumlah == 0)
    {
        printf("Data Kosong\n");
        return;
    }
    for(int i = 0; i < jumlah; i++)
    {
        printf("%d. %s - Rp%d (", i + 1, daftar[i].nama, daftar[i].harga);

        if(daftar[i].kategori == 1)
        {
        printf("Sarapan)\n");
        }
        else if(daftar[i].kategori == 2)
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
    if(jumlah >=MAX_MENU)
    {
        printf("kapasitas penuh\n");
        return;
    }
        
    printf("Nama Makanan: ");
    scanf(" %[^\n]", daftar[jumlah].nama);

    printf("Harga: ");
    scanf("%d", &daftar[jumlah].harga);

    while(daftar[jumlah].harga <= 0)
    {
        printf("Harga harus lebih dari 0, ayo ulangi kembali: ");
        if(scanf("%d", &daftar[jumlah].harga) != 1)
        {
        bersihkanBuffer();
        daftar[jumlah].harga = 0;  
        }
    }
    

    printf("Kategori (1 = Sarapan, 2 = Makan Siang, 3 = Makan Malam): ");
    scanf("%d", &daftar[jumlah].kategori);

    while(daftar[jumlah].kategori < 1 || daftar[jumlah].kategori > 3)
    {
        printf("Kategori tidak valid, ayo ulangi kembali: ");
        if(scanf("%d", &daftar[jumlah].kategori) != 1)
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
    if(jumlah == 0)
    {
        printf("Data kosong\n");
        return;
    }

    char namaDicari[60];
    int ketemu = 0;

    printf("Makanan yang dicari: ");
    scanf(" %[^\n]", namaDicari);

    for(int i = 0; i < jumlah; i++)
    {
        if(strcmp(daftar[i].nama, namaDicari) == 0)
        {
            printf("Ditemukan: %s - Rp%d\n", daftar[i].nama, daftar[i].harga);
            ketemu = 1;
        }
    }

    if(ketemu == 0)
    {
        printf("Makanan ini belum tersedia di menu makanan / tidak menggunakan huruf kapital di awal nama makanannya\n");
    }
}

void urutkanHarga()
{
    if(jumlah == 0)
    {
        printf("Data kosong\n");
        return;
    }

    for(int i = 0; i < jumlah - 1; i++)
    {
        int min = i;

        for(int j = i + 1; j < jumlah; j++)
        {
            if (daftar[j].harga < daftar[min].harga)
            {
                min = j;
            }
        }

        if(min != i)
        {
            Menu temp = daftar[i];
            daftar[i] = daftar[min];
            daftar[min] = temp;
        }
    }

    printf("Data berhasil diurutkan dari harga termurah\n");
}

void rekomendasi()
{
    int total = 0;
    int pilih[4];

    if(jumlah == 0)
    {
        printf("Data kosong\n");
        return;
    }

    int budget;
    printf("Budget makan harian: Rp");
    if(scanf("%d", &budget) != 1)
    {
        bersihkanBuffer();
        budget = 0;
    }
    while(budget <= 0)
    {
        printf("Budget harus lebih dari 0, ayo ulangi kembali: ");
        if (scanf("%d", &budget) != 1)
        {
        bersihkanBuffer();
        budget = 0;
        }
    }

    for(int k = 1; k <= 3; k++)
    {
        int termurah = 0;
        int ketemu = 0;

        for(int i = 0; i < jumlah; i++)
        {
            if(daftar[i].kategori == k)
            {
               if(ketemu == 0 || daftar[i].harga < daftar[termurah].harga)
               {
                  termurah = i;
                  ketemu = 1;
               }
            }
        }
        if(ketemu == 0)
        {
        printf("Kategori %d belum punya menu, tambahkan dulu\n", k);
        return;
        }

        pilih[k] = termurah;
        total = total + daftar[termurah].harga;
    }
    if(total > budget)
    {
    printf("Budget tidak cukup. Minimal butuh Rp%d\n", total);
    return;
    }
    for(int k = 1; k <= 3; k++)
    {
    printf("%d. %s - Rp%d\n", k, daftar[pilih[k]].nama, daftar[pilih[k]].harga);
    }

    printf("Total  : Rp%d\n", total);
    printf("Sisa   : Rp%d\n", budget - total);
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
        printf("5. Rekomendasi Menu Makanan Harian\n");
        printf("0. Keluar\n");
        printf("\n=========================================\n");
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
            case 5:
                rekomendasi();
                break;
            case 0:
                printf("Terima kasih telah menggunakan program ini :)\n");
                break;
            default:
                printf("Pilihan tidak valid ulangi kembali\n");
        }

    } while(pilihan != 0);

    return 0;
}