
#include <stdio.h>
#include <string.h>
#include <time.h>

struct makeup {
    int id;
    char nama[50];
    char kategori[20];

    char tanggalBeli[20];
    char tanggalExpired[20];

    char dibeliDiketahui[20];
    char expiredDiketahui[20];
};

#define MAX 30

struct makeup koleksi[MAX];
int jumlahProduk = 0;
int idBerikutnya = 1;

void isiDataAwal();
void tambahProduk();
void tampilkanProduk();
void kelompokkanProduk();
void kedaluarsa();
void produkKedaluarsa();
void produkHampirKedaluarsa();
void tampilkanTanggalKedaluarsa();
void cariProduk();
void urutkanProduk();
void hapusProduk();

int ubahTanggal(char tanggal[], int *bulan, int *tahun);
int selisihBulan(int bulan, int tahun);
void tampilkanSatuProduk(int i);
void bacaTeks(char teks[], int ukuran);

void isiDataAwal() {
    struct makeup dataAwal[] = {
        {1, "Hanasui Next Level Butterbalm", "Lipstik",
         "08/2026", "02/2029", "Ya", "Ya"},

        {2, "Stacey Mother Cover HD Concealer", "Base makeup",
         "08/2026", "04/2031", "Ya", "Ya"},

        {3, "Dazzle Me Lock Pop Hyper Mascara", "Mascara",
         "08/2026", "07/2029", "Ya", "Ya"},

        {4, "Wardah Lightening Matte Loose Powder", "Base makeup",
         "10/2025", "09/2028", "Ya", "Ya"},

        {5, "Focallure Hydrating Primer Mini Size", "Base makeup",
         "06/2025", "01/2029", "Ya", "Ya"},

        {6, "Dazzle Me Hold On Waterproof Eyeliner", "Eyeliner",
         "06/2024", "11/2026", "Ya", "Ya"},

        {7, "Sea Makeup Acne Cover & Smooth Two Way Cake", "Base makeup",
         "04/2025", "06/2028", "Ya", "Ya"},

        {8, "Becoming Bare Matte Ultra Cover Skintint", "Base makeup",
         "11/2026", "09/2029", "Ya", "Ya"},

        {9, "Milai ASB Bulu Mata Palsu Crown Style", "Bulu mata",
         "06/2026", "08/2032", "Ya", "Ya"},

        {10, "Pinkflash Sweet Craft 12 Color Eyeshadow", "Eye shadow",
         "06/2026", "03/2029", "Ya", "Ya"},

        {11, "Madangre Beauty Shape Browcara", "Browcara",
         "05/2026", "03/2029", "Ya", "Ya"},

        {12, "OMG Color Last Lip Vinyl 01", "Lipstik",
         "12/2025", "11/2028", "Ya", "Ya"},

        {13, "Implora Eyebrow Pencil 2 in 1", "Alis",
         "05/2025", "02/2029", "Ya", "Ya"},

        {14, "Wardah Colorfit Perfect Glow Cushion", "Base makeup",
         "10/2026", "Belum diketahui", "Ya", "Tidak"},

        {15, "Pixy Hyper Last Glazed Lip Vinyl 03 Charming Pink", "Lipstik",
         "03/2026", "07/2028", "Ya", "Ya"},

        {16, "Wardah Lipglasting Liquid Lip & Petal Blush", "Blush",
         "03/2026", "05/2030", "Ya", "Ya"},

        {17, "Focallure Blush, Highlighter, Eyeshadow 3 in 1", "Blush",
         "03/2026", "07/2029", "Ya", "Ya"},

        {18, "Dazzle Me Get a Trip Setting Spray", "Setting spray",
         "05/2026", "07/2027", "Ya", "Ya"},

        {19, "Just Mist Eye Shadow Wonder Palette", "Eyeshadow",
         "05/2026", "05/2028", "Ya", "Ya"},

        {20, "Maange Soft Glow Liquid Blush On", "Blush",
         "05/2026", "05/2030", "Ya", "Ya"}
    };

    jumlahProduk = sizeof(dataAwal) / sizeof(dataAwal[0]);

    for (int i = 0; i < jumlahProduk; i++) {
        koleksi[i] = dataAwal[i];
    }

    idBerikutnya = jumlahProduk + 1;
}

void bacaTeks(char teks[], int ukuran) {
    fgets(teks, ukuran, stdin);
    teks[strcspn(teks, "\n")] = '\0';
}

