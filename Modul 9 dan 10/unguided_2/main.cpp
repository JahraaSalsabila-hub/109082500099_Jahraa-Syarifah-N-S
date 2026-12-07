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
