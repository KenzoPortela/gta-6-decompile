#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456ad8b0.h"
#include "unsorted/140014c60.h"
#include "unsorted/14006dc20.h"
#include "unsorted/1402a8610.h"
#include "unsorted/1406e9390.h"
#include "unsorted/142bafb80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145503b80.h"
#include "unsorted/145647140.h"

void sub_1456ad8b0(struct s_1456ad8b0_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;

    sub_1456ada50(a1, a2);
    if (a1->f0x10_8 == 1) {
        v1 = a1->f0xc_32;
        v2 = ((v1 & 0xf) << 4) + ((uint64_t)(v1 >> 4) * 272 + a1->f0x0_64);
        *(uint64_u *)(v2 + 16) = *(uint64_u *)a2;
        *(uint64_u *)(v2 + 24) = 0;
    }
    return;
}

void sub_1456ad900(struct s_1456ad900_0 *a1, void *a2, void *a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    struct class_14633a4d0 *v4;

    sub_1456ada50(a1, a2);
    if (a1->f0x10_8 == 1) {
        v1 = a1->f0xc_32;
        v2 = (void *)((uint64_t)(v1 >> 4) * 272 + a1->f0x0_64);
        v3 = ((v1 & 0xf) << 4) + (uint64_t)v2;
        *(uint64_u *)(v3 + 16) = *(uint64_u *)a2;
        v4 = *(ptr_u *)a3;
        *(ptr_u *)(v3 + 24) = v4;
        if (v4 != NULL) {
            v4->vt->vf1(v4, v2); return;
        }
    }
    return;
}

void sub_1456ad960(struct s_1456ad960_0 *a1, uint64_t a2)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v2;
    struct s_1406eb740_0 *v3;
    struct s_1406eb740_2 *v4;
    uint8_t local_68[8];
    uint8_t local_60[37];
    uint8_t local_34[12];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbx;
    if (a1->f0x10_64 == 0) {
        v1 = (uint32_t)a2 << 2;
        __chkstk();
        v2 = (uint64_t)local_68 - ((v1 + 15) & 0xfffffffffffffff0);
        memset(v2, (a2 & 0xffffffffffffff00) | 255, v1);
        *(uint64_u *)local_60 = v2;
        *(uint64_u *)&local_60[8] = v1;
        *(uint128_u *)&local_60[16] = 0;
        *(uint64_u *)&local_60[29] = 0;
        *(uint64_u *)(v2 - 16) = 0;
        *(uint8_t *)(v2 - 24) = 0;
        *(uint8_t *)(v2 - 40) = 0;
        *(uint8_t *)(v2 - 32) = 39;
        *(uint32_u *)(v2 - 48) = 136;
        v3 = (struct s_1406eb740_0 *)sub_1406ebaa0((uint32_t)a2 & 0x3fffffff, 4, 1, local_60, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48));
        a1->f0x10_64 = (uint64_t)v3;
        if (v3 != NULL) {
            v4 = (struct s_1406eb740_2 *)a1->f0x18_64;
            *(uint64_u *)local_34 = 0xffffffff00000000;
            *(uint32_u *)&local_34[8] = 0;
            a1->f0x18_64 = sub_1406eb740(v3, local_34, v4);
        }
    }
    return;
}

