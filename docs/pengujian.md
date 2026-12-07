# Dokumentasi Pengujian Program — Makeup Inventory & Expiry Tracker

**Nama:** Dena Asifa  
**Kelas:** MKB 1B  

---

## 1. Data Contoh Simulasi untuk Pengujian & Demonstrasi
Program dimulai dalam kondisi penyimpanan kosong (`jumlahProduk = 0`) agar skenario kondisi belum ada data dapat langsung diuji. Pengujian alur normal dan demonstrasi fitur, diinputkan secara manual 5 data contoh produk makeup berikut:

| No | Nama Produk | Kategori | Tanggal Beli | Tanggal Expired |
| :--- | :--- | :--- | :--- | :--- |
| 1 | Wardah Colorfit Velvet Matte Lip Mousse | Lipstik | `05/2025` | `04/2026` |
| 2 | Somethinc Copy Paste Breathable Cushion | Base makeup | `02/2026` | `02/2027` |
| 3 | Emina Cheeklit Pressed Blush | Blush | `08/2026` | `08/2028` |
| 4 | Maybelline Sky High Waterproof Mascara | Mascara | `01/2026` | `01/2027` |
| 5 | FOCALLURE Eyebrow Cream | Alis | `09/2026` | `Belum diketahui` |

---

## 2. Tabel Hasil Pengujian Program
Pengujian dilakukan pada terminal Windows PowerShell menggunakan compiler GCC (`gcc src/main.c -o src/main`) dengan acuan waktu sistem bulan Desember 2026:

| No. | Skenario / Input | Hasil Diharapkan | Hasil Aktual | Status | Catatan |
| :--- | :--- | :--- | :--- | :--- | :--- |
| 1 | **Kondisi belum ada data**<br>Menjalankan program (saat data masih kosong), lalu memilih menu `2` (Tampilkan Produk), `5` (Cari produk), `6` (Urutkan produk), dan `7` (Hapus produk). | Program tidak *crash* dan menampilkan pesan bahwa data masih kosong (`Kamu tidak punya makeup!` / `Belum ada produk...`). | Semua menu menampilkan pesan peringatan data kosong dan kembali ke menu utama dengan normal. | Berhasil | Validasi `jumlahProduk == 0` berjalan di seluruh fitur terkait. |
| 2 | **Alur normal dengan masukan valid**<br>Memilih menu `1` (Tambahkan Produk) sebanyak 5 kali dengan 5 data contoh di atas, lalu memilih menu `2` (Tampilkan Produk), `3` (Kelompokkan kategori), dan `4` (Status kedaluwarsa). | Seluruh 5 produk tersimpan dengan ID `1`–`5`; rekap menampilkan *Lippies: 1, Blush On: 1, Base Makeup: 1, Eye Makeup: 2*; status kedaluwarsa terklasifikasi (*1 Sudah Kedaluwarsa, 2 Hampir Kedaluwarsa, 1 Aman, 1 Belum diketahui*). | Seluruh produk tampil lengkap dan perhitungan rekap serta selisih bulan kedaluwarsa sesuai ekspektasi. | Berhasil | Pencocokan kategori *case-insensitive* dan mengabaikan spasi. |
| 3 | **Pencarian dengan data ditemukan**<br>Memilih menu `5` (Cari produk) $\rightarrow$ opsi `1` (ID: `2`), lalu mengulang menu `5` $\rightarrow$ opsi `2` (Nama: `wardah`). | Menampilkan detail produk ID 2 (*Somethinc Cushion*) pada pencarian ID, dan detail *Wardah Colorfit Velvet Matte Lip Mousse* pada pencarian nama meskipun diketik huruf kecil. | Data produk ditemukan dan ditampilkan lengkap sesuai kata kunci. | Berhasil | *Linear Search* mendukung pencarian parsial (*substring*) tanpa membedakan huruf besar/kecil. |
| 4 | **Pencarian dengan data tidak ditemukan**<br>Memilih menu `5` (Cari produk) $\rightarrow$ opsi `1` (ID: `99`), serta opsi `2` (Nama: `Dior`). | Program menampilkan pesan `Produk tidak ditemukan!` dan kembali ke menu utama. | Pesan `Produk tidak ditemukan!` tampil tanpa error. | Berhasil | Penanganan pencarian tidak ditemukan berjalan sesuai rencana. |
| 5 | **Pengurutan dari urutan awal yang belum teratur**<br>Memilih menu `6` (Urutkan produk) saat data awal tersimpan tidak berurutan (`04/2026`, `02/2027`, `08/2028`, `01/2027`, `Belum diketahui`). | Produk terurut *ascending* berdasarkan tanggal kedaluwarsa terdekat: ID 1 (`04/2026`), ID 4 (`01/2027`), ID 2 (`02/2027`), ID 3 (`08/2028`), dan ID 5 (`Belum diketahui`) di posisi paling akhir. | Urutan produk berubah sesuai prioritas kedaluwarsa terdekat dan `"Belum diketahui"` berada di urutan ke-5. | Berhasil | *Bubble Sort* membandingkan nilai numerik `tahun * 12 + bulan`. |
| 6 | **Validasi input pilihan menu salah**<br>Memasukkan huruf `abc` pada pilihan menu utama, lalu memasukkan angka `9`. | Program menolak input huruf dengan pesan `Input harus berupa angka!` dan menolak angka `9` dengan pesan `Pilihan tidak valid!`, tanpa terjadi *infinite loop*. | Pesan peringatan muncul dan program kembali meminta input menu dengan normal. | Berhasil | Pembacaan via `fgets()` dan `sscanf()` mencegah *infinite loop*. |
| 7 | **Validasi format tanggal tidak valid**<br>Pada menu `1` (Tambahkan Produk), memasukkan tanggal beli `15/2026` (bulan di luar `1–12`) atau teks `kemarin`. | Program menolak input dengan pesan `Format salah! Contoh: 08/2026` dan meminta pengguna mengulang input tanggal hingga benar. | Perulangan `do-while` menahan pengguna hingga memasukkan format `MM/YYYY` yang valid. | Berhasil | Fungsi `ubahTanggal()` memvalidasi format angka dan rentang bulan. |
| 8 | **Penghapusan data produk**<br>Memilih menu `7` (Hapus produk) dan memasukkan ID `3`, lalu memeriksa daftar produk di menu `2`. | Produk ID 3 terhapus dari array, jumlah produk berkurang menjadi 4, dan elemen berikutnya bergeser rapi. | Produk ID 3 berhasil dihapus dan sisa 4 produk tampil berurutan. | Berhasil | Pergeseran indeks array berjalan akurat tanpa celah kosong. |