#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14314e410.h"
#include "unsorted/140006180.h"
#include "unsorted/140ac4660.h"
#include "unsorted/1412bb860.h"

void sub_14314e410(void *a1)
{
    uint32_t v1, v2, v3, v5, v6, v11;
    bool v4, v9, v12, v13, v16;
    int64_t v7, v8, v14, v15;
    uint64_t v10;
    uint64_t local_38;

    if (*(uint8_t *)a1 != 1) {
        return;
    }
    v1 = *(uint32_u *)&g_14ab7f660 - 1;
    *(uint32_u *)&g_14ab7f660 = v1;
    if ((uint8_t)v1 != 0) {
        *(uint8_t *)a1 = 0;
        return;
    }
    if ((v1 & 0xff0000) == 0) {
        if ((v1 & 0xff00) == 0) {
            *(uint8_t *)a1 = 0;
            return;
        }
        v2 = *(uint32_u *)&g_14ab7f660;
        for (;;) {
            v3 = *(uint32_u *)&g_14ab7f660;
            v4 = v2 == v3;
            *(uint32_u *)&g_14ab7f660 = v4 ? v2 & 0xffff00ff : v3;
            v5 = v4 ? (uint64_t)v2 : (uint64_t)v3;
            if (v2 != v3) {
                v2 = v5;
            } else {
                break;
            }
        }
        v6 = (v5 >> 8) & 0xff;
        if (v6 == 0) {
            *(uint8_t *)a1 = 0;
            return;
        }
        v7 = *(uint64_u *)&g_14ab7f668;
        local_38 = v7;
        for (;;) {
            if (v7 < 0) {
                if ((uint8_t)sub_1400062d0(&g_14ab7f668, v6, &local_38) != 0) break;
                v7 = local_38;
            } else {
                v8 = *(uint64_u *)&g_14ab7f668;
                v9 = v7 == v8;
                *(uint64_u *)&g_14ab7f668 = v9 ? v7 + ((uint64_t)v6 << 32) : (uint64_t)v8;
                v7 = v9 ? v7 : v8;
                if (local_38 == (uint64_t)v7) break;
                local_38 = v7;
            }
        }
    } else {
        v10 = v1;
        do {
            if (((uint32_t)v10 & 0xff0000) == 0) {
                *(uint8_t *)a1 = 0;
                return;
            }
            v11 = *(uint32_u *)&g_14ab7f660;
            v12 = (uint32_t)v10 == v11;
            *(uint32_u *)&g_14ab7f660 = v12 ? (uint32_t)(v10 - 0x10000) : v11;
            v13 = (uint32_t)v10 != v11;
            if (v13) {
                v10 = v12 ? (uint64_t)(uint32_t)v10 : (uint64_t)v11;
            } else {
                v14 = *(uint64_u *)&g_14ab7f670;
                for (;;) {
                    local_38 = v14;
                    for (;;) {
                        if (v14 > -1) {
                            v15 = *(uint64_u *)&g_14ab7f670;
                            v16 = v14 == v15;
                            *(uint64_u *)&g_14ab7f670 = v16 ? v14 + 4294967296 : v15;
                            v14 = v16 ? v14 : v15;
                            if (local_38 == (uint64_t)v14) goto break_b16;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0(&g_14ab7f670, 1, &local_38) != 0) goto break_b16;
                        v14 = local_38;
                    }
                }
            }
        break_b16:;
        } while (v13);
    }
    *(uint8_t *)a1 = 0;
    return;
}
