#include "multilist.h"
#include <iostream>
using namespace std;

bool ListEmpty(listinduk L) {
    return L.first == Nil;
}

bool ListEmptyAnak(listanak L) {
    return L.first == Nil;
}

void CreateList(listinduk &L) {
    L.first = Nil;
    L.last = Nil;
}

void CreateListAnak(listanak &L) {
    L.first = Nil;
    L.last = Nil;
}

address alokasi(infotypeinduk X) {
    address P = new elemen_list_induk;
    if (P != Nil) {
        P->info = X;
        CreateListAnak(P->lanak);
        P->next = Nil;
        P->prev = Nil;
    }
    return P;
}

address_anak alokasiAnak(infotypeanak X) {
    address_anak P = new elemen_list_anak;
    if (P != Nil) {
        P->info = X;
        P->next = Nil;
        P->prev = Nil;
    }
    return P;
}

void dealokasi(address P) {
    if (P != Nil) {
        delete P;
    }
}

void dealokasiAnak(address_anak P) {
    if (P != Nil) {
        delete P;
    }
}

address findElm(listinduk L, infotypeinduk X) {
    address P = L.first;
    while (P != Nil) {
        if (P->info == X) {
            return P;
        }
        P = P->next;
    }
    return Nil;
}

address_anak findElm(listanak Lanak, infotypeanak X) {
    address_anak P = Lanak.first;
    while (P != Nil) {
        if (P->info == X) {
            return P;
        }
        P = P->next;
    }
    return Nil;
}

bool fFindElm(listinduk L, address P) {
    address Q = L.first;
    while (Q != Nil) {
        if (Q == P) {
            return true;
        }
        Q = Q->next;
    }
    return false;
}

bool fFindElmanak(listanak Lanak, address_anak P) {
    address_anak Q = Lanak.first;
    while (Q != Nil) {
        if (Q == P) {
            return true;
        }
        Q = Q->next;
    }
    return false;
}

address findBefore(listinduk L, address P) {
    if (P == Nil || P == L.first) {
        return Nil;
    }

    address Q = L.first;
    while (Q != Nil && Q->next != P) {
        Q = Q->next;
    }
    return Q;
}

address_anak findBeforeAnak(listanak Lanak, infotypeanak X, address_anak P) {
    if (P == Nil || P == Lanak.first || P->info != X) {
        return Nil;
    }

    address_anak Q = Lanak.first;
    while (Q != Nil && Q->next != P) {
        Q = Q->next;
    }
    return Q;
}

void insertFirst(listinduk &L, address P) {
    if (P == Nil) return;

    P->prev = Nil;
    P->next = L.first;
    if (ListEmpty(L)) {
        L.last = P;
    } else {
        L.first->prev = P;
    }
    L.first = P;
}

void insertAfter(listinduk &L, address P, address Prec) {
    if (P == Nil || Prec == Nil || !fFindElm(L, Prec)) return;

    P->prev = Prec;
    P->next = Prec->next;
    if (Prec->next != Nil) {
        Prec->next->prev = P;
    } else {
        L.last = P;
    }
    Prec->next = P;
}

void insertLast(listinduk &L, address P) {
    if (P == Nil) return;

    P->next = Nil;
    P->prev = L.last;
    if (ListEmpty(L)) {
        L.first = P;
    } else {
        L.last->next = P;
    }
    L.last = P;
}

void insertFirstAnak(listanak &L, address_anak P) {
    if (P == Nil) return;

    P->prev = Nil;
    P->next = L.first;
    if (ListEmptyAnak(L)) {
        L.last = P;
    } else {
        L.first->prev = P;
    }
    L.first = P;
}

void insertAfterAnak(listanak &L, address_anak P, address_anak Prec) {
    if (P == Nil || Prec == Nil || !fFindElmanak(L, Prec)) return;

    P->prev = Prec;
    P->next = Prec->next;
    if (Prec->next != Nil) {
        Prec->next->prev = P;
    } else {
        L.last = P;
    }
    Prec->next = P;
}

void insertLastAnak(listanak &L, address_anak P) {
    if (P == Nil) return;

    P->next = Nil;
    P->prev = L.last;
    if (ListEmptyAnak(L)) {
        L.first = P;
    } else {
        L.last->next = P;
    }
    L.last = P;
}

