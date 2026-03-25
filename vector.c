#include "vector.h"
#include <stdlib.h>
#include <stdio.h>
#include <string.h>


void init_vector(Vector *v, size_t element_size) {
    v->size = 0;
    v->capacity = 4;
    v->element_size = element_size;
    v->data = malloc(v->capacity * element_size);
}

void vector_push(Vector *v, void *element) {
    if (v->size == v->capacity) {
        v->data = realloc(v->data, v->capacity * v->element_size * 2);
        v->capacity *= 2;
    }

    memcpy(v->data + v->size * v->element_size, element, v->element_size);
    v->size++;
}

void vector_erase(Vector *v, size_t index) {
    if (index >= v->size) {
        printf("Cannot erase out of bounds element.\n");
        return;
    }

    if (index == v->size-1) {
        v->size--;
        return;
    }

    char *start = v->data + index * v->element_size;
    char *next = start + v->element_size;

    // Formula in paranthesis gives number of elements after start.
    // Multiplied with the element size we know exactly how many bytes to shift back within our allocated data.
    size_t bytes_to_move = (v->size - index - 1) * v->element_size;
    memmove(start, next, bytes_to_move);
    v->size--;
}

void vector_get(Vector *v, size_t index, void *out) {
    if (index >= v->size) {
        printf("[OUT_OF_BOUNDS_ACCESS]\n");
        return;
    }
    memcpy(out, v->data + index * v->element_size, v->element_size);
}

void* vector_get_ptr(Vector *v, size_t index) {
    if (index >= v->size) {
        printf("[OUT_OF_BOUNDS_ACCESS]\n");
        return NULL;
    }
    return v->data + index * v->element_size;
}

void vector_free(Vector *v) {
    free(v->data);
    v->data = NULL;
    v->capacity = 0;
    v->size = 0;
}
