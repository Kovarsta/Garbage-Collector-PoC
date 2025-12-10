#include <stdlib.h>
#include <stdio.h>
#include "stack.h"

stack_t *newStack(size_t capacity) {
    stack_t *stack = malloc(sizeof(stack_t));
    if (stack == NULL) {return NULL;}

    stack->count = 0;
    stack->capacity = capacity;
    stack->data = malloc(stack->capacity * sizeof(void *));

    if (stack->data == NULL) {
        free(stack);
        return NULL;
    }

    return stack;
}

void pushStack(stack_t *stack, void *item) {
    if (stack->count == stack->capacity) {
        stack->capacity *= 2; // Increase stack by two
        void **temp = realloc(stack->data, stack->capacity * sizeof(void *));
        
        if (temp == NULL) {
            stack->capacity /= 2;
            exit(1);
        };
        stack->data = temp;
    }

    stack->data[stack->count] = item;
    stack->count++;

    return;
}

void *popStack(stack_t *stack) {
    if (stack->count == 0) {
        return NULL;
    } 

    stack->count--;
    return stack->data[stack->count];
}

void freeStack(stack_t *stack) {
    if (stack == NULL) {
        return;
    }

    if (stack->data != NULL) {
        free(stack->data);
    }

    free(stack);
}


void removeNullStack(stack_t *stack) {
    size_t newCount = 0;
    for (int i = 0; i < stack->count; i++) {
       if (stack->data[i] != NULL) {
            stack->data[newCount++] = stack->data[i];
       }
    }

    stack->count = newCount;

    for (int j = newCount; j < stack->capacity; j++) {
        stack->data[j] = NULL;
    }
}