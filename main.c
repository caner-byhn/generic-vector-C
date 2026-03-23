#include "vector.h"
#include <stdlib.h>
#include <stdio.h>


int main() {
    Vector vec;
    init_vector(&vec, sizeof(int));

    int a = 5;
    vector_push(&vec, &a);

    int element = 0;
    vector_get(&vec, 0, &element);

    printf("Test : %d\n", element);
}