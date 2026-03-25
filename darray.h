#ifndef DARRAY_H
#define DARRAY_H

#include <stdlib.h>

typedef struct {
    int *data;
    size_t size;
    size_t capacity;
} Numbers;


#define da_append(da, e)\
    if (da.size >= da.capacity) {\
        if (da.capacity == 0) da.capacity = 256;\
        else da.capacity *= 2;\
        da.data = realloc(da.data, da.capacity * sizeof(*da.data));\
    }\
    da.data[da.size++] = e;\



#endif 