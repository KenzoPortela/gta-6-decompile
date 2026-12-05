#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b255a0.h"
#include "unsorted/140cf0070.h"

void sub_143b255a0(uint32_t a1)
{
    uint32_t v1, v4, v8;
    uint64_t v2, v3, v5, v7, v10;
    bool v6, v12;
    uint16_t v9, v11;

    v1 = *(uint32_u *)&g_149268c6c;
    v2 = *(uint64_u *)&g_149268c60;
    v3 = *(uint64_u *)&g_149268c58;
    if ((~v3 & 0xffff00000000) == 0) {
        return;
    }
    for (;;) {
        v4 = (uint16_t)(v3 >> 32) * v1;
        v5 = *(uint64_u *)&g_149268c58;
        v6 = v3 == v5;
        *(uint64_u *)&g_149268c58 = v6 ? (uint32_t)(v3 + 1) | ((v3 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)(v2 + v4) << 32) : v5;
        v3 = v6 ? v3 : v5;
        if (v6) break;
        if ((~v3 & 0xffff00000000) == 0) {
            return;
        }
    }
    v7 = *(uint64_u *)&g_149268c60;
    v8 = *(uint32_u *)&g_149268c6c;
    v9 = ((uint32_t)v2 + v4 - (uint32_t)v7) / v8;
    if (v9 == 0xffff) {
        return;
    }
    if (v7 != 0) {
        *(uint64_u *)(v7 + v8 * v9) = (uint64_t)a1 | 0x100000000;
    }
    v10 = *(uint16_u *)&g_149268c70;
    for (;;) {
        *(uint16_u *)(*(uint64_u *)&g_149268c78 + ((uint64_t)v9 << 1)) = v10;
        v11 = *(uint16_u *)&g_149268c70;
        v12 = (uint16_t)v10 == v11;
        *(uint16_u *)&g_149268c70 = v12 ? v9 : v11;
        if ((uint16_t)v10 != v11) {
            v10 = v12 ? v10 : (v10 & 0xffffffffffff0000) | v11;
        } else {
            break;
        }
    }
    return;
}
