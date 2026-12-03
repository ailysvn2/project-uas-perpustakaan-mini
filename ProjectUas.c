
#include <stdio.h>
#include <string.h>

#define MAX 20

struct Buku {
    char judul[100];
    char penulis[100];
    char status[20];
};

struct Buku buku[MAX];
int jumlahBuku = 10;

// Fungsi untuk menampilkan semua buku
void tampilkanBuku() {
    int i;

    printf("\n===== DAFTAR BUKU =====\n");

    for (i = 0; i < jumlahBuku; i++) {
        printf("\nNomor   : %d\n", i + 1);
        printf("Judul   : %s\n", buku[i].judul);
        printf("Penulis : %s\n", buku[i].penulis);
        printf("Status  : %s\n", buku[i].status);
    }
}

// Fungsi menambahkan buku
void tambahBuku() {
    if (jumlahBuku >= MAX) {
        printf("\nKapasitas buku sudah penuh!\n");
        return;
    }

    printf("\nMasukkan judul buku: ");
    scanf(" %99[^\n]", buku[jumlahBuku].judul);

    printf("Masukkan nama penulis: ");
    scanf(" %99[^\n]", buku[jumlahBuku].penulis);

    strcpy(buku[jumlahBuku].status, "Tersedia");

    jumlahBuku++;

    printf("\nBuku berhasil ditambahkan!\n");
}

// Fungsi memperbarui buku
void perbaruiBuku() {
    int nomor;

    tampilkanBuku();

    printf("\nMasukkan nomor buku: ");
    scanf("%d", &nomor);

    if (nomor < 1 || nomor > jumlahBuku) {
        printf("Nomor buku tidak ditemukan!\n");
        return;
    }

    printf("Masukkan judul baru: ");
    scanf(" %99[^\n]", buku[nomor - 1].judul);

    printf("Masukkan penulis baru: ");
    scanf(" %99[^\n]", buku[nomor - 1].penulis);

    printf("\nData buku berhasil diperbarui!\n");
}

// Fungsi menghapus buku
void hapusBuku() {
    int nomor, i;

    tampilkanBuku();

    printf("\nMasukkan nomor buku: ");
    scanf("%d", &nomor);

    if (nomor < 1 || nomor > jumlahBuku) {
        printf("Nomor buku tidak ditemukan!\n");
        return;
    }

    if (strcmp(buku[nomor - 1].status, "Dipinjam") == 0) {
        printf("Buku sedang dipinjam dan tidak dapat dihapus!\n");
        return;
    }

    for (i = nomor - 1; i < jumlahBuku - 1; i++) {
        buku[i] = buku[i + 1];
    }

    jumlahBuku--;

    printf("\nBuku berhasil dihapus!\n");
}

// Fungsi meminjam buku
void pinjamBuku() {
    int nomor;

    tampilkanBuku();

    printf("\nMasukkan nomor buku: ");
    scanf("%d", &nomor);

    if (nomor < 1 || nomor > jumlahBuku) {
        printf("Nomor buku tidak ditemukan!\n");
    } else if (strcmp(buku[nomor - 1].status, "Tersedia") == 0) {
        strcpy(buku[nomor - 1].status, "Dipinjam");
        printf("Buku berhasil dipinjam!\n");
    } else {
        printf("Buku sedang dipinjam!\n");
    }
}

// Fungsi mengembalikan buku
void kembalikanBuku() {
    int nomor;

    tampilkanBuku();

    printf("\nMasukkan nomor buku: ");
    scanf("%d", &nomor);

    if (nomor < 1 || nomor > jumlahBuku) {
        printf("Nomor buku tidak ditemukan!\n");
    } else if (strcmp(buku[nomor - 1].status, "Dipinjam") == 0) {
        strcpy(buku[nomor - 1].status, "Tersedia");
        printf("Buku berhasil dikembalikan!\n");
    } else {
        printf("Buku belum dipinjam!\n");
    }
}

// Fungsi mencari buku
void cariBuku() {
    char kataKunci[100];
    int i, ditemukan = 0;

    printf("\nMasukkan judul atau penulis: ");
    scanf(" %99[^\n]", kataKunci);

    for (i = 0; i < jumlahBuku; i++) {
        if (strstr(buku[i].judul, kataKunci) != NULL ||
            strstr(buku[i].penulis, kataKunci) != NULL) {

            printf("\nJudul   : %s\n", buku[i].judul);
            printf("Penulis : %s\n", buku[i].penulis);
            printf("Status  : %s\n", buku[i].status);

            ditemukan = 1;
        }
    }

    if (ditemukan == 0) {
        printf("Buku tidak ditemukan!\n");
    }
}

