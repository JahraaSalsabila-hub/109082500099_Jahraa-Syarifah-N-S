#include <iostream>
#include "circularlist.h"
using namespace std;

address createData(string nama, string nim, char jenis_kelamin, float ipk) {
    infotype x;
    address P;
    x.nama = nama;
    x.nim = nim;
    x.jenis_kelamin = jenis_kelamin;
    x.ipk = ipk;
    P = alokasi(x);
    return P;
}

int main() {
    List L;
    address P1 = Nil;
    address P2 = Nil;
    infotype x;
    createList(L);

    P1 = createData("Ali", "01", 'l', 3.3);
    insertLast(L, P1);

    P1 = createData("Bobi", "02", 'l', 3.71);
    insertLast(L, P1);

    P1 = createData("Cindi", "03", 'p', 3.5);
    insertLast(L, P1);

    P1 = createData("Danu", "04", 'l', 4.0);
    insertLast(L, P1);

    P1 = createData("Eli", "05", 'p', 3.4);
    insertLast(L, P1);

    cout << "=== Cari data ===" << endl;
    x.nim = "03";
    P1 = findElm(L, x);
    if (P1 != Nil) {
        cout << "NIM 03 ditemukan : " << P1->info.nama << endl;
    } else {
        cout << "NIM 03 tidak ditemukan" << endl;
    }

    x.nim = "10";
    P1 = findElm(L, x);
    if (P1 != Nil) {
        cout << "NIM 10 ditemukan : " << P1->info.nama << endl;
    } else {
        cout << "NIM 10 tidak ditemukan" << endl;
    }

    deleteFirst(L, P2);
    dealokasi(P2);

    deleteLast(L, P2);
    dealokasi(P2);

    x.nim = "02";
    P1 = findElm(L, x);
    deleteAfter(L, P1, P2);
    dealokasi(P2);

    cout << endl << "=== Setelah delete ===" << endl;
    printInfo(L);
    return 0;
}
