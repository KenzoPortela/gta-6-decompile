#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b74220.h"
#include "unsorted/140001000.h"
#include "unsorted/140007b80.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1402897c0.h"
#include "unsorted/1403ad9c0.h"
#include "unsorted/1407ba630.h"
#include "unsorted/140a2e250.h"
#include "unsorted/140e44300.h"
#include "unsorted/140fdba70.h"
#include "unsorted/141a5c740.h"
#include "unsorted/141e18b50.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144faf080.h"
#include "unsorted/1453ecc10.h"
#include "unsorted/145872c60.h"
#include "unsorted/1459bf440.h"

int8_t sub_141b74220(uint64_t a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    sub_141b74230(__noarg, __noarg, a3, a4);
    return 1;
}

void sub_141b74230(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v5, v9, v13;
    uint64_t v2, v3, v8, v10, v11, v15;
    void *v4, *v12;
    uint8_t v6, v7, v14;
    uint128_t v16;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = *(uint32_u *)&g_1492df774;
    if (v1 != 0) {
        v2 = *(uint64_u *)&g_1492df780 + 36;
        v3 = 0;
        do {
            v4 = (void *)(v2 + v3);
            v5 = *(uint32_u *)v4;
            v6 = *(uint8_t *)(((char *)(v4)) - 2);
            v7 = *(uint8_t *)(((char *)(v4)) - 3);
            v8 = (a3 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v4)) - 4);
            local_38 = *(uint128_t *)(((char *)(v4)) - 20);
            local_48 = *(uint128_u *)(((char *)(v4)) - 36);
            sub_145872c60(&local_48, &local_38, v8, v7, v6, v5);
            v3 = v3 + 48;
            a3 = __clobbered_r8;
        } while (((uint64_t)v1 << 4) + ((uint64_t)v1 << 5) != v3);
        a4 = __clobbered_r9;
    }
    v9 = *(uint32_u *)&g_1492df854;
    *(uint32_u *)&g_1492df774 = 0;
    if (v9 != 0) {
        v10 = *(uint64_u *)&g_1492df860 + 40;
        v11 = 0;
        do {
            v12 = (void *)(v10 + v11);
            v13 = *(uint32_u *)v12;
            v14 = *(uint8_t *)(((char *)(v12)) - 7);
            v15 = (a4 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v12)) - 8);
            v16 = *(uint32_u *)(((char *)(v12)) - 4);
            local_58 = *(uint128_t *)(((char *)(v12)) - 24);
            local_68 = *(uint128_u *)(((char *)(v12)) - 40);
            sub_141b74350(((struct s_140007b80_0 *)(&local_68)), &local_58, v16, v15, v14, v13);
            v11 = v11 + 48;
            a4 = __clobbered_r9;
        } while (((uint64_t)v9 << 4) + ((uint64_t)v9 << 5) != v11);
    }
    *(uint32_u *)&g_1492df854 = 0;
    return;
}

void sub_141b74350(struct s_141b74350_0 *a1, void *a2, uint128_t a3, uint32_t a4, uint8_t a5, uint32_t a6)
{
    uint64_t v1, v2;
    uint32_t v3;
    uint8_t v4;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_78 = v1;
    *(uint64_u *)&local_78[8] = v2;
    if (v1 == 0) {
        return;
    }
    if (sub_1407ba630(((struct s_1404372d0_0 *)(local_78))) != 0) {
        v3 = a6;
        v4 = a5;
        if ((uint8_t)sub_141b74420(a3) == 0) {
            a3 = 0x7f7fffff;
        }
        local_58 = *(uint128_t *)a2;
        local_68 = *(uint128_u *)a1;
        sub_141b74440(((struct s_140007b80_0 *)(&local_68)), ((struct s_140a2e3c0_0 *)(&local_58)), a4, v4, 1, v3, (uint32_t)a3);
    }
    return;
}

int8_t sub_141b74420(uint128_t a1)
{
    return !(as_f32((uint32_t)(a1 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) > 25.132742f);
}

void sub_141b74440(struct s_141b74440_0 *a1, struct s_141b74440_1 *a2, uint32_t a3, uint8_t a4, uint8_t a5, uint32_t a6, uint32_t a7)
{
    float v1, v2, v3, v11;
    uint32_t v4, v19;
    uint64_t v5, v7;
    uint8_t v6, v10;
    struct s_141b74440_32 *v8;
    struct s_1453ecc10_0 *v9;
    uint128_t v12, v13, v14, v15, v16, v17;
    bool v18;
    uint8_t local_98[16];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a2->f0x0_f32;
    if (!(32768.0f > f32_max_x86(as_f32(as_u32(v1) ^ 0x80000000), v1))) {
        return;
    }
    v2 = a2->f0x4_f32;
    if (!(32768.0f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000))), v2))) {
        return;
    }
    v3 = as_f32(a7);
    v4 = a6;
    v5 = a1->f0x0_64;
    v6 = a5;
    v7 = a1->f0x8_64;
    *(uint64_u *)local_98 = v5;
    *(uint64_u *)&local_98[8] = v7;
    if (v5 == 0) {
        return;
    }
    v8 = (struct s_141b74440_32 *)sub_1407ba630(((struct s_1404372d0_0 *)(local_98)));
    if (v8 == NULL) {
        return;
    }
    v9 = (struct s_1453ecc10_0 *)sub_144faf160(v8->f0x9c_32);
    if (((a4 ^ 1) | (v9 == NULL)) == 0) {
        sub_1453ecc10(v9);
    }
    v10 = v8->f0x30_8;
    if (v10 == 2) {
        sub_141e18b50(v8, a2->f0x0_32, a2->f0x4_32, a2->f0x8_32, 0, 0, a4, 0, v4, v3);
    } else if (v10 == 4) {
        v11 = a2->f0x8_f32;
        if (!(-200.0f >= v11)) {
            v12 = (uint128_t)as_u32(v11);
        } else {
            v12 = sub_140fdba70(a2->f0x0_32, a2->f0x4_32);
        }
        v13 = a2->f0x0_64;
        local_78 = v_shuffle32x4(v_shuffle32x4(v13, v12, 0, 1, 4, 3), v13, 0, 1, 2, 4);
        ((struct class_1462e6510 *)((struct class_1462e6510 *)v8))->class_14633e180__vf76_off1(&local_78, __noarg, 0, 1, 0, a4, 0, 0, 0, 1);
        if (a4 != 0) {
            sub_140e44300(v8, 0); return;
        }
    } else if (v10 == 3) {
        local_88 = *(uint128_t *)(((char *)((void *)v8)) + 112);
        sub_144dc3790(&local_88, &local_68);
        v14 = *(uint128_t *)a2;
        v15 = v_fsub32x4(v14, local_68);
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = (v_fcmp_uge32x4(u128(0x43c8000043c80000, 0x43c8000043c80000), v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        v19 = (uint8_t)a3 == 0 ? (uint32_t)v18 << 1 : (uint32_t)(((uint64_t)v18 << 1) + 16);
        sub_1459bf440(v8, v14, a2->f0x4_32, a2->f0x8_32, v6 == 0 ? v19 : v19 + 64, a4, 1, v3);
    }
    return;
}
