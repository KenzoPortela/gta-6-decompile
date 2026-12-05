#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143a92290.h"
#include "unsorted/140001000.h"
#include "unsorted/1401dda30.h"
#include "unsorted/140a97030.h"
#include "unsorted/145ef7800.h"

void sub_143a92290(struct s_143a92290_0 *a1)
{
    uint8_t v1;
    struct s_143a92290_32 *v2;
    uint32_t v3, v4, v5, v8, v12, v17, v19, v20, v21;
    uint64_t v6, v7, v9, v11, v14, v24;
    bool v10, v16, v18, v22;
    uint16_t v13, v15;
    struct s_143a92290_33 *v23;
    uint32_t local_1c;

    if (a1->f0x30_8 != 4) {
        return;
    }
    if ((uint8_t)sub_1401e0da0(a1) == 0) {
        return;
    }
    v1 = a1->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = *(uint32_u *)&g_1491ad924;
    v4 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    v5 = (((uint32_t)v1 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    v6 = *(uint64_u *)&g_1491ad918;
    v7 = *(uint64_u *)&g_1491ad910;
    while ((~v7 & 0xffff00000000) != 0) {
        v8 = (uint16_t)(v7 >> 32) * v3;
        v9 = *(uint64_u *)&g_1491ad910;
        v10 = v7 == v9;
        *(uint64_u *)&g_1491ad910 = v10 ? (uint32_t)(v7 + 1) | ((v7 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)(v6 + v8) << 32) : v9;
        v7 = v10 ? v7 : v9;
        if (!v10) continue;
        v11 = *(uint64_u *)&g_1491ad918;
        v12 = *(uint32_u *)&g_1491ad924;
        v13 = ((uint32_t)v6 + v8 - (uint32_t)v11) / v12;
        if (v13 == 0xffff) break;
        if (v11 != 0) {
            *(uint64_u *)(v11 + v12 * v13) = (uint64_t)v5 | 0x800000000000;
        }
        v14 = *(uint16_u *)&g_1491ad928;
        for (;;) {
            *(uint16_u *)(*(uint64_u *)&g_1491ad930 + ((uint64_t)v13 << 1)) = v14;
            v15 = *(uint16_u *)&g_1491ad928;
            v16 = (uint16_t)v14 == v15;
            *(uint16_u *)&g_1491ad928 = v16 ? v13 : v15;
            if ((uint16_t)v14 == v15) {
                return;
            }
            v14 = v16 ? v14 : (v14 & 0xffffffffffff0000) | v15;
        }
    }
    v17 = *(uint32_u *)&g_149247ea0;
    v18 = v17 == 0;
    *(uint32_u *)&g_149247ea0 = v18 ? 1 : v17;
    if ((uint32_t)(v18 ? 0 : (uint64_t)v17) == 1) {
        v19 = 8;
        do {
            local_1c = 0;
            v20 = 0;
            for (;;) {
                if (v20 >= v19) break;
                v20 = v20 + 1;
                local_1c = v20;
            }
            v21 = *(uint32_u *)&g_149247ea0;
            v22 = v21 == 0;
            *(uint32_u *)&g_149247ea0 = v22 ? 1 : v21;
            v19 = shl32(v19, (uint8_t)(v19 < 1024));
        } while ((uint32_t)(v22 ? 0 : (uint64_t)v21) == 1);
    }
    v23 = (struct s_143a92290_33 *)sub_145ef7800(v5);
    if (v23 != NULL) {
        v24 = v23->f0x8_64 + 120;
        *(uint32_u *)v24 = *(uint32_u *)v24 | 0x8000;
    }
    *(uint32_u *)&g_149247ea0 = 0;
    return;
}