void sub_1456ada50(struct s_1456ada50_0 *a1, void *a2)
{
    uint32_t v1, v3, v7, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v27,
        v28, v29;
    uint64_t v2, v4, v6;
    void *v5, *v10, *v26;
    uint8_t v8;
    uint128_t v11;

    for (;;) {
        v1 = *(uint32_u *)&g_147bdeef0;
        if (v1 != 0) {
            v2 = *(uint64_u *)a2;
            v3 = v1 - 1;
            v4 = ((v2 >> 33) ^ v2) * 0xff51afd7ed558ccd;
            v5 = *(ptr_u *)&g_147bdeef8;
            v6 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
            v7 = (v6 >> 33) ^ v6;
            v8 = (uint8_t)v7 & 0x7f;
            v9 = (v7 >> 7) & v3;
            for (;;) {
                v10 = v5 + (uint64_t)v9 * 272;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint64_u *)(v10 + 16 + (v14 << 4)) != v2) goto continue_1456adb82;
                        v15 = v1 << 4;
                        v16 = v14 | (v9 << 4);
                        if (v16 == v15) {
                            v17 = v15;
                        } else {
                            v18 = v16;
                            do {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v18 >> 4) * 272 + (v18 & 0xf)))) {
                                    v17 = v18;
                                    goto L_b10;
                                }
                                v19 = v18 + 1;
                                v18 = v19;
                            } while (v15 != v18);
                            v17 = v15;
                        }
                    L_b10:
                        a1->f0x8_32 = v15;
                        a1->f0xc_32 = v17;
                        a1->f0x10_8 = 0;
                        a1->f0x0_64 = (uint64_t)v5;
                        return;
                    continue_1456adb82:
                        v20 = (v13 - 1) & v13;
                        v13 = v20;
                    } while (v13 != 0);
                }
                v21 = movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0));
                if (v21 != 0) break;
                v9 = (v9 + 1) & v3;
            }
            v22 = *(uint32_u *)&g_147bdeef4;
            if (v22 == v1 * 1392 / 100) {
                v23 = v22;
                goto continue_b13;
            }
            v24 = ctz32(v21);
            *(uint8_t *)(v10 + v24) = v8;
            *(uint32_u *)&g_147bdeef4 = *(uint32_u *)&g_147bdeef4 + 1;
            v25 = (v9 << 4) | v24;
            v26 = *(ptr_u *)&g_147bdeef8;
            v27 = *(uint32_u *)&g_147bdeef0 << 4;
            if (v25 == v27) {
                v28 = v25;
            } else {
                v28 = v25;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v26 + (uint64_t)(v28 >> 4) * 272 + (v28 & 0xf)))) break;
                    v29 = v28 + 1;
                    if (v27 == v29) {
                        v28 = v27;
                        break;
                    }
                    v28 = v29;
                }
            }
            a1->f0x0_64 = (uint64_t)v26;
            a1->f0x8_32 = v27;
            a1->f0xc_32 = v28;
            a1->f0x10_8 = 1;
            break;
        }
        v23 = 0;
    continue_b13:
        sub_1456adc50(v23 << 1);
    }
    return;
}

void sub_1456adc50(uint32_t a1)
{
    void *v1, *v7, *v9, *v14, *v18, *v22, *v23;
    uint32_t v2, v3, v12, v16, v20, v21;
    uint64_t v4, v5, v6, v8, v10, v11, v13, v15, v17;
    uint128_t v19;

    v1 = *(ptr_u *)&g_147bdeef8;
    v2 = *(uint32_u *)&g_147bdeef0;
    v3 = (uint32_t)sub_145503b80(a1 < 17 ? 16 : a1, 87);
    v4 = (uint64_t)v3 * 272;
    v5 = sub_144d9c140(16, v4);
    *(uint64_u *)&g_147bdeef8 = v5;
    *(uint32_u *)&g_147bdeef0 = v3;
    if (v3 != 0) {
        v6 = 0;
        do {
            *(uint64_u *)(v5 + v6) = 0x8080808080808080;
            *(uint64_u *)((void *)(v5 + v6) + 8) = 0x8080808080808080;
            v6 = v6 + 272;
        } while (v4 != v6);
    }
    if (v2 == 0) {
        if (v1 != NULL) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v7 = v1;
    for (;;) {
        v8 = 0;
        do {
            v9 = v7 + v8;
            if (sub_overflow_s8(0, *(uint8_t *)v9)) goto continue_b13;
            v10 = (uint64_t)v7 + 16 + (v8 << 4);
            v11 = *(uint64_u *)v10;
            v12 = *(uint32_u *)&g_147bdeef0 - 1;
            v13 = ((v11 >> 33) ^ v11) * 0xff51afd7ed558ccd;
            v14 = *(ptr_u *)&g_147bdeef8;
            v15 = ((v13 >> 33) ^ v13) * 0xc4ceb9fe1a85ec53;
            v16 = (v15 >> 33) ^ v15;
            v17 = (v16 >> 7) & v12;
            for (;;) {
                v18 = v14 + v17 * 272;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
                if (v20 != 0) break;
                v17 = ((uint32_t)v17 + 1) & v12;
            }
            v21 = ctz32(v20);
            *(uint8_t *)(v18 + v21) = (uint8_t)v16 & 0x7f;
            v22 = v18 + (v21 << 4);
            *(uint64_u *)(v22 + 16) = *(uint64_u *)v10;
            v23 = (void *)(v10 + 8);
            *(uint64_u *)(v22 + 24) = *(uint64_u *)v23;
            *(uint64_u *)v23 = 0;
            *(uint8_t *)v9 = 128;
        continue_b13:
            v8 = v8 + 1;
        } while (v8 != 16);
        v7 = v7 + 272;
        if ((uint64_t)v7 == (uint64_t)v2 * 272 + (uint64_t)v1) break;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1); return;
    }
    return;
}
