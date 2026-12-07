# <h1 align="center">Laporan Praktikum Modul 9 & 10 - Rekursif & Tree (Bagian Pertama)</h1>
<p align="center">Jahraa Syarifah N.S - 109082500099</p>

## Dasar Teori
Rekursif dan tree adalah dua materi yang saling berhubungan. Rekursif adalah cara pemrograman di mana sebuah fungsi memanggil dirinya sendiri sampai bertemu kondisi berhenti (base case)[3]. Tree adalah struktur data tidak linear yang terdiri dari node-node yang tersusun secara bertingkat[1]. Karena setiap cabang pada tree bentuknya sama seperti tree itu sendiri, operasi pada tree sering dibuat dengan fungsi rekursif[3].

### A. Rekursif<br/>
Rekursif dipakai untuk masalah yang bisa dipecah menjadi masalah yang sama tetapi lebih kecil. Di C++ rekursif dibuat dalam bentuk fungsi[2].
#### 1. Base Case
Base case adalah kondisi yang membuat fungsi berhenti memanggil dirinya sendiri. Contohnya pada pangkat 2, jika x = 0 maka hasilnya 1.
#### 2. Recursive Case
Recursive case adalah bagian saat fungsi memanggil dirinya sendiri dengan nilai yang mendekati base case, contohnya 2 * pangkat_2(x - 1).
#### 3. Kelebihan dan Kekurangan
Kode rekursif lebih pendek dan mudah dipahami, tetapi untuk data yang besar cara iteratif lebih hemat waktu dan memori[3].

### B. Binary Search Tree<br/>
Binary Search Tree (BST) adalah binary tree yang datanya tersusun terurut. Nilai yang lebih kecil diletakkan di kiri dan nilai yang lebih besar di kanan, sehingga pencarian, penambahan, dan penghapusan data bisa dilakukan dengan efisien[4].
#### 1. Insert dan Search
Insert dan search dimulai dari root. Jika angka lebih kecil maka bergerak ke kiri, jika lebih besar bergerak ke kanan. Bentuk tree bergantung pada urutan data yang dimasukkan[4].
#### 2. Delete
Delete punya beberapa kondisi, yaitu node tanpa anak (leaf), node dengan satu anak, dan node dengan dua anak. Untuk node dengan dua anak, nilainya bisa diganti dengan nilai terkecil dari subtree kanan.
#### 3. Traversal
Traversal adalah cara mengunjungi semua node. Pre-order urutannya root, kiri, kanan. In-order urutannya kiri, root, kanan. Post-order urutannya kiri, kanan, root.

## Guided 

### 1. Rekursif Pangkat 2

```C++
// ===== rekursif.h =====
#ifndef REKURSIF_H
#define REKURSIF_H

// Deklarasi fungsi rekursif pangkat 2.
int pangkat_2(int x);

#endif

// ===== rekursif.cpp =====
#include "rekursif.h"

// Implementasi fungsi rekursif pangkat 2.
int pangkat_2(int x) {
    // Kondisi khusus (base case).
    if (x == 0) {
        return 1;
    }
    // Pemanggilan fungsi itu sendiri (recursive case).
    else {
        return 2 * pangkat_2(x - 1);
    }
}

// ===== main.cpp =====
#include <iostream>
#include "rekursif.h"

using namespace std;

int main() {
    int x;

    cout << "Menghitung pangkat 2 secara rekursif" << endl;
    cout << "Masukkan nilai x: ";
    cin >> x;

    if (x < 0) {
        cout << "Nilai x harus lebih besar atau sama dengan 0." << endl;
    } else {
        cout << "2^" << x << " = " << pangkat_2(x) << endl;
    }

    return 0;
}
```
Program ini menghitung 2 pangkat x dengan fungsi rekursif. File rekursif.h berisi deklarasi fungsi, rekursif.cpp berisi isi fungsinya, dan main.cpp untuk input serta menampilkan hasil. Jika x = 0 fungsi mengembalikan 1, selain itu mengembalikan 2 * pangkat_2(x - 1). Nilai x negatif ditolak di main.

