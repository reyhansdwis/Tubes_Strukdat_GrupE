#include <iostream>
#include "bst.h"
using namespace std;

// I.S. Root BST belum diinisialisasi.
// F.S. BST dalam keadaan kosong.
void createBST(addressBST &root) {
    root = nullptr;
}

// I.S. Alamat paket tersedia.
// F.S. Menghasilkan node BST baru.
addressBST alokasiBST(addressPaket paket) {
    addressBST P = new elmBST;

    P->info = paket;
    P->left = nullptr;
    P->right = nullptr;

    return P;
}

// I.S. BST tersedia dan data paket akan dimasukkan.
// F.S. Node BST dimasukkan berdasarkan nomor resi.
addressBST insertBST(addressBST root, addressPaket paket) {
    if (root == nullptr) {
        root = alokasiBST(paket);
    } else if (paket->info.noResi < root->info->info.noResi) {
        root->left = insertBST(root->left, paket);
    } else if (paket->info.noResi > root->info->info.noResi) {
        root->right = insertBST(root->right, paket);
    }

    return root;
}

// I.S. BST tersedia dan nomor resi diketahui.
// F.S. Menghasilkan alamat node BST jika ditemukan.
addressBST cariBST(addressBST root, string noResi) {
    if (root == nullptr || root->info->info.noResi == noResi) {
        return root;
    }

    if (noResi < root->info->info.noResi) {
        return cariBST(root->left, noResi);
    } else {
        return cariBST(root->right, noResi);
    }
}

// I.S. BST tersedia.
// F.S. Data paket ditampilkan secara In-Order.
void inOrder(addressBST root) {
    if (root != nullptr) {
        inOrder(root->left);

        cout << root->info->info.noResi << endl;

        inOrder(root->right);
    }
}

// I.S. BST tersedia.
// F.S. Data paket ditampilkan secara Pre-Order.
void preOrder(addressBST root) {
    if (root != nullptr) {
        cout << root->info->info.noResi << endl;

        preOrder(root->left);
        preOrder(root->right);
    }
}

// I.S. BST tersedia.
// F.S. Data paket ditampilkan secara Post-Order.
void postOrder(addressBST root) {
    if (root != nullptr) {
        postOrder(root->left);
        postOrder(root->right);

        cout << root->info->info.noResi << endl;
    }
}


 // I.S. BST tersedia dan tidak kosong.
// F.S. Menghasilkan nomor resi terkecil.
string minBST(addressBST root) {
    while (root->left != nullptr) {
        root = root->left;
    }

    return root->info->info.noResi;
}

// I.S. BST tersedia dan tidak kosong.
// F.S. Menghasilkan nomor resi terbesar.
string maxBST(addressBST root) {
    while (root->right != nullptr) {
        root = root->right;
    }

    return root->info->info.noResi;
}

// I.S. BST tersedia.
// F.S. Menghasilkan tinggi BST.
int tinggiBST(addressBST root) {
    int tinggiKiri, tinggiKanan;

    if (root == nullptr) {
        return 0;
    } else {
        tinggiKiri = tinggiBST(root->left);
        tinggiKanan = tinggiBST(root->right);

        if (tinggiKiri > tinggiKanan) {
            return tinggiKiri + 1;
        } else {
            return tinggiKanan + 1;
        }
    }
}

// I.S. BST tersedia.
// F.S. Menghasilkan jumlah seluruh node BST.
int jumlahNodeBST(addressBST root) {
    if (root == nullptr) {
        return 0;
    } else {
        return 1 + jumlahNodeBST(root->left)
                 + jumlahNodeBST(root->right);
    }
}


 // I.S. BST tersedia dan nomor resi diketahui.
// F.S. Node dengan nomor resi tersebut dihapus jika ditemukan.
addressBST hapusBST(addressBST root, string noResi) {
    addressBST P;

    if (root != nullptr) {
        if (noResi < root->info->info.noResi) {
            root->left = hapusBST(root->left, noResi);
        } else if (noResi > root->info->info.noResi) {
            root->right = hapusBST(root->right, noResi);
        } else {
            // Kondisi 1: Tidak memiliki anak
            if (root->left == nullptr && root->right == nullptr) {
                delete root;
                root = nullptr;
            }
            // Kondisi 2: Hanya memiliki anak kanan
            else if (root->left == nullptr) {
                P = root;
                root = root->right;
                delete P;
            }
            // Kondisi 2: Hanya memiliki anak kiri
            else if (root->right == nullptr) {
                P = root;
                root = root->left;
                delete P;
            }
            // Kondisi 3: Memiliki dua anak
            else {
                P = root->right;

                while (P->left != nullptr) {
                    P = P->left;
                }

                root->info = P->info;

                root->right = hapusBST(
                    root->right,
                    P->info->info.noResi
                );
            }
        }
    }

    return root;
}


