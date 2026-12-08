#include <iostream>
#include "multilist.h"
using namespace std;

int main() {
    listinduk L;
    CreateList(L);

    // insert induk
    insertFirst(L, alokasi(2));
    insertFirst(L, alokasi(1));
    insertLast(L, alokasi(4));
    insertAfter(L, alokasi(3), findElm(L, 2));
    insertLast(L, alokasi(5));

    // insert anak
    address P = findElm(L, 1);
    insertFirstAnak(P->lanak, alokasiAnak(12));
    insertFirstAnak(P->lanak, alokasiAnak(11));
    insertLastAnak(P->lanak, alokasiAnak(14));
    insertAfterAnak(P->lanak, alokasiAnak(13), findElm(P->lanak, 12));
    insertLastAnak(P->lanak, alokasiAnak(15));

    address Q = findElm(L, 3);
    insertLastAnak(Q->lanak, alokasiAnak(31));
    insertLastAnak(Q->lanak, alokasiAnak(32));

    cout << "=== Setelah insert ===" << endl;
    printInfo(L);
    cout << "Jumlah induk : " << nbList(L) << endl;
    cout << "Jumlah anak induk 1 : " << nbListAnak(P->lanak) << endl;

    // pencarian
    cout << "Induk 3 ada di list : " << fFindElm(L, Q) << endl;
    cout << "Anak 13 ada di list : " << fFindElmanak(P->lanak, findElm(P->lanak, 13)) << endl;
    cout << "Sebelum induk 3 : " << findBefore(L, Q)->info << endl;
    cout << "Sebelum anak 13 : " << findBeforeAnak(P->lanak, 13, Nil)->info << endl;

    // hapus anak
    address_anak A;
    delFirstAnak(P->lanak, A);
    dealokasiAnak(A);
    delLastAnak(P->lanak, A);
    dealokasiAnak(A);
    delAfterAnak(P->lanak, A, findElm(P->lanak, 12));
    dealokasiAnak(A);
    delPAnak(Q->lanak, 32);

    cout << endl << "=== Setelah hapus anak ===" << endl;
    printInfo(L);

    // hapus induk
    address R;
    delFirst(L, R);
    dealokasi(R);
    delLast(L, R);
    dealokasi(R);
    delAfter(L, R, findElm(L, 2));
    dealokasi(R);

    cout << endl << "=== Setelah hapus induk ===" << endl;
    printInfo(L);

    delP(L, 2);
    cout << endl << "=== Setelah delP induk 2 ===" << endl;
    printInfo(L);

    delAll(L);
    cout << endl << "=== Setelah delAll ===" << endl;
    printInfo(L);

    return 0;
}
