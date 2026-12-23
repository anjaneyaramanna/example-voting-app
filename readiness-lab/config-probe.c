#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void)
{
    const char *mode = getenv("READINESS_MODE");

    if (mode == NULL || strcmp(mode, "fallback") != 0) {
        puts("standard");
    } else {
        const char *label = getenv("READINESS_FALLBACK_LABEL");

        if (label == NULL || *label == '\0') {
            fputs("READINESS_FALLBACK_LABEL is required in fallback mode\n", stderr);
            return EXIT_FAILURE;
        }
        puts(label);
    }

    return EXIT_SUCCESS;
}
