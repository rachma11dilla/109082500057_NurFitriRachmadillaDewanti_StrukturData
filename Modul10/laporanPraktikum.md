# <h1 align="center">Laporan Praktikum Modul 10 - TREE (BAGIAN PERTAMA)</h1>

<p align="center">Nur Fitri Rachmadilla Dewanti - 109082500057</p>

## Dasar Teori

Modul 10 membahas tentang Tree dan fungsi rekursif. Materi ini berfokus pada struktur data non-linear, khususnya Binary Search Tree (BST), serta penerapan fungsi rekursif dalam pemrograman.


### A. Pengertian Rekursif<br/>

Rekursif adalah fungsi atau prosedur yang memanggil dirinya sendiri untuk menyelesaikan suatu permasalahan.

#### 1. Kriteria Rekursif
Rekursif memiliki dua hal utama, yaitu kondisi berhenti dan pemanggilan fungsi terhadap dirinya sendiri.

#### 2. Kelebihan dan Kekurangan Rekursif
Rekursif dapat membuat kode lebih singkat dan mudah dipahami, tetapi membutuhkan memori dan waktu pemrosesan lebih banyak.

#### 3. Contoh Rekursif
Rekursif dapat diterapkan untuk menghitung pangkat dan faktorial dengan cara fungsi memanggil dirinya sendiri sampai kondisi berhenti terpenuhi.


### B. Pengertian Tree<br/>

Tree adalah struktur data non-linear yang berbentuk seperti pohon dan terdiri dari kumpulan node yang saling terhubung.

#### 1. Terminologi Tree
Beberapa istilah dalam Tree, yaitu Root (akar), Parent (orang tua), Child (anak), Sibling (saudara), Path (lintasan), Degree (derajat), Leaf (daun), Internal Node (simpul dalam), dan Height (tinggi pohon).


### C. Jenis-Jenis Tree<br/>

Tree memiliki beberapa jenis, yaitu:

#### 1. Ordered Tree: pohon yang urutan anaknya penting.
#### 2. Binary Tree: setiap node memiliki maksimal dua anak.
#### 3. Complete Binary Tree: pohon biner yang setiap levelnya terisi maksimal, kecuali level terakhir.
#### 4. Extended Binary Tree: setiap node memiliki 0 atau 2 anak.
#### 5. Binary Search Tree (BST): pohon biner yang nilai anak kiri lebih kecil dan anak kanan lebih besar dari parent.
#### 6. AVL Tree: BST dengan perbedaan tinggi subtree kiri dan kanan maksimal satu.
#### 7. Heap Tree: pohon yang memiliki aturan perbandingan nilai antara parent dan child.


### D. Operasi pada Binary Search Tree<br/>

Operasi pada BST digunakan untuk mengelola data dalam pohon.

#### 1. Insert
Digunakan untuk menambahkan node baru ke dalam BST sesuai urutan nilainya.

#### 2. Update
Digunakan untuk mengubah nilai pada node.

#### 3. Search
Digunakan untuk mencari node berdasarkan nilai tertentu.

#### 4. Delete
Digunakan untuk menghapus node dari BST.

#### 5. Most-Left dan Most-Right
Most-Left adalah node dengan nilai terkecil, sedangkan Most-Right adalah node dengan nilai terbesar.


### E. Traversal pada Binary Tree<br/>

Traversal adalah proses mengunjungi setiap node dalam Tree.

#### 1. Pre-Order: Root, Left, Right.

#### 2. In-Order: Left, Root, Right.

#### 3. Post-Order: Left, Right, Root.


### F. Penerapan dalam C++<br/>

Implementasi Binary Search Tree menggunakan tiga file, yaitu:

#### 1. bstree.h
Berisi deklarasi struktur node dan fungsi-fungsi BST.

#### 2. bstree.cpp
Berisi implementasi fungsi dan prosedur untuk mengelola BST.

#### 3. main.cpp

Digunakan untuk menjalankan program dan menguji operasi BST, seperti insert, traversal, serta menghitung jumlah node, total nilai, dan kedalaman pohon.


## Guided

### bst.h

```C++ 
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
```

File bst.h digunakan untuk mendeklarasikan struktur node dan fungsi-fungsi yang digunakan dalam Binary Search Tree (BST).


### bst.cpp

```C++ 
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

    delete nodeHapus;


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
```

File bst.cpp berisi kode untuk menjalankan fungsi BST, seperti menambah, mencari, menghapus, menampilkan, dan menghitung jumlah serta tinggi node.


### main.cpp

```C++ 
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

File main.cpp merupakan program utama yang menampilkan menu untuk menjalankan berbagai operasi BST sesuai pilihan pengguna.


## Unguided

### bstree.h

```C++
#ifndef BSTREE_H
#define BSTREE_H

#include <cstddef>

#define Nil NULL

typedef int infotype;
typedef struct Node *address;

struct Node {
    infotype info;
    address left;
    address right;
};

address alokasi(infotype x);
void insertNode(address &root, infotype x);
address findNode(infotype x, address root);
void printInorder(address root);
void InOrder(address root);

int hitungJumlahNode(address root);
int hitungTotalInfo(address root, int start);
int hitungKedalaman(address root, int start);

void PreOrder(address root);
void PostOrder(address root);

#endif
```

### bstree.cpp

```C++
#include <iostream>
#include "bstree.h"

using namespace std;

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
    if (root == Nil || root->info == x) {
        return root;
    }

    if (x < root->info) {
        return findNode(x, root->left);
    }

    return findNode(x, root->right);
}

void printInorder(address root) {
    if (root != Nil) {
        printInorder(root->left);
        cout << root->info << " - ";
        printInorder(root->right);
    }
}

void InOrder(address root) {
    printInorder(root);
}

