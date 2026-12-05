#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1428780b0.h"
#include "unsorted/1428723e0.h"

void sub_1428780b0(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b37b9 == 1) {
        v1 = 0xffffffffffffffea;
        do {
            *(uint8_t *)(g_1478b37d0 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}