int main() {
    int pilihan = -1;

    isiDataAwal();

    do {
        printf("\n=============================================\n");
        printf("------MAKEUP INVENTORY & EXPIRY TRACKER------\n");
        printf("=============================================\n");
        printf("1. Tambahkan Produk\n");
        printf("2. Tampilkan Produk\n");
        printf("3. Kelompokkan kategori\n");
        printf("4. Status kedaluarsa\n");
        printf("5. Cari produk\n");
        printf("6. Urutkan produk\n");
        printf("7. Hapus produk\n");
        printf("0. Keluar\n");

        printf("Masukkan pilihan: ");

        char input[20];
        bacaTeks(input, sizeof(input));

        if (sscanf(input, "%d", &pilihan) != 1) {
            printf("Input harus berupa angka!\n");
            continue;
        }

        switch (pilihan) {

            case 1:
                tambahProduk();
                break;

            case 2:
                tampilkanProduk();
                break;

            case 3:
                kelompokkanProduk();
                break;

            case 4:
                kedaluarsa();
                break;

            case 5:
                cariProduk();
                break;

            case 6:
                urutkanProduk();
                break;

            case 7:
                hapusProduk();
                break;

            case 0:
                printf("Terima kasih sudah menggunakan program!\n");
                break;

            default:
                printf("Pilihan tidak valid!\n");
        }

    } while (pilihan != 0);

    return 0;
}

// TAMBAH PRODUK

void tambahProduk() {
    if (jumlahProduk >= MAX) {
        printf("Kapasitas penyimpanan penuh!\n");
        return;
    }

    struct makeup *p = &koleksi[jumlahProduk];

    p->id = idBerikutnya++;

    printf("\n====== Tambahkan Produk ======\n");

    printf("Nama Produk: ");
    bacaTeks(p->nama, sizeof(p->nama));

    printf("Kategori: ");
    bacaTeks(p->kategori, sizeof(p->kategori));

    printf("Tanggal beli (MM/YYYY): ");
    bacaTeks(p->tanggalBeli, sizeof(p->tanggalBeli));

    printf("Tanggal expired (MM/YYYY): ");
    bacaTeks(p->tanggalExpired, sizeof(p->tanggalExpired));

    if (strcmp(p->tanggalBeli, "Belum diketahui") == 0) {
        strcpy(p->dibeliDiketahui, "Tidak");
    } else {
        strcpy(p->dibeliDiketahui, "Ya");
    }

    if (strcmp(p->tanggalExpired, "Belum diketahui") == 0) {
        strcpy(p->expiredDiketahui, "Tidak");
    } else {
        strcpy(p->expiredDiketahui, "Ya");
    }

    jumlahProduk++;

    printf("\nProduk berhasil ditambahkan!\n");
}

// TAMPILKAN SATU PRODUK

void tampilkanSatuProduk(int i) {
    printf("\nID              : %d\n", koleksi[i].id);
    printf("Nama produk     : %s\n", koleksi[i].nama);
    printf("Kategori        : %s\n", koleksi[i].kategori);
    printf("Tanggal beli    : %s\n", koleksi[i].tanggalBeli);
    printf("Tanggal expired : %s\n", koleksi[i].tanggalExpired);
    printf("------------------------------\n");
}

// TAMPILKAN SEMUA PRODUK

void tampilkanProduk() {
    if (jumlahProduk == 0) {
        printf("Kamu tidak punya makeup!\n");
        return;
    }

    printf("\n^^^^^ Data koleksi Makeup ^^^^^\n");

    for (int i = 0; i < jumlahProduk; i++) {
        printf("\nProduk ke %d\n", i + 1);
        tampilkanSatuProduk(i);
    }
}

// KELOMPOKKAN PRODUK

