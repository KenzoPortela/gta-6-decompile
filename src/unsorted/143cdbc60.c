#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143cdbc60.h"
#include "unsorted/140001000.h"
#include "unsorted/14001ae10.h"
#include "unsorted/1418e8870.h"
#include "unsorted/142f65de0.h"
#include "unsorted/143cd9810.h"
#include "unsorted/1455db8cc.h"

int32_t sub_143cdbc60(uint32_t a1)
{
    struct s_143cdbc60_35 *v1;
    uint64_t v2;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(v1->f0x8_64 + 840);
    }
    if ((uint8_t)sub_143cdbcd0(v2, a1) == 0) {
        return 0;
    }
    return sub_142f6c9a0(a1);
}

int8_t sub_143cdbcd0(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v4, v10;
    struct s_143cdbcd0_32 *v2, *v3;
    uint64_t v5, v6, v7;
    void *v8, *v9;

    v1 = *(uint32_u *)&g_1492dfb2c;
    v2 = *(ptr_u *)&g_1492dfb30;
    if (v1 == 0) {
        v3 = v2;
        v4 = 0;
    } else {
        v5 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 3);
        v6 = 0;
        for (;;) {
            v3 = (void *)v2 + v6;
            if ((uint8_t)sub_143cdb240(a1, a2, *(uint32_u *)v3, *(uint32_u *)((void *)v3 + 4)) != 0) break;
            v6 = v6 + 12;
            if (v5 == v6) {
                return v1 != v1;
            }
        }
        if (v5 - 12 == v6) {
            v4 = v1;
        } else {
            v7 = v6 + 12;
            do {
                v8 = (void *)v2 + v7;
                if ((uint8_t)sub_143cdb240(a1, a2, *(uint32_u *)v8, *(uint32_u *)(v8 + 4)) == 0) {
                    v3->f0x8_32 = *(uint32_u *)(v8 + 8);
                    v3->f0x0_64 = *(uint64_u *)v8;
                    v3 = (void *)v3 + 12;
                }
                v7 = v7 + 12;
            } while (v5 != v7);
            v4 = *(uint32_u *)&g_1492dfb2c;
        }
    }
    v9 = (void *)v2 + (uint64_t)v1 * 12;
    if (v3 == v9) {
        return v1 != v4;
    }
    memmove(v3, v9, (uint64_t)v4 * 12 + *(uint64_u *)&g_1492dfb30 - (uint64_t)v9);
    v10 = (uint32_t)(((uint64_t)v9 - (uint64_t)v3) >> 2) * 0x55555555 + *(uint32_u *)&g_1492dfb2c;
    *(uint32_u *)&g_1492dfb2c = v10;
    return v1 != v10;
}
