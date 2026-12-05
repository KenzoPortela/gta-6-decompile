#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14207b900.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/1402ad250.h"
#include "unsorted/1405d0b60.h"
#include "unsorted/140f09b80.h"
#include "unsorted/140f7f0f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"

void sub_14207b900(struct class_14652cb48 *a1)
{
    uint32_t v1, v4, v9, v12, v14, v18, v20, v21, v22, v24;
    uint64_t v2, v3, v5, v7, v8, v15, v25, v26;
    bool v6, v17;
    uint16_t v10, v16;
    void *v11, *v23;
    struct s_14207b900_32 *v13;
    struct s_14207b900_33 *v19;

    v1 = *(uint32_u *)&g_149272024;
    v2 = *(uint64_u *)&g_149272018;
    v3 = *(uint64_u *)&g_149272010;
    while ((~v3 & 0xffff00000000) != 0) {
        v4 = (uint16_t)(v3 >> 32) * v1;
        v5 = *(uint64_u *)&g_149272010;
        v6 = v3 == v5;
        *(uint64_u *)&g_149272010 = v6 ? (uint32_t)(v3 + 1) | ((v3 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)(v2 + v4) << 32) : v5;
        v7 = v6 ? v3 : v5;
        if (v3 != v5) goto continue_14207ba1b;
        v8 = *(uint64_u *)&g_149272018;
        v9 = *(uint32_u *)&g_149272024;
        v10 = ((uint32_t)v2 + v4 - (uint32_t)v8) / v9;
        if (v10 == 0xffff) break;
        if (v8 != 0) {
            v11 = (void *)(v8 + v9 * v10);
            *(uint32_u *)v11 = 0x1ffff;
            if (a1 == NULL) {
                v12 = 0x1ffff;
            } else {
                v13 = *(ptr_u *)&g_14928d888;
                v14 = (uint32_t)(((uint64_t)a1 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
                v12 = (*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) & 0xfffe0000) | v14;
            }
            *(uint32_u *)v11 = v12;
        }
        v15 = *(uint16_u *)&g_149272028;
        for (;;) {
            *(uint16_u *)(*(uint64_u *)&g_149272030 + ((uint64_t)v10 << 1)) = v15;
            v16 = *(uint16_u *)&g_149272028;
            v17 = (uint16_t)v15 == v16;
            *(uint16_u *)&g_149272028 = v17 ? v10 : v16;
            if ((uint16_t)v15 == v16) {
                *(uint8_t *)&g_149273f18 = 1;
                return;
            }
            v15 = v17 ? v15 : (v15 & 0xffffffffffff0000) | v16;
        }
    continue_14207ba1b:
        v3 = v7;
    }
    sub_140004b40(&g_149272280);
    if (a1 == NULL) {
        v18 = 0x1ffff;
    } else {
        v19 = *(ptr_u *)&g_14928d888;
        v20 = (uint32_t)(((uint64_t)a1 - v19->f0x0_64) / v19->f0x8_32) & 0x1ffff;
        v18 = (*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) & 0xfffe0000) | v20;
    }
    v21 = *(uint32_u *)&g_1492722b4;
    if (v21 == *(uint32_u *)&g_1492722b0) {
        v22 = (v21 > 1 ? v21 >> 1 : 1) + v21;
        v23 = (void *)sub_144d9c140(4, (uint64_t)v22 << 2);
        v24 = *(uint32_u *)&g_1492722b4;
        if (v24 != 0) {
            memcpy(v23, *(uint64_u *)&g_1492722b8, (uint64_t)v24 << 2);
        }
        v25 = *(uint64_u *)&g_1492722b8;
        if (v25 != 0) {
            sub_144d9c130(v25);
        }
        *(ptr_u *)&g_1492722b8 = v23;
        *(uint32_u *)&g_1492722b0 = v22;
        v26 = *(uint32_u *)&g_1492722b4;
    } else {
        v26 = v21;
        v23 = *(ptr_u *)&g_1492722b8;
    }
    *(uint32_u *)&g_1492722b4 = v26 + 1;
    *(uint32_u *)(v23 + ((uint64_t)(uint32_t)v26 << 2)) = v18;
    sub_144d9dab0(&g_149272280);
    *(uint8_t *)&g_149273f18 = 1;
    return;
}
