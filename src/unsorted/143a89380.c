#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143a89380.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400bffd0.h"
#include "unsorted/140253860.h"
#include "unsorted/1403365c0.h"
#include "unsorted/1404e2c40.h"
#include "unsorted/1404ed900.h"
#include "unsorted/14060a5a0.h"
#include "unsorted/1406812e0.h"
#include "unsorted/1409d9030.h"
#include "unsorted/140e6db00.h"
#include "unsorted/140e77600.h"
#include "unsorted/140eda8b0.h"
#include "unsorted/140f7f0f0.h"
#include "unsorted/14127e0d0.h"
#include "unsorted/1417872d0.h"
#include "unsorted/1419f0ba0.h"
#include "unsorted/141a88390.h"
#include "unsorted/141cd59f0.h"
#include "unsorted/141db4810.h"
#include "unsorted/142026f30.h"
#include "unsorted/143a09220.h"
#include "unsorted/143a6b410.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144ed8740.h"
#include "unsorted/145205340.h"
#include "unsorted/14530f2d0.h"
#include "unsorted/145361ba0.h"
#include "unsorted/145361c50.h"
#include "unsorted/1454616d0.h"
#include "unsorted/145485740.h"
#include "unsorted/1455034a0.h"
#include "unsorted/1455be840.h"
#include "unsorted/145647140.h"

void sub_143a89380(void)
{
    sub_1454616d0();
    sub_143a893d0();
    if (*(uint32_u *)&g_14abbef40 - *(uint32_u *)&g_1491c1bc4 >= 2000) {
        sub_143a895d0();
        *(uint32_u *)&g_1491c1bc4 = *(uint32_u *)&g_14abbef40;
    }
    if (*(uint8_t *)&g_1491cb964 != 1) {
        return;
    }
    sub_143a89680(); return;
}

void sub_143a893d0(void)
{
    struct s_143a893d0_32 *v1;
    uint64_t v2, v7, v15;
    void *v3, *v4, *v6;
    uint32_t v5, v10, v13, v14, v16;
    uint128_t v8, v9;
    v256_t v11, v12;
    uint32_t local_2550;
    uint8_t local_254c[4];
    uint8_t local_2548[152];
    uint8_t local_24b0[520];
    uint8_t local_22a8[1040];
    uint8_t local_1e98[2244];
    uint8_t local_15c8[3120];
    uint8_t local_998[2410];

    __chkstk();
    v1 = (struct s_143a893d0_32 *)&g_1491ff150;
    v2 = 8;
    do {
        v3 = (void *)v1 - 0x5cb0;
        v4 = (void *)v1 - 24;
        v5 = *(uint32_u *)v4;
        if (*(uint32_u *)v3 != 0) {
            if (v5 == 0) {
                *(uint32_u *)v4 = (uint32_t)sub_140edcaa0((void *)v1 - 0x5ca0);
                goto L_b3;
            }
        } else if (v5 == 0) goto L_b3;
        v6 = (void *)v1 - 16;
        if (*(uint32_u *)v6 == -1) {
            v7 = ((uint64_t (*)(FD_ANYARGS))sub_1402561b0)(v5,   &v8,   &v9);
            if ((uint32_t)v7 != 0) {
                v10 = *(uint32_u *)v4;
                v11 = concat256_128(v8, v9);
                v12 = v_eq32x8(v11, v11);
                *(v256_u *)&local_1e98[100] = v12;
                *(v256_u *)&local_1e98[68] = v12;
                *(v256_u *)&local_1e98[36] = v12;
                *(v256_u *)&local_1e98[4] = v12;
                *(uint32_u *)local_1e98 = 1;
                *(uint32_u *)&local_1e98[132] = 0;
                *(uint32_u *)&local_1e98[2240] = 0;
                v13 = (uint32_t)sub_1455034a0(v10, &local_2550, local_22a8, local_24b0, local_1e98);
                *(uint32_u *)v6 = v13;
                if (v13 == 0) {
                    v14 = local_2550;
                    *(uint8_t *)&local_998[2405] = 0;
                    *(uint32_u *)&local_998[2406] = 0;
                    sub_142026f30(local_998, v14, local_22a8, local_24b0, local_1e98, 0, 0, 0);
                    v15 = sub_1455be840(local_998, local_15c8, local_254c, 0, v14, 0x7f7fffff, 0xffffffff);
                    if ((int32_t)v15 >= 1) {
                        sub_141a88a50(local_2548);
                        sub_14060a5a0(v1, local_15c8, (uint32_t)v15, local_2548);
                    }
                    v16 = *(uint32_u *)local_1e98;
                    *(uint32_u *)((void *)v1 - 28) = (v16 & 1) + ((uint64_t)((v16 >> 4) & 1) << 1);
                }
            }
        }
    L_b3:
        if (*(uint32_u *)v3 == 0) goto continue_b4;
        if (*(uint32_u *)v4 == 0) goto continue_b4;
        if (*(uint32_u *)&g_14abbef40 - v1->f0x2040_32 >= 8001) {
            sub_140255b80();
            *(uint32_u *)v3 = 0;
            *(uint32_u *)((void *)v1 - 16) = 0xffffffff;
            *(uint64_u *)((void *)v1 - 28) = 0;
            sub_140e6fb70(v1);
        }
    continue_b4:
        v1 = (void *)v1 + 0x7d00;
        v2 = v2 - 1;
    } while (v2 != 0);
    return;
}