### 2. ADT Binary Search Tree

```C++
// ===== bst.h =====
#ifndef BST_H
#define BST_H
#define Nil NULL

#include <iostream>
using namespace std;

typedef struct BST *node;

struct BST
{
    int angka;
    node left, right;
};

typedef node BinTree;

bool isEmpty(BinTree tree);
void createTree(BinTree &tree);
node alokasi(int angka);
void dealokasi(node nodeHapus);

void insertNode(BinTree &tree, node nodeBaru);
void searchByData(BinTree tree, int angka);
void preOrder(BinTree tree);
void inOrder(BinTree tree);
void postOrder(BinTree tree);

bool deleteNode(BinTree &tree, int angka);
node mostRight(BinTree tree);
node mostLeft(BinTree tree);
void deleteTree(BinTree &tree);
int size(BinTree tree);
int height(BinTree tree);
#endif

// ===== bst.cpp =====
#include "bst.h"
#include <iostream>

using namespace std;
// NOTE : parameter tree disini maksudnya merujuk ke node; baik itu node root atau node lain dari tree

bool isEmpty(BinTree tree)
{
    if (tree == Nil)
    {
        return true;
    }
    else
    {
        return false;
    }
}

void createTree(BinTree &tree)
{
    tree = Nil;
}

node alokasi(int angkaInput)
{
    node nodeBaru = new BST;
    nodeBaru->angka = angkaInput;
    nodeBaru->left = Nil;
    nodeBaru->right = Nil;
    return nodeBaru;
}

void dealokasi(node nodeHapus)
{
    delete nodeHapus;
}

void insertNode(BinTree &tree, node nodeBaru)
{
    if (tree == Nil)
    {
        tree = nodeBaru;
        cout << "Node " << nodeBaru->angka << " berhasil ditambahkan ke dalam tree!" << endl;
        return;
    }
    else if (nodeBaru->angka < tree->angka)
    {
        insertNode(tree->left, nodeBaru);
    }
    else if (nodeBaru->angka > tree->angka)
    {
        insertNode(tree->right, nodeBaru);
    }
}

void searchByData(BinTree tree, int angkaCari)
{
    if (isEmpty(tree) == true)
    {
        cout << "Tree kosong!" << endl;
    }
    else
    {
        node nodeBantu = tree;
        node parent = Nil;
        bool ketemu = false;
        while (nodeBantu != Nil)
        {
            if (angkaCari < nodeBantu->angka)
            {
                parent = nodeBantu;
                nodeBantu = nodeBantu->left;
            }
            else if (angkaCari > nodeBantu->angka)
            {
                parent = nodeBantu;
                nodeBantu = nodeBantu->right;
            }
            else if (angkaCari == nodeBantu->angka)
            {
                ketemu = true;
                break;
            }
        }
        if (ketemu == false)
        {
            cout << "Data tidak ditemukan" << endl;
        }
        else if (ketemu == true)
        {
            cout << "Data ditemukan didalam tree!" << endl;
            cout << "Data Angka : " << nodeBantu->angka << endl;

            // menampilkan parentnya & pengecekan sibling
            node sibling = Nil;
            if (parent != Nil)
            {
                cout << "Parent : " << parent->angka << endl;
                if (parent->left == nodeBantu)
                {
                    sibling = parent->right;
                }
                else if (parent->right == nodeBantu)
                {
                    sibling = parent->left;
                }
            }
            else
            {
                cout << "Parent : - (node root)" << endl;
            }

            // menampilkan siblingnya
            if (sibling != Nil)
            {
                cout << "Sibling : " << sibling->angka << endl;
            }
            else
            {
                cout << "Sibling : - " << endl;
            }

            // menampilkan childnya
            if (nodeBantu->left != Nil)
            {
                cout << "Child kiri : " << nodeBantu->left->angka << endl;
            }
            else if (nodeBantu->left == Nil)
            {
                cout << "Child kiri : -" << endl;
            }
            if (nodeBantu->right != Nil)
            {
                cout << "Child kanan : " << nodeBantu->right->angka << endl;
            }
            else if (nodeBantu->right == Nil)
            {
                cout << "Child kanan : -" << endl;
            }
        }
    }
}

void preOrder(BinTree tree)
{ // tengah - kiri - kanan atau root - child kiri - child kanan
    if (tree == Nil)
    {
        return;
    }
    cout << tree->angka << " - ";
    preOrder(tree->left);
    preOrder(tree->right);
}

void inOrder(BinTree tree)
{ // kiri - tengah - kanan atau child kiri - root - child kanan
    if (tree == Nil)
    {
        return;
    }
    inOrder(tree->left);
    cout << tree->angka << " - ";
    inOrder(tree->right);
}

void postOrder(BinTree tree)
{ // kiri - kanan - tengah atau child kiri - child kanan - root
    if (tree == Nil)
    {
        return;
    }
    postOrder(tree->left);
    postOrder(tree->right);
    cout << tree->angka << " - ";
}

bool deleteNode(BinTree &tree, int angka)
{
    if (tree == Nil)
    {
        return false; // data tidak ditemukan di subtree ini
    }
    else
    {
        if (angka < tree->angka)
        {
            return deleteNode(tree->left, angka);
        }
        else if (angka > tree->angka)
        {
            return deleteNode(tree->right, angka);
        }
        else
        {
            // jika node yang mau dihapus ditemukan
            // Case 1 : node yang mau dihapus adalah leaf
            if (tree->left == Nil && tree->right == Nil)
            {
                node tmp = tree;
                tree = Nil;
                dealokasi(tmp);
            }
            // Case 2 : node yang mau dihapus hanya punya right child
            else if (tree->left == Nil)
            {
                node tmp = tree;
                tree = tree->right;
                dealokasi(tmp);
            }
            // Case 3 : node yang mau dihapus hanya punya left child
            else if (tree->right == Nil)
            {
                node tmp = tree;
                tree = tree->left;
                dealokasi(tmp);
            }
            // Case 4 : jika node yang mau dihapus punya dua child, maka ambil mostleft dari subtree kanan untuk menggantikan node yang mau dihapus
            else
            {
                // mostleft dari subtree kanan = node successor (node penerus)
                node successor = mostLeft(tree->right);
                // salin data successor ke node saat ini
                tree->angka = successor->angka;
                // hapus successor pada subtree kanan
                return deleteNode(tree->right, successor->angka);
            }
            return true; // berhasil dihapus
        }
    }
}

node mostRight(BinTree tree)
{
    while (tree->right != Nil)
    {
        tree = tree->right;
    }
    return tree;
}

node mostLeft(BinTree tree)
{
    while (tree->left != Nil)
    {
        tree = tree->left;
    }
    return tree;
}

void deleteTree(BinTree &tree)
{
    if (tree == Nil)
    {
        return;
    }
    else
    {
        deleteTree(tree->left);
        deleteTree(tree->right);
        dealokasi(tree);
        tree = Nil;
    }
}

int size(BinTree tree)
{ // mengembalikan jumlah semua node
    if (isEmpty(tree) == true)
    {
        return 0;
    }
    else
    {
        return 1 + size(tree->left) + size(tree->right);
    }
    cout << endl;
}

int height(BinTree tree)
{ // mengembalikan jumlah level tree
    if (isEmpty(tree) == true)
    {
        return -1; // tree kosong jika height = -1
    }
    else
    {
        int hl = height(tree->left);
        int hr = height(tree->right);
        int maxHeight;
        if (hl > hr)
        {
            maxHeight = hl;
        }
        else
        {
            maxHeight = hr;
        }
        return 1 + maxHeight;
    }
    cout << endl;
}

// bjorka
```
File bst.h berisi struct node dan deklarasi fungsi, sedangkan bst.cpp berisi isi fungsinya. Ada fungsi untuk insert, search, delete, traversal (pre-order, in-order, post-order), mencari node paling kiri dan paling kanan, menghitung jumlah node, dan menghitung tinggi tree. Pada fungsi height, tree kosong bernilai -1.

