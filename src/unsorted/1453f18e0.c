#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453f18e0.h"
#include "unsorted/141116f00.h"

void *sub_1453f18e0(uint32_t a1)
{
    uint32_t v1, v2, v5;
    void *v3;
    uint64_t v4;

    v1 = *(uint32_u *)&g_148982234;
    if (v1 != 0) {
        v2 = a1 & 0x3fffff;
        v3 = *(ptr_u *)&g_148982238;
        v4 = (uint64_t)v1 << 6;
        do {
            v5 = *(uint32_u *)(v3 + 48) & 0x3fffff;
            if ((uint8_t)(v5 == 0x3fffff ? (uint32_t)(v2 == 0x3fffff) : (uint32_t)((v2 == v5) & (v2 != 0x3fffff))) != 0) {
                return v3;
            }
            v3 = v3 + 64;
            v4 = v4 - 64;
        } while (v4 != 0);
    }
    return NULL;
}