void sub_143a895d0(void)
{
    void *v1;
    uint32_t v2, v4, v6;
    uint64_t v3;
    struct s_143a895d0_32 *v5;
    int32_t v7;

    v1 = *(ptr_u *)(g_1491f9020 + ((int64_t)*(int32_u *)&g_1492496a4 << 3));
    if ((int32_t)VCALL(v1, 6)(v1)   < 1) {
        v2 = *(uint32_u *)&g_1492496a4;
        v3 = (int64_t)(int32_t)(v2 + 1) * 954437177;
        *(uint32_u *)&g_1492496a4 = v2 + (uint64_t)(((uint32_t)((int64_t)v3 >> 34) + (uint32_t)(v3 >> 63)) * 0xffffffee) + 1;
        return;
    }
    v4 = 0;
    for (;;) {
        v5 = (struct s_143a895d0_32 *)VCALL(v1, 8)(v1, v4);
        v6 = v5->f0x1c_32;
        if (v6 == 0 || v5->f0xcd_8 != 5) goto continue_b7;
        if (*(uint32_u *)&g_14abbef40 - v6 < 0x7531) goto continue_b7;
        if (v5->f0x8_32 != 0) {
            sub_140255b80();
        }
    continue_b7:
        v7 = v4 + 1;
        if (v7 < (int32_t)VCALL(v1, 6)(v1)) {
            v4 = v7;
        } else {
            break;
        }
    }
    v2 = *(uint32_u *)&g_1492496a4;
    v3 = (int64_t)(int32_t)(v2 + 1) * 954437177;
    *(uint32_u *)&g_1492496a4 = v2 + (uint64_t)(((uint32_t)((int64_t)v3 >> 34) + (uint32_t)(v3 >> 63)) * 0xffffffee) + 1;
    return;
}

