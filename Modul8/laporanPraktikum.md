# <h1 align="center">Laporan Praktikum Modul 8 - QUEUE</h1>

<p align="center">Nur Fitri Rachmadilla Dewanti - 109082500057</p>

## Dasar Teori

Modul 8 membahas tentang Queue. Materi ini membahas struktur data yang menggunakan prinsip antrean, yaitu data yang pertama masuk akan menjadi data pertama yang keluar.


### A. Pengertian Queue<br/>

Queue adalah struktur data yang menggunakan prinsip antrean, yaitu FIFO (First In First Out). Artinya, data yang pertama masuk akan menjadi data pertama yang dikeluarkan.

#### 1. Head & Tail
Head adalah penunjuk elemen pertama dalam antrean, sedangkan Tail adalah penunjuk elemen terakhir.


### B. Operasi pada Queue<br/>

Operasi utama pada Queue digunakan untuk menambahkan dan menghapus data.

#### 1. Enqueue
Digunakan untuk menambahkan elemen baru ke bagian belakang antrean (Tail).

#### 2. Dequeue
Digunakan untuk mengambil atau menghapus elemen dari bagian depan antrean (Head).


### C. Queue dengan Representasi Pointer dan Array<br/>

Queue dapat dibuat menggunakan dua representasi, yaitu pointer dan array.

#### 1. Representasi Pointer
Menggunakan linked list dengan penunjuk Head dan Tail. Penambahan data dilakukan melalui Tail, sedangkan penghapusan data dilakukan melalui Head.

#### 2. Representasi Array
Menggunakan array untuk menyimpan elemen antrean dengan kapasitas terbatas. Terdapat tiga alternatif, yaitu:
Alternatif 1: Head diam dan Tail bergerak | Alternatif 2: Head dan Tail bergerak | Alternatif 3: Head dan Tail berputar (Circular Buffer).


### D. Primitif-primitif dalam Queue<br/>

Primitif merupakan fungsi atau prosedur yang digunakan untuk mengelola data dalam Queue.

#### 1. CreateQueue()
Digunakan untuk membuat antrean dalam keadaan kosong.

#### 2. IsEmpty()
Digunakan untuk memeriksa apakah antrean kosong.

#### 3. IsFull()
Digunakan untuk memeriksa apakah antrean sudah penuh.

#### 4. Alokasi dan Dealokasi
Digunakan untuk mengatur penggunaan memori pada Queue yang menggunakan pointer.


### E. Penerapan dalam C++<br/>

Program Queue menggunakan tiga file, yaitu:

#### 1. queue.h
Berisi deklarasi struktur Queue dan fungsi yang akan digunakan.

#### 2. queue.cpp
Berisi kode fungsi dan prosedur untuk mengelola Queue.

#### 3. main.cpp
Digunakan untuk menjalankan program dan mencoba operasi-operasi Queue.


## Guided

// Queue menggunakan node
### queue.h

```C++ 
#ifndef QUEUE_H
#define QUEUE_H

#include <iostream>
#include <string>
using namespace std;

struct Node
{
    string nama;
    Node *next;
};

struct queue
{
    Node *head, *tail;
};

void CreateQueue(queue &Q);
bool isEmpty(queue Q);
bool isFull(queue Q);
void enQueue(queue &Q, const string &nama);
void deQueue(queue &Q);
void viewQueue(queue Q);
void clearQueue(queue &Q);
#endif
```

File queue.h untuk mendeklarasikan struktur Node dan Queue, serta fungsi-fungsi yang diperlukan untuk mengelola antrean menggunakan pointer.


### queue.cpp

