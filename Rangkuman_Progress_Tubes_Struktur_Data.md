# Rangkuman Progress Tugas Besar Struktur Data
## Topik 5 – Distribusi Paket Kurir

## 1. Gambaran Proyek

Program Distribusi Paket Kurir dibuat menggunakan dua struktur data, yaitu Multi Linked List (MLL) dan Binary Search Tree (BST).

- **MLL:** Menyimpan data kurir sebagai parent dan paket sebagai child.
- **BST:** Menyimpan data paket berdasarkan nomor resi sebagai key untuk mempermudah pencarian.

Setiap paket hanya dimiliki oleh satu kurir. Data paket yang tersimpan di MLL juga dihubungkan dengan BST menggunakan pointer ke node paket yang sama.

## 2. Struktur Folder Proyek

```text
DistribusiPaketKurir/
│
├── MLL/
│   ├── paket.h
│   ├── paket.cpp
│   ├── kurir.h
│   └── kurir.cpp
│
├── BST/
│   ├── bst.h
│   └── bst.cpp
│
└── main.cpp
```

## 3. Constraint Pengerjaan

| No. | Constraint |
|---|---|
| 1 | Menggunakan struktur data MLL dan BST. |
| 2 | Parent adalah Kurir, Child adalah Paket. |
| 3 | Setiap paket hanya dimiliki oleh satu kurir. |
| 4 | BST menggunakan nomor resi sebagai key. |
| 5 | BST harus mendukung insert, search, delete, traversal, min, max, tinggi, dan jumlah node. |
| 6 | MLL harus mendukung operasi tambah, hapus, cari, dan tampil sesuai ketentuan tugas. |
| 7 | Penghapusan kurir harus memperhatikan paket yang dimilikinya. |
| 8 | Penghapusan paket harus menjaga konsistensi antara MLL dan BST. |
| 9 | Tidak boleh mengubah ADT List dasar. |
| 10 | Tidak boleh menggunakan `break` atau `return` di dalam perulangan. |
| 11 | Setiap subprogram harus memiliki parameter serta I.S. dan F.S. |
| 12 | Library yang diperbolehkan hanya I/O, string, boolean, dan random. |
| 13 | Berat paket tidak boleh nol atau negatif. Paket dengan berat minimal 0,1 boleh diterima saat diuji. |
| 14 | Status, penerima, dan alamat harus berisi teks. |

## 4. Fungsi yang Sudah Dibuat

### A. MLL Paket (`paket.h` dan `paket.cpp`)

| Fungsi | Kegunaan |
|---|---|
| `alokasiPaket()` | Membuat node paket. |
| `insertLastPaket()` | Menambahkan paket di akhir daftar. |
| `tampilPaket()` | Menampilkan daftar paket. |
| `hapusPaket()` | Menghapus paket berdasarkan nomor resi. |
| `cariPaket()` | Mencari paket berdasarkan nomor resi. |

### B. MLL Kurir (`kurir.h` dan `kurir.cpp`)

| Fungsi | Kegunaan |
|---|---|
| `createListKurir()` | Membuat list kurir kosong. |
| `alokasiKurir()` | Membuat node kurir. |
| `insertFirstKurir()` | Menambahkan kurir di awal list. |
| `tampilKurir()` | Menampilkan daftar kurir. |
| `cariKurir()` | Mencari kurir berdasarkan ID. |
| `tambahPaketKeKurir()` | Menambahkan paket ke kurir. |

### C. BST (`bst.h` dan `bst.cpp`)

| Fungsi | Kegunaan |
|---|---|
| `createBST()` | Membuat BST kosong. |
| `alokasiBST()` | Membuat node BST. |
| `insertBST()` | Memasukkan paket ke BST. |
| `cariBST()` | Mencari paket berdasarkan nomor resi. |
| `inOrder()` | Melakukan traversal In-Order. |
| `preOrder()` | Melakukan traversal Pre-Order. |
| `postOrder()` | Melakukan traversal Post-Order. |
| `minBST()` | Mencari nomor resi terkecil. |
| `maxBST()` | Mencari nomor resi terbesar. |
| `tinggiBST()` | Menghitung tinggi BST. |
| `jumlahNodeBST()` | Menghitung jumlah node BST. |
| `hapusBST()` | Menghapus node BST. |
| `hapusPaketTerintegrasi()` | Menghapus paket dari BST dan MLL. |
| `tambahPaketTerintegrasi()` | Menambahkan paket ke MLL dan BST sekaligus. |

## 5. Fitur yang Sudah Berhasil Diuji

