# Usulan Masalah Tugas Akhir - Algoritma dan Pemrograman C

**Nama:** Dena Assifa  
**Kelas:** MKB 1B  
**Judul Proyek:** Sistem Pencatatan Koleksi Makeup dan Pemantauan Tanggal Kedaluwarsa Berbasis Terminal

## 1. Konteks dan Pengguna
- **Konteks:** Penyimpanan kosmetik/makeup pribadi.
- **Calon Pengguna:** Pengguna makeup (terutama wanita) yang memiliki banyak koleksi produk makeup dari berbagai kategori dan merek.

## 2. Masalah dan Cara Penanganan Saat Ini
- **Kesulitan:** Pengguna sering lupa kapan tanggal kedaluwarsa (*expired date*) atau masa pakai produk makeup yang dimiliki, serta kesulitan melacak jumlah stok per kategori (misalnya lipstik, blush, atau base makeup) sehingga berisiko memakai produk kedaluwarsa atau membeli produk serupa secara berulang.
- **Cara Saat Ini:** Mengecek tanggal kedaluwarsa secara manual satu per satu pada kemasan fisik produk—yang tulisannya sering kali kecil atau sudah pudar—tanpa pencatatan terpusat.

## 3. Bukti Tahap Empathize
- **Catatan Pengamatan/Pengalaman:** Berdasarkan pengalaman pribadi di bulan November 2026 ditemukan produk mascara yang jarang dipakai tanpa disadari ternyata sudah melewati batas tanggal kedaluwarsa, serta butuh waktu lama untuk menyortir mana produk yang harus segera dibuang.

## 4. Solusi dan Manfaat Program
- **Bagian Masalah yang Dibantu:** Program terminal berbahasa C untuk mencatat koleksi makeup, mengelompokkan jumlah produk berdasarkan kategori, memantau status kedaluwarsa (aman, hampir kedaluwarsa, atau sudah kedaluwarsa), mencari produk tertentu, mengurutkan produk berdasarkan sisa waktu kedaluwarsa, dan menghapus produk yang sudah tidak layak pakai.
- **Informasi yang Dihasilkan:** Daftar koleksi lengkap beserta ID, rekap jumlah produk per kategori, daftar produk berstatus kedaluwarsa/hampir kedaluwarsa, serta hasil pencarian dan pengurutan produk.

## 5. Batasan Program
- Program berjalan secara offline di terminal tanpa antarmuka grafis (GUI), internet, atau database eksternal.
- Penyimpanan data menggunakan *array* statis di memori (kapasitas maksimal **30 data**) dengan 5 data awal sebagai simulasi/demonstrasi.
- Perhitungan status kedaluwarsa menggunakan perbandingan bulan dan tahun inputan pengguna (format `MM/YYYY`) terhadap bulan dan tahun sistem komputer saat program dijalankan (`<time.h>`), tanpa menghitung tanggal harian atau *Period After Opening* (PAO) secara otomatis.

## 6. Rencana Struktur Data (`struct`) dan Pointer
Data disimpan dalam *array of struct* bernama `struct makeup koleksi[30]` dan diakses menggunakan pointer (misalnya saat menambah produk baru di fungsi `tambahProduk()` dan melewati parameter fungsi) dengan atribut:
- `id` (`int`) — nomor identitas unik otomatis
- `nama` (`char[50]`) — nama/merek produk (misal: *Wardah Colorfit Velvet Matte Lip Mousse*)
- `kategori` (`char[20]`) — kategori produk (misal: *Lipstik*, *Blush*, *Base makeup*, *Mascara*, *Alis*)
- `tanggalBeli` (`char[20]`) — waktu pembelian dalam format `MM/YYYY`
- `tanggalExpired` (`char[20]`) — waktu kedaluwarsa dalam format `MM/YYYY` atau `"Belum diketahui"`
- `dibeliDiketahui` (`char[20]`) — penanda status ketersediaan tanggal beli (`"Ya"`)
- `expiredDiketahui` (`char[20]`) — penanda status ketersediaan tanggal kedaluwarsa (`"Ya"` / `"Tidak"`)

## 7. Rencana Fitur, Sorting, dan Searching
- **Menu Utama:** (1) Tambahkan Produk, (2) Tampilkan Produk, (3) Kelompokkan kategori, (4) Status kedaluwarsa (Sub-menu: Produk sudah kedaluwarsa, Produk hampir kedaluwarsa $\le 6$ bulan, Semua status produk), (5) Cari produk, (6) Urutkan produk, (7) Hapus produk, (0) Keluar.
- **Sorting:** Menggunakan algoritma **Bubble Sort** untuk mengurutkan produk secara *ascending* berdasarkan tanggal kedaluwarsa terdekat (produk dengan tanggal `"Belum diketahui"` ditempatkan di urutan paling akhir) agar pengguna tahu produk mana yang harus diprioritaskan pemakaiannya.
- **Searching:** Menggunakan algoritma **Linear Search** berdasarkan ID produk (pencarian eksak) atau nama produk (pencarian *substring* tanpa membedakan huruf besar/kecil) untuk memudahkan pengguna mengecek detail produk tertentu dengan cepat.
