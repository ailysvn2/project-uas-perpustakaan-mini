
import java.util.Scanner;

public class ProjectUAS {

    static Scanner input = new Scanner(System.in);
    static final int MAX = 20;

    static class Buku {
        String judul;
        String penulis;
        String status;

        Buku(String judul, String penulis) {
            this.judul = judul;
            this.penulis = penulis;
            this.status = "Tersedia";
        }
    }

    static Buku[] buku = new Buku[MAX];
    static int jumlahBuku = 10;

    static void isiDataAwal() {
        buku[0] = new Buku("Malioboro at Midnight", "Skysphire");
        buku[1] = new Buku("Hujan", "Tere Liye");
        buku[2] = new Buku("Laut Bercerita", "Leila S. Chudori");
        buku[3] = new Buku("Madilog", "Tan Malaka");
        buku[4] = new Buku("Manusia Indonesia", "Mochtar Lubis");
        buku[5] = new Buku("Bumi", "Tere Liye");
        buku[6] = new Buku("Laskar Pelangi", "Andrea Hirata");
        buku[7] = new Buku("Negeri 5 Menara", "Ahmad Fuadi");
        buku[8] = new Buku("Dilan 1990", "Pidi Baiq");
        buku[9] = new Buku("Perahu Kertas", "Dee Lestari");
    }

    static void tampilkanBuku() {
        System.out.println("\n===== DAFTAR BUKU =====");

        if (jumlahBuku == 0) {
            System.out.println("Belum ada buku.");
            return;
        }

        for (int i = 0; i < jumlahBuku; i++) {
            System.out.println("\nNomor   : " + (i + 1));
            System.out.println("Judul   : " + buku[i].judul);
            System.out.println("Penulis : " + buku[i].penulis);
            System.out.println("Status  : " + buku[i].status);
        }
    }

    static void tambahBuku() {
        if (jumlahBuku >= MAX) {
            System.out.println("Kapasitas buku sudah penuh!");
            return;
        }

        System.out.print("Masukkan judul buku: ");
        String judul = input.nextLine();

        System.out.print("Masukkan nama penulis: ");
        String penulis = input.nextLine();

        buku[jumlahBuku] = new Buku(judul, penulis);
        jumlahBuku++;

        System.out.println("Buku berhasil ditambahkan!");
    }

    static void perbaruiBuku() {
        tampilkanBuku();

        System.out.print("\nMasukkan nomor buku: ");
        int nomor = input.nextInt();
        input.nextLine();

        if (nomor < 1 || nomor > jumlahBuku) {
            System.out.println("Nomor buku tidak ditemukan!");
            return;
        }

        System.out.print("Masukkan judul baru: ");
        buku[nomor - 1].judul = input.nextLine();

        System.out.print("Masukkan penulis baru: ");
        buku[nomor - 1].penulis = input.nextLine();

        System.out.println("Data buku berhasil diperbarui!");
    }

    static void hapusBuku() {
        tampilkanBuku();

        System.out.print("\nMasukkan nomor buku: ");
        int nomor = input.nextInt();
        input.nextLine();

        if (nomor < 1 || nomor > jumlahBuku) {
            System.out.println("Nomor buku tidak ditemukan!");
            return;
        }

        if (buku[nomor - 1].status.equals("Dipinjam")) {
            System.out.println("Buku sedang dipinjam dan tidak dapat dihapus!");
            return;
        }

        for (int i = nomor - 1; i < jumlahBuku - 1; i++) {
            buku[i] = buku[i + 1];
        }

        jumlahBuku--;
        buku[jumlahBuku] = null;

        System.out.println("Buku berhasil dihapus!");
    }

    static void pinjamBuku() {
        tampilkanBuku();

        System.out.print("\nMasukkan nomor buku: ");
        int nomor = input.nextInt();
        input.nextLine();

        if (nomor < 1 || nomor > jumlahBuku) {
            System.out.println("Nomor buku tidak ditemukan!");
        } else if (buku[nomor - 1].status.equals("Tersedia")) {
            buku[nomor - 1].status = "Dipinjam";
            System.out.println("Buku berhasil dipinjam!");
        } else {
            System.out.println("Buku sedang dipinjam!");
        }
    }

