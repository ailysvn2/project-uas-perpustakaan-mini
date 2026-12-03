
MAX = 20

buku = [
    {"judul": "Malioboro at Midnight", "penulis": "Skysphire", "status": "Tersedia"},
    {"judul": "Hujan", "penulis": "Tere Liye", "status": "Tersedia"},
    {"judul": "Laut Bercerita", "penulis": "Leila S. Chudori", "status": "Tersedia"},
    {"judul": "Madilog", "penulis": "Tan Malaka", "status": "Tersedia"},
    {"judul": "Manusia Indonesia", "penulis": "Mochtar Lubis", "status": "Tersedia"},
    {"judul": "Bumi", "penulis": "Tere Liye", "status": "Tersedia"},
    {"judul": "Laskar Pelangi", "penulis": "Andrea Hirata", "status": "Tersedia"},
    {"judul": "Negeri 5 Menara", "penulis": "Ahmad Fuadi", "status": "Tersedia"},
    {"judul": "Dilan 1990", "penulis": "Pidi Baiq", "status": "Tersedia"},
    {"judul": "Perahu Kertas", "penulis": "Dee Lestari", "status": "Tersedia"}
]


# 1. Menambahkan buku
def tambah_buku():
    if len(buku) >= MAX:
        print("Kapasitas buku sudah penuh!")
        return

    judul = input("Masukkan judul buku: ")
    penulis = input("Masukkan nama penulis: ")

    buku.append({
        "judul": judul,
        "penulis": penulis,
        "status": "Tersedia"
    })

    print("Buku berhasil ditambahkan!")


# 2. Menampilkan semua buku
def tampilkan_buku():
    print("\n===== DAFTAR BUKU =====")

    if len(buku) == 0:
        print("Belum ada buku.")
        return

    for i, data in enumerate(buku, start=1):
        print(f"\nNomor   : {i}")
        print(f"Judul   : {data['judul']}")
        print(f"Penulis : {data['penulis']}")
        print(f"Status  : {data['status']}")


# 3. Memperbarui buku
def perbarui_buku():
    tampilkan_buku()

    nomor = int(input("\nMasukkan nomor buku: "))

    if nomor < 1 or nomor > len(buku):
        print("Nomor buku tidak ditemukan!")
        return

    buku[nomor - 1]["judul"] = input("Masukkan judul baru: ")
    buku[nomor - 1]["penulis"] = input("Masukkan penulis baru: ")

    print("Data buku berhasil diperbarui!")


# 4. Menghapus buku
def hapus_buku():
    tampilkan_buku()

    nomor = int(input("\nMasukkan nomor buku: "))

    if nomor < 1 or nomor > len(buku):
        print("Nomor buku tidak ditemukan!")
        return

    if buku[nomor - 1]["status"] == "Dipinjam":
        print("Buku sedang dipinjam dan tidak dapat dihapus!")
        return

    buku.pop(nomor - 1)
    print("Buku berhasil dihapus!")


# 5. Meminjam buku
def pinjam_buku():
    tampilkan_buku()

    nomor = int(input("\nMasukkan nomor buku: "))

    if nomor < 1 or nomor > len(buku):
        print("Nomor buku tidak ditemukan!")
    elif buku[nomor - 1]["status"] == "Tersedia":
        buku[nomor - 1]["status"] = "Dipinjam"
        print("Buku berhasil dipinjam!")
    else:
        print("Buku sedang dipinjam!")


# 6. Mengembalikan buku
def kembalikan_buku():
    tampilkan_buku()

    nomor = int(input("\nMasukkan nomor buku: "))

    if nomor < 1 or nomor > len(buku):
        print("Nomor buku tidak ditemukan!")
    elif buku[nomor - 1]["status"] == "Dipinjam":
        buku[nomor - 1]["status"] = "Tersedia"
        print("Buku berhasil dikembalikan!")
    else:
        print("Buku belum dipinjam!")


# 7. Mencari buku
def cari_buku():
    kata_kunci = input("Masukkan judul atau penulis: ").lower()
    ditemukan = False

    for i, data in enumerate(buku, start=1):
        if (kata_kunci in data["judul"].lower()
                or kata_kunci in data["penulis"].lower()):
            print(f"\nNomor: {i}")
            print(f"Judul: {data['judul']}")
            print(f"Penulis: {data['penulis']}")
            print(f"Status: {data['status']}")
            ditemukan = True

    if not ditemukan:
        print("Buku tidak ditemukan!")


# 8. Melihat buku tersedia
def buku_tersedia():
    print("\n===== BUKU TERSEDIA =====")
    ditemukan = False

    for i, data in enumerate(buku, start=1):
        if data["status"] == "Tersedia":
            print(f"{i}. {data['judul']}")
            ditemukan = True

    if not ditemukan:
        print("Tidak ada buku tersedia.")


# 9. Melihat buku dipinjam
def buku_dipinjam():
    print("\n===== BUKU DIPINJAM =====")
    ditemukan = False

    for i, data in enumerate(buku, start=1):
        if data["status"] == "Dipinjam":
            print(f"{i}. {data['judul']}")
            ditemukan = True

    if not ditemukan:
        print("Belum ada buku yang dipinjam.")


# 10. Melihat jumlah buku
def jumlah_data_buku():
    print(f"Jumlah seluruh buku: {len(buku)}")


# Program utama
def main():
    while True:
        print("\n===== PERPUSTAKAAN MINI =====")
        print("1. Tambah Buku")
        print("2. Tampilkan Data Buku")
        print("3. Perbarui Data Buku")
        print("4. Hapus Buku")
        print("5. Pinjam Buku")
        print("6. Kembalikan Buku")
        print("7. Cari Buku")
        print("8. Lihat Buku Tersedia")
        print("9. Lihat Buku Dipinjam")
        print("10. Lihat Jumlah Buku")
        print("11. Keluar")

        pilihan = input("Pilih menu: ")

        if pilihan == "1":
            tambah_buku()
        elif pilihan == "2":
            tampilkan_buku()
        elif pilihan == "3":
            perbarui_buku()
        elif pilihan == "4":
            hapus_buku()
        elif pilihan == "5":
            pinjam_buku()
        elif pilihan == "6":
            kembalikan_buku()
        elif pilihan == "7":
            cari_buku()
        elif pilihan == "8":
            buku_tersedia()
        elif pilihan == "9":
            buku_dipinjam()
        elif pilihan == "10":
            jumlah_data_buku()
        elif pilihan == "11":
            print("Terima kasih telah menggunakan aplikasi!")
            break
        else:
            print("Pilihan tidak valid!")


main()

