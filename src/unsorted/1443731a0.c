#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1443731a0.h"

int32_t sub_1443731a0(uint32_t a1, void *a2)
{
    uint32_t v1, v3, v4, v5, v6;
    uint64_t v2;

    if (a1 == 0) {
        return 0;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = v1 ^ *(uint32_u *)(a2 + v2);
        v2 = v2 + 4;
        v4 = ((v3 >> 16) ^ v3) * 0x85ebca6b;
        v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
        v6 = (v5 >> 16) ^ v5;
        v1 = v6;
    } while ((uint64_t)a1 << 2 != v2);
    return v6;
}
