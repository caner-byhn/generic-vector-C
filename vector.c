#include "vector.h"
#include <stdlib.h>
#include <stdio.h>
#include <string.h>


int init_vector(Vector *v, size_t element_size) {
    v->size = 0;
    v->capacity = 4;
    v->element_size = element_size;
    v->data = malloc(v->capacity * element_size);
    if (v->data == NULL) return -1;
    return 0;
}

int vector_push(Vector *v, void *element) {
    if (v->size == v->capacity) {
        char *new_data = realloc(v->data, v->capacity * v->element_size * 2);
        if (new_data == NULL) {
            return -1;
        }
        v->data = new_data;
        v->capacity *= 2;
    }

    memcpy(v->data + v->size * v->element_size, element, v->element_size);
    v->size++;
    return 0;
}

int vector_erase(Vector *v, size_t index) {
    if (index >= v->size) {
        fprintf(stderr, "Cannot erase out of bounds element.\n");
        return -1;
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
    return 0;
}

void vector_get(Vector *v, size_t index, void *out) {
    if (index >= v->size) {
        fprintf(stderr, "[OUT_OF_BOUNDS_ACCESS]\n");
        return;
    }
    memcpy(out, v->data + index * v->element_size, v->element_size);
}

void* vector_get_ptr(Vector *v, size_t index) {
    if (index >= v->size) {
        fprintf(stderr, "[OUT_OF_BOUNDS_ACCESS]\n");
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
