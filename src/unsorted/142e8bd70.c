#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e8bd70.h"

void sub_142e8bd70(void *a1, uint16_t a2)
{
    uint64_t v1, v2, v3;

    if (a2 != 0) {
        v1 = 0;
        do {
            v2 = v1 + 8;
            v3 = *(uint64_u *)(a1 + v1) + 120;
            *(uint8_t *)v3 = *(uint8_t *)v3 & 0xdf;
            v1 = v2;
        } while ((uint32_t)a2 << 3 != v1);
    }
    return;
}
