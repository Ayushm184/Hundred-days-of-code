/* Q48: Write a program to print the following pattern: 1 12 123 1234 12345 */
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