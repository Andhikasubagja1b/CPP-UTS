#include <iostream>
#include <string>
#include <cmath>
using namespace std;

struct node {
    int bit;
    node* next;
} *newnode, *cur;

node *head = NULL;
node *tail = NULL;

void insert(int value) {
    newnode = new node();
    newnode->bit = value;
    if (head == NULL) {
        tail = newnode;
        head = newnode;
    } else {
        newnode->next = head;
        head = newnode;
    }
}

void convert() {
    int tmpresult = 0, n = 0, result = 0;
    cur = head;
    while (cur != NULL && n < 9) {
        tmpresult = pow(2, n) * (cur->bit);
        cur = cur->next;
        result += tmpresult;
        n++;
    }
    cout << "Hasil konversi dari biner ke desimal bentuk integer : " << result;
}

void print() {
    cur = head;
    cout << "head adalah : " << head->bit << endl;
    while (cur != NULL) {
        cout << "hasil print node : " << cur->bit << endl;
        cur = cur->next;
    }
    cout << endl;
}

int main() {
    bool valid = false;
    string biner;
    while (!valid) {
        cout << "Masukkan serentetan angka biner 8 digit: ";
        getline(cin, biner);
        if (biner.length() != 8) {
            cout << "Digit angka biner harus 8\n";
        } else {
            bool isBinary = true;
            for (char c : biner) {
                if (c != '0' && c != '1') {
                    isBinary = false;
                    break;
                }
            }
            if (isBinary) {
                valid = true;
            } else {
                cout << "Angka harus dalam format biner (0 dan 1 saja)\n";
            }
        }
    }

    for (int i = 0; i < 8; i++) {
        int number = int(biner[i]) - int('0');
        insert(number);
    }

    // print();
    convert();
}
