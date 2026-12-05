#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453726f0.h"

void sub_1453726f0(uint32_t a1, void *a2)
{
    uint64_t v1, v2;

    if (a1 != 0) {
        v1 = 0;
        do {
            v2 = (uint64_t)a2 + v1 + 1;
            *(uint8_t *)v2 = *(uint8_t *)v2 & 0xef;
            v1 = v1 + 4;
        } while ((uint64_t)a1 << 2 != v1);
    }
    return;
}