```C++ 
#include "queue.h"

void CreateQueue(queue &Q)
{
    Q.head = Q.tail = nullptr;
}

bool isEmpty(queue Q)
{
    return Q.head == nullptr && Q.tail == nullptr;
}

bool isFull(queue Q)
{
    int maxQueue = 20;
    int counter = 0;
    Node *nodeBantu = Q.head;

    while (nodeBantu != Q.tail)
    {
        counter++;
        nodeBantu -> next;
    }

    return counter >= maxQueue;
}

void enQueue(queue &Q, const string &nama)
{
    if (isEmpty(Q)) 
    {
        Node *nodeBaru = new Node{nama, nullptr};
        Q.head = Q.tail = nodeBaru;
    } 
    else 
    {
        Node *nodeBaru = new Node{nama, nullptr};
        Q.tail -> next = nodeBaru;
        Q.tail = nodeBaru;
    }
}

void deQueue(queue &Q)
{
    if (isEmpty(Q)) 
    {
        cout << "Queue kosong";
    }
    else
    {
        Node *nodeHapus = Q.head;
        Q.head = Q.head -> next;
        delete nodeHapus;
    }
}

void viewQueue(queue Q)
{
    if (isEmpty(Q))
    {
        cout << "Queue kosong";
    }
    else
    {
        Node *nodeBantu = Q.head;

        while (nodeBantu != nullptr)
        {
            cout << "Nama : " << nodeBantu -> nama << endl;
            nodeBantu = nodeBantu -> next;
        }
    }
}

void clearQueue(queue &Q)
{
    if (isEmpty(Q))
    {
        cout << "Queue kosong";
    }
    else
    {
        Node *nodeHapus = Q.head;

        while (nodeHapus != nullptr)
        {
            nodeHapus = nodeHapus -> next;
            deQueue(Q);
        }
    }
}
```

File queue.cpp berisi implementasi fungsi Queue, seperti membuat antrean, menambahkan data, menghapus data, menampilkan isi antrean, dan menghapus seluruh data.


### main.cpp

```C++ 
#include "queue.h"
#include <iostream>
using namespace std;

int main()
{
    queue Q;
    CreateQueue(Q);

    enQueue(Q,  "Gilar");
    enQueue(Q, "Aflah");
    enQueue(Q, "Aedil");
    enQueue(Q, "Fathir");
    enQueue(Q, "Kevin");
    enQueue(Q, "Zulfa");
    cout << endl;

    cout << "--- Isi Queue Setelah enQueue ---" << endl;
    viewQueue(Q);

    deQueue(Q);
    deQueue(Q);
    deQueue(Q);
    deQueue(Q);
    cout << endl;

    cout << "--- Isi Queue Setelah deQueue ---" << endl;
    viewQueue(Q);

    clearQueue(Q);
    return 0;
}
```

File main.cpp merupakan program utama yang digunakan untuk mencoba operasi Queue, mulai dari menambahkan nama, menampilkan isi antrean, menghapus beberapa data, hingga mengosongkan antrean.


// Queue menggunakan array
### queue.h

```C++ 
#ifndef QUEUE_H
#define QUEUE_H

#include <iostream>
using namespace std;

const int MAKSIMAL = 5;

struct queue 
{
    string nama[MAKSIMAL];
    int head;
    int tail;
};

bool isFull(queue Q);
bool isEmpty(queue Q);
void CreateQueue(queue &Q);
void enQueue(queue &Q, string nama);
void deQueue(queue &Q);
void viewQueue(queue Q);
#endif
```

File queue.h untuk mendeklarasikan struktur Queue menggunakan array, menentukan kapasitas maksimal antrean, serta mendeklarasikan fungsi-fungsi yang digunakan. 


### queue.cpp