void sub_143a89680(void)
{
    int32_t v1, v3;
    int64_t v2;
    uint64_t v4, v5, v7, v8, v10, v12, v14, v22, v24;
    void *v6, *v23;
    uint128_t v9, v11, v13, v19, v21;
    uint32_t v15, v20;
    uint16_t v16, v17, v18;
    uint16_t local_98;
    uint16_t local_96;
    uint32_t local_94;
    uint8_t local_90[5];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    sub_1409dad30(local_90, 2, 0);
    if (*(uint8_t *)&local_90[4] != 1) {
        sub_1409daae0(local_90);
        return;
    }
    sub_140004b40(&g_1491f9470);
    v1 = *(uint32_u *)&g_1491cb968;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            sub_145361c50();
            v4 = v2 << 6;
            v5 = v4 + (uint64_t)g_1491cb974;
            if (*(uint32_u *)v5 == -1) goto continue_b14;
            v6 = (void *)g_1491cc970;
            v7 = 0;
            while (*(uint32_u *)v6 != -1) {
                if (v7 == 127) goto L_b17;
                v6 = v6 + 8;
                v7 = v7 + 1;
            }
            v8 = v4 + (uint64_t)g_1491cb990;
            v9 = *(uint128_t *)v8;
            v10 = v4 + (uint64_t)g_1491cb980;
            v11 = *(uint128_t *)v10;
            v12 = v4 + (uint64_t)g_1491cb9a0;
            v13 = *(uint32_u *)v12;
            v14 = v4 + (uint64_t)g_1491cb9a4;
            v15 = *(uint32_u *)v14;
            local_94 = 0x1ffff;
            local_58 = v9;
            local_68 = v11;
            sub_145361ba0(&local_98, &local_68, &local_58, v13, v15, &local_94);
            v16 = local_98;
            if (v16 != 0xfffe) {
                v17 = v16;
            } else {
                sub_143a89880(&local_96);
                v18 = local_96;
                if (v18 > 2047) {
                    v17 = 0xfffe;
                } else {
                    v19 = *(uint32_u *)v12;
                    v20 = *(uint32_u *)v14;
                    local_98 = v18;
                    v21 = *(uint128_t *)v10;
                    local_78 = *(uint128_t *)v8;
                    local_88 = v21;
                    ((void (*)(FD_ANYARGS))sub_1406812e0)(v18, &local_88, &local_78, v19, v20, 0x1ffff);
                    *(uint32_u *)&g_1491cb96c = *(uint32_u *)&g_1491cb96c + 1;
                    v17 = v18;
                }
            }
            if (v17 <= 2047) {
                v22 = *(uint64_u *)(*(uint64_u *)&g_14924f9a0 + 32) + (uint64_t)v17 * 1696;
                *(uint32_u *)(v22 + 16) = *(uint32_u *)(g_1491cb970 + v4);
                v23 = (void *)(v22 + 1666);
                *(uint8_t *)v23 = *(uint8_t *)v23 | 0x48;
                v24 = (uint64_t)(uint32_t)v7 << 3;
                *(uint32_u *)(g_1491cc970 + v24) = *(uint32_u *)v5;
                *(uint16_u *)(g_1491cc974 + v24) = v17;
            }
            v3 = *(uint32_u *)&g_1491cb968;
        continue_b14:
            v2 = v2 + 1;
        } while (v2 < v3);
    }
L_b17:
    *(uint32_u *)&g_1491cb968 = 0;
    *(uint8_t *)&g_1491cb964 = 0;
    sub_144d9dab0(&g_1491f9470);
    sub_1409daae0(local_90);
    return;
}