void kelompokkanProduk() {
    int baseMakeup = 0;
    int lippies = 0;
    int blush = 0;
    int eyeMakeup = 0;
    int lainnya = 0;

    for (int i = 0; i < jumlahProduk; i++) {

        if (strcmp(koleksi[i].kategori, "lippies") == 0 ||
            strcmp(koleksi[i].kategori, "Lipstik") == 0) {

            lippies++;

        } else if (strcmp(koleksi[i].kategori, "baseMakeup") == 0 ||
                   strcmp(koleksi[i].kategori, "Base makeup") == 0) {

            baseMakeup++;

        } else if (strcmp(koleksi[i].kategori, "blush") == 0 ||
                   strcmp(koleksi[i].kategori, "Blush") == 0) {

            blush++;

        } else if (strcmp(koleksi[i].kategori, "eyeMakeup") == 0 ||
                   strcmp(koleksi[i].kategori, "Eye shadow") == 0 ||
                   strcmp(koleksi[i].kategori, "Eyeshadow") == 0 ||
                   strcmp(koleksi[i].kategori, "Mascara") == 0 ||
                   strcmp(koleksi[i].kategori, "Eyeliner") == 0 ||
                   strcmp(koleksi[i].kategori, "Browcara") == 0 ||
                   strcmp(koleksi[i].kategori, "Alis") == 0 ||
                   strcmp(koleksi[i].kategori, "Bulu mata") == 0) {

            eyeMakeup++;

        } else {
            lainnya++;
        }
    }

    printf("\n===== Rekap Makeup =====\n");
    printf("Lippies      : %d produk\n", lippies);
    printf("Blush On     : %d produk\n", blush);
    printf("Base Makeup  : %d produk\n", baseMakeup);
    printf("Eye Makeup   : %d produk\n", eyeMakeup);
    printf("Lainnya      : %d produk\n", lainnya);
    printf("^^^^^^^^^^^^^^^^^^^^^^^^^^\n");
}

// MENGUBAH TANGGAL

int ubahTanggal(char tanggal[], int *bulan, int *tahun) {
    char sisa;

    if (sscanf(tanggal, "%d/%d%c", bulan, tahun, &sisa) != 2) {
        return 0;
    }

    if (*bulan < 1 || *bulan > 12 || *tahun < 1) {
        return 0;
    }

    return 1;
}

// MENGHITUNG SELISIH BULAN

int selisihBulan(int bulan, int tahun) {
    time_t sekarangWaktu = time(NULL);
    struct tm *sekarangTanggal = localtime(&sekarangWaktu);

    int sekarang = (sekarangTanggal->tm_year + 1900) * 12
                   + (sekarangTanggal->tm_mon + 1);

    int expired = tahun * 12 + bulan;

    return expired - sekarang;
}

// MENU STATUS KEDALUWARSA

void kedaluarsa() {
    int pilihan = -1;

    do {
        printf("\n===== STATUS KEDALUWARSA =====\n");
        printf("1. Produk sudah kedaluwarsa\n");
        printf("2. Produk hampir kedaluwarsa\n");
        printf("3. Semua status produk\n");
        printf("0. Kembali\n");

        printf("Pilihan: ");

        char input[20];
        bacaTeks(input, sizeof(input));

        if (sscanf(input, "%d", &pilihan) != 1) {
            printf("Masukkan angka yang benar!\n");
            continue;
        }

        switch (pilihan) {

            case 1:
                produkKedaluarsa();
                break;

            case 2:
                produkHampirKedaluarsa();
                break;

            case 3:
                tampilkanTanggalKedaluarsa();
                break;

            case 0:
                break;

            default:
                printf("Pilihan tidak valid!\n");
        }

    } while (pilihan != 0);
}

// PRODUK SUDAH KEDALUWARSA

void produkKedaluarsa() {
    int bulan, tahun;
    int ada = 0;

    printf("\n--- Produk yang sudah kedaluwarsa ---\n");

    for (int i = 0; i < jumlahProduk; i++) {
        if (ubahTanggal(koleksi[i].tanggalExpired, &bulan, &tahun) &&
            selisihBulan(bulan, tahun) < 0) {

            tampilkanSatuProduk(i);
            ada = 1;
        }
    }

    if (!ada) {
        printf("Tidak ada produk yang sudah kedaluwarsa.\n");
    }
}

// PRODUK HAMPIR KEDALUWARSA

void produkHampirKedaluarsa() {
    int bulan, tahun;
    int ada = 0;

    printf("\n--- Produk hampir kedaluwarsa (6 bulan ke depan) ---\n");

    for (int i = 0; i < jumlahProduk; i++) {

        if (ubahTanggal(koleksi[i].tanggalExpired, &bulan, &tahun)) {

            int selisih = selisihBulan(bulan, tahun);

            if (selisih >= 0 && selisih <= 6) {
                tampilkanSatuProduk(i);
                printf("(Sisa %d bulan)\n", selisih);
                ada = 1;
            }
        }
    }

    if (!ada) {
        printf("Tidak ada produk yang hampir kedaluwarsa.\n");
    }
}

// TAMPILKAN SEMUA STATUS