```C++ 
#include "queue.h"
#include <iostream>

using namespace std;

// NOTE : 
// Implementasi 1 = head diam, tail bergerak (Queue Linear Statis, kerana head nya tetap diam)
// Implementasi 2 = head bergerak, tail bergerak (Queue Linear Dinamis, karena head & tail nya sama-sama bergerak)
// Implementasi 3 = head dan tail berputar (Queue Circular, karena jika udh mentok tapi masih ada space, diputar sehingga tail bisa ada didepan head)

bool isEmpty(queue Q){
    if(Q.head == -1 && Q.tail == -1){
        return true;
    } else {
        return false;
    }
}

//isFull implmenetasi 1 & 2
bool isFull(queue Q){
    if(Q.tail == MAKSIMAL - 1){
        return true;
    } else {
        return false;
    }
}

// //isFull implementasi 3
// bool isFull(queue Q){
//     if((Q.tail + 1) % MAKSIMAL == Q.head){
//         return true;
//     } else {
//         return false;
//     }
// }

void CreateQueue(queue &Q){ //terbentuk queue dengan head = -1 dan tail = -1 
    Q.head = -1;
    Q.tail = -1;
}
 

//enqueue implementasi 1 & 2
void enQueue(queue &Q, string nama){
    if(isFull(Q) == true){
        cout << "Queue sudah penuh!" << endl;
    } else {
        if(isEmpty(Q) == true){
            Q.head = Q.tail = 0;
        } else {
            Q.tail++;
        }
        Q.nama[Q.tail] = nama;
        cout << "nama " << nama << " berhasil ditambahkan kedalam queue!" << endl;
    }
}

// //enQueue implementasi 3
// void enQueue(queue &Q, string nama){
//     if(isFull(Q) == true){
//         cout << "Queue sudah penuh!" << endl;
//     } else {
//         if(isEmpty(Q) == true){
//             Q.head = Q.tail = 0;
//         } else {
//             Q.tail = (Q.tail + 1) % MAKSIMAL; // bergerak melingkar
//         }
//         Q.nama[Q.tail] = nama;
//         cout << "nama " << nama << " berhasil ditambahkan kedalam queue!" << endl;
//     }
// }

//dequeue implementasi 1
void deQueue(queue &Q){
    if(isEmpty(Q) == true){
        cout << "Queue kosong!" << endl;
    } else {
        cout << "Mengahapus data " << Q.nama[Q.head] << "..." << endl;
        for(int i = 0; i < Q.tail; i++){
            Q.nama[i] =  Q.nama[i+1];
        }
        Q.tail--;
        if(Q.tail < 0){ //kalo semua isi queue nya udh dikeluarin, set head & tail ke -1
            Q.head = -1;
            Q.tail = -1;
        }
    }
}

// //dequeue implementasi 2
// void deQueue(queue &Q){
//     if(isEmpty(Q) == true){
//         cout << "Queue kosong!" << endl;
//     } else {
//         cout << "Mengahapus data " << Q.nama[Q.head] << "..." << endl;
//         Q.head++;
//         if(Q.head > Q.tail){ //kalo elemennya udh abis (head akan lebih 1 dari tail), maka reset ulang head & tail ke -1
//             Q.head = -1;
//             Q.tail = -1;
//         }
//     }
// }

// //deQueue implementasi 3
// void deQueue(queue &Q){
//     if(isEmpty(Q) == true){
//         cout << "Queue kosong!" << endl;
//     } else {
//         cout << "Mengahapus data " << Q.nama[Q.head] << "..." << endl;
//         if(Q.head == Q.tail){ //kalo elemennya tinggal 1, langsungkan saja head & tail nya reset ke -1
//             Q.head = -1;
//             Q.tail = -1;
//         } else {
//             Q.head = (Q.head + 1) % MAKSIMAL; // bergerak melingkar
//         }
//     }
// }

//viewQueue implementasi 1 & 2
void viewQueue(queue Q){
    if(isEmpty(Q) == true){
        cout << "Queue kosong!" << endl;
    } else {
        for(int i = Q.head; i <= Q.tail; i++){
            cout << i -  Q.head + 1 << ". " << Q.nama[i] << endl;
        }
    }
    cout << endl;
}

// //viewQueue implementasi 3
// void viewQueue(queue Q){
//     if(isEmpty(Q) == true){
//         cout << "Queue kosong!" << endl;
//     } else {
//         int i = Q.head;
//         int count = 1;
//         while(true){
//             cout << count << ". " << Q.nama[i] << endl;
//             if(i == Q.tail){
//                 break;
//             }
//             i = (i + 1) % MAKSIMAL;
//             count++;
//         }   
//     }
// }
```

File queue.cpp berisi implementasi fungsi Queue menggunakan array, seperti mengecek antrean kosong atau penuh, membuat antrean, menambahkan data, menghapus data, dan menampilkan isi antrean. Terdapat tiga alternatif mekanisme, yaitu Head diam, Head dan Tail bergerak, serta Head dan Tail berputar.


