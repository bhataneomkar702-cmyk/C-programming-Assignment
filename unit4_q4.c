#include <stdio.h>

int main() {
    char str[100];
    int length = 0, i;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    /* Find the length manually (no strlen) */
    while (str[length] != '\0' && str[length] != '\n') {
        length++;
    }
    str[length] = '\0';   /* remove the newline read by fgets */

    printf("Length of the string = %d\n", length);

    printf("Reverse of the string = ");
    for (i = length - 1; i >= 0; i--) {
        putchar(str[i]);
    }
    printf("\n");

    return 0;
}
