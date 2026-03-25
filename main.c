#include "vector.h"
#include "darray.h"
#include <stdio.h>


int main() {
    Numbers da = {0};

    da_append(da, 2);

    printf("Test: %d\n", da.data[0]);


    Vector v1;
    init_vector(&v1, sizeof(int));
    vector_push(&v1, &(int){5});

    printf("Test Vector: %d", *(int*)vector_get_ptr(&v1, 0));

    vector_erase(&v1, 0);
    vector_free(&v1);
}