### 3. Program Utama Binary Search Tree

```C++
// ===== main.cpp =====
#include <iostream>
#include "bst.h"

using namespace std;

int main()
{
    BinTree tree;
    createTree(tree);

    int pilih, angka;

    do
    {
        cout << "========= MENU BST =========" << endl;
        cout << "1. Insert Node" << endl;
        cout << "2. Delete Node" << endl;
        cout << "3. Search Data" << endl;
        cout << "4. Tampilkan PreOrder" << endl;
        cout << "5. Tampilkan InOrder" << endl;
        cout << "6. Tampilkan PostOrder" << endl;
        cout << "7. Size Tree (jumlah node)" << endl;
        cout << "8. Height Tree (tinggi level)" << endl;
        cout << "9. Tampilkan mostright" << endl;
        cout << "10. Tampilkan mostleft" << endl;
        cout << "11. Delete Seluruh Tree" << endl;
        cout << "0. Keluar" << endl;
        cout << "pilihan anda : ";
        cin >> pilih;
        cout << endl;

        switch (pilih)
        {
        case 1:
            cout << "Masukkan angka: ";
            cin >> angka;
            insertNode(tree, alokasi(angka));
            cout << endl;
            break;

        case 2:
            if (isEmpty(tree) == true)
            {
                cout << "Tree kosong!" << endl;
            }
            else
            {
                cout << "Masukkan angka yang ingin dihapus: ";
                cin >> angka;
                if (deleteNode(tree, angka))
                {
                    cout << "Data " << angka << " berhasil dihapus!" << endl;
                }
                else
                {
                    cout << "Data " << angka << " tidak ditemukan!" << endl;
                }
            }
            cout << endl;
            break;

        case 3:
            if (isEmpty(tree) == true)
            {
                cout << "Tree kosong!" << endl;
            }
            else
            {
                cout << "Masukkan angka yang ingin dicari: ";
                cin >> angka;
                searchByData(tree, angka);
            }
            cout << endl;
            break;

        case 4:
            if (isEmpty(tree) == true)
            {
                cout << "Tree kosong!" << endl;
            }
            else
            {
                cout << "PreOrder : ";
                preOrder(tree);
                cout << endl;
            }
            cout << endl;
            break;

        case 5:
            if (isEmpty(tree) == true)
            {
                cout << "Tree kosong!" << endl;
            }
            else
            {
                cout << "InOrder : ";
                inOrder(tree);
                cout << endl;
            }
            cout << endl;
            break;

        case 6:
            if (isEmpty(tree) == true)
            {
                cout << "Tree kosong!" << endl;
            }
            else
            {
                cout << "PostOrder : ";
                postOrder(tree);
                cout << endl;
            }
            cout << endl;
            break;

        case 7:
            cout << "Size Tree = " << size(tree) << endl;
            cout << endl;
            break;

        case 8:
            cout << "Height Tree = " << height(tree) << endl;
            cout << endl;
            break;

        case 9:
            if (isEmpty(tree) == true)
            {
                cout << "Tree kosong!" << endl;
                cout << endl;
            }
            else
            {
                cout << "Mostright : " << mostRight(tree)->angka << endl;
                cout << endl;
            }
            break;

        case 10:
            if (isEmpty(tree) == true)
            {
                cout << "Tree kosong!" << endl;
                cout << endl;
            }
            else
            {
                cout << "Mostleft : " << mostLeft(tree)->angka << endl;
                cout << endl;
            }
            break;

        case 11:
            if (isEmpty(tree) == true)
            {
                cout << "Tree kosong!" << endl;
            }
            else
            {
                deleteTree(tree);
                cout << "Seluruh tree berhasil dihapus!" << endl;
            }
            cout << endl;
            break;

        case 0:
            cout << "Keluar dari program..." << endl;
            break;

        default:
            cout << "Pilihan tidak valid!" << endl;
            break;
        }

    } while (pilih != 0);

    return 0;
}
```
File main.cpp berisi menu untuk mencoba semua fungsi BST. Menu dibuat dengan switch case dan diulang dengan do while sampai pengguna memilih 0.

