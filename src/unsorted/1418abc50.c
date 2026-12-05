#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418abc50.h"

void *sub_1418abc50(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v3, v6;
    uint64_t v2, v5;
    uint8_t v4;

    if (((a1 == 0) | (a3 == 0)) != 0) {
        return NULL;
    }
    v1 = a1 - 1;
    v2 = v1 & a3;
    v3 = *(uint32_u *)(a2 + (v2 << 4));
    if (((v3 == a3) | (v3 == 0)) != 0) {
        v4 = v3 != 0;
    } else {
        do {
            v2 = (uint32_t)(((v2 << 4) + ((uint64_t)a2 + 16) - (uint64_t)a2) >> 4) & v1;
            v5 = v2 << 4;
            v6 = *(uint32_u *)(a2 + v5);
            v4 = v6 != 0;
        } while (v6 != 0 && v6 != a3);
    }
    if (v4 != 0) {
        return *(ptr_u *)(a2 + (v2 << 4) + 8);
    }
    return NULL;
}
