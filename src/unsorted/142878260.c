#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142878260.h"
#include "unsorted/1428723e0.h"

void sub_142878260(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b392f == 1) {
        v1 = 0xffffffffffffffeb;
        do {
            *(uint8_t *)(g_1478b3945 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}