## Unguided 

### 1. Buatlah ADT Binary Search Tree menggunakan linked list pada file bstree.h, bstree.cpp, dan main.cpp dengan fungsi alokasi, insertNode, findNode, dan printInorder.

```C++
// ===== bstree.h =====
#ifndef BSTREE_H
#define BSTREE_H
#define Nil NULL

#include <iostream>
using namespace std;

typedef int infotype;
typedef struct Node *address;

struct Node {
    infotype info;
    address left, right;
};

address alokasi(infotype x);
void insertNode(address &root, infotype x);
address findNode(infotype x, address root);
void printInorder(address root);

#endif

// ===== bstree.cpp =====
#include "bstree.h"

address alokasi(infotype x) {
    address P = new Node;
    P->info = x;
    P->left = Nil;
    P->right = Nil;
    return P;
}

void insertNode(address &root, infotype x) {
    if (root == Nil) {
        root = alokasi(x);
    } else if (x < root->info) {
        insertNode(root->left, x);
    } else if (x > root->info) {
        insertNode(root->right, x);
    }
}

address findNode(infotype x, address root) {
    if (root == Nil) {
        return Nil;
    } else if (x == root->info) {
        return root;
    } else if (x < root->info) {
        return findNode(x, root->left);
    } else {
        return findNode(x, root->right);
    }
}

void printInorder(address root) {
    if (root != Nil) {
        printInorder(root->left);
        cout << root->info << " - ";
        printInorder(root->right);
    }
}

// ===== main.cpp =====
#include <iostream>
#include "bstree.h"
using namespace std;

int main() {
    cout << "Hello World" << endl;
    address root = Nil;
    insertNode(root, 1);
    insertNode(root, 2);
    insertNode(root, 6);
    insertNode(root, 4);
    insertNode(root, 5);
    insertNode(root, 3);
    insertNode(root, 6);
    insertNode(root, 7);

    printInorder(root);
    cout << endl;

    int cari;
    cout << "Cari angka : ";
    cin >> cari;

    if (findNode(cari, root) != Nil) {
        cout << "Angka " << cari << " ditemukan" << endl;
    } else {
        cout << "Angka " << cari << " tidak ditemukan" << endl;
    }

    return 0;
}
```
### Output Unguided 1 :

