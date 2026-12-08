#include "circularlist.h"
#include <iostream>
using namespace std;

void CreateList(List &L) {
    L.First = Nil;
}

// elemen baru data mahasiswa
address alokasi(infotype X) {
    address P = new ElmList;
    if (P != Nil) {
        P->info = X;
        P->next = Nil;
    }
    return P;
}

// hapus memori elemen
void dealokasi(address &P) {
    if (P != Nil) {
        delete P;
        P = Nil;
    }
}

void insertFirst(List &L, address P) {
    if (P == Nil) return;

    if (L.First == Nil) {
        P->next = P;
        L.First = P;
    } else {
        address Last = L.First;
        while (Last->next != L.First) {
            Last = Last->next;
        }
        P->next = L.First;
        Last->next = P;
        L.First = P;
    }
}

void insertAfter(List &L, address Prec, address P) {
    if (L.First == Nil || Prec == Nil || P == Nil) return;

    P->next = Prec->next;
    Prec->next = P;
}

void insertLast(List &L, address P) {
    if (P == Nil) return;

    if (L.First == Nil) {
        P->next = P;
        L.First = P;
    } else {
        address Last = L.First;
        while (Last->next != L.First) {
            Last = Last->next;
        }
        Last->next = P;
        P->next = L.First;
    }
}

void deleteFirst(List &L, address &P) {
    P = Nil;
    if (L.First == Nil) return;

    P = L.First;
    if (L.First->next == L.First) {
        L.First = Nil;
    } else {
        address Last = L.First;
        while (Last->next != L.First) {
            Last = Last->next;
        }
        L.First = L.First->next;
        Last->next = L.First;
    }
    P->next = Nil;
}

void deleteAfter(List &L, address Prec, address &P) {
    P = Nil;
    if (L.First == Nil || Prec == Nil) return;

    address Hapus = Prec->next;
    if (Hapus == Prec) {
        L.First = Nil;
    } else {
        if (Hapus == L.First) {
            L.First = Hapus->next;
        }
        Prec->next = Hapus->next;
    }

    P = Hapus;
    P->next = Nil;
}

void deleteLast(List &L, address &P) {
    P = Nil;
    if (L.First == Nil) return;

    address Last = L.First;
    if (Last->next == L.First) {
        P = Last;
        L.First = Nil;
    } else {
        address Prec = Nil;
        while (Last->next != L.First) {
            Prec = Last;
            Last = Last->next;
        }
        Prec->next = L.First;
        P = Last;
    }
    P->next = Nil;
}

// cari mahasiswa berdasarkan NIM
address findElm(List L, infotype X) {
    if (L.First == Nil) return Nil;

    address P = L.First;
    do {
        if (P->info.nim == X.nim) {
            return P;
        }
        P = P->next;
    } while (P != L.First);

    return Nil;
}

// seluruh data mahasiswa
void printInfo(List L) {
    if (L.First == Nil) {
        cout << "List kosong" << endl;
        return;
    }

    address P = L.First;
    do {
        cout << "Nama : " << P->info.nama << endl;
        cout << "NIM  : " << P->info.nim << endl;
        cout << "L/P  : " << P->info.jenis_kelamin << endl;
        cout << "IPK  : " << P->info.ipk << endl;
        cout << endl;
        P = P->next;
    } while (P != L.First);
}