### main.cpp

```C++ 
#include "queue.h"
#include <iostream>
using namespace std;

int main(){
    queue Q;

    CreateQueue(Q);
    enQueue(Q, "Dimas");
    enQueue(Q, "Arvin");
    enQueue(Q, "Rizal");
    enQueue(Q, "Hafizh");
    enQueue(Q, "Fathur");
    enQueue(Q, "Daffa");
    cout << endl;

    cout << "--- Isi Queue Setelah enQueue ---" << endl;
    viewQueue(Q);
    cout << endl;

    deQueue(Q);
    deQueue(Q);
    deQueue(Q);
    deQueue(Q);
    // deQueue(Q);
    // deQueue(Q);
    cout << endl;

    cout << "--- Isi Queue Setelah deQueue ---" << endl;
    viewQueue(Q);

    return 0;
}
```

File main.cpp merupakan program utama yang digunakan untuk mencoba fungsi Queue menggunakan array. Program menjalankan proses penambahan dan penghapusan data, kemudian menampilkan isi antrean setelah setiap operasi. 


## Unguided

### queue.h

```C++
#ifndef QUEUE_H
#define QUEUE_H

const int NMax = 5;

struct Queue {
    int info[NMax];
    int head;
    int tail;
};

// SOAL 1
void createQueue1(Queue &Q);
bool isEmptyQueue1(Queue Q);
bool isFullQueue1(Queue Q);
void enqueue1(Queue &Q, int x);
int dequeue1(Queue &Q);
void printInfo1(Queue Q);

// SOAL 2
void createQueue2(Queue &Q);
bool isEmptyQueue2(Queue Q);
bool isFullQueue2(Queue Q);
void enqueue2(Queue &Q, int x);
int dequeue2(Queue &Q);
void printInfo2(Queue Q);

// SOAL 3
void createQueue3(Queue &Q);
bool isEmptyQueue3(Queue Q);
bool isFullQueue3(Queue Q);
void enqueue3(Queue &Q, int x);
int dequeue3(Queue &Q);
void printInfo3(Queue Q);

#endif
```

### queue.cpp

