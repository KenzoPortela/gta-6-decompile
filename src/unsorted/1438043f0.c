#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438043f0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1409d3ae0.h"
#include "unsorted/141bf2130.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145ddfff0.h"

int8_t sub_1438043f0(struct s_1438043f0_0 *a1, void *a2, int32_t a3, uint8_t a4)
{
    uint64_t v1, v4, v6, v10;
    uint32_t v2, v5, v8, v9;
    int32_t v3;
    void *v7;

    v1 = sub_1409d3e70(0x2635b993, ((uint64_t)a2 & 0xffffffffffffff00) | 1);
    v2 = *(uint32_u *)a2;
    if ((uint8_t)v1 == 0) {
        if (v2 == 0 || (((int32_t)a1->f0x54_32 < a3) | (a1->f0x50_32 == 0) | a4) != 1) {
            return 0;
        }
    } else if (v2 == 0 || (a1->f0x50_32 != 0 && (v3 = a1->f0x54_32, ((v3 <= a3) & ((v3 != a3) | a4)) == 0))) {
        return 0;
    }
    v4 = (uint32_t)(a3 + 1);
    while ((uint32_t)((uint32_t)-(a3 > 7 ? a3 : 7) + v4) != 1) {
        if ((*(uint32_u *)((void *)a1 + ((uint64_t)((uint32_t)v4 >> 5) << 2) + 100) >> ((uint32_t)v4 & 0x1f)) & 1) {
            return 0;
        }
        v4 = (uint32_t)(v4 + 1);
    }
    sub_145ddfff0(*(uint64_u *)*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088), a1);
    v5 = a1->f0x8c_32;
    if (v5 != a1->f0x88_32) {
        v6 = v5;
        v7 = (void *)a1->f0x90_64;
    } else {
        v8 = (v5 > 1 ? v5 >> 1 : 1) + v5;
        v7 = (void *)sub_144d9c140(4, (uint64_t)v8 << 2);
        v9 = a1->f0x8c_32;
        if (v9 != 0) {
            memcpy(v7, a1->f0x90_64, (uint64_t)v9 << 2);
        }
        v10 = a1->f0x90_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        a1->f0x90_64 = (uint64_t)v7;
        a1->f0x88_32 = v8;
        v6 = a1->f0x8c_32;
    }
    a1->f0x8c_32 = v6 + 1;
    *(uint32_u *)(v7 + ((uint64_t)(uint32_t)v6 << 2)) = *(uint32_u *)a2;
    return 1;
}
