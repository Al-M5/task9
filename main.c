#include <stdio.h>
#include "Stack.h"

int main()
{
    Stack s;
    StackEntry x;

    CreateStack(&s);

    Push(10, &s);
    Push(20, &s);
    Push(30, &s);

    StackTop(&x, &s);
    printf("Top = %d\n", x);

    Pop(&x, &s);
    printf("Pop = %d\n", x);

    StackTop(&x, &s);
    printf("Top = %d\n", x);

    return 0;
}