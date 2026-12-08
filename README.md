# Sistem Pencatatan koleksi Makeup dan Tanggal Kedaluarsa
**Nama:** Dena Assifa
**Kelas:** MKB 1B
**Mata Kuliah:**Algoritma dan Pemrograman
***Program Studi:** Mekatronika dan Kecerdasan Buatan

## 1. Deskripsi Proyek

### Ringkasan Masalah
Banyak pengguna yang kesulitan mengingat produk makeup apa saja yang ia miliki dan dikhawatirkan ada produk makeup yang melebihi batas kedaluwarsanya karena kesulitan mengecek kedaluwarsa secara manual satu per satu pada kemasan produk yang tulisannya sering kali kecil atau sudah pudar tanpa pencatatan.

### Calon Pengguna
Pengguna yang memiliki banyak produk makeup dan ingin memantau masa berlaku koleksi makeup pribadinya secara terstruktur melalui aplikasi terminal ringan tanpa perlu koneksi internet atau aplikasi pihak ketiga.

### Solusi
Program berbasis bahasa C yang berjalan di terminal untuk mencatat daftar koleksi makeup, menghitung status kedaluwarsa secara otomatis berdasarkan tanggal referensi/saat ini, menyajikan rekapitulasi jumlah produk per kategori, mengurutkan data berdasarkan sisa masa berlaku atau nama produk, serta mencari produk tertentu dengan cepat.

### Batasan Program
* Data disimpan sementara di memori utama (*RAM*) menggunakan *array of struct* selama program berjalan (belum menggunakan penyimpanan permanen ke file eksternal/basis data).
* Kapasitas maksimum penyimpanan dibatasi hingga **30 item** produk.
* Perhitungan status kedaluwarsa difokuskan pada perbandingan tanggal kedaluwarsa yang diinput pengguna tapi belum mencakup notifikasi otomatis di luar terminal.

## 2. Daftar Fitur dan Pemetaan Konsep Pemrograman

Program ini mengimplementasikan konsep dasar pemrograman C secara terintegrasi di dalam berkas `src/main.c`:

| Fitur / Konsep | Penjelasan Implementasi | Lokasi di `src/main.c` |
| :--- | :--- | :--- |
| **Array of Struct** | Menyimpan kumpulan data makeup (nama produk, merek, kategori, tanggal kedaluwarsa/PAO, dan status) dengan kapasitas maksimal 20 data. | Deklarasi `struct` & array pada bagian atas `src/main.c` |
| **Tambah Data & Data Contoh** | Menyediakan 20 data contoh bawaan untuk demonstrasi serta fitur tambah data baru dengan validasi kapasitas penuh dan rentang input. | Fungsi `tambahData()` / inisialisasi data awal |
| **Tampilkan Data** | Menampilkan seluruh daftar koleksi makeup dalam format tabel terminal yang rapi beserta penanganan kondisi data kosong. | Fungsi `tampilkanData()` |
| **Pengolahan Data Bermakna** | Menghitung status kelayakan pakai tiap produk serta menyusun rekapitulasi jumlah item per kategori. | Fungsi `cekStatusKedaluwarsa()` & `rekapKategori()` |
| **Sorting (Pengurutan)** | Mengurutkan daftar produk secara mandiri menggunakan algoritma **Selection Sort / Bubble Sort** berdasarkan kriteria yang relevan (misalnya urutan tanggal kedaluwarsa terdekat atau nama produk). | Fungsi `urutkanData()` |
| **Searching (Pencarian)** | Mencari produk berdasarkan nama atau kategori menggunakan algoritma **Linear Search** buatan sendiri dan menampilkan hasil beserta status ditemukan/tidak ditemukan. | Fungsi `cariData()` |
| **Menu Berulang & Validasi** | Perulangan menu utama hingga pengguna memilih keluar (`0`), dilengkapi validasi pilihan menu tidak valid dan pengecekan data kosong. | Fungsi `main()` & `tampilkanMenu()` |

## 3. Lingkungan Pengujian dan Cara Menjalankan Program

### Compiler dan Lingkungan Pengujian
* **Sistem Operasi:** Windows 11
* **Editor & Terminal:** Visual Studio Code (PowerShell / Command Prompt)
* **Compiler:** GCC (MinGW)

### Perintah Kompilasi
Buka terminal pada direktori utama repositori (`tugas-akhir-alprog-c-Dena`), lalu jalankan perintah berikut:
Cara Menjalankan
Pada Windows (PowerShell / CMD): .\main.exe

Pada Linux / macOS: ./main

## 4. Dokumentasi Proyek
Seluruh dokumen analisis, rancangan, pengujian, dan catatan pengembangan tersedia di dalam folder docs/:
- [**Usulan Masalah**](docs/usulan-masalah.md)
- [**Rancangan Program & Pseudo code**](docs/rancangan.md)
- [**Laporan Akhir**](docs/laporan.md)
- [**Dokumentasi Pengujian**](docs/pengujian.md)
- [**Catatan Proses Pengembangan**](docs/catatan-proses.md)
- [**Pernyataan Penggunaan AI**](docs/penggunaan-ai.md)

## 5. Video Presentasi dan Demonstrasi
- **Tautan Video Presentasi:** [Tonton Video Presentasi di Sini](https://youtu.be/peJ0TqR7X_I?si=Hno3ns1dxvgVDcJk) 

## 6. Keterbatasan dan Sumber Pustaka
Keterbatasan
Data tidak tersimpan secara permanen setelah program ditutup karena belum menggunakan operasi berkas (file handling).
Pencarian nama produk menggunakan pencocokan teks sederhana sesuai input pengguna.
Sumber Pustaka dan Referensi
Pustaka standar bahasa C (<stdio.h>, <string.h>, <stdlib.h>)
Tidak menggunakan pustaka pengurutan atau pencarian bawaan (*qsort/bsearch*); seluruh algoritma *sorting* dan *searching* diimplementasikan secara mandiri.