##### Output 1
https://github.com/JahraaSalsabila-hub/109082500099_Jahraa-Syarifah-N-S/blob/main/Modul%209%20dan%2010/Output-Unguided1-1.png

Program ini memasukkan angka 1, 2, 6, 4, 5, 3, 6, 7 ke dalam BST lalu menampilkannya secara in-order sehingga hasilnya terurut. Angka 6 yang kedua tidak dimasukkan karena sudah ada. Setelah itu pengguna bisa mencari angka dengan findNode. Output 1 mencari angka 3 (ditemukan) dan Output 2 mencari angka 9 (tidak ditemukan). 

### 2. Buatlah fungsi hitungJumlahNode, hitungTotalInfo, dan hitungKedalaman untuk menghitung banyak node, total info, dan kedalaman maksimal BST.

```C++
// ===== bstree.h =====
#ifndef BSTREE_H
#define BSTREE_H
#define Nil NULL

#include <iostream>
using namespace std;

typedef int infotype;
typedef struct Node *address;

struct Node {
    infotype info;
    address left, right;
};

address alokasi(infotype x);
void insertNode(address &root, infotype x);
void printInorder(address root);
int hitungJumlahNode(address root);
int hitungTotalInfo(address root, int start);
int hitungKedalaman(address root, int start);

#endif

// ===== bstree.cpp =====
#include "bstree.h"

address alokasi(infotype x) {
    address P = new Node;
    P->info = x;
    P->left = Nil;
    P->right = Nil;
    return P;
}

void insertNode(address &root, infotype x) {
    if (root == Nil) {
        root = alokasi(x);
    } else if (x < root->info) {
        insertNode(root->left, x);
    } else if (x > root->info) {
        insertNode(root->right, x);
    }
}

void printInorder(address root) {
    if (root != Nil) {
        printInorder(root->left);
        cout << root->info << " - ";
        printInorder(root->right);
    }
}

int hitungJumlahNode(address root) {
    if (root == Nil) {
        return 0;
    }
    return 1 + hitungJumlahNode(root->left) + hitungJumlahNode(root->right);
}

int hitungTotalInfo(address root, int start) {
    if (root == Nil) {
        return start;
    }
    start = start + root->info;
    start = hitungTotalInfo(root->left, start);
    start = hitungTotalInfo(root->right, start);
    return start;
}

int hitungKedalaman(address root, int start) {
    if (root == Nil) {
        return start;
    }
    int kiri = hitungKedalaman(root->left, start + 1);
    int kanan = hitungKedalaman(root->right, start + 1);

    if (kiri > kanan) {
        return kiri;
    } else {
        return kanan;
    }
}

// ===== main.cpp =====
#include <iostream>
#include "bstree.h"
using namespace std;

int main() {
    cout << "Hello World" << endl;
    address root = Nil;
    insertNode(root, 1);
    insertNode(root, 2);
    insertNode(root, 6);
    insertNode(root, 4);
    insertNode(root, 5);
    insertNode(root, 3);
    insertNode(root, 6);
    insertNode(root, 7);

    printInorder(root);
    cout << endl;
    cout << "kedalaman : " << hitungKedalaman(root, 0) << endl;
    cout << "jumlah node : " << hitungJumlahNode(root) << endl;
    cout << "total : " << hitungTotalInfo(root, 0) << endl;

    int x;
    cout << "Tambah angka (0 jika tidak) : ";
    cin >> x;

    if (x != 0) {
        insertNode(root, x);
        printInorder(root);
        cout << endl;
        cout << "kedalaman : " << hitungKedalaman(root, 0) << endl;
        cout << "jumlah node : " << hitungJumlahNode(root) << endl;
        cout << "total : " << hitungTotalInfo(root, 0) << endl;
    }

    return 0;
}
```
### Output Unguided 2 :

