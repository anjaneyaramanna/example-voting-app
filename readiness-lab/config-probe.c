#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void)
{
    const char *mode = getenv("READINESS_MODE");

    if (mode == NULL || strcmp(mode, "fallback") != 0) {
        puts("standard");
    } else {
        puts("baseline-fallback");
    }

    return EXIT_SUCCESS;
}