// Fungsi melihat buku tersedia
void bukuTersedia() {
    int i, ditemukan = 0;

    printf("\n===== BUKU TERSEDIA =====\n");

    for (i = 0; i < jumlahBuku; i++) {
        if (strcmp(buku[i].status, "Tersedia") == 0) {
            printf("%d. %s - %s\n",
                i + 1, buku[i].judul, buku[i].penulis);
            ditemukan = 1;
        }
    }

    if (ditemukan == 0) {
        printf("Tidak ada buku tersedia.\n");
    }
}

// Fungsi melihat buku dipinjam
void bukuDipinjam() {
    int i, ditemukan = 0;

    printf("\n===== BUKU DIPINJAM =====\n");

    for (i = 0; i < jumlahBuku; i++) {
        if (strcmp(buku[i].status, "Dipinjam") == 0) {
            printf("%d. %s - %s\n",
                i + 1, buku[i].judul, buku[i].penulis);
            ditemukan = 1;
        }
    }

    if (ditemukan == 0) {
        printf("Belum ada buku yang dipinjam.\n");
    }
}

// Fungsi melihat jumlah buku
void jumlahDataBuku() {
    printf("\nJumlah seluruh buku: %d\n", jumlahBuku);
}

// Program utama
int main() {
    int pilihan;

    // 10 data buku awal
    strcpy(buku[0].judul, "Malioboro at Midnight");
    strcpy(buku[0].penulis, "Skysphire");

    strcpy(buku[1].judul, "Hujan");
    strcpy(buku[1].penulis, "Tere Liye");

    strcpy(buku[2].judul, "Laut Bercerita");
    strcpy(buku[2].penulis, "Leila S. Chudori");

    strcpy(buku[3].judul, "Madilog");
    strcpy(buku[3].penulis, "Tan Malaka");

    strcpy(buku[4].judul, "Manusia Indonesia");
    strcpy(buku[4].penulis, "Mochtar Lubis");

    strcpy(buku[5].judul, "Bumi");
    strcpy(buku[5].penulis, "Tere Liye");

    strcpy(buku[6].judul, "Laskar Pelangi");
    strcpy(buku[6].penulis, "Andrea Hirata");

    strcpy(buku[7].judul, "Negeri 5 Menara");
    strcpy(buku[7].penulis, "Ahmad Fuadi");

    strcpy(buku[8].judul, "Dilan 1990");
    strcpy(buku[8].penulis, "Pidi Baiq");

    strcpy(buku[9].judul, "Perahu Kertas");
    strcpy(buku[9].penulis, "Dee Lestari");

    for (int i = 0; i < jumlahBuku; i++) {
        strcpy(buku[i].status, "Tersedia");
    }

    do {
        printf("\n===== PERPUSTAKAAN MINI =====\n");
        printf("1. Tambah Buku\n");
        printf("2. Tampilkan Data Buku\n");
        printf("3. Perbarui Data Buku\n");
        printf("4. Hapus Buku\n");
        printf("5. Pinjam Buku\n");
        printf("6. Kembalikan Buku\n");
        printf("7. Cari Buku\n");
        printf("8. Lihat Buku Tersedia\n");
        printf("9. Lihat Buku Dipinjam\n");
        printf("10. Lihat Jumlah Buku\n");
        printf("11. Keluar\n");

        printf("\nPilih menu: ");
        scanf("%d", &pilihan);

        switch (pilihan) {
            case 1:
                tambahBuku();
                break;
            case 2:
                tampilkanBuku();
                break;
            case 3:
                perbaruiBuku();
                break;
            case 4:
                hapusBuku();
                break;
            case 5:
                pinjamBuku();
                break;
            case 6:
                kembalikanBuku();
                break;
            case 7:
                cariBuku();
                break;
            case 8:
                bukuTersedia();
                break;
            case 9:
                bukuDipinjam();
                break;
            case 10:
                jumlahDataBuku();
                break;
            case 11:
                printf("\nTerima kasih telah menggunakan aplikasi!\n");
                break;
            default:
                printf("\nPilihan tidak valid!\n");
        }

    } while (pilihan != 11);

    return 0;
}