// Nomor 2
int hitungJumlahNode(address root) {
    if (root == Nil) {
        return 0;
    }

    return 1 + hitungJumlahNode(root->left)
             + hitungJumlahNode(root->right);
}

int hitungTotalInfo(address root, int start) {
    if (root == Nil) {
        return start;
    }

    start += root->info;
    start = hitungTotalInfo(root->left, start);
    start = hitungTotalInfo(root->right, start);

    return start;
}

int hitungKedalaman(address root, int start) {
    if (root == Nil) {
        return start;
    }

    start++;

    int kedalamanKiri = hitungKedalaman(root->left, start);
    int kedalamanKanan = hitungKedalaman(root->right, start);

    if (kedalamanKiri > kedalamanKanan) {
        return kedalamanKiri;
    } else {
        return kedalamanKanan;
    }
}

// Nomor 3
void PreOrder(address root) {
    if (root != Nil) {
        cout << root->info << " - ";
        PreOrder(root->left);
        PreOrder(root->right);
    }
}

void PostOrder(address root) {
    if (root != Nil) {
        PostOrder(root->left);
        PostOrder(root->right);
        cout << root->info << " - ";
    }
}
```

### main.cpp

```C++
#include <iostream>
#include "bstree.h"

using namespace std;

int main() {

    // // Nomor 1
    // {
    //     cout << "Hello World!" << endl;
    //     address root = Nil;

    //     insertNode(root, 1);
    //     insertNode(root, 2);
    //     insertNode(root, 6);
    //     insertNode(root, 4);
    //     insertNode(root, 5);
    //     insertNode(root, 3);
    //     insertNode(root, 6);
    //     insertNode(root, 7);

    //     InOrder(root);
    //     cout << endl;
    // }


    // // Nomor 2
    // {
    //     cout << "Hello World!" << endl;
    //     address root = Nil;

    //     insertNode(root, 1);
    //     insertNode(root, 2);
    //     insertNode(root, 6);
    //     insertNode(root, 4);
    //     insertNode(root, 5);
    //     insertNode(root, 3);
    //     insertNode(root, 6);
    //     insertNode(root, 7);

    //     InOrder(root);
    //     cout << endl;

    //     cout << "kedalaman : "
    //          << hitungKedalaman(root, 0) << endl;

    //     cout << "jumlah Node : "
    //          << hitungJumlahNode(root) << endl;

    //     cout << "total : "
    //          << hitungTotalInfo(root, 0) << endl;
    // }


    // Nomor 3
    {
        address root = Nil;

        insertNode(root, 6);
        insertNode(root, 4);
        insertNode(root, 7);
        insertNode(root, 2);
        insertNode(root, 5);
        insertNode(root, 1);
        insertNode(root, 3);

        cout << "Pre-order  : ";
        PreOrder(root);
        cout << endl;

        cout << "Post-order : ";
        PostOrder(root);
        cout << endl;
    }

    return 0;
}
```

### Output Unguided 1 :

##### Output 1

![Screenshot Output Unguided 1_1](https://github.com/rachma11dilla/109082500057_NurFitriRachmadillaDewanti_StrukturData/blob/main/Modul10/output/soal1.png)
![Screenshot Output Unguided 2_1](https://github.com/rachma11dilla/109082500057_NurFitriRachmadillaDewanti_StrukturData/blob/main/Modul10/output/soal2.png)
![Screenshot Output Unguided 3_1](https://github.com/rachma11dilla/109082500057_NurFitriRachmadillaDewanti_StrukturData/blob/main/Modul10/output/soal3.png)


Program ini menggunakan tiga file, yaitu bstree.h, bstree.cpp, dan main.cpp.
1. File bstree.h untuk mendeklarasikan struktur node dan fungsi-fungsi yang digunakan dalam Binary Search Tree (BST).
2. File bstree.cpp berisi implementasi fungsi untuk membuat node, memasukkan data, mencari node, menampilkan data, menghitung jumlah node, menghitung total nilai, menghitung kedalaman, serta menampilkan traversal.
3. File main.cpp merupakan program utama. Program digunakan untuk menjalankan dan menguji fungsi-fungsi BST. 

- Soal 1: Membuat Binary Search Tree dengan memasukkan beberapa nilai, kemudian menampilkan data menggunakan In-Order sehingga menghasilkan urutan dari nilai terkecil hingga terbesar.
- Soal 2: Menambahkan fungsi untuk menghitung kedalaman pohon, jumlah node, dan total nilai dari seluruh node yang ada di dalam BST.
- Soal 3: Membuat tree sesuai gambar pada soal, kemudian menampilkan susunan node menggunakan metode Pre-Order dan Post-Order.


## Kesimpulan

Berdasarkan praktikum Modul 10, saya belajar tentang TREE dan Binary Search Tree (BST) dalam bahasa C++. Saya memahami cara menambahkan, mencari, menghapus, dan menampilkan data menggunakan metode traversal. Saya juga mempelajari fungsi rekursif untuk menghitung jumlah node, total nilai, dan kedalaman pohon. Saya menjadi lebih memahami cara kerja dan penerapan Binary Search Tree dalam pemrograman.


## Referensi

[1] Triase. (2020). Diktat Edisi Revisi : STRUKTUR DATA. Medan: UNIVERSTAS ISLAM NEGERI SUMATERA UTARA MEDAN.
<br>[2] Indahyati, Uce., Rahmawati Yunianita. (2020). "BUKU AJAR ALGORITMA DAN PEMROGRAMAN DALAM BAHASA C++". Sidoarjo: Umsida Press. Diakses pada 10 Maret 2024 melalui https://doi.org/10.21070/2020/978-623-6833-67-4.
<br>[3] Modul 10: Tree (Bagian Pertama). Modul Praktikum Struktur Data, hlm. 77–89.