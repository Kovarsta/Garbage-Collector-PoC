#include <stdio.h>
#include <stdlib.h>
#include "chest.h"
#include "stack.h"

chest_t *createChest(stack_t *ref, content_t *data, objKind_t kind) {
    chest_t *obj = malloc(sizeof(chest_t));
    if (obj == NULL) {return NULL;}
    
    obj->header.isMarked = false;
    obj->data = data;
    obj->header.kind = kind;

    pushStack(ref, (objHeader_t *)obj);
    return obj;
}

content_t *createContent(stack_t *ref, void *items) {
    content_t *content = malloc(sizeof(content_t));
    if (content == NULL) {return NULL;}

    content->header.isMarked = false;
    content->header.kind = INT;
    content->items = items;

    pushStack(ref, (objHeader_t *)content);
    return content;
}

void freeObject(void *chest) {
    if (chest == NULL) {return;}
    free(chest);
}


void freeChest(chest_t *chest) {
    if (chest == NULL) {return;}
    free(chest);
}

void freeContent(content_t *content) {
    if (content == NULL) {return;}
    free(content);
}



// Recursive free, not needed because we have flat trace
/*
void freeObject(chest_t *chest) {
    if (chest == NULL) {return;}

    switch (chest->kind) {
        case ELSE: {
            content_t *content = chest->data;
            free(content);
            break;
        }
        case CHEST: {
            content_t *content = chest->data;
            chest_t *chestCopy = content->items;
            freeObject(chestCopy);
            free(content); 
            break;
        }
    }    
}
*/
