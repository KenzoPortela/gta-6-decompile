#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142878050.h"
#include "unsorted/1428723e0.h"

void sub_142878050(void)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1478b376f == 1) {
        v1 = 0xffffffffffffffee;
        do {
            *(uint8_t *)(g_1478b3782 + v1) = 0;
            v1 = v1 + 1;
        } while (v1 != 0);
    }
    return;
}
