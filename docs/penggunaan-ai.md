# Pernyataan Penggunaan AI dan Sumber Lain

**Nama:** Dena Assifa  
**Kelas:** MKB 1B  

---

## Pernyataan Transparansi
Saya menggunakan AI (Google Gemini dan chat gpt) sebagai alat bantu belajar dalam tugas ini. Bantuan yang saya peroleh adalah pemahaman pesan kesalahan (*error* IntelliSense di VS Code), diskusi perbaikan penanganan *input buffer* (`fgets` dan `sscanf`), serta peninjauan kesesuaian struktur dokumentasi terhadap ketentuan tugas; bagian yang terpengaruh adalah validasi input menu/tanggal dan penyusunan format tabel dokumentasi; kontribusi saya adalah merumuskan masalah, menggambar *flowchart* rancangan, menulis dan menguji seluruh kode bahasa C di `src/main.c`, serta membuat video presentasi; dan cara saya memeriksa hasilnya adalah dengan mengompilasi kode menggunakan GCC (`gcc src/main.c -o src/main`), menguji langsung setiap menu dan kasus batas di terminal, serta memeriksa tampilan seluruh berkas Markdown di VS Code dan GitHub.

---

## Ringkasan Interaksi AI Paling Berpengaruh

### 1. Memahami Peringatan Error `clang(pp_file_not_found)` di VS Code
* **Pertanyaan / Perintah (*Prompt*):** Menanyakan penyebab munculnya tanda merah `'stdio.h' file not found` pada tab *Problems* di VS Code meskipun program berhasil dikompilasi dan dijalankan di terminal.
* **Ringkasan Keluaran AI:** Menjelaskan bahwa peringatan tersebut berasal dari ekstensi *clangd* yang belum terhubung ke *path* compiler MinGW/GCC, bukan kesalahan sintaks pada kode C.
* **Bagian yang Diterima / Diubah / Ditolak:** Menerima saran untuk menonaktifkan ekstensi *clangd* dan merestart VS Code sehingga indikator masalah pada editor kembali bersih.
* **Cara Memeriksa Hasilnya:** Mengecek kembali tab *Problems* di VS Code (berubah menjadi `0` error) dan memastikan kompilasi `gcc` tetap berjalan normal.

### 2. Penanganan Input Buffer dan Validasi Angka Menu
* **Pertanyaan / Perintah (*Prompt*):** Meminta masukan cara mencegah input teks terlewati setelah membaca pilihan menu berupa angka serta menangani kesalahan jika pengguna mengetik huruf.
* **Ringkasan Keluaran AI:** Menyarankan penggunaan fungsi pembantu berbasis `fgets()` untuk membaca seluruh baris masukan sebagai string, lalu memvalidasi angka menggunakan `sscanf()`.
* **Bagian yang Diterima / Diubah / Ditolak:** Menerima konsep pembacaan string aman dan mengimplementasikannya sendiri ke dalam fungsi `bacaTeks()` serta validasi tanggal `ubahTanggal()` sesuai struktur program.
* **Cara Memeriksa Hasilnya:** Menguji skenario memasukkan huruf (`abc`) pada pilihan menu dan format bulan tidak valid (`15/2026`) pada menu tambah produk di terminal.

### 3. Penyelarasan Struktur Dokumentasi Repositori
* **Pertanyaan / Perintah (*Prompt*):** Meminta pengecekan kesesuaian antara draf usulan masalah, kode `src/main.c`, dan struktur berkas dokumentasi `docs/` terhadap ketentuan tugas akhir.
* **Ringkasan Keluaran AI:** Menunjukkan beberapa ketidaksinkronan minor pada draf awal (seperti kapasitas maksimal array, penggunaan `<time.h>`, dan urutan nomor menu) serta memberikan kerangka tabel pengujian.
* **Bagian yang Diterima / Diubah / Ditolak:** Menerima koreksi teknis agar konsisten dengan kode final, namun tetap mempertahankan cerita konteks dan bukti *empathize* pribadi serta memutuskan tidak melakukan *hardcode* data awal agar pengujian data kosong dapat dilakukan langsung.
* **Cara Memeriksa Hasilnya:** Membandingkan setiap rincian fitur, nama fungsi, dan struktur `struct` di dokumentasi dengan kode aktual di `src/main.c`.

---

## Sumber Belajar Lain yang Digunakan
* Dokumentasi standar bahasa C (`<stdio.h>`, `<string.h>`, `<ctype.h>`, `<time.h>`) dan materi perkuliahan Algoritma dan Pemrograman C.