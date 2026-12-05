#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143cdbdf0.h"
#include "unsorted/140001000.h"
#include "unsorted/1418e8870.h"
#include "unsorted/142f65de0.h"
#include "unsorted/143ccc8e0.h"
#include "unsorted/143cd9810.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1456f8730.h"

int32_t sub_143cdbdf0(uint32_t a1)
{
    struct s_143cdbdf0_35 *v1;
    uint32_t v2;
    uint64_t v3;
    uint32_t local_10;
    uint32_t local_c;

    local_10 = a1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(v1->f0x8_64 + 840);
    }
    local_c = v2;
    if ((uint8_t)sub_143cdbe70(&local_c, a1) == 0) {
        v3 = 0;
    } else {
        v3 = sub_142f6d410(&local_10);
    }
    return v3;
}

int8_t sub_143cdbe70(void *a1, uint32_t a2)
{
    void *v1, *v4, *v8;
    uint32_t v2, v3, v6;
    uint64_t v5;
    uint8_t v7;

    v1 = *(ptr_u *)&g_1492dfb20;
    v2 = *(uint32_u *)&g_1492dfb1c;
    if (v2 != 0) {
        v3 = *(uint32_u *)a1;
        v4 = v1;
        do {
            if ((uint8_t)sub_143cdb240(v3, a2, *(uint32_u *)v4, *(uint32_u *)(v4 + 4)) != 0) {
                return 0;
            }
            v4 = v4 + 12;
        } while ((uint64_t)v4 != (uint64_t)v1 + (uint64_t)v2 * 12);
    }
    if (v2 == *(uint32_u *)&g_1492dfb18) {
        sub_1456f8730(&g_1492dfb18, (v2 > 1 ? v2 >> 1 : 1) + v2);
        v5 = *(uint32_u *)&g_1492dfb1c;
        v1 = *(ptr_u *)&g_1492dfb20;
    } else {
        v5 = v2;
    }
    v6 = v5 + 1;
    *(uint32_u *)&g_1492dfb1c = v6;
    v7 = 1;
    if (v1 == NULL) {
        return v7;
    }
    v8 = v1 + (uint64_t)(uint32_t)v5 * 12;
    *(uint32_u *)v8 = *(uint32_u *)a1;
    *(uint32_u *)(v8 + 4) = a2;
    *(uint32_u *)(v8 + 8) = 0;
    return v7;
}
