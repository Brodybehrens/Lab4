#include <stdio.h>
#include <stdlib.h>
#include "isodd.h"

int main(int argc, char *argv[]) {
    if (argc != 2) {
        fprintf(stderr, "Usage: %s <integer>\n", argv[0]);
        return 2; // wrong usage
    }

    char *end = NULL;
    long val = strtol(argv[1], &end, 10);
    if (end == argv[1] || *end != '\0') {
        fprintf(stderr, "Error: '%s' is not a valid integer.\n", argv[1]);
        return 3; // parse error
    }

    printf("%ld is %s\n", val, isOdd((int)val) ? "ODD" : "EVEN");
    return 0;
}