void delFirst(listinduk &L, address &P) {
    P = Nil;
    if (ListEmpty(L)) return;

    P = L.first;
    L.first = P->next;
    if (L.first == Nil) {
        L.last = Nil;
    } else {
        L.first->prev = Nil;
    }
    P->next = Nil;
    P->prev = Nil;
}

void delLast(listinduk &L, address &P) {
    P = Nil;
    if (ListEmpty(L)) return;

    P = L.last;
    L.last = P->prev;
    if (L.last == Nil) {
        L.first = Nil;
    } else {
        L.last->next = Nil;
    }
    P->next = Nil;
    P->prev = Nil;
}

void delAfter(listinduk &L, address &P, address Prec) {
    P = Nil;
    if (Prec == Nil || !fFindElm(L, Prec) || Prec->next == Nil) return;

    P = Prec->next;
    Prec->next = P->next;
    if (P->next != Nil) {
        P->next->prev = Prec;
    } else {
        L.last = Prec;
    }
    P->next = Nil;
    P->prev = Nil;
}

void delP(listinduk &L, infotypeinduk X) {
    address P = findElm(L, X);
    if (P == Nil) return;

    address_anak A;
    while (!ListEmptyAnak(P->lanak)) {
        delFirstAnak(P->lanak, A);
        dealokasiAnak(A);
    }

    if (P == L.first) {
        address Hapus;
        delFirst(L, Hapus);
    } else {
        address Prec = findBefore(L, P);
        address Hapus;
        delAfter(L, Hapus, Prec);
    }
    dealokasi(P);
}

void delFirstAnak(listanak &L, address_anak &P) {
    P = Nil;
    if (ListEmptyAnak(L)) return;

    P = L.first;
    L.first = P->next;
    if (L.first == Nil) {
        L.last = Nil;
    } else {
        L.first->prev = Nil;
    }
    P->next = Nil;
    P->prev = Nil;
}
void delLastAnak(listanak &L, address_anak &P) {
    P = Nil;
    if (ListEmptyAnak(L)) return;

    P = L.last;
    L.last = P->prev;
    if (L.last == Nil) {
        L.first = Nil;
    } else {
        L.last->next = Nil;
    }
    P->next = Nil;
    P->prev = Nil;
}
void delAfterAnak(listanak &L, address_anak &P, address_anak Prec) {
    P = Nil;
    if (Prec == Nil || !fFindElmanak(L, Prec) || Prec->next == Nil) return;

    P = Prec->next;
    Prec->next = P->next;
    if (P->next != Nil) {
        P->next->prev = Prec;
    } else {
        L.last = Prec;
    }
    P->next = Nil;
    P->prev = Nil;
}

void delPAnak(listanak &L, infotypeanak X) {
    address_anak P = findElm(L, X);
    if (P == Nil) return;

    if (P == L.first) {
        delFirstAnak(L, P);
    } else {
        address_anak Prec = findBeforeAnak(L, X, P);
        delAfterAnak(L, P, Prec);
    }
    dealokasiAnak(P);
}

void printInfo(listinduk L) {
    address P = L.first;
    if (P == Nil) {
        cout << "List induk kosong" << endl;
        return;
    }

    while (P != Nil) {
        cout << "Induk : " << P->info << endl;
        printInfoAnak(P->lanak);
        P = P->next;
        cout << endl;
    }
}

void printInfoAnak(listanak Lanak) {
    address_anak P = Lanak.first;
    if (P == Nil) {
        cout << "  Anak : kosong" << endl;
        return;
    }

    while (P != Nil) {
        cout << "  Anak : " << P->info << endl;
        P = P->next;
    }
}

int nbList(listinduk L) {
    int jumlah = 0;
    address P = L.first;
    while (P != Nil) {
        jumlah++;
        P = P->next;
    }
    return jumlah;
}

int nbListAnak(listanak Lanak) {
    int jumlah = 0;
    address_anak P = Lanak.first;
    while (P != Nil) {
        jumlah++;
        P = P->next;
    }
    return jumlah;
}

void delAll(listinduk &L) {
    address P;
    while (!ListEmpty(L)) {
        delFirst(L, P);

        address_anak A;
        while (!ListEmptyAnak(P->lanak)) {
            delFirstAnak(P->lanak, A);
            dealokasiAnak(A);
        }
        dealokasi(P);
    }
}
