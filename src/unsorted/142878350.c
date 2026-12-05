#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142878350.h"
#include "unsorted/1428723e0.h"

void sub_142878350(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b39ef == 1) {
        v1 = 0xffffffffffffffec;
        do {
            *(uint8_t *)(g_1478b3a04 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}
