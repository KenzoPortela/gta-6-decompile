#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1417371f0.h"
#include "unsorted/1400525e0.h"
#include "unsorted/1401083f0.h"
#include "unsorted/140194af0.h"
#include "unsorted/1402a6b60.h"
#include "unsorted/1402a79c0.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/140e07810.h"
#include "unsorted/1440aa8b0.h"
#include "unsorted/144d9a260.h"

void sub_1417371f0(struct s_1440ab850_0 *a1, void *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v10;
    int32_t v7;
    struct s_1417371f0_32 *v8, *v9;
    uint32_t v11;
    void *v12;
    uint8_t local_30[8];
    uint64_t local_28;

    v1 = sub_140e07b30(a1, 0xb69a2ac9);
    if (v1 != 0) {
        v2 = *(uint64_u *)a2;
        sub_1402a79c0(v1 + 24, (uint8_t)sub_1402a6b60(v2 == 1 ? v2 : (uint64_t)a2 - (uint64_t)local_30 + v2) != 0 ? (v2 != 1 ? v2 + (uint64_t)a2 : 0) : (uint64_t)&g_14678d1ba);
    } else {
        local_28 = 1;
        v3 = *(uint64_u *)a2;
        sub_1402a79c0(&local_28, (uint8_t)sub_1402a6b60(v3 == 1 ? v3 : (uint64_t)a2 - (uint64_t)local_30 + v3) != 0 ? (v3 != 1 ? v3 + (uint64_t)a2 : 0) : (uint64_t)&g_14678d1ba);
        sub_141737370(a1, &local_28);
    }
    v4 = *(uint64_u *)a2;
    if (v4 == 1) {
        sub_140194af0(a2);
        return;
    }
    v5 = v4 + (uint64_t)a2;
    if (v5 == 0) {
        sub_140194af0(a2);
        return;
    }
    v6 = *(uint64_u *)&g_149e4ff18;
    if (((v6 <= v5) & (v6 != 0) & (v6 + 0x1000000 > v5)) != 0) {
        v7 = *(uint32_u *)&g_149e4ff10;
        if (v7 == 0) {
            sub_140194af0(a2);
            return;
        }
        v8 = *(ptr_u *)&g_149e4ff08;
        v9 = v8;
        v10 = ((uint64_t)(uint32_t)v7 << 3) + ((uint64_t)(uint32_t)v7 << 4);
        do {
            if (v9->f0x0_64 == v5) {
                v9->f0x10_8 = 0;
                break;
            }
            v9 = (void *)v9 + 24;
            v10 = v10 - 24;
        } while (v10 != 0);
        if (v7 >= 1) {
            v11 = v7 - 1;
            v12 = (void *)v8 + (uint64_t)v11 * 24;
            if (*(uint64_u *)v12 == v5) {
                *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(v12 + 8);
                *(uint32_u *)&g_149e4ff10 = v11;
            }
        }
    } else {
        sub_144d9c130(v5);
    }
    sub_140194af0(a2);
    return;
}

void sub_141737370(struct s_1440ab850_0 *a1, void *a2)
{
    uint64_t v1, v2, v3, v7;
    int32_t v4;
    struct s_141737370_32 *v5, *v6;
    uint32_t v8;
    void *v9;

    sub_141737430(a1, a2);
    v1 = *(uint64_u *)a2;
    if (v1 == 1) {
        sub_140194af0(a2); return;
    }
    v2 = v1 + (uint64_t)a2;
    if (v2 == 0) {
        sub_140194af0(a2); return;
    }
    v3 = *(uint64_u *)&g_149e4ff18;
    if (((v3 <= v2) & (v3 != 0) & (v3 + 0x1000000 > v2)) != 0) {
        v4 = *(uint32_u *)&g_149e4ff10;
        if (v4 == 0) {
            sub_140194af0(a2); return;
        }
        v5 = *(ptr_u *)&g_149e4ff08;
        v6 = v5;
        v7 = ((uint64_t)(uint32_t)v4 << 3) + ((uint64_t)(uint32_t)v4 << 4);
        do {
            if (v6->f0x0_64 == v2) {
                v6->f0x10_8 = 0;
                break;
            }
            v6 = (void *)v6 + 24;
            v7 = v7 - 24;
        } while (v7 != 0);
        if (v4 >= 1) {
            v8 = v4 - 1;
            v9 = (void *)v5 + (uint64_t)v8 * 24;
            if (*(uint64_u *)v9 == v2) {
                *(uint64_u *)&g_149e4ff20 = *(uint64_u *)&g_149e4ff20 - *(uint64_u *)(v9 + 8);
                *(uint32_u *)&g_149e4ff10 = v8;
            }
        }
    } else {
        sub_144d9c130(v2);
    }
    sub_140194af0(a2); return;
}

void sub_141737430(struct s_1440ab850_0 *a1, void *a2)
{
    void *v1;
    uint64_t v2;
    uint8_t local_20[8];

    v1 = (void *)(sub_1440ab850(a1, 0xb69a2ac9, 4) + 24);
    v2 = *(uint64_u *)a2;
    sub_1402a79c0(v1, (uint8_t)sub_1402a6b60(v2 == 1 ? v2 : (uint64_t)a2 - (uint64_t)local_20 + v2) != 0 ? (v2 != 1 ? v2 + (uint64_t)a2 : 0) : (uint64_t)&g_14678d1ba);
    return;
}
