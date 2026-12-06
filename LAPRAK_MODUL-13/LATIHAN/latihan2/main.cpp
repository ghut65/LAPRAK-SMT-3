/*file : main.cpp*/
#include "multilist.h"

void tambahAnak(listinduk L, infotypeinduk induk, infotypeanak anak){
    address P = findElm(L, induk);
    if (P != Nil){
        insertLastAnak(P->lanak, alokasiAnak(anak));
    }else{
        cout << "Induk " << induk << " tidak ditemukan" << endl;
    }
}

void hapusAnakTerakhir(listinduk L, infotypeinduk induk){
    address P = findElm(L, induk);
    address_anak A;
    if (P != Nil && !ListEmptyAnak(P->lanak)){
        delLastAnak(P->lanak, A);
        cout << "Anak " << A->info << " milik induk " << induk << " dihapus" << endl;
        dealokasiAnak(A);
    }else{
        cout << "Induk tidak ditemukan atau tidak punya anak" << endl;
    }
}

int main(){
    listinduk L;
    address P, Q;
    address_anak A;

    CreateList(L);
    cout << "List induk kosong? " << (ListEmpty(L) ? "ya" : "tidak") << endl << endl;

    cout << "=== Insert induk (insertLast) 1, 2, 3 ===" << endl;
    insertLast(L, alokasi(1));
    insertLast(L, alokasi(2));
    insertLast(L, alokasi(3));

    tambahAnak(L, 1, 11);
    tambahAnak(L, 1, 12);
    tambahAnak(L, 1, 13);
    tambahAnak(L, 3, 31);
    tambahAnak(L, 3, 32);
    printInfo(L);
    cout << "Jumlah induk : " << nbList(L) << endl << endl;

    cout << "=== Insert anak 14 (insert last) ke induk 1 ===" << endl;
    tambahAnak(L, 1, 14);
    printInfo(L);
    P = findElm(L, 1);
    cout << "Jumlah anak induk 1 : " << nbListAnak(P->lanak) << endl << endl;

    cout << "=== insertFirstAnak 10 dan insertAfterAnak 125 (setelah 12) pada induk 1 ===" << endl;
    insertFirstAnak(P->lanak, alokasiAnak(10));
    A = findElm(P->lanak, 12);
    insertAfterAnak(P->lanak, alokasiAnak(125), A);
    printInfo(L);
    cout << endl;

    cout << "=== Pencarian ===" << endl;
    A = findElm(P->lanak, 12);
    cout << "Anak 12 ada di induk 1? " << (fFindElmanak(P->lanak, A) ? "ya" : "tidak") << endl;
    A = findBeforeAnak(P->lanak, 12, Nil);
    cout << "Elemen sebelum anak 12 : " << (A != Nil ? A->info : -1) << endl;
    Q = findElm(L, 3);
    cout << "Induk 3 ditemukan? " << (Q != Nil ? "ya" : "tidak") << endl;
    cout << "Induk 3 ada di list? " << (fFindElm(L, Q) ? "ya" : "tidak") << endl;
    Q = findBefore(L, Q);
    cout << "Elemen sebelum induk 3 : " << (Q != Nil ? Q->info : -1) << endl;
    Q = findBefore(L, L.first);
    cout << "Elemen sebelum induk pertama : " << (Q != Nil ? Q->info : -1) << " (-1 = Nil)" << endl << endl;

    cout << "=== Delete anak ===" << endl;
    hapusAnakTerakhir(L, 1);
    delFirstAnak(P->lanak, A);
    cout << "Anak pertama " << A->info << " dihapus (delFirstAnak)" << endl;
    dealokasiAnak(A);
    A = findElm(P->lanak, 11);
    delAfterAnak(P->lanak, A, A);
    cout << "Anak setelah 11, yaitu " << A->info << ", dihapus (delAfterAnak)" << endl;
    dealokasiAnak(A);
    delPAnak(P->lanak, 13);
    cout << "Anak 13 dihapus (delPAnak)" << endl;
    printInfo(L);
    cout << endl;

    cout << "=== Insert induk ===" << endl;
    insertFirst(L, alokasi(0));
    insertAfter(L, alokasi(25), findElm(L, 2));
    tambahAnak(L, 25, 251);
    printInfo(L);
    cout << "Jumlah induk : " << nbList(L) << endl << endl;

    cout << "=== Delete induk 1 (semua anaknya ikut terhapus) ===" << endl;
    delP(L, 1);
    printInfo(L);
    cout << endl;

    cout << "=== delFirst, delLast, delAfter induk ===" << endl;
    delFirst(L, P);
    cout << "Induk pertama " << P->info << " dihapus (delFirst)" << endl;
    dealokasi(P);
    delLast(L, P);
    cout << "Induk terakhir " << P->info << " dihapus (delLast)" << endl;
    dealokasi(P);
    printInfo(L);
    cout << endl;

    insertLast(L, alokasi(4));
    insertLast(L, alokasi(5));
    printInfo(L);
    delAfter(L, P, findElm(L, 2));
    cout << "Induk setelah 2, yaitu " << P->info << ", dihapus (delAfter)" << endl;
    dealokasi(P);
    printInfo(L);
    cout << endl;

    cout << "=== delAll ===" << endl;
    delAll(L);
    printInfo(L);
    cout << "List induk kosong? " << (ListEmpty(L) ? "ya" : "tidak") << endl;

    return 0;
}
