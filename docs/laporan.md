# Laporan Tugas Akhir — Makeup Inventory & Expiry Tracker

**Nama:** Dena Assifa  
**Kelas:** MKB 1B  
**Mata Kuliah:** Algoritma dan Pemrograman C  

---

## 1. Analisis Masalah dan Bukti Empathize
Pengguna kosmetik harian—khususnya mahasiswi—sering memiliki beberapa produk makeup dari berbagai kategori (seperti lipstik, *cushion/base makeup*, *blush*, maskara, dan produk alis) yang disimpan bersamaan. Seiring bertambahnya produk makeup, pengelolaan menjadi sulit dipantau dan tak jarang pengguna bisa membeli produk yang sama. Masalah lain yaitu tanggal kedaluwarsa (*expired date*) pada kemasan kecil sering kali pudar, terlepas, atau lupa dicatat. Akibatnya, pengguna kesulitan memantau produk mana yang harus segera dihabiskan dan berisiko memakai kosmetik yang sudah melewati batas kedaluwarsa, yang dapat menyebabkan iritasi kulit.

Berdasarkan pengamatan dan pengalaman pribadi pada November 2026, ditemukan ada produk lipstik yang jarang dipakai ternyata telah melewati masa kedaluwarsa tanpa disadari, serta kesulitan menyortir satu per satu kemasan fisik saat terburu-buru yang membutuhkan waktu lama.

---

## 2. Solusi dan Batasan Program
Program berbasis terminal (**Makeup Inventory & Expiry Tracker**) dikembangkan dalam bahasa C untuk membantu pencatatan dan pemantauan masa pakai kosmetik secara terpusat.
* **Manajemen Data Koleksi:** Menambah produk baru (dilengkapi ID otomatis), menampilkan seluruh daftar produk, serta menghapus produk berdasarkan ID.
* **Rekap Kategori Otomatis:** Mengelompokkan dan menghitung jumlah item ke dalam 5 kelompok (*Lippies*, *Blush On*, *Base Makeup*, *Eye Makeup*, dan *Lainnya*).
* **Pemantauan Kedaluwarsa:** Menghitung selisih bulan antara tanggal kedaluwarsa produk (`MM/YYYY`) dan waktu sistem komputer saat ini (`<time.h>`) untuk mengelompokkan status menjadi **Sudah Kedaluwarsa** ($< 0$ bulan), **Hampir Kedaluwarsa** ($0\text{--}6$ bulan), **Aman** ($> 6$ bulan), atau **Belum diketahui**.
* **Pencarian & Pengurutan:** Mencari produk berdasarkan ID atau nama, serta mengurutkan produk berdasarkan tanggal kedaluwarsa terdekat.

**Batasan Program:**
* Antarmuka berbasis teks (CLI/terminal) tanpa GUI, koneksi internet, maupun database eksternal.
* Penyimpanan data menggunakan array statis di memori (`MAX = 30` data), sehingga data bersifat sementara selama program berjalan.
* Perhitungan masa simpan menggunakan presisi bulan dan tahun (`MM/YYYY`), belum menghitung tanggal harian maupun perhitungan otomatis *Period After Opening* (PAO).

---

## 3. Rancangan Data dan Pembagian Fungsi
Data setiap produk direpresentasikan menggunakan `struct makeup` dalam array global `struct makeup koleksi[30]`:

```c
struct makeup {
    int id;                     // ID otomatis
    char nama[50];              // Nama produk makeup
    char kategori[20];          // Kategori produk
    char tanggalBeli[20];       // Format MM/YYYY
    char tanggalExpired[20];    // Format MM/YYYY atau "Belum diketahui"
    char dibeliDiketahui[20];   // Penanda ketersediaan tanggal beli
    char expiredDiketahui[20];  // Penanda ketersediaan tanggal expired
};