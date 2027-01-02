
#ifndef BST_H
#define BST_H

#include "../MLL/paket.h"
#include "../MLL/kurir.h"

// Node BST
struct elmBST {
    addressPaket info;
    elmBST* left;
    elmBST* right;
};

typedef elmBST* addressBST;

// Deklarasi fungsi BST
void createBST(addressBST &root);
addressBST alokasiBST(addressPaket paket);
addressBST insertBST(addressBST root, addressPaket paket);
addressBST cariBST(addressBST root, string noResi);
void inOrder(addressBST root);
void preOrder(addressBST root);
void postOrder(addressBST root);
string minBST(addressBST root);
string maxBST(addressBST root);
int tinggiBST(addressBST root);
int jumlahNodeBST(addressBST root);
addressBST hapusBST(addressBST root, string noResi);
void lacakPaket(ListKurir L, addressBST root, string noResi);

void hapusPaketTerintegrasi(
    addressBST &root,
    ListKurir &L,
    string noResi
);

void tambahPaketTerintegrasi(
    ListKurir &L,
    addressBST &root,
    string idKurir,
    infotypePaket data
);

void ubahStatusPaketTerintegrasi(
    addressBST &root,
    ListKurir &L,
    string noResi,
    string statusBaru
);
    
#endif
