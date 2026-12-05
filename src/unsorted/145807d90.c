#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145807d90.h"
#include "unsorted/14003c490.h"
#include "unsorted/1401292b0.h"
#include "unsorted/140643cd0.h"
#include "unsorted/140b98390.h"
#include "unsorted/141a24810.h"
#include "unsorted/144d9edb0.h"
#include "unsorted/144da2360.h"
#include "unsorted/144fc2180.h"
#include "unsorted/1454524e0.h"
#include "unsorted/14553d6e0.h"

int8_t sub_145807d90(uint64_t a1, void *a2)
{
    sub_145807db0(a2);
    return 1;
}

uint64_t sub_145807db0(void *a1)
{
    void *v1, *v7;
    uint64_t v2, v4, v12;
    uint32_t v3, v5, v6, v8, v9, v10, v11, v13;
    uint32_t local_13c;
    uint16_t local_136;
    uint8_t local_134[4];
    uint8_t local_130[24];
    uint8_t local_118[256];

    *(v256_u *)&local_118[224] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[192] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_118[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_118 = v256(0, 0, 0, 0);
    sub_140643cd0();
    sub_140643cd0();
    v1 = (void *)sub_1454524e0(a1);
    sub_14553d6e0(local_118, 256, v1);
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_118,   &v2);
    v3 = *(uint32_u *)&g_147c21b60;
    v4 = (uint32_t)v2 / v3;
    v5 = *(uint32_u *)(*(uint64_u *)&g_147c21b58 + ((uint64_t)((uint32_t)v2 % v3) << 2));
    if (v5 == -1) {
        return v4;
    }
    v4 = *(uint64_u *)&g_147c21b48;
    v6 = v5;
    for (;;) {
        v7 = (void *)(v4 + (uint64_t)v6 * 12);
        if (*(uint32_u *)v7 == (uint32_t)v2) break;
        v8 = *(uint32_u *)(v7 + 8);
        if (v8 == -1) {
            return v4;
        }
        v6 = v8;
    }
    v9 = *(uint32_u *)(v7 + 4);
    if (v9 == -1) {
        v4 = v9;
    } else {
        v10 = v9 & 0x3fffff;
        v11 = ((*(uint32_u *)&g_147c21ad4 & 0x3f) << 22) | v10;
        local_13c = v11;
        if (v10 == 0x3fffff) {
            v4 = v10;
        } else {
            v12 = sub_144da24a0(&g_147c21ac8, v11) + 12;
            *(uint8_t *)v12 = *(uint8_t *)v12 | 1;
            v13 = *(uint32_u *)&g_147c21ad0;
            local_136 = 2;
            sub_144d9edb0(v13, local_134, v11);
            v4 = sub_141a24810(local_130, &local_13c, local_134, &local_136);
        }
    }
    return v4;
}
