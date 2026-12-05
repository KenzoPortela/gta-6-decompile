#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1423cfe30.h"
#include "unsorted/1423c3de0.h"

int8_t sub_1423cfe30(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12;
    uint64_t v6, v7;
    uint8_t v10;
    bool v11;

    v1 = *(uint32_u *)&g_14a92e7c0;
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
    v6 = *(uint64_u *)&g_14a92e7c8;
    v7 = ((v5 >> 16) ^ v5) & v3;
    v8 = *(uint32_u *)(v6 + (v7 << 2)) & 0x3fffff;
    if (v8 == 0x3fffff) {
        return 0;
    }
    v9 = v8;
    v10 = v3;
    do {
        v11 = v2 == v9;
        v10 = v11;
        if (v11) {
            return v10;
        }
        v7 = (uint32_t)((v6 + 4 + (v7 << 2) - v6) >> 2) & v3;
        v12 = *(uint32_u *)(v6 + (v7 << 2)) & 0x3fffff;
        v9 = v12;
    } while (v9 != 0x3fffff);
    return v10;
}
