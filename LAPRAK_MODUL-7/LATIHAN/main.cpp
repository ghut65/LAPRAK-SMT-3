#include <iostream>
#include "stack.h"

using namespace std;

void latihan1() {
    cout << "Hello world!" << endl;
    Stack S;
    createStack(S);
    push(S, 3);
    push(S, 4);
    push(S, 8);
    pop(S);
    push(S, 2);
    push(S, 3);
    pop(S);
    push(S, 9);
    printInfo(S);
    cout << "balik stack" << endl;
    balikStack(S);
    printInfo(S);
}

void latihan2() {
    cout << "Hello world!" << endl;
    Stack S;
    createStack(S);
    pushAscending(S, 3);
    pushAscending(S, 4);
    pushAscending(S, 8);
    pushAscending(S, 2);
    pushAscending(S, 3);
    pushAscending(S, 9);
    printInfo(S);
    cout << "balik stack" << endl;
    balikStack(S);
    printInfo(S);
}

void latihan3() {
    cout << "Hello world!" << endl;
    Stack S;
    createStack(S);
    getInputStream(S);
    printInfo(S);
    cout << "balik stack" << endl;
    balikStack(S);
    printInfo(S);
}

int main() {
    cout << "===== Latihan 1 =====" << endl;
    latihan1();

    cout << endl << "===== Latihan 2 =====" << endl;
    latihan2();

    cout << endl << "===== Latihan 3 (ketik angka lalu tekan enter) =====" << endl;
    latihan3();

    return 0;
}
