#include <stdio.h>
#include <stdlib.h>
#include "chest.h"
#include "gc.h"
#include "stack.h"

int main() {   
    // This is written as i was learning C, so concept such as union struct were 
    // ignored until later. Rewriting these code seemed tedious so i just left it as it.

    // Ref stack for referencing 
    stack_t *ref = newStack(8); 

    // Root stacks
    stack_t *roots = newStack(8);

    int *intOne = malloc(sizeof(int)); 
    content_t *contentOne = createContent(ref, (void *)intOne);
    chest_t *chestOne = createChest(ref, contentOne, INT);

    int *intTwo = malloc(sizeof(int));
    content_t *contentTwo = createContent(ref, (void *)intTwo); 
    chest_t *chestContentTwo = createChest(ref, contentTwo, INT);
    content_t *contentThree = createContent(ref, (void *)chestContentTwo);
    chest_t *chestTwo = createChest(ref, contentThree, INT);   
   
   
    pushStack(roots, chestOne);
    clearMem(roots, ref);
    printf("chestOne still alive: %p\n", (void*)chestOne);
    printf("chestOne->data still alive: %p\n", (void*)chestOne->data);

    popStack(roots);
    clearMem(roots, ref);
    printf("chestOne still alive: %p\n", (void*)chestOne);
    printf("chestOne->data still alive: %p\n", (void*)chestOne->data);

    // Yes, this could have been saved into a union struct 
    // and woulndt require a manual free.
    free(intOne);
    free(intTwo);

    freeStack(ref);
    freeStack(roots);
    return 0;
}