```C++
#include <iostream>
#include <iomanip>
#include "queue.h"
using namespace std;

// SOAL 1 - head diam, tail bergerak

void createQueue1(Queue &Q) {
    Q.head = -1;
    Q.tail = -1;
}

bool isEmptyQueue1(Queue Q) {
    return Q.head == -1;
}

bool isFullQueue1(Queue Q) {
    return Q.tail == NMax - 1;
}

void enqueue1(Queue &Q, int x) {
    if (isFullQueue1(Q)) {
        cout << "Antrean penuh" << endl;
    } else {
        if (isEmptyQueue1(Q)) {
            Q.head = 0;
            Q.tail = 0;
        } else {
            Q.tail++;
        }

        Q.info[Q.tail] = x;
    }
}

int dequeue1(Queue &Q) {
    int x;

    if (isEmptyQueue1(Q)) {
        cout << "Antrean kosong" << endl;
        return -1;
    }

    x = Q.info[Q.head];

    for (int i = Q.head; i < Q.tail; i++) {
        Q.info[i] = Q.info[i + 1];
    }

    Q.tail--;

    if (Q.tail == -1) {
        Q.head = -1;
    }

    return x;
}

void printInfo1(Queue Q) {
    cout << setw(4) << Q.head << " - "
         << setw(4) << Q.tail << " | ";

    if (isEmptyQueue1(Q)) {
        cout << "empty queue";
    } else {
        for (int i = Q.head; i <= Q.tail; i++) {
            cout << Q.info[i] << "  ";
        }
    }

    cout << endl;
}


// SOAL 2 - head dan tail bergerak

void createQueue2(Queue &Q) {
    Q.head = -1;
    Q.tail = -1;
}

bool isEmptyQueue2(Queue Q) {
    return Q.head == -1;
}

bool isFullQueue2(Queue Q) {
    return (Q.tail - Q.head + 1 == NMax);
}

void enqueue2(Queue &Q, int x) {
    if (isFullQueue2(Q)) {
        cout << "Antrean penuh" << endl;
    } else {
        if (isEmptyQueue2(Q)) {
            Q.head = 0;
            Q.tail = 0;
        } else {
            if (Q.tail == NMax - 1) {
                int j = 0;

                for (int i = Q.head; i <= Q.tail; i++) {
                    Q.info[j] = Q.info[i];
                    j++;
                }

                Q.head = 0;
                Q.tail = j - 1;
            }

            Q.tail++;
        }

        Q.info[Q.tail] = x;
    }
}

int dequeue2(Queue &Q) {
    int x;

    if (isEmptyQueue2(Q)) {
        cout << "Antrean kosong" << endl;
        return -1;
    }

    x = Q.info[Q.head];

    if (Q.head == Q.tail) {
        Q.head = -1;
        Q.tail = -1;
    } else {
        Q.head++;
    }

    return x;
}

void printInfo2(Queue Q) {
    cout << Q.head << " - " << Q.tail << " | ";

    if (isEmptyQueue2(Q)) {
        cout << "empty queue";
    } else {
        for (int i = Q.head; i <= Q.tail; i++) {
            cout << Q.info[i] << " ";
        }
    }

    cout << endl;
}


// SOAL 3 - head dan tail berputar

void createQueue3(Queue &Q) {
    Q.head = -1;
    Q.tail = -1;
}

bool isEmptyQueue3(Queue Q) {
    return Q.head == -1;
}

bool isFullQueue3(Queue Q) {
    return (Q.tail + 1) % NMax == Q.head;
}

void enqueue3(Queue &Q, int x) {
    if (isFullQueue3(Q)) {
        cout << "Antrean penuh" << endl;
    } else {
        if (isEmptyQueue3(Q)) {
            Q.head = 0;
            Q.tail = 0;
        } else {
            Q.tail = (Q.tail + 1) % NMax;
        }

        Q.info[Q.tail] = x;
    }
}

int dequeue3(Queue &Q) {
    int x;

    if (isEmptyQueue3(Q)) {
        cout << "Antrean kosong" << endl;
        return -1;
    }

    x = Q.info[Q.head];

    if (Q.head == Q.tail) {
        Q.head = -1;
        Q.tail = -1;
    } else {
        Q.head = (Q.head + 1) % NMax;
    }

    return x;
}

void printInfo3(Queue Q) {
    cout << Q.head << " - " << Q.tail << " | ";

    if (isEmptyQueue3(Q)) {
        cout << "empty queue";
    } else {
        int i = Q.head;

        while (true) {
            cout << Q.info[i] << " ";

            if (i == Q.tail) {
                break;
            }

            i = (i + 1) % NMax;
        }
    }

    cout << endl;
}
```

### main.cpp

```C++
#include <iostream>
#include "queue.h"
using namespace std;

int main() {
    cout << "Hello World" << endl;
    Queue Q;

    cout << "--------------------------------" << endl;
    cout << " Head - Tail | Queue Info" << endl;
    cout << "--------------------------------" << endl;

    // // SOAL 1 - head diam, tail bergerak
    // createQueue1(Q);
    // printInfo1(Q);

    // enqueue1(Q, 5);
    // printInfo1(Q);

    // enqueue1(Q, 2);
    // printInfo1(Q);

    // enqueue1(Q, 7);
    // printInfo1(Q);

    // dequeue1(Q);
    // printInfo1(Q);

    // enqueue1(Q, 4);
    // printInfo1(Q);

    // dequeue1(Q);
    // printInfo1(Q);

    // dequeue1(Q);
    // printInfo1(Q);


    // // SOAL 2 - head dan tail bergerak
    // createQueue2(Q);
    // printInfo2(Q);

    // enqueue2(Q, 5);
    // printInfo2(Q);

    // enqueue2(Q, 2);
    // printInfo2(Q);

    // enqueue2(Q, 7);
    // printInfo2(Q);

    // dequeue2(Q);
    // printInfo2(Q);

    // enqueue2(Q, 4);
    // printInfo2(Q);

    // dequeue2(Q);
    // printInfo2(Q);

    // dequeue2(Q);
    // printInfo2(Q);


    // SOAL 3 - head dan tail berputar
    createQueue3(Q);
    printInfo3(Q);

    enqueue3(Q, 5);
    printInfo3(Q);

    enqueue3(Q, 2);
    printInfo3(Q);

    enqueue3(Q, 7);
    printInfo3(Q);

    enqueue3(Q, 4);
    printInfo3(Q);

    dequeue3(Q);
    printInfo3(Q);

    dequeue3(Q);
    printInfo3(Q);

    enqueue3(Q, 1);
    printInfo3(Q);

    dequeue3(Q);
    printInfo3(Q);

    enqueue3(Q, 9);
    printInfo3(Q);

    return 0;
}
```

