#pragma once
#include <stdbool.h>
#include <stddef.h>
#include "stack.h"

typedef enum objKind {
    CHEST,
    INT,
} objKind_t;

typedef struct objHeader {
    bool isMarked;
    objKind_t kind;
} objHeader_t;

typedef struct content {
    objHeader_t header;
    void *items;
} content_t; 

typedef struct chest {
    objHeader_t header;
    content_t *data;
} chest_t;

// Creating chest and content
chest_t *createChest(stack_t *ref, content_t *data, objKind_t kind);
content_t *createContent(stack_t *ref, void *items);

// Destructor
void freeObject(void *obj);
void freeChest(chest_t *chest);
void freeContent(content_t *content);