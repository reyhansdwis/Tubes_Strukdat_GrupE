
#include <iostream>
#include "MLL/kurir.h"
#include "BST/bst.h"

using namespace std;

int main() {
    ListKurir L;
    infotypeKurir dataKurir;
    infotypePaket dataPaket;

    addressKurir P;
    addressPaket hasil;
    addressBST root;
    addressBST cari;

    createListKurir(L);
    createBST(root);

    // Menambahkan kurir
    dataKurir.id = "K001";
    dataKurir.nama = "Andi";
    dataKurir.wilayah = "Surabaya";

    P = alokasiKurir(dataKurir);
    insertFirstKurir(L, P);

    // Menambahkan paket pertama
    dataPaket.noResi = "PKT001";
    dataPaket.penerima = "Budi";
    dataPaket.alamat = "Surabaya";
    dataPaket.berat = 1.5;
    dataPaket.status = "Diproses";

    tambahPaketTerintegrasi(L, root, "K001", dataPaket);

    // Menambahkan paket kedua
    dataPaket.noResi = "PKT002";
    dataPaket.penerima = "Sinta";
    dataPaket.alamat = "Surabaya";
    dataPaket.berat = 0.1;
    dataPaket.status = "Dikirim";

    tambahPaketTerintegrasi(L, root, "K001", dataPaket);

    // Mengubah status paket
    ubahStatusPaketTerintegrasi(
        root,
        L,
        "PKT002",
        "Diterima"
    );

    // Melacak paket berdasarkan nomor resi
    lacakPaket(L, root, "PKT001");

    // Menampilkan data kurir
    tampilKurir(L);

    // Menghapus paket dari BST dan MLL
    // hapusPaketTerintegrasi(root, L, "PKT001");

    // Menampilkan paket setelah penghapusan
    cout << "\n=== DAFTAR PAKET KURIR ===\n";
    tampilPaket(P->firstPaket);

    // Mencari paket melalui BST
    cari = cariBST(root, "PKT001");

    if (cari != nullptr) {
        hasil = cari->info;

        cout << "\n=== PAKET DITEMUKAN ===\n";
        cout << "No Resi  : " << hasil->info.noResi << endl;
        cout << "Penerima : " << hasil->info.penerima << endl;
        cout << "Alamat   : " << hasil->info.alamat << endl;
        cout << "Berat    : " << hasil->info.berat << " kg" << endl;
        cout << "Status   : " << hasil->info.status << endl;
    } else {
        cout << "Paket tidak ditemukan.\n";
    }

    // Menampilkan traversal BST
    cout << "\n=== BST IN-ORDER ===\n";
    inOrder(root);

    cout << "\n=== BST PRE-ORDER ===\n";
    preOrder(root);

    cout << "\n=== BST POST-ORDER ===\n";
    postOrder(root);

    // Informasi BST
    cout << "\nJumlah Node : " << jumlahNodeBST(root) << endl;
    cout << "Tinggi BST  : " << tinggiBST(root) << endl;

    if (root != nullptr) {
        cout << "Minimum     : " << minBST(root) << endl;
        cout << "Maksimum    : " << maxBST(root) << endl;
    }

    return 0;
}
