/*file : multilist.cpp*/
#include "multilist.h"
#include <new>

boolean ListEmpty(listinduk L){
    return (L.first == Nil);
}

boolean ListEmptyAnak(listanak L){
    return (L.first == Nil);
}
void CreateList(listinduk &L){
    L.first = Nil;
    L.last = Nil;
}

void CreateListAnak(listanak &L){
    L.first = Nil;
    L.last = Nil;
}
address alokasi(infotypeinduk P){
    address Q = new (nothrow) elemen_list_induk;
    if (Q != Nil){
        Q->info = P;
        CreateListAnak(Q->lanak);
        Q->next = Nil;
        Q->prev = Nil;
    }
    return Q;
}

address_anak alokasiAnak(infotypeanak P){
    address_anak Q = new (nothrow) elemen_list_anak;
    if (Q != Nil){
        Q->info = P;
        Q->next = Nil;
        Q->prev = Nil;
    }
    return Q;
}

void dealokasi(address P){
    if (P != Nil){
        address_anak Q;
        while (!ListEmptyAnak(P->lanak)){
            delFirstAnak(P->lanak, Q);
            dealokasiAnak(Q);
        }
        delete P;
    }
}

void dealokasiAnak(address_anak P){
    if (P != Nil){
        delete P;
    }
}
address findElm(listinduk L, infotypeinduk X){
    address P = L.first;
    while (P != Nil){
        if (P->info == X){
            return P;
        }
        P = P->next;
    }
    return Nil;
}

address_anak findElm(listanak Lanak, infotypeanak X){
    address_anak P = Lanak.first;
    while (P != Nil){
        if (P->info == X){
            return P;
        }
        P = P->next;
    }
    return Nil;
}

boolean fFindElm(listinduk L, address P){
    address Q = L.first;
    while (Q != Nil){
        if (Q == P){
            return true;
        }
        Q = Q->next;
    }
    return false;
}

boolean fFindElmanak(listanak Lanak, address_anak P){
    address_anak Q = Lanak.first;
    while (Q != Nil){
        if (Q == P){
            return true;
        }
        Q = Q->next;
    }
    return false;
}

address findBefore(listinduk L, address P){
    if (P == Nil || !fFindElm(L, P)){
        return Nil;
    }
    return P->prev; 
}

address_anak findBeforeAnak(listanak Lanak, infotypeinduk X, address_anak P){
    address_anak target;
    if (P != Nil && P->info == X && fFindElmanak(Lanak, P)){
        target = P;
    }else{
        target = findElm(Lanak, X);
    }
    if (target == Nil){
        return Nil;
    }
    return target->prev; 
}
void insertFirst(listinduk &L, address P){
    if (ListEmpty(L)){
        L.first = P;
        L.last = P;
        P->next = Nil;
        P->prev = Nil;
    }else{
        P->next = L.first;
        P->prev = Nil;
        L.first->prev = P;
        L.first = P;
    }
}

void insertAfter(listinduk &L, address P, address Prec){
    P->prev = Prec;
    P->next = Prec->next;
    if (Prec->next != Nil){
        Prec->next->prev = P;
    }else{
        L.last = P;
    }
    Prec->next = P;
}

void insertLast(listinduk &L, address P){
    if (ListEmpty(L)){
        insertFirst(L, P);
    }else{
        P->prev = L.last;
        P->next = Nil;
        L.last->next = P;
        L.last = P;
    }
}

void insertFirstAnak(listanak &L, address_anak P){
    if (ListEmptyAnak(L)){
        L.first = P;
        L.last = P;
        P->next = Nil;
        P->prev = Nil;
    }else{
        P->next = L.first;
        P->prev = Nil;
        L.first->prev = P;
        L.first = P;
    }
}

void insertAfterAnak(listanak &L, address_anak P, address_anak Prec){
    P->prev = Prec;
    P->next = Prec->next;
    if (Prec->next != Nil){
        Prec->next->prev = P;
    }else{
        L.last = P;
    }
    Prec->next = P;
}

