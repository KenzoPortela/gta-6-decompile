#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144692300.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140049600.h"
#include "unsorted/14004c030.h"
#include "unsorted/1401ea900.h"
#include "unsorted/14020c490.h"
#include "unsorted/14060c7d0.h"
#include "unsorted/140876b40.h"
#include "unsorted/141095fa0.h"
#include "unsorted/141098690.h"
#include "unsorted/1416fb7d0.h"
#include "unsorted/141810d40.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144eb7510.h"
#include "unsorted/14526f780.h"
#include "unsorted/145451dc0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/14588d480.h"

void sub_144692300(struct class_14665b220 *a1)
{
    void *v1, *v8, *v9;
    struct s_144692300_34 *v2;
    uint64_t v3, v4, v5, v7;
    bool v6;
    uint64_t local_70;
    uint128_t local_68;
    uint8_t local_58[72];

    v1 = ((char *)((void *)a1)) + 480;
    *(uint128_t *)v1 = 0;
    a1->f0x1d4_32 = 0;
    sub_144692530(a1);
    local_68 = *(uint128_t *)v1;
    sub_14060d1c0(((struct s_14060d1c0_0 *)(local_58)), &local_68);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = v2->f0x20_64;
        v6 = v3 == v5;
        v2->f0x20_64 = v6 ? (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000) : v5;
        if (v3 == v5) {
            v2->f0x10_32 = v2->f0x10_32 + 1;
            v7 = v2->f0x28_64 + v4;
            *(uint32_u *)v7 = *(uint32_u *)v7 | v2->f0x30_32;
            v8 = (void *)v2->f0x0_64;
            if (v8 == NULL) break;
            v9 = ((char *)(v8)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v9);
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            local_70 = 0x8000;
            ((struct class_14666a240 *)((struct class_14666a240 *)v9))->ctor(1, 0, ((struct s_1404e9720_34 *)(local_58)), 0, 0xbf800000, ((uint64_t)(&local_70)));
            sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v9)), 0);
            return;
        }
        v3 = v6 ? v3 : v5;
    }
    __trap("bp");
}

void sub_144692450(struct class_14665b220 *a1)
{
    struct class_146342a00 *v1;
    uint128_t local_a8;
    uint8_t local_98[128];

    if ((uint8_t)sub_144692530(a1) != 0) {
        v1 = (struct class_146342a00 *)sub_144eb7510(((struct s_14019bd30_0 *)(*(uint64_u *)(sub_144da10f0(*(uint32_u *)(a1->f0x10_64 + 156)) + 1616))), 338);
        if (v1 != NULL) {
            local_a8 = *(uint128_t *)(((char *)((void *)a1)) + 480);
            sub_141814b40(((struct s_141814b40_0 *)(local_98)), &local_a8);
            *(uint128_t *)&local_98[112] = 0;
            ((struct class_146342a00 *)(v1))->vf133(((struct s_140792d60_1 *)(local_98)));
        }
    }
    sub_14588d480(a1);
    return;
}

void sub_1446924e0(struct class_14665b220 *a1)
{
    uint64_t v1;

    v1 = sub_14526f780(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == 0) {
        return;
    }
    sub_140876cc0(((struct s_140876f40_0 *)(sub_145451dc0(((void *)(v1))))), ((struct s_140003340_34 *)(((char *)((void *)a1)) + 400))); return;
}

int8_t sub_144692530(struct class_14665b220 *a1)
{
    uint32_t v1, v2;
    uint64_t v3, v4;
    float v5;
    uint128_t v6, v7;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(uint32_u *)&g_14a94ff70 + a1->f0x1d4_32;
    v2 = *(uint32_u *)&g_14abbef40;
    if (v1 < v2) {
        a1->f0x1d4_32 = v2;
        v3 = *(uint64_u *)&g_146df5b88;
        v4 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
        *(uint64_u *)&g_146df5b88 = v4;
        v5 = f32_fma((float)(int32_t)((uint32_t)v4 & 0x7fff), 6.9244306e-5f, 1.2217306f);
        local_68 = *(uint128_t *)(a1->f0x10_64 + 112);
        sub_144dc3790(&local_68, &local_58);
        *(uint128_t *)&a1->f0x1e0_64 = local_58;
        v6 = sinf(v5);
        v7 = cosf(v5);
        a1->f0x1e0_64 = v_fmuladd32x4(v_shuffle32x4(v6, v7, 0, 4, 2, 3), u128(0x4348000043480000, 0x4348000043480000), (uint128_t)a1->f0x1e0_64);
    }
    return v1 < v2;
}
