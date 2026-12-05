#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c50ee0.h"

void *sub_145c50ee0(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    v1 = sub_145c50f00(a1, a2, a3);
    return (void *)(v1 != 0 ? v1 + 16 : v1);
}

uint64_t sub_145c50f00(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v6, v8;
    uint64_t v4, v7;
    void *v5;
    uint8_t v9, v10;

    if (((a3 == 0) | (a1 == 0)) != 0) {
        return 0;
    }
    v1 = a1 - 1;
    v2 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = ((v3 >> 16) ^ v3) & v1;
    v5 = a2 + v4 * 48;
    v6 = *(uint32_u *)v5;
    if (((v6 == a3) | (v6 == 0)) == 0) {
        for (;;) {
            v4 = ((uint32_t)((v4 * 48 + ((uint64_t)a2 + 48) - (uint64_t)a2) >> 4) * 0xaaaaaaab) & v1;
            v7 = v4 * 48;
            v5 = a2 + v7;
            v8 = *(uint32_u *)v5;
            v9 = v8 != 0;
            if ((v9 & (v8 != a3)) != 0) continue;
            v10 = v9;
            if (v10 == 0) {
                return 0;
            }
            return (uint64_t)v5;
        }
    }
    v10 = v6 != 0;
    if (v10 != 0) {
        return (uint64_t)v5;
    }
    return 0;
}
