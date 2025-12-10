#include <stdio.h>
#include <stdlib.h>
#include "gc.h" 
#include "stack.h" 
#include "chest.h"

void mark(stack_t * stack) {
   for(int i = 0;i < stack->count; i++) {
        objHeader_t *header = (objHeader_t *)stack->data[i];
        header->isMarked = true;
   }
}

void traceMarkObj(stack_t *grayObjects, objHeader_t *header) {
    if (header->isMarked || header == NULL) {
        return;
    }

    header->isMarked = true;
    pushStack(grayObjects, header);
};

void traceBlackObj(stack_t *grayObjects, objHeader_t *header) {
    switch (header->kind) {
        case INT: {
            break; 
        }
        case CHEST: {
            chest_t *chest = (chest_t *)header;
            traceMarkObj(grayObjects, (objHeader_t *)chest->data);
            break;
        }
    }
};

void trace(stack_t *ref) {
    stack_t *grayObjects = newStack(8);

    if (grayObjects == NULL) {
        return;
    }

    for (int i = 0; i < ref->count; i++) {
        objHeader_t *header = (objHeader_t *)ref->data[i];
        if (header->isMarked) {
            pushStack(grayObjects, header);
        }
    }

    while (grayObjects->count > 0) {
        traceBlackObj(grayObjects, popStack(grayObjects));
    }

    freeStack(grayObjects);
};

void sweep(stack_t *ref) {
    for(int i = 0; i < ref->count; i++) {
        
        objHeader_t *header = (objHeader_t *)ref->data[i];
        if (header->isMarked) header->isMarked = false;
        else {
            free(header);
            ref->data[i] = NULL;
        }
    }
    removeNullStack(ref);
}

void clearMem(stack_t *stack, stack_t *ref) {
    mark(stack);
    trace(ref);
    sweep(ref);
};