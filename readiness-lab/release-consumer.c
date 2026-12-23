#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(int argc, char **argv)
{
    if (argc != 2 || strcmp(argv[1], "provider-v2") != 0) {
        fputs("provider-v2 is required\n", stderr);
        return EXIT_FAILURE;
    }
    puts("compatible");
    return EXIT_SUCCESS;
}
