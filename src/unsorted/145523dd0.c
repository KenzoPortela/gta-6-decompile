#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145523dd0.h"
#include "unsorted/14194d3e0.h"
#include "unsorted/14297ede0.h"

int8_t sub_145523dd0(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v11;
    uint64_t v6, v7;
    uint8_t v10;

    v1 = *(uint32_u *)&g_147bbaaa8;
    if (v1 == 0) {
        return 0;
    }
    v2 = a1 & 0x3fffff;
    if (v2 == 0x3fffff) {
        return 0;
    }
    v3 = v1 - 1;
    v4 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = *(uint64_u *)&g_147bbaab0;
    v7 = ((v5 >> 16) ^ v5) & v3;
    v8 = *(uint32_u *)(v6 + (v7 << 2)) & 0x3fffff;
    if (v8 == 0x3fffff) {
        return 0;
    }
    v9 = v8;
    v10 = v3;
    do {
        v10 = v2 == v9;
        if (v2 == v9) {
            return v10;
        }
        v7 = v3 & (uint32_t)((v6 + 4 + (v7 << 2) - v6) >> 2);
        v11 = *(uint32_u *)(v6 + (v7 << 2)) & 0x3fffff;
        v9 = v11;
    } while (v9 != 0x3fffff);
    return v10;
}
