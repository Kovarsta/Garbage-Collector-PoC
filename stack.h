#pragma once
#include <stdio.h>

typedef struct stack {
    size_t count;
    size_t capacity;
    void **data;
} stack_t;

stack_t *newStack(size_t capacity);
void pushStack(stack_t *stack, void *item);
void *popStack(stack_t *stack);
void freeStack(stack_t *stack);
void removeNullStack(stack_t *stack);
