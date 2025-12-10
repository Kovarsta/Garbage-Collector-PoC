#pragma once
#include "stack.h"
#include "chest.h"

void mark(stack_t *stack);
void trace(stack_t *ref);
void sweep(stack_t *ref);

void traceMarkObj(stack_t *grayObjects, objHeader_t *header);
void traceBlackObj(stack_t *grayObjects, objHeader_t *header);

void clearMem(stack_t *stack, stack_t *ref);