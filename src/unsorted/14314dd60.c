#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14314dd60.h"
#include "unsorted/140006180.h"
#include "unsorted/140ac4660.h"
#include "unsorted/1412bb860.h"

void sub_14314dd60(void *a1)
{
    uint32_t v1, v2, v4, v5, v6, v8, v9, v14;
    bool v3, v7, v12, v15, v16, v19;
    int64_t v10, v11, v17, v18;
    uint64_t v13;
    uint64_t local_38;

    if (*(uint8_t *)a1 != 1) {
        return;
    }
    v1 = *(uint32_u *)&g_14ab7f660;
    for (;;) {
        v2 = *(uint32_u *)&g_14ab7f660;
        v3 = v1 == v2;
        *(uint32_u *)&g_14ab7f660 = v3 ? v1 & 0xfeffffff : v2;
        v4 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        if (v1 != v2) {
            v1 = v4;
        } else {
            break;
        }
    }
    if ((v4 & 0xff0000) == 0) {
        if ((v4 & 0xff00) == 0) {
            *(uint8_t *)a1 = 0;
            return;
        }
        v5 = *(uint32_u *)&g_14ab7f660;
        for (;;) {
            v6 = *(uint32_u *)&g_14ab7f660;
            v7 = v5 == v6;
            *(uint32_u *)&g_14ab7f660 = v7 ? v5 & 0xffff00ff : v6;
            v8 = v7 ? (uint64_t)v5 : (uint64_t)v6;
            if (v5 != v6) {
                v5 = v8;
            } else {
                break;
            }
        }
        v9 = (v8 >> 8) & 0xff;
        if (v9 == 0) {
            *(uint8_t *)a1 = 0;
            return;
        }
        v10 = *(uint64_u *)&g_14ab7f668;
        local_38 = v10;
        for (;;) {
            if (v10 < 0) {
                if ((uint8_t)sub_1400062d0(&g_14ab7f668, v9, &local_38) != 0) break;
                v10 = local_38;
            } else {
                v11 = *(uint64_u *)&g_14ab7f668;
                v12 = v10 == v11;
                *(uint64_u *)&g_14ab7f668 = v12 ? v10 + ((uint64_t)v9 << 32) : (uint64_t)v11;
                v10 = v12 ? v10 : v11;
                if (local_38 == (uint64_t)v10) break;
                local_38 = v10;
            }
        }
    } else {
        v13 = v4 & 0xfeffffff;
        do {
            if (((uint32_t)v13 & 0xff0000) == 0) {
                *(uint8_t *)a1 = 0;
                return;
            }
            v14 = *(uint32_u *)&g_14ab7f660;
            v15 = (uint32_t)v13 == v14;
            *(uint32_u *)&g_14ab7f660 = v15 ? (uint32_t)(v13 - 0x10000) : v14;
            v16 = (uint32_t)v13 != v14;
            if (v16) {
                v13 = v15 ? (uint64_t)(uint32_t)v13 : (uint64_t)v14;
            } else {
                v17 = *(uint64_u *)&g_14ab7f670;
                for (;;) {
                    local_38 = v17;
                    for (;;) {
                        if (v17 > -1) {
                            v18 = *(uint64_u *)&g_14ab7f670;
                            v19 = v17 == v18;
                            *(uint64_u *)&g_14ab7f670 = v19 ? v17 + 4294967296 : v18;
                            v17 = v19 ? v17 : v18;
                            if (local_38 == (uint64_t)v17) goto break_b15;
                            break;
                        }
                        if ((uint8_t)sub_1400062d0(&g_14ab7f670, 1, &local_38) != 0) goto break_b15;
                        v17 = local_38;
                    }
                }
            }
        break_b15:;
        } while (v16);
    }
    *(uint8_t *)a1 = 0;
    return;
}
