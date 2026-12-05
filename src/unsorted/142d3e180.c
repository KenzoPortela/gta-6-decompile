#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d3e180.h"
#include "unsorted/140004b40.h"
#include "unsorted/140117a50.h"
#include "unsorted/140154e60.h"
#include "unsorted/140c51350.h"
#include "unsorted/140c7bd70.h"
#include "unsorted/142d3e3d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"

void sub_142d3e180(uint32_t a1)
{
    struct s_140004b40_0 *v1;
    struct s_142d3e180_32 *v2;
    uint64_t v3, v4, v5, v13, v14, v15, v19, v21, v23, v24;
    void *v6, *v9, *v16;
    struct s_142d3e180_33 *v7;
    uint32_t v8, v10, v11, v12, v17, v20;
    struct s_142d3e3d0_0 *v18;
    struct s_142d3e180_34 *v22;

    if (a1 != 1) {
        if (a1 != 8) {
            return;
        }
        v1 = *(ptr_u *)&g_14926a9b0;
        sub_140004b40(v1);
        v2 = *(ptr_u *)&g_14926a9b0;
        if (v2->f0x24_32 != 0) {
            v3 = 0;
            v4 = 0;
            do {
                sub_142d3e3d0(v2->f0x28_64 + v3);
                v2 = *(ptr_u *)&g_14926a9b0;
                v4 = v4 + 1;
                v3 = v3 + 112;
            } while (v4 < v2->f0x24_32);
        }
        v2->f0x24_32 = 0;
        v5 = v2->f0x28_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        v2->f0x28_64 = 0;
        v2->f0x20_32 = 0;
        sub_144d9dab0(v1);
        v6 = (void *)(*(uint64_u *)&g_14926a9b0 + 48);
        sub_140004b40(v6);
        v7 = *(ptr_u *)&g_14926a9b0;
        v8 = v7->f0x50_32;
        v9 = (void *)v7->f0x58_64;
        v10 = v8 << 4;
        if (v10 == 0) {
            v11 = 0;
        } else {
            v11 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v11 >> 4) * 400 + (v11 & 0xf)))) break;
                v12 = v11 + 1;
                if (v10 == v12) {
                    v11 = v10;
                    break;
                }
                v11 = v12;
            }
        }
        v13 = (uint64_t)(v8 & 0xfffffff) * 400;
        v14 = (uint64_t)(v11 >> 4) * 400 + (v11 & 0xf) * 24;
        if (v14 != v13) {
            v15 = v14 + 16;
            do {
                v16 = v9 + v15;
                v17 = *(uint32_u *)(v16 + 12);
                if (v17 != 0) {
                    v18 = *(ptr_u *)(v16 + 16);
                    v19 = (uint64_t)v17 * 112;
                    do {
                        sub_142d3e3d0(v18);
                        v18 = (void *)v18 + 112;
                        v19 = v19 - 112;
                    } while (v19 != 0);
                }
                if (v11 == v10) {
                    v20 = v10;
                    goto continue_b34;
                }
                v20 = v11 + 1;
                for (;;) {
                    if (v20 >= v10) {
                        if (v20 == v10) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v20 >> 4) * 400 + (v20 & 0xf)))) goto continue_b34;
                    v20 = v20 + 1;
                }
                v20 = v10;
            continue_b34:
                v15 = (uint64_t)(v20 >> 4) * 400 + (v20 & 0xf) * 24 + 16;
                v11 = v20;
            } while (v15 != v13 + 16);
            v7 = *(ptr_u *)&g_14926a9b0;
        }
        sub_140c7bd70((void *)v7 + 80);
        v21 = v7->f0x58_64;
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
        v7->f0x58_64 = 0;
        v7->f0x50_32 = 0;
        sub_144d9dab0(v6); return;
    }
    v22 = *(ptr_u *)&g_14926a9b0;
    if (v22 == NULL) {
        *(uint64_u *)&g_14926a9b0 = 0;
        return;
    }
    sub_140c7bd70((void *)v22 + 80);
    v23 = v22->f0x58_64;
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    v22->f0x50_32 = 0;
    v22->f0x58_64 = 0;
    v22->f0x24_32 = 0;
    v24 = v22->f0x28_64;
    if (v24 != 0) {
        sub_144d9c130(v24);
    }
    sub_144d9c130(v22);
    *(uint64_u *)&g_14926a9b0 = 0;
    return;
}
