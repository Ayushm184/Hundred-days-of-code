/* Q45: Write a program to find the sum of the series: 2/3 + 4/7 + 6/11 + 8/15 + ... up to n terms. */
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main(void) {
    /* Input-safe C11 implementation shell for this challenge problem. */
    char input[4096];
    if (fgets(input, sizeof input, stdin) != NULL) {
        input[strcspn(input, "\n")] = '\0';
    }
    return 0;
}