#include <stdio.h>
#include <stdlib.h>
#define max 5

typedef struct stk {
    int i[max];
    int tp;
} stk;
void init(stk* s) {
    s->tp = -1;
}
int Full(stk* s) {
    return s->tp == max - 1;
}
int Empty(stk* s) {
    return s->tp == -1;
}
void ins(stk* s, int value) {
    if (Full(s)) {
        printf("Stack overflow\n");
        return;
    }
    s->i[++(s->tp)] = value;
}
int del(stk* s) {
    if (Empty(s)) {
        printf("Stack underflow\n");
        return -1;
    }
    return s->i[(s->tp)--];
}
int last(stk* s) {
    if (Empty(s)) {
        printf("Stack is empty\n");
        return -1;
    }
    return s->i[s->tp];
}
int main() {
    stk s;
    init(&s);
    
    ins(&s, 10);
    ins(&s, 15);
    ins(&s, 20);
    ins(&s, 25);
    ins(&s, 30);
    
    printf("Top element is %d\n", last(&s));
    printf("Poping element %d\n", del(&s));
    printf("Now Stack elements: ");

    while (!Empty(&s)) {
        printf("%d ", del(&s));
    }
    return 0;
}
