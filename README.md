# 🥤 Vending Machine Sederhana (Bahasa C)

Program simulasi **Vending Machine (Mesin Penjual Otomatis)** berbasis konsol (*Command Line Interface*) yang ditulis menggunakan bahasa pemrograman **C**. Program ini mensimulasikan alur transaksi nyata mulai dari pemilihan menu, perhitungan total belanja, validasi pembayaran, hingga pencetakan struk otomatis.

---

## 📋 Daftar Menu

| No | Nama Barang | Harga (IDR) |
| :-: | :--- | :--- |
| 1 | Air Mineral | Rp 3.000 |
| 2 | Teh Botol | Rp 5.000 |
| 3 | Cokelat | Rp 9.000 |

---

## ⚙️ Fitur Utama

- **Tampilan Menu Terstruktur:** Menampilkan daftar produk dan harga dengan format rata kiri yang rapi.
- **Pembelian Berulang:** Pengguna dapat membeli beberapa jenis dan jumlah barang sekaligus dalam satu transaksi sebelum melanjutkan ke pembayaran.
- **Validasi Input & Pembayaran:** Menolak jumlah pembelian kurang dari 1, menangani pilihan menu yang tidak tersedia, serta mendeteksi jika uang pembayaran kurang.
- **Perhitungan Otomatis:** Menghitung total item, total biaya, dan kembalian secara otomatis.
- **Cetak Struk Pembelian:** Menampilkan rincian barang yang dibeli beserta ringkasan pembayaran di akhir transaksi.

---Konsep Bahasa C yang Diterapkan

- **Array 1D & 2D:** Menyimpan data nama produk (`char nama[3][25]`), daftar harga (`int harga[3]`), dan keranjang belanja (`int beli[3]`).
- **Perulangan (`do-while` & `for`):** Mengelola siklus pemilihan menu, validasi pembayaran, serta iterasi tampilan menu dan struk.
- **Percabangan (`if`, `else if`, `else`):** Menangani logika validasi menu, jumlah barang, dan kecukupan uang bayar.
- **Standard Input/Output (`stdio.h`):** Menggunakan `printf` (dengan *format specifier* seperti `%-16s`) dan `scanf`.

---Cara Menjalankan Program

Pastikan compiler **GCC** sudah terpasang di perangkat Anda.

1. **Clone repositori ini:**
   ```bash
   git clone [https://github.com/username/nama-repositori.git](https://github.com/username/nama-repositori.git)
   cd nama-repositori
