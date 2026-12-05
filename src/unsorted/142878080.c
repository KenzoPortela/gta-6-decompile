#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142878080.h"
#include "unsorted/1428723e0.h"

void sub_142878080(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b3792 == 1) {
        v1 = 0;
        do {
            *(uint8_t *)(g_1478b3793 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 16);
    }
    return;
}