| No. | Fitur | Status | Keterangan |
|---|---|---|---|
| 1 | Menambahkan kurir | Berhasil | Kurir K001 dengan nama Andi dan wilayah Surabaya berhasil ditambahkan. |
| 2 | Menambahkan paket | Berhasil | Paket PKT001 dan PKT002 berhasil ditambahkan ke MLL dan BST. |
| 3 | Menampilkan kurir | Berhasil | Informasi kurir berhasil ditampilkan. |
| 4 | Menampilkan paket | Berhasil | Daftar paket milik kurir berhasil ditampilkan. |
| 5 | Menghapus paket | Berhasil | PKT001 berhasil dihapus dari MLL dan BST. |
| 6 | Mencari paket melalui BST | Berhasil | PKT002 berhasil ditemukan berdasarkan nomor resi. |
| 7 | Traversal In-Order | Berhasil diuji | Traversal berhasil dijalankan. |
| 8 | Traversal Pre-Order | Berhasil diuji | Traversal berhasil dijalankan. |
| 9 | Traversal Post-Order | Berhasil diuji | Traversal berhasil dijalankan. |
| 10 | Menghitung jumlah node | Berhasil diuji | Jumlah node berhasil ditampilkan. |
| 11 | Menghitung tinggi BST | Berhasil diuji | Tinggi BST berhasil ditampilkan. |
| 12 | Mencari nilai minimum dan maksimum | Berhasil diuji | Nomor resi minimum dan maksimum berhasil ditampilkan. |
| 13 | Pelacakan paket | Berhasil | Paket berhasil dicari melalui BST dan informasi kurir berhasil ditampilkan melalui MLL. |
| 14 | Mengubah status paket | Berhasil | Status paket berhasil diubah menjadi Diterima. |
| 15 | Penghapusan otomatis paket | Berhasil | Paket dengan status Diterima otomatis dihapus dari MLL dan BST. |
| 16 | Validasi berat paket | Berhasil | Paket dengan berat 0 kg ditolak oleh sistem. |
| 17 | Validasi data wajib paket | Berhasil | Paket ditolak ketika penerima, alamat, atau status kosong. |
| 18 | Memindahkan paket antar-kurir | Berhasil | Paket berhasil dipindahkan dari K001 ke K002 dalam wilayah yang sama. |
| 19 | Menjaga integrasi MLL dan BST saat pemindahan | Berhasil | Paket tetap dapat dicari melalui BST setelah dipindahkan. |
| 20 | Memperbarui informasi kurir paket | Berhasil | Pelacakan menampilkan kurir tujuan setelah paket dipindahkan. |

**Catatan pengujian:** Pengujian BST sejauh ini menggunakan satu node tersisa setelah penghapusan PKT001. Pengujian dengan beberapa node dan berbagai kondisi 
percabangan masih perlu dilakukan.

## 6. Fitur Khusus dan Progress Pengerjaan

| No. | Fitur | Status | Keterangan |
|---|---|---|---|
| 1 | Melacak paket berdasarkan nomor resi melalui BST dan menampilkan informasi kurir | Sebagian | Pencarian dan informasi paket sudah berjalan, tetapi informasi kurir belum ditampilkan otomatis. |
| 2 | Mengubah status paket menjadi Diproses, Dikirim, atau Diterima | Berhasil | Status paket dapat diubah melalui BST. |
| 3 | Menghapus paket dari daftar kurir ketika statusnya Diterima | Berhasil | Paket otomatis dihapus dari MLL dan BST ketika status menjadi Diterima. |
| 4 | Memindahkan paket dari kurir yang tidak tersedia ke kurir lain di wilayah yang sama | Berhasil | Paket dipindahkan tanpa mengubah node BST. |
| 5 | Menampilkan kurir dengan total berat paket terbesar | Belum | Belum dibuat. |

## 7. Rencana Pengerjaan Selanjutnya

Urutan pengerjaan yang direncanakan:

1. **Menyelesaikan fitur pelacakan paket**
   - Mencari paket berdasarkan nomor resi melalui BST.
   - Menampilkan informasi paket.
   - Menampilkan informasi kurir yang membawa paket tersebut.

2. **Membuat fitur perubahan status paket**
   - Mengubah status paket menjadi Diproses, Dikirim, atau Diterima.
   - Jika status menjadi Diterima, paket dihapus dari MLL dan BST.

3. **Membuat fitur pemindahan paket**
   - Memindahkan paket dari kurir yang tidak tersedia.
   - Memastikan kurir tujuan berada di wilayah yang sama.
   - Menjaga konsistensi data MLL dan BST.

4. **Membuat fitur kurir dengan total berat terbesar**
   - Menghitung total berat seluruh paket setiap kurir.
   - Menampilkan kurir dengan total berat paket terbesar.

5. **Melengkapi pengujian BST dan MLL**
   - Menguji BST dengan beberapa node.
   - Menguji penghapusan node leaf, satu anak, dan dua anak.
   - Menguji pencarian dan penghapusan data yang tidak ditemukan.
   - Menguji konsistensi data MLL dan BST.

6. **Pengujian akhir program**
   - Menguji seluruh fitur.
   - Memastikan semua constraint terpenuhi.
   - Memeriksa kembali I.S., F.S., parameter, dan penggunaan library.

## 8. Perintah Compile dan Run

Compile program menggunakan:

```bash
g++ main.cpp MLL/kurir.cpp MLL/paket.cpp BST/bst.cpp -o program
```

Menjalankan program melalui terminal VS Code:

```bash
.\program.exe
```

## 9. Catatan Pengerjaan

Pengerjaan dilakukan secara bertahap menggunakan Visual Studio Code. Setiap fungsi dibuat dan diuji terlebih dahulu sebelum melanjutkan ke fitur berikutnya.

Progress dokumentasi ini akan diperbarui seiring selesainya setiap fitur dan pengujian program.
