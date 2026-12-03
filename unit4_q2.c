#include <stdio.h>

union Data {
    int i;
    float f;
    char c;
};

int main() {
    union Data d;

    printf("Size of int            = %zu bytes\n", sizeof(int));
    printf("Size of float          = %zu bytes\n", sizeof(float));
    printf("Size of char           = %zu byte\n", sizeof(char));
    printf("Size of union Data     = %zu bytes (size of the largest member)\n\n", sizeof(union Data));

    /* All members start at the same address */
    printf("Address of d.i = %p\n", (void *)&d.i);
    printf("Address of d.f = %p\n", (void *)&d.f);
    printf("Address of d.c = %p\n", (void *)&d.c);
    printf("All three addresses are %s\n\n",
           ((void *)&d.i == (void *)&d.f && (void *)&d.f == (void *)&d.c) ? "the same" : "different");

    d.i = 65;
    printf("After d.i = 65 :\n");
    printf("  d.i = %d, d.c = %c\n\n", d.i, d.c);

    d.f = 3.5f;
    printf("After d.f = 3.5 :\n");
    printf("  d.f = %.2f  (d.i now holds garbage: %d)\n\n", d.f, d.i);

    d.c = 'A';
    printf("After d.c = 'A' :\n");
    printf("  d.c = %c  (d.f is now corrupted: %f)\n", d.c, d.f);

    return 0;
}