### Output Unguided 1 :

##### Output 1

![Screenshot Output Unguided 1_1](https://github.com/rachma11dilla/109082500057_NurFitriRachmadillaDewanti_StrukturData/blob/main/Modul8/output/soal1.png)
![Screenshot Output Unguided 2_1](https://github.com/rachma11dilla/109082500057_NurFitriRachmadillaDewanti_StrukturData/blob/main/Modul8/output/soal2.png)
![Screenshot Output Unguided 3_1](https://github.com/rachma11dilla/109082500057_NurFitriRachmadillaDewanti_StrukturData/blob/main/Modul8/output/soal3.png)


Program ini menggunakan tiga file, yaitu queue.h, queue.cpp, dan main.cpp.
1. File queue.h untuk mendeklarasikan struktur Queue, variabel yang digunakan, serta fungsi-fungsi seperti CreateQueue, isEmptyQueue, isFullQueue, enqueue, dequeue, dan printInfo.
2. File queue.cpp berisi implementasi fungsi dan prosedur Queue, mulai dari membuat antrean, mengecek kondisi antrean, menambahkan data, menghapus data, hingga menampilkan isi antrean.
3. File main.cpp merupakan program utama. Program digunakan untuk menjalankan dan mencoba semua fungsi Queue  tersebut.

- Soal 1: Membuat ADT Queue menggunakan array dengan mekanisme Alternatif 1, yaitu posisi Head tetap dan Tail bergerak saat ada penambahan data. Ketika data dihapus, elemen yang tersisa akan digeser ke depan.
- Soal 2: Membuat ADT Queue menggunakan array dengan mekanisme Alternatif 2, yaitu Head dan Tail dapat bergerak. Saat data dihapus, posisi Head akan maju, sedangkan penambahan data dilakukan melalui Tail.
- Soal 3: Membuat ADT Queue menggunakan array dengan mekanisme Alternatif 3 atau Circular Buffer. Pada mekanisme ini, posisi Head dan Tail dapat berputar kembali ke indeks awal ketika sudah mencapai indeks terakhir array.


## Kesimpulan

Berdasarkan praktikum Modul 8, saya belajar tentang Queue dalam bahasa C++. Saya memahami prinsip FIFO (First In First Out), data yang pertama masuk akan menjadi data pertama yang keluar. Saya juga mempelajari operasi Enqueue dan Dequeue untuk menambahkan data & menghapus data. Selain itu, penerapan Queue menggunakan linked list dan array dengan tiga variasi, yaitu Head diam dan Tail bergerak, Head dan Tail bergerak, serta Circular Buffer. 


## Referensi

[1] Triase. (2020). Diktat Edisi Revisi : STRUKTUR DATA. Medan: UNIVERSTAS ISLAM NEGERI SUMATERA UTARA MEDAN.
<br>[2] Indahyati, Uce., Rahmawati Yunianita. (2020). "BUKU AJAR ALGORITMA DAN PEMROGRAMAN DALAM BAHASA C++". Sidoarjo: Umsida Press. Diakses pada 10 Maret 2024 melalui https://doi.org/10.21070/2020/978-623-6833-67-4.
<br>[3] GeeksforGeeks. (2026). Queue Data Structure. Diakses melalui https://www.geeksforgeeks.org/dsa/queue-data-structure/
<br>[4] Modul 8: Queue. Modul Praktikum Struktur Data, hlm. 66–75.