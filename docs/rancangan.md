# Rancangan Program — Makeup Inventory & Expiry Tracker

**Nama:** Dena Assifa  
**Kelas:** MKB 1B  

### Pseudocode Alur Utama (`main`)
ALGORITMA MakeupInventoryExpiryTracker

DEKLARASI
  struct Makeup: id, nama, kategori, tanggalBeli,
                 tanggalExpired, dibeliDiketahui, expiredDiketahui
  koleksi[30]; jumlahProduk ← 0; idBerikutnya ← 1

PROGRAM UTAMA
  isiDataAwal()
  ULANGI
    tampilkan menu; baca input
    JIKA input bukan angka
      tampilkan "Input harus berupa angka!"; ulangi menu
    PILIH pilihan
      1: tambahProduk()
      2: tampilkanProduk()
      3: kelompokkanProduk()
      4: kedaluarsa()
      5: cariProduk()
      6: urutkanProduk()
      7: hapusProduk()
      0: cetak "Terima kasih"
      lainnya: cetak "Pilihan tidak valid!"
  SAMPAI pilihan = 0

PROSEDUR tambahProduk
  JIKA jumlahProduk ≥ 30 → cetak "Kapasitas penuh"; selesai
  p ← koleksi[jumlahProduk]
  p.id ← idBerikutnya; idBerikutnya++
  baca nama, kategori, tanggalBeli, tanggalExpired
  JIKA tanggalBeli = "Belum diketahui" → dibeliDiketahui ← "Tidak"
  SELAIN ITU → "Ya"
  JIKA tanggalExpired = "Belum diketahui" → expiredDiketahui ← "Tidak"
  SELAIN ITU → "Ya"
  jumlahProduk++

PROSEDUR tampilkanProduk
  JIKA jumlahProduk = 0 → cetak "Kamu tidak punya makeup!"; selesai
  UNTUK i ← 0 SAMPAI jumlahProduk−1
    tampilkanSatuProduk(i)

PROSEDUR kelompokkanProduk
  lippies, blush, base, eye, lainnya ← 0
  UNTUK setiap produk
    JIKA kategori = Lipstik/lippies → lippies++
    SELAIN ITU JIKA Base makeup → base++
    SELAIN ITU JIKA Blush → blush++
    SELAIN ITU JIKA kategori mata (Eyeshadow, Mascara, Eyeliner,
                    Browcara, Alis, Bulu mata) → eye++
    SELAIN ITU → lainnya++
  cetak rekap kelima kelompok

FUNGSI ubahTanggal(teks) → bulan, tahun, valid
  JIKA teks bukan format "MM/YYYY" → kembalikan TIDAK VALID
  JIKA bulan < 1 ATAU bulan > 12 ATAU tahun < 1 → TIDAK VALID
  kembalikan VALID

FUNGSI selisihBulan(bulan, tahun)
  sekarang ← tahunSekarang × 12 + bulanSekarang
  expired ← tahun × 12 + bulan
  kembalikan expired − sekarang

PROSEDUR kedaluarsa
  ULANGI
    tampilkan submenu; baca input
    JIKA bukan angka → cetak error; ulangi
    PILIH pilihan
      1: produkKedaluarsa()
      2: produkHampirKedaluarsa()
      3: tampilkanTanggalKedaluarsa()
      0: kembali
      lainnya: cetak "Pilihan tidak valid!"
  SAMPAI pilihan = 0

PROSEDUR produkKedaluarsa
  ada ← salah
  UNTUK setiap produk
    JIKA ubahTanggal valid DAN selisihBulan < 0
      tampilkanSatuProduk; ada ← benar
  JIKA tidak ada → cetak "Tidak ada produk kedaluwarsa"

PROSEDUR produkHampirKedaluarsa
  ada ← salah
  UNTUK setiap produk
    JIKA ubahTanggal valid
      selisih ← selisihBulan
      JIKA 0 ≤ selisih ≤ 6
        tampilkanSatuProduk; cetak sisa bulan; ada ← benar
  JIKA tidak ada → cetak "Tidak ada produk hampir kedaluwarsa"

PROSEDUR tampilkanTanggalKedaluarsa
  JIKA jumlahProduk = 0 → cetak "Belum ada produk!"; selesai
  UNTUK setiap produk
    cetak id, nama, tanggal expired
    JIKA ubahTanggal tidak valid → "Belum diketahui"
    SELAIN ITU
      selisih ← selisihBulan
      JIKA selisih < 0 → "SUDAH KEDALUWARSA"
      SELAIN ITU JIKA selisih ≤ 6 → "Hampir kedaluwarsa"
      SELAIN ITU → "Aman"

PROSEDUR cariProduk
  JIKA jumlahProduk = 0 → cetak pesan; selesai
  baca pilihan (1 = ID, 2 = nama)
  JIKA pilihan = 1
    baca id
    UNTUK setiap produk: JIKA id sama → tampilkan; berhenti
  SELAIN ITU JIKA pilihan = 2
    baca kata kunci
    UNTUK setiap produk: JIKA nama memuat kata kunci → tampilkan
  SELAIN ITU → "Pilihan tidak valid"; selesai
  JIKA tidak ditemukan → cetak "Produk tidak ditemukan!"

PROSEDUR urutkanProduk   (bubble sort berdasarkan expired terdekat)
  JIKA jumlahProduk = 0 → cetak pesan; selesai
  UNTUK i ← 0 SAMPAI jumlahProduk−2
    UNTUK j ← 0 SAMPAI jumlahProduk−i−2
      tukar ← salah
      JIKA A tidak valid DAN B valid → tukar ← benar
      SELAIN ITU JIKA keduanya valid
        JIKA (tahunA×12+bulanA) > (tahunB×12+bulanB) → tukar ← benar
      JIKA tukar → tukar posisi koleksi[j] dan koleksi[j+1]
  cetak "Berhasil diurutkan"; tampilkanProduk()

PROSEDUR hapusProduk
  JIKA jumlahProduk = 0 → cetak pesan; selesai
  baca id (harus angka)
  UNTUK i ← 0 SAMPAI jumlahProduk−1
    JIKA koleksi[i].id = id
      geser semua data setelah i satu posisi ke kiri
      jumlahProduk--; cetak "Berhasil dihapus"; berhenti
  JIKA tidak ditemukan → cetak "Produk tidak ditemukan!"