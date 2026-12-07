# Catatan Proses Pengembangan — Makeup Inventory & Expiry Tracker

**Nama:** Dena Assifa  
**Kelas:** MKB 1B  

---

## Entri 1 — Tahap Perancangan & Inisialisasi Repositori (2 Desember 2026)
* **Pekerjaan yang Dilakukan:** Menentukan topik masalah pencatatan koleksi makeup dan tanggal kedaluwarsa, merancang *flowchart* alur menu, struktur `struct makeup`, serta membuat dan melakukan *clone* repositori GitHub `tugas-akhir-alprog-c-Dena` beserta struktur folder (`src/`, `docs/`, `data/`, dan `.gitignore`).
* **Kendala / Keputusan:** Sempat terjadi duplikasi folder hasil *clone* dan lupa menambahkan `.gitignore` pada *commit* awal sehingga file hasil kompilasi (`.exe`) berisiko ikut terunggah.
* **Perubahan yang Dibuat:** Menghapus folder hasil *clone* ganda, menambahkan file `.gitignore` untuk mengabaikan file executable (`*.exe`), dan mengonfigurasi identitas Git lokal (`user.name` dan `user.email`).

## Entri 2 — Tahap Implementasi Kode Program C (4 Desember 2026)
* **Pekerjaan yang Dilakukan:** Mengimplementasikan kerangka utama program di `src/main.c` menggunakan *array of struct* berkapasitas 30 data, menu berulang `do-while`, fitur tambah produk, rekap kategori, pengecekan status kedaluwarsa menggunakan `<time.h>`, pencarian (*Linear Search*), pengurutan (*Bubble Sort*), dan hapus produk.
* **Kendala / Keputusan:** Percampuran `scanf("%d")` untuk pilihan menu dan `fgets()` untuk input nama/kategori menyebabkan karakter *newline* tertinggal di *buffer* sehingga input terlewati atau memicu *infinite loop* saat pengguna salah memasukkan huruf.
* **Perubahan yang Dibuat:** Membuat fungsi pembantu `bacaTeks()` berbasis `fgets()` untuk seluruh input pengguna, kemudian mengonversi input angka menggunakan `sscanf()` dengan pemeriksaan validasi sehingga program tahan terhadap kesalahan input tipe data.

## Entri 3 — Tahap Pengujian & Penyusunan Dokumentasi Akhir (6–7 Desember 2026)
* **Pekerjaan yang Dilakukan:** Menguji seluruh fitur dan skenario validasi pada terminal PowerShell menggunakan compiler GCC (termasuk kondisi data kosong, 5 data simulasi produk, pencarian ID/nama, dan pengurutan tanggal kedaluwarsa), serta melengkapi dokumen `usulan-masalah.md`, `rancangan.md` (beserta foto *flowchart*), `pengujian.md`, dan `laporan.md`.
* **Kendala / Keputusan:** Mempertimbangkan apakah 5 data contoh sebaiknya langsung di-*hardcode* di dalam kode atau diinput manual saat program dijalankan. Diputuskan membiarkan penyimpanan awal kosong (`jumlahProduk = 0`) agar skenario uji "kondisi belum ada data" dapat langsung diuji sejak awal, sementara 5 data contoh didokumentasikan sebagai skenario uji dan demonstrasi.
* **Perubahan yang Dibuat:** Menyusun tabel 8 skenario pengujian di `docs/pengujian.md`, merapikan seluruh dokumentasi Markdown di `docs/`, dan memastikan file executable sementara di `src/` dihapus sebelum proses *push* akhir ke GitHub.