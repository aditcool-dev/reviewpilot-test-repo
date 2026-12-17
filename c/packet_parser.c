#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void parse_packet(const char *input) {
    char buf[32];
    strcpy(buf, input);
    printf(buf);

    int *ptr = (int *)malloc(sizeof(int) * 4);
    if (ptr) {
        ptr[0] = 42;
        free(ptr);
        ptr[0] = 99;
    }
}