void sub_143a89880(void *a1)
{
    uint64_t rdi;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t v1, v8, v10, v11, v12;
    void *v2, *v3, *v18, *v26, *v27, *v28, *v29;
    float v4, v9, v13, v14, v15, v16;
    uint64_t v5;
    uint32_t v6, v7, v21, v23, v24;
    uint16_t v17, v19;
    struct s_143a89880_33 *v20;
    struct s_140337500_0 *v22;
    struct s_143a89880_34 *v25;
    uint16_t local_ea;

    v1 = *(uint128_t *)&g_1491cb940;
    v2 = *(ptr_u *)(*(uint64_u *)&g_14924f9a0 + 32);
    v3 = v2 + 1686;
    v4 = 3.4028235e38f;
    v5 = 0;
    v6 = (rdi & 0xffffffffffff0000) | 0xffff;
    do {
        if (*(uint8_t *)v3 != 2) goto continue_b10;
        v7 = *(uint64_u *)(v3 - 22);
        if ((v7 & 0xc0000) != 0 || (v7 & 0xc000) == 0 || *(uint8_t *)(v3 - 6) != 0) goto continue_b10;
        xmm10 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(xmm10, (uint128_t)as_u32((float)(int32_t)*(int16_u *)(v3 - 38)), 4, 5, 2, 3), (uint128_t)as_u32((float)(int32_t)*(int16_u *)(v3 - 34)), 0, 4, 2, 3), (uint128_t)as_u32((float)(int32_t)*(int16_u *)(v3 - 30)), 0, 1, 4, 3);
        xmm11 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(xmm11, (uint128_t)as_u32((float)(int32_t)*(int16_u *)(v3 - 36)), 4, 5, 2, 3), (uint128_t)as_u32((float)(int32_t)*(int16_u *)(v3 - 32)), 0, 4, 2, 3), (uint128_t)as_u32((float)(int32_t)*(int16_u *)(v3 - 28)), 0, 1, 4, 3);
        v8 = v_fsub32x4(xmm11, xmm10);
        v9 = as_f32((uint32_t)v8) * as_f32((uint32_t)v_shuffle32x4(v8, v8, 1, 1, 3, 3)) * as_f32((uint32_t)v_shuffle64x2(v8, v8, 1, 2));
        v10 = v_fsub32x4(v1, *(uint128_u *)(v3 - 1638));
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
        v14 = as_f32(rsqrtss(as_u32(v13)));
        v15 = f32_max_x86(0.0f, 500.0f - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v13) & as_u32(f32_fma(f32_fma(-0.5f, v14 * v14 * v13, 0.5f), v14, v14) * v13)));
        v16 = f32_fma(v15 * v15, *(float_u *)(g_1461633a0 + ((uint64_t)!((v7 >> 22) & 1) << 2)), v9 * v9);
        if ((v7 & 0x40008000) == 0x40000000) {
            v16 = v16 + 100000.0f;
        }
        if ((v7 >> 22) & 1) {
            v16 = v16 + 2000000.0f;
        }
        v6 = !(v4 > v16) ? v6 : (uint32_t)v5;
        v4 = f32_min_x86(v16, v4);
    continue_b10:
        v3 = v3 + 1696;
        v5 = v5 + 1;
    } while (v5 != 2048);
    if ((uint16_t)v6 > 2047) {
        v17 = 0xffff;
        *(uint16_u *)a1 = v17;
        return;
    }
    v18 = v2 + (uint64_t)(uint16_t)v6 * 1696;
    if (*(uint8_t *)(v18 + 1680) == 0) {
        v19 = *(uint64_u *)(v18 + 1664);
        if ((v19 >> 14) & 1) {
            v20 = (struct s_143a89880_33 *)sub_1404e2c40(*(uint32_u *)v18);
            if (v20 != NULL) {
                v21 = v20->f0x9c_32;
                v22 = (struct s_140337500_0 *)sub_144ed8740(v21);
                v23 = v21;
                v24 = 0;
                for (;;) {
                    if ((int32_t)v24 >= (int32_t)sub_145485740(v23)) break;
                    sub_145310610(v23, &local_ea, v24);
                    sub_1403375f0(local_ea);
                    v23 = v20->f0x9c_32;
                    v24 = v24 + 1;
                }
                sub_140337500(v22);
            }
        } else if ((int16_t)v19 <= -1) {
            sub_143a10690((uint16_t)v6);
        }
    }
    sub_140e778e0(v18, 0);
    v25 = *(ptr_u *)&g_1491f90c0;
    v26 = *(ptr_u *)*(uint64_u *)(v25->f0x8_64 + 8);
    sub_145205340(*(uint64_u *)((uint64_t)v26 + 0x1ca040), v18 + (int64_t)*(int32_u *)((uint64_t)v26 + 0x1da6dc) * 56 + 1328);
    v27 = *(ptr_u *)*(uint64_u *)(v25->f0x10_64 + 8);
    sub_145205340(*(uint64_u *)((uint64_t)v27 + 0x1ca040), v18 + (int64_t)*(int32_u *)((uint64_t)v27 + 0x1da6dc) * 56 + 1328);
    v28 = *(ptr_u *)*(uint64_u *)(v25->f0x18_64 + 8);
    sub_145205340(*(uint64_u *)((uint64_t)v28 + 0x1ca040), v18 + (int64_t)*(int32_u *)((uint64_t)v28 + 0x1da6dc) * 56 + 1328);
    v29 = *(ptr_u *)*(uint64_u *)(v25->f0x20_64 + 8);
    sub_145205340(*(uint64_u *)((uint64_t)v29 + 0x1ca040), v18 + (int64_t)*(int32_u *)((uint64_t)v29 + 0x1da6dc) * 56 + 1328);
    v17 = v6;
    *(uint16_u *)a1 = v17;
    return;
}