void tampilkanTanggalKedaluarsa() {
    int bulan, tahun;

    if (jumlahProduk == 0) {
        printf("Belum ada produk!\n");
        return;
    }

    printf("\n--- Status semua produk ---\n");

    for (int i = 0; i < jumlahProduk; i++) {

        printf("\n%d. %s\n", koleksi[i].id, koleksi[i].nama);
        printf("   Expired : %s\n", koleksi[i].tanggalExpired);

        if (!ubahTanggal(koleksi[i].tanggalExpired, &bulan, &tahun)) {
            printf("   Status  : Tanggal expired belum diketahui\n");

        } else {

            int selisih = selisihBulan(bulan, tahun);

            if (selisih < 0) {
                printf("   Status  : SUDAH KEDALUWARSA\n");

            } else if (selisih <= 6) {
                printf("   Status  : Hampir kedaluwarsa (sisa %d bulan)\n",
                       selisih);

            } else {
                printf("   Status  : Aman (sisa %d bulan)\n", selisih);
            }
        }
    }
}

// CARI PRODUK

void cariProduk() {
    int pilihan;
    int id;
    int ditemukan = 0;
    char namaCari[50];

    if (jumlahProduk == 0) {
        printf("Belum ada produk untuk dicari!\n");
        return;
    }

    printf("\n===== CARI PRODUK =====\n");
    printf("1. Cari berdasarkan ID\n");
    printf("2. Cari berdasarkan nama\n");

    printf("Pilihan: ");

    char input[20];
    bacaTeks(input, sizeof(input));

    if (sscanf(input, "%d", &pilihan) != 1) {
        printf("Pilihan harus berupa angka!\n");
        return;
    }

    if (pilihan == 1) {

        printf("Masukkan ID produk: ");
        bacaTeks(input, sizeof(input));

        if (sscanf(input, "%d", &id) != 1) {
            printf("ID harus berupa angka!\n");
            return;
        }

        for (int i = 0; i < jumlahProduk; i++) {

            if (koleksi[i].id == id) {
                ditemukan = 1;
                tampilkanSatuProduk(i);
                break;
            }
        }

    } else if (pilihan == 2) {

        printf("Masukkan nama produk: ");
        bacaTeks(namaCari, sizeof(namaCari));

        for (int i = 0; i < jumlahProduk; i++) {

            if (strstr(koleksi[i].nama, namaCari) != NULL) {
                ditemukan = 1;
                tampilkanSatuProduk(i);
            }
        }

    } else {
        printf("Pilihan tidak valid!\n");
        return;
    }

    if (!ditemukan) {
        printf("Produk tidak ditemukan!\n");
    }
}

// URUTKAN PRODUK

void urutkanProduk() {
    if (jumlahProduk == 0) {
        printf("Belum ada produk untuk diurutkan!\n");
        return;
    }

    struct makeup sementara;
    int bulanA, tahunA, bulanB, tahunB;

    for (int i = 0; i < jumlahProduk - 1; i++) {

        for (int j = 0; j < jumlahProduk - i - 1; j++) {

            int validA = ubahTanggal(
                koleksi[j].tanggalExpired, &bulanA, &tahunA
            );

            int validB = ubahTanggal(
                koleksi[j + 1].tanggalExpired, &bulanB, &tahunB
            );

            int tukar = 0;

            if (!validA && validB) {
                tukar = 1;

            } else if (validA && validB) {

                int tanggalA = tahunA * 12 + bulanA;
                int tanggalB = tahunB * 12 + bulanB;

                if (tanggalA > tanggalB) {
                    tukar = 1;
                }
            }

            if (tukar) {
                sementara = koleksi[j];
                koleksi[j] = koleksi[j + 1];
                koleksi[j + 1] = sementara;
            }
        }
    }

    printf("\nProduk berhasil diurutkan berdasarkan expired terdekat!\n");
    tampilkanProduk();
}

// HAPUS PRODUK

void hapusProduk() {
    int id;
    int ditemukan = 0;

    if (jumlahProduk == 0) {
        printf("Belum ada produk yang bisa dihapus!\n");
        return;
    }

    printf("\n===== HAPUS PRODUK =====\n");
    printf("Masukkan ID produk yang ingin dihapus: ");

    char input[20];
    bacaTeks(input, sizeof(input));

    if (sscanf(input, "%d", &id) != 1) {
        printf("ID harus berupa angka!\n");
        return;
    }

    for (int i = 0; i < jumlahProduk; i++) {

        if (koleksi[i].id == id) {
            ditemukan = 1;

            for (int j = i; j < jumlahProduk - 1; j++) {
                koleksi[j] = koleksi[j + 1];
            }

            jumlahProduk--;

            printf("Produk berhasil dihapus!\n");
            break;
        }
    }

    if (!ditemukan) {
        printf("Produk tidak ditemukan!\n");
    }
}
