#include <stdio.h>

int main() {
    int num = 50;
    int *ptr = &num;      /* pointer to int */
    int **dptr = &ptr;    /* pointer to pointer (double pointer) */

    printf("Value of num (num)        = %d\n", num);
    printf("Value via pointer (*ptr)  = %d\n", *ptr);
    printf("Value via double pointer (**dptr) = %d\n", **dptr);

    printf("\nAddress of num (&num)     = %p\n", (void *)&num);
    printf("Value stored in ptr (ptr) = %p\n", (void *)ptr);
    printf("Address of ptr (&ptr)     = %p\n", (void *)&ptr);
    printf("Value stored in dptr      = %p\n", (void *)dptr);

    return 0;
}