##### Output 1
https://github.com/JahraaSalsabila-hub/109082500099_Jahraa-Syarifah-N-S/blob/main/Modul%209%20dan%2010/Output-Unguided1-2.png

hitungJumlahNode menghitung banyak node, hitungTotalInfo menjumlahkan semua isi node, dan hitungKedalaman mengambil jalur terpanjang antara subtree kiri dan kanan. Ketiganya memakai rekursif. Output 1 diisi 0 sehingga hasilnya kedalaman 5, jumlah node 7, dan total 28. Output 2 menambah angka 8 sehingga jumlah node menjadi 8 dan total 36, sedangkan kedalaman tetap 5.

### 3. Print tree secara pre-order dan post-order (tree pada Gambar 10-18: root 6 dengan node 4, 7, 2, 5, 1, 3).

```C++
// ===== bstree.h =====
#ifndef BSTREE_H
#define BSTREE_H
#define Nil NULL

#include <iostream>
using namespace std;

typedef int infotype;
typedef struct Node *address;

struct Node {
    infotype info;
    address left, right;
};

address alokasi(infotype x);
void insertNode(address &root, infotype x);
void printPreorder(address root);
void printPostorder(address root);

#endif

// ===== bstree.cpp =====
#include "bstree.h"

address alokasi(infotype x) {
    address P = new Node;
    P->info = x;
    P->left = Nil;
    P->right = Nil;
    return P;
}

void insertNode(address &root, infotype x) {
    if (root == Nil) {
        root = alokasi(x);
    } else if (x < root->info) {
        insertNode(root->left, x);
    } else if (x > root->info) {
        insertNode(root->right, x);
    }
}

void printPreorder(address root) {
    if (root != Nil) {
        cout << root->info << " - ";
        printPreorder(root->left);
        printPreorder(root->right);
    }
}

void printPostorder(address root) {
    if (root != Nil) {
        printPostorder(root->left);
        printPostorder(root->right);
        cout << root->info << " - ";
    }
}

// ===== main.cpp =====
#include <iostream>
#include "bstree.h"
using namespace std;

int main() {
    cout << "Hello World" << endl;
    address root = Nil;
    insertNode(root, 6);
    insertNode(root, 4);
    insertNode(root, 7);
    insertNode(root, 2);
    insertNode(root, 5);
    insertNode(root, 1);
    insertNode(root, 3);

    cout << "Pre-order  : ";
    printPreorder(root);
    cout << endl;
    cout << "Post-order : ";
    printPostorder(root);
    cout << endl;

    int x;
    cout << "Tambah angka (0 jika tidak) : ";
    cin >> x;

    if (x != 0) {
        insertNode(root, x);
        cout << "Pre-order  : ";
        printPreorder(root);
        cout << endl;
        cout << "Post-order : ";
        printPostorder(root);
        cout << endl;
    }

    return 0;
}
```
### Output Unguided 3 :