// I.S. BST dan list kurir tersedia.
// F.S. Paket dihapus dari BST dan MLL jika ditemukan.
void hapusPaketTerintegrasi(
    addressBST &root,
    ListKurir &L,
    string noResi
) {
    addressBST B = cariBST(root, noResi);
    addressKurir K = L.first;
    bool ditemukan = false;

    if (B == nullptr) {
        cout << "Paket tidak ditemukan.\n";
    } else {
        while (K != nullptr && !ditemukan) {
            addressPaket P = cariPaket(K->firstPaket, noResi);

            if (P == B->info) {
                root = hapusBST(root, noResi);
                hapusPaket(K->firstPaket, noResi);

                ditemukan = true;
            } else {
                K = K->next;
            }
        }

        if (!ditemukan) {
            cout << "Data paket tidak ditemukan di MLL.\n";
        }
    }
}


// I.S. List kurir dan BST tersedia, serta data paket diberikan.
// F.S. Paket ditambahkan ke MLL dan BST jika seluruh data valid.

void tambahPaketTerintegrasi(
    ListKurir &L,
    addressBST &root,
    string idKurir,
    infotypePaket data
) {
    addressKurir K = cariKurir(L, idKurir);

    if (data.berat < 0.1) {
        cout << "Berat paket minimal 0,1 kg.\n";
    } else if (
        data.penerima.find_first_not_of(" \t\n") == string::npos ||
        data.alamat.find_first_not_of(" \t\n") == string::npos ||
        data.status.find_first_not_of(" \t\n") == string::npos
    ) {
        cout << "Penerima, alamat, dan status wajib diisi.\n";
    } else if (K == nullptr) {
        cout << "Kurir tidak ditemukan.\n";
    } else if (cariBST(root, data.noResi) != nullptr) {
        cout << "Nomor resi sudah digunakan.\n";
    } else {
        addressPaket P = alokasiPaket(data);

        insertLastPaket(K->firstPaket, P);
        root = insertBST(root, P);

        cout << "Paket berhasil ditambahkan.\n";
    }
}


// I.S. List kurir dan BST tersedia.
// F.S. Informasi paket dan kurir ditampilkan jika paket ditemukan.
void lacakPaket(ListKurir L, addressBST root, string noResi) {
    addressBST B = cariBST(root, noResi);
    addressKurir K = L.first;
    bool ditemukan = false;

    if (B == nullptr) {
        cout << "Paket tidak ditemukan.\n";
    } else {
        while (K != nullptr && !ditemukan) {
            addressPaket P = K->firstPaket;

            while (P != nullptr && !ditemukan) {
                if (P == B->info) {
                    cout << "\n=== HASIL PELACAKAN PAKET ===\n";
                    cout << "No Resi   : " << P->info.noResi << endl;
                    cout << "Penerima  : " << P->info.penerima << endl;
                    cout << "Alamat    : " << P->info.alamat << endl;
                    cout << "Berat     : " << P->info.berat << " kg" << endl;
                    cout << "Status    : " << P->info.status << endl;

                    cout << "\n=== INFORMASI KURIR ===\n";
                    cout << "ID Kurir  : " << K->info.id << endl;
                    cout << "Nama      : " << K->info.nama << endl;
                    cout << "Wilayah   : " << K->info.wilayah << endl;

                    ditemukan = true;
                } else {
                    P = P->next;
                }
            }

            if (!ditemukan) {
                K = K->next;
            }
        }

        if (!ditemukan) {
            cout << "Data kurir untuk paket tidak ditemukan.\n";
        }
    }
}

// I.S. BST dan list kurir tersedia.
// F.S. Status paket berubah sesuai input.
// Jika status Diterima, paket dihapus dari MLL dan BST.
void ubahStatusPaketTerintegrasi(
    addressBST &root,
    ListKurir &L,
    string noResi,
    string statusBaru
) {
    addressBST B = cariBST(root, noResi);

    if (B == nullptr) {
        cout << "Paket tidak ditemukan.\n";
    } else if (
        statusBaru != "Diproses" &&
        statusBaru != "Dikirim" &&
        statusBaru != "Diterima"
    ) {
        cout << "Status tidak valid.\n";
    } else {
        B->info->info.status = statusBaru;

        if (statusBaru == "Diterima") {
            cout << "Status paket berhasil diubah menjadi Diterima.\n";
            hapusPaketTerintegrasi(root, L, noResi);
        } else {
            cout << "Status paket berhasil diubah menjadi "
                 << statusBaru << ".\n";
        }
    }
}
