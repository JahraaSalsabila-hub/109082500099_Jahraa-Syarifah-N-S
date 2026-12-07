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