    static void kembalikanBuku() {
        tampilkanBuku();

        System.out.print("\nMasukkan nomor buku: ");
        int nomor = input.nextInt();
        input.nextLine();

        if (nomor < 1 || nomor > jumlahBuku) {
            System.out.println("Nomor buku tidak ditemukan!");
        } else if (buku[nomor - 1].status.equals("Dipinjam")) {
            buku[nomor - 1].status = "Tersedia";
            System.out.println("Buku berhasil dikembalikan!");
        } else {
            System.out.println("Buku belum dipinjam!");
        }
    }

    static void cariBuku() {
        System.out.print("Masukkan judul atau penulis: ");
        String kataKunci = input.nextLine().toLowerCase();

        boolean ditemukan = false;

        for (int i = 0; i < jumlahBuku; i++) {
            if (buku[i].judul.toLowerCase().contains(kataKunci)
                    || buku[i].penulis.toLowerCase().contains(kataKunci)) {

                System.out.println("\n" + buku[i].judul);
                System.out.println("Penulis: " + buku[i].penulis);
                System.out.println("Status: " + buku[i].status);

                ditemukan = true;
            }
        }

        if (!ditemukan) {
            System.out.println("Buku tidak ditemukan!");
        }
    }

    static void bukuTersedia() {
        boolean ditemukan = false;

        System.out.println("\n===== BUKU TERSEDIA =====");

        for (int i = 0; i < jumlahBuku; i++) {
            if (buku[i].status.equals("Tersedia")) {
                System.out.println((i + 1) + ". " + buku[i].judul);
                ditemukan = true;
            }
        }

        if (!ditemukan) {
            System.out.println("Tidak ada buku tersedia.");
        }
    }

    static void bukuDipinjam() {
        boolean ditemukan = false;

        System.out.println("\n===== BUKU DIPINJAM =====");

        for (int i = 0; i < jumlahBuku; i++) {
            if (buku[i].status.equals("Dipinjam")) {
                System.out.println((i + 1) + ". " + buku[i].judul);
                ditemukan = true;
            }
        }

        if (!ditemukan) {
            System.out.println("Belum ada buku yang dipinjam.");
        }
    }

    static void jumlahDataBuku() {
        System.out.println("Jumlah seluruh buku: " + jumlahBuku);
    }

    public static void main(String[] args) {
        isiDataAwal();

        int pilihan;

        do {
            System.out.println("\n===== PERPUSTAKAAN MINI =====");
            System.out.println("1. Tambah Buku");
            System.out.println("2. Tampilkan Data Buku");
            System.out.println("3. Perbarui Data Buku");
            System.out.println("4. Hapus Buku");
            System.out.println("5. Pinjam Buku");
            System.out.println("6. Kembalikan Buku");
            System.out.println("7. Cari Buku");
            System.out.println("8. Lihat Buku Tersedia");
            System.out.println("9. Lihat Buku Dipinjam");
            System.out.println("10. Lihat Jumlah Buku");
            System.out.println("11. Keluar");
            System.out.print("Pilih menu: ");

            pilihan = input.nextInt();
            input.nextLine();

            switch (pilihan) {
                case 1: tambahBuku(); break;
                case 2: tampilkanBuku(); break;
                case 3: perbaruiBuku(); break;
                case 4: hapusBuku(); break;
                case 5: pinjamBuku(); break;
                case 6: kembalikanBuku(); break;
                case 7: cariBuku(); break;
                case 8: bukuTersedia(); break;
                case 9: bukuDipinjam(); break;
                case 10: jumlahDataBuku(); break;
                case 11:
                    System.out.println("Terima kasih!");
                    break;
                default:
                    System.out.println("Pilihan tidak valid!");
            }

        } while (pilihan != 11);
    }
}