##### Output 1
https://github.com/JahraaSalsabila-hub/109082500099_Jahraa-Syarifah-N-S/blob/main/Modul%209%20dan%2010/Output-Unguided1-3.png

Tree dibuat sesuai gambar dengan urutan insert 6, 4, 7, 2, 5, 1, 3. Pre-order mencetak root dulu lalu kiri dan kanan, sedangkan post-order mencetak kiri dan kanan dulu baru root. Output 1 diisi 0 untuk menampilkan tree sesuai soal, dan Output 2 menambah angka 8.

## Kesimpulan
Dari praktikum ini dapat disimpulkan bahwa rekursif adalah fungsi yang memanggil dirinya sendiri dan harus punya base case agar bisa berhenti. Binary Search Tree menyimpan data secara terurut, yang kecil di kiri dan yang besar di kanan. Rekursif sangat membantu dalam operasi BST seperti insert, search, traversal, serta menghitung jumlah node, total, dan kedalaman.

## Referensi
[1] Triase. (2020). Diktat Edisi Revisi : STRUKTUR DATA. Medan: UNIVERSTAS ISLAM NEGERI SUMATERA UTARA MEDAN. 
<br>[2] Indahyati, Uce., Rahmawati Yunianita. (2020). "BUKU AJAR ALGORITMA DAN PEMROGRAMAN DALAM BAHASA C++". Sidoarjo: Umsida Press. Diakses pada 10 Maret 2024 melalui https://doi.org/10.21070/2020/978-623-6833-67-4.
<br>[3] Febriansyah, M. F., Gunawan, Rhamadani, M., Sutabri, T. (2025). "Perbandingan Pemanfaatan Algoritma Rekursif dan Iteratif dalam Penyelesaian Struktur Data Pohon". MIFORTEKH, 5(1), 46-56. https://journal.stiestekom.ac.id/index.php/mifortekh/article/download/742/558
<br>[4] Zamili, S. H., Namira, A., Margolang, K. H., Soleha, A., Perdana, A. (2026). "Analisis Perbandingan Kinerja Binary Search Tree dan AVL Tree dalam Sistem Pencarian Data Mahasiswa". Biner: Jurnal Ilmu Komputer, Teknik dan Multimedia, 3(6), 652-660. https://journal.mediapublikasi.id/index.php/Biner/article/download/6086/4224/14597
