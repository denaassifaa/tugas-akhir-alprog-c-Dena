# Rancangan Program — Makeup Inventory & Expiry Tracker

**Nama:** Dena Assifa  
**Kelas:** MKB 1B  

---

## 1. Flowchart Alur Utama Program
![alt text](<WhatsApp Image 2026-12-07 at 00.18.05.jpeg>)(flowchart.png)

### Pseudocode Alur Utama (`main`)
```text
MULAI
    Inisialisasi jumlahProduk = 0, idBerikutnya = 1
    ULANGI
        Tampilkan menu utama (1–7, dan 0 untuk keluar)
        Baca input teks pilihan dari pengguna
        Validasi apakah input berupa angka
        JIKA bukan angka MAKA
            Tampilkan pesan "Input harus berupa angka!"
            Lanjutkan ke iterasi menu berikutnya
        AKHIR JIKA

        PILIH berdasarkan nilai pilihan:
            KASUS 1: Panggil tambahProduk()
            KASUS 2: Panggil tampilkanProduk()
            KASUS 3: Panggil kelompokkanProduk()
            KASUS 4: Panggil kedaluarsa()
            KASUS 5: Panggil cariProduk()
            KASUS 6: Panggil urutkanProduk()
            KASUS 7: Panggil hapusProduk()
            KASUS 0: Tampilkan pesan terima kasih
            SELAIN ITU: Tampilkan pesan "Pilihan tidak valid!"
        AKHIR PILIH
    SELAMA pilihan != 0
SELESAI