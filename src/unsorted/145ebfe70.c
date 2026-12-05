#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ebfe70.h"
#include "unsorted/142990a90.h"

uint64_t sub_145ebfe70(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v8, v11;
    uint64_t v5, v6, v10;
    void *v7;
    uint8_t v9;

    v1 = *(uint32_u *)&g_149dd7cb8;
    if (v1 == 0) {
        return 0;
    }
    if (a1 == 0) {
        return 0;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = *(uint64_u *)&g_149dd7cc0;
    v6 = ((v4 >> 16) ^ v4) & v2;
    v7 = (void *)(v5 + (v6 << 4));
    v8 = *(uint32_u *)v7;
    if (((v8 == a1) | (v8 == 0)) != 0) {
        v9 = v8 != 0;
    } else {
        do {
            v6 = (uint32_t)(((v6 << 4) + (v5 + 16) - v5) >> 4) & v2;
            v10 = v6 << 4;
            v7 = (void *)(v5 + v10);
            v11 = *(uint32_u *)v7;
            v9 = v11 != 0;
            if (v11 != 0) continue;
            if (v9 == 0) {
                return 0;
            }
            return (uint64_t)v7;
        } while (v11 != a1);
    }
    if (v9 != 0) {
        return (uint64_t)v7;
    }
    return 0;
}
