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
