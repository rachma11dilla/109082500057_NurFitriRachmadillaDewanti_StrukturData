#include <iostream>
#include "multilist.h"
using namespace std;

int main() {
    listinduk L;
    listanak CobaAnak;
    address P1, P2, P3, P4, P5, Hapus;
    address_anak A1, A2, A3, A4, AnakHapus;

    // list kosong
    CreateList(L);
    CreateListAnak(CobaAnak);

    cout << "List induk kosong: " << ListEmpty(L) << endl;
    cout << "List anak kosong: " << ListEmptyAnak(CobaAnak) << endl;

    // tiga elemen induk
    P1 = alokasi(1);
    insertFirst(L, P1);

    P2 = alokasi(2);
    insertLast(L, P2);

    P3 = alokasi(3);
    insertAfter(L, P3, P1);

    P4 = alokasi(4);
    insertLast(L, P4);

    // beberapa anak pada induk 1
    A1 = alokasiAnak(10);
    insertFirstAnak(P1->lanak, A1);

    A2 = alokasiAnak(20);
    insertLastAnak(P1->lanak, A2);

    A3 = alokasiAnak(15);
    insertAfterAnak(P1->lanak, A3, A1);

    A4 = alokasiAnak(25);
    insertLastAnak(P1->lanak, A4);

    // mencari elemen induk & anak
    P5 = findElm(L, 2);
    cout << "Induk 2 ditemukan: " << fFindElm(L, P5) << endl;
    cout << "Sebelum induk 2: " << findBefore(L, P5)->info << endl;

    AnakHapus = findElm(P1->lanak, 15);
    cout << "Anak 15 ditemukan: " << fFindElmanak(P1->lanak, AnakHapus) << endl;
    cout << "Sebelum anak 15: "
         << findBeforeAnak(P1->lanak, 15, AnakHapus)->info << endl;

    cout << "\nData awal:" << endl;
    printInfo(L);
    cout << "Jumlah induk: " << nbList(L) << endl;
    cout << "Jumlah anak pada induk 1: " << nbListAnak(P1->lanak) << endl;

    // hapus anak setelah anak 10, yaitu anak 15
    delAfterAnak(P1->lanak, AnakHapus, A1);
    dealokasiAnak(AnakHapus);

    // hapus anak berdasarkan info 25
    delPAnak(P1->lanak, 25);

    // hapus anak pertama dan terakhir
    delFirstAnak(P1->lanak, AnakHapus);
    dealokasiAnak(AnakHapus);
    delLastAnak(P1->lanak, AnakHapus);
    dealokasiAnak(AnakHapus);

    // hapus induk setelah induk 1, yaitu induk 3
    delAfter(L, Hapus, P1);
    while (!ListEmptyAnak(Hapus->lanak)) {
        delFirstAnak(Hapus->lanak, AnakHapus);
        dealokasiAnak(AnakHapus);
    }
    dealokasi(Hapus);

    // hapus induk pertama dan terakhir
    delFirst(L, Hapus);
    dealokasi(Hapus);
    delLast(L, Hapus);
    dealokasi(Hapus);

    // menambahkan induk & anak untuk mencoba delP
    P5 = alokasi(5);
    insertLast(L, P5);
    A1 = alokasiAnak(50);
    insertLastAnak(P5->lanak, A1);
    delP(L, 5);

    // tampilkan sisa data, lalu hapus semua elemen
    cout << "\nData setelah penghapusan:" << endl;
    printInfo(L);
    delAll(L);

    cout << "List kosong setelah delAll: " << ListEmpty(L) << endl;
    return 0;
}