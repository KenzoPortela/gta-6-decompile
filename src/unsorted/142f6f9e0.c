#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142f6f9e0.h"
#include "unsorted/140358c00.h"
#include "unsorted/1403c9020.h"
#include "unsorted/141a4cf00.h"
#include "unsorted/142a50cf0.h"
#include "unsorted/144d9a260.h"

void sub_142f6f9e0(uint32_t a1)
{
    void *v1;
    struct s_142f6f9e0_32 *v2;

    if (a1 == 1) {
        v1 = *(ptr_u *)&g_149e24dc8;
        if (v1 != NULL) {
            sub_1403c9020(v1 + 144);
            sub_1403c9020(v1 + 128);
            sub_1403c9020(v1 + 112);
            sub_1403c9020(v1 + 96);
            sub_1403c9020(v1 + 80);
            sub_1403c9020(v1 + 64);
            sub_1403c9020(v1 + 48);
            sub_1403c9020(v1 + 32);
            sub_144d9c130(v1);
        }
        *(uint64_u *)&g_149e24dc8 = 0;
    } else if (a1 == 8) {
        sub_142f6faa0(*(uint64_u *)&g_149e24dc8);
        v2 = *(ptr_u *)&g_149e24dc8;
        v2->f0xa8_32 = 0;
        v2->f0xa0_64 = 0;
        v2->f0x0_8 = 0;
    }
    return;
}

void sub_142f6faa0(struct s_142f6faa0_0 *a1)
{
    int32_t v1, v2, v3, v4, v5;
    uint64_t v6, v7;

    v1 = a1->f0x718_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = v2 + 1;
            v5 = a1->f0x714_32 + v4;
            v6 = (int64_t)v5 * 1374389535;
            v7 = *(uint64_u *)((void *)a1 + 208 + ((int64_t)(int32_t)(v5 - ((uint32_t)((int64_t)v6 >> 37) + (uint32_t)(v6 >> 63)) * 100) << 4));
            if (v7 != 0) {
                sub_144d9c130(v7);
                v3 = a1->f0x718_32;
            }
            v2 = v4;
        } while (v2 < v3);
    }
    a1->f0x718_32 = 0;
    a1->f0x710_64 = 0;
    *(uint128_u *)((void *)a1 + 4) = 0;
    *(uint128_u *)((void *)a1 + 16) = 0;
    sub_142a52080(*(uint64_u *)&g_14999abc0); return;
}
