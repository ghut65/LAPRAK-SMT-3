/* file : stack.h
   ADT Stack dengan representasi tabel (array) */
#ifndef STACK_H_INCLUDED
#define STACK_H_INCLUDED

const int MAX_STACK = 20;

typedef int infotype;

struct Stack {
    infotype info[MAX_STACK];
    int top;    
};

void createStack(Stack &S);

bool isEmpty(Stack S);

bool isFull(Stack S);

void push(Stack &S, infotype x);

infotype pop(Stack &S);

void printInfo(Stack S);

void balikStack(Stack &S);

void pushAscending(Stack &S, infotype x);

void getInputStream(Stack &S);

#endif