void insertLastAnak(listanak &L, address_anak P){
    if (ListEmptyAnak(L)){
        insertFirstAnak(L, P);
    }else{
        P->prev = L.last;
        P->next = Nil;
        L.last->next = P;
        L.last = P;
    }
}

void delFirst(listinduk &L, address &P){
    P = L.first;
    if (L.first == L.last){
        L.first = Nil;
        L.last = Nil;
    }else{
        L.first = P->next;
        L.first->prev = Nil;
    }
    P->next = Nil;
    P->prev = Nil;
}

void delLast(listinduk &L, address &P){
    P = L.last;
    if (L.first == L.last){
        L.first = Nil;
        L.last = Nil;
    }else{
        L.last = P->prev;
        L.last->next = Nil;
    }
    P->next = Nil;
    P->prev = Nil;
}

void delAfter(listinduk &L, address &P, address Prec){
    P = Prec->next;
    if (P != Nil){
        Prec->next = P->next;
        if (P->next != Nil){
            P->next->prev = Prec;
        }else{
            L.last = Prec;
        }
        P->next = Nil;
        P->prev = Nil;
    }
}

void delP(listinduk &L, infotypeinduk X){
    address P = findElm(L, X);
    if (P != Nil){
        address Q;
        if (P == L.first){
            delFirst(L, Q);
        }else if (P == L.last){
            delLast(L, Q);
        }else{
            delAfter(L, Q, P->prev);
        }
        dealokasi(Q); 
    }
}

void delFirstAnak(listanak &L, address_anak &P){
    P = L.first;
    if (L.first == L.last){
        L.first = Nil;
        L.last = Nil;
    }else{
        L.first = P->next;
        L.first->prev = Nil;
    }
    P->next = Nil;
    P->prev = Nil;
}

void delLastAnak(listanak &L, address_anak &P){
    P = L.last;
    if (L.first == L.last){
        L.first = Nil;
        L.last = Nil;
    }else{
        L.last = P->prev;
        L.last->next = Nil;
    }
    P->next = Nil;
    P->prev = Nil;
}

void delAfterAnak(listanak &L, address_anak &P, address_anak Prec){
    P = Prec->next;
    if (P != Nil){
        Prec->next = P->next;
        if (P->next != Nil){
            P->next->prev = Prec;
        }else{
            L.last = Prec;
        }
        P->next = Nil;
        P->prev = Nil;
    }
}

void delPAnak(listanak &L, infotypeanak X){
    address_anak P = findElm(L, X);
    if (P != Nil){
        address_anak Q;
        if (P == L.first){
            delFirstAnak(L, Q);
        }else if (P == L.last){
            delLastAnak(L, Q);
        }else{
            delAfterAnak(L, Q, P->prev);
        }
        dealokasiAnak(Q);
    }
}

void printInfo(listinduk L){
    if (ListEmpty(L)){
        cout << "List induk kosong" << endl;
    }else{
        address P = L.first;
        while (P != Nil){
            cout << "Induk " << P->info << " : ";
            if (ListEmptyAnak(P->lanak)){
                cout << "(tidak ada anak)" << endl;
            }else{
                printInfoAnak(P->lanak);
            }
            P = P->next;
        }
    }
}

int nbList(listinduk L){
    int n = 0;
    address P = L.first;
    while (P != Nil){
        n++;
        P = P->next;
    }
    return n;
}

void printInfoAnak(listanak Lanak){
    address_anak P = Lanak.first;
    while (P != Nil){
        cout << P->info << " ";
        P = P->next;
    }
    cout << endl;
}

int nbListAnak(listanak Lanak){
    int n = 0;
    address_anak P = Lanak.first;
    while (P != Nil){
        n++;
        P = P->next;
    }
    return n;
}

void delAll(listinduk &L){
    address P;
    while (!ListEmpty(L)){
        delFirst(L, P);
        dealokasi(P);
    }
}
