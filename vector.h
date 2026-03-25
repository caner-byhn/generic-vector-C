#ifndef VECTOR_H
#define VECTOR_H

#include <stdlib.h>

// None of this to be manually adjusted. Use the functions below.
typedef struct {
    char *data;
    size_t size;
    size_t capacity;
    size_t element_size;
} Vector;


void init_vector(Vector *v, size_t element_size);

void vector_push(Vector *v, void *element);

void vector_erase(Vector *v, size_t index);

void vector_get(Vector *v, size_t index, void *out);

void* vector_get_ptr(Vector *v, size_t index);

void vector_free(Vector *v);


#endif // vector_h //
