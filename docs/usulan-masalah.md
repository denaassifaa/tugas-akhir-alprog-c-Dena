# Usulan Masalah Tugas Akhir - Algoritma dan Pemrograman C

**Nama:** Dena Asifa
**Kelas:** MKB 1B  
**Judul Proyek:** Sistem Pencatatan Koleksi Makeup dan Pemantauan Tanggal Kedaluwarsa Berbasis Terminal

## 1. Konteks dan Pengguna
* **Konteks:** Penyimpanan kosmetik/makeup pribadi.
* **Calon Pengguna:** Pengguna makeup (terutama wanita) yang memiliki banyak koleksi produk makeup dari berbagai kategori dan merek.

## 2. Masalah dan Cara Penanganan Saat Ini
* **Kesulitan:** Pengguna sering lupa kapan tanggal kedaluwarsa (*expired date*) atau masa pakai (*Period After Opening* / PAO) dari produk makeup yang dimiliki, serta kesulitan melacak jumlah stok per kategori (misalnya lipstik, blush, atau base makeup) sehingga berisiko memakai produk kedaluwarsa atau membeli produk serupa secara berulang.
* **Cara Saat Ini:** Mengecek tanggal kedaluwarsa secara manual satu per satu pada kemasan fisik produk—yang tulisannya sering kali kecil atau sudah pudar—tanpa pencatatan terpusat.

## 3. Bukti Tahap Empathize
* **Catatan Pengamatan/Pengalaman:** Berdasarkan pengalaman pribadi di bulan November 2026 ditemukan beberapa produk lipstik yang jarang dipakai tanpa disadari ternyata sudah melewati batas tanggal kedaluwarsa, serta butuh waktu lama untuk menyortir mana produk yang harus segera dibuang.

## 4. Solusi dan Manfaat Program
* **Bagian Masalah yang Dibantu:** Program terminal berbahasa C untuk mencatat koleksi makeup, mengelompokkan jumlah produk berdasarkan kategori, memantau status kedaluwarsa (aman, hampir kedaluwarsa, atau sudah kedaluwarsa), mengurutkan produk berdasarkan sisa waktu kedaluwarsa, mencari produk tertentu, dan menghapus produk yang sudah tidak layak pakai.
* **Informasi yang Dihasilkan:** Daftar koleksi lengkap beserta ID, rekap jumlah produk per kategori, daftar produk berstatus kedaluwarsa/hampir kedaluwarsa, serta hasil pencarian dan pengurutan produk.

## 5. Batasan Program
* Program berjalan secara offline di terminal tanpa antarmuka grafis (GUI), internet, atau database eksternal.
* Penyimpanan data menggunakan array statis di memori (kapasitas maksimal 50 data) dengan 5 data awal sebagai simulasi/demonstrasi.
* Perhitungan status kedaluwarsa menggunakan perbandingan bulan dan tahun inputan pengguna (format `MM/YYYY`) terhadap bulan dan tahun acuan saat ini (Desember 2026).

## 6. Rencana Struktur Data (`struct`) dan Pointer
Data disimpan dalam `array of struct` bernama `Makeup` yang diakses antar-fungsi menggunakan **pointer**:
* `id` (int) — nomor identitas unik otomatis
* `nama` (char array) — nama/merek produk (misal: *Wardah Velvet Matte*)
* `kategori` (char array) — kategori produk (misal: *Lippies*, *Blush*, *Base Makeup*, *Eye Makeup*)
* `waktuBeli` (int) — kapan waktu pembelian pembelian (*02042025*)
* `waktuExp` (int) — kapan waktu kedaluwarsa (misal: *06032027*)

## 7. Rencana Fitur, Sorting, dan Searching
* **Menu Utama:** (1) Tambah Produk Manual, (2) Tampilkan Semua Produk, (3) Rekap Kategori makeup, (4) Cek Status Kedaluwarsa (Sub-menu: Sudah Kedaluwarsa, Hampir Kedaluwarsa, Semua Keterangan), (5) Urutkan Produk, (6) Cari Produk, (7) Hapus Produk, (0) Keluar.
* **Sorting:** Menggunakan algoritma **Selection Sort / Bubble Sort** untuk mengurutkan produk berdasarkan tanggal kedaluwarsa paling dekat (`tahunExp` dan `bulanExp` secara *ascending*) agar pengguna tahu produk mana yang harus diprioritaskan pemakaiannya.
* **Searching:** Menggunakan algoritma **Linear Search** berdasarkan nama produk atau ID produk untuk memudahkan pengguna mengecek detail produk tertentu dengan cepat tanpa melihat keseluruhan daftar.