#include "Stack.h"

void CreateStack(Stack *ps)
{
    ps->top = 0;
}

int StackFull(Stack *ps)
{
    return ps->top == MAXSTACK;
}

int StackEmpty(Stack *ps)
{
    return ps->top == 0;
}

void Push(StackEntry e, Stack *ps)
{
    ps->entry[ps->top] = e;
    ps->top++;
}

void Pop(StackEntry *pe, Stack *ps)
{
    ps->top--;
    *pe = ps->entry[ps->top];
}

void StackTop(StackEntry *pe, Stack *ps)
{
    *pe = ps->entry[ps->top - 1];
}