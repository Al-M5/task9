#ifndef STACK_H
#define STACK_H

#define MAXSTACK 100

typedef int StackEntry;

typedef struct {
    int top;
    StackEntry entry[MAXSTACK];
} Stack;

void CreateStack(Stack *ps);
int StackFull(Stack *ps);
int StackEmpty(Stack *ps);
void Push(StackEntry e, Stack *ps);
void Pop(StackEntry *pe, Stack *ps);
void StackTop(StackEntry *pe, Stack *ps);

#endif