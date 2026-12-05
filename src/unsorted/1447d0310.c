#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1447d0310.h"
#include "unsorted/14010e720.h"
#include "unsorted/14011f640.h"
#include "unsorted/14017e0b0.h"
#include "unsorted/1409f80d0.h"
#include "unsorted/14152c1e0.h"
#include "unsorted/144daa2b0.h"
#include "unsorted/145080420.h"
#include "unsorted/1454491d0.h"
#include "unsorted/145488360.h"
#include "unsorted/145647140.h"

int32_t sub_1447d0310(struct s_1447d0310_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm7;
    uint128_t xmm6;
    int64_t v1;
    struct s_1447d0310_32 *v2, *v17, *v18, *v22, *v27;
    uint64_t v3, v4, v6, v8, v9, v10, v11, v13, v16, v21, v24, v25, v26, v28, v29, v33, v34;
    uint8_t v5, v14, v15;
    uint32_t v7, v23, v31;
    struct s_1447d0310_33 *v12;
    uint128_t v19, v20;
    struct s_1454491d0_0 *v30;
    struct s_1447d0310_34 *v32;
    uint8_t local_98[12];
    uint128_t local_88;
    uint64_t local_78;
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm7;
    local_68 = xmm6;
    ((void * (*)(FD_ANYARGS))sub_144daa2b0)(&local_78,   &v1);
    v2 = (struct s_1447d0310_32 *)a1->f0xf8_64;
    if (v2 == NULL) {
        v3 = (uint64_t)local_98;
        v4 = 0;
    } else {
        v5 = (uint8_t)a2 | (uint8_t)a3;
        if (v5 != 1) {
            v6 = ((uint64_t)a2 & 0xffffffffffffff00) | v5;
            v3 = (uint64_t)local_98;
        } else {
            v7 = (uint32_t)sub_145081070(v2);
            if (v7 == 0) {
                v8 = 0;
                v3 = (uint64_t)local_98;
            } else {
                __chkstk();
                v8 = (uint64_t)local_98 - ((((uint64_t)v7 << 3) + 15) & 0xfffffffffffffff0);
                v3 = v8;
            }
            v6 = v2->f0x20_64;
            if (v6 != 0) {
                *(uint64_u *)v8 = v6;
                v9 = 1;
                do {
                    v10 = (uint32_t)(v9 - 1);
                    v11 = v8 + (v10 << 3);
                    sub_1447d06a0(*(uint64_u *)v11, a1->f0xf8_64);
                    v12 = *(ptr_u *)v11;
                    v13 = v12->f0x60_64;
                    if (v13 != 0) {
                        *(uint64_u *)v11 = v13;
                        v10 = (uint32_t)v9;
                    }
                    v6 = v12->f0xc0_64;
                    if (v6 != 0) {
                        *(uint64_u *)(v8 + ((uint64_t)(uint32_t)v10 << 3)) = v6;
                        v10 = (uint32_t)v10 + 1;
                    }
                    v9 = (uint32_t)v10;
                } while ((uint32_t)v10 != 0);
            }
        }
        if ((uint8_t)a2 == 0) {
            v4 = 0;
            goto L_b33;
        }
        v14 = a1->f0x100_8;
        v15 = v14;
        if ((v14 & 4) != 0 || a1->f0xf8_64 == 0) {
            v4 = 0;
            goto L_b23;
        }
        v16 = *(uint64_u *)QueryPerformanceCounter;
        v4 = 0;
        for (;;) {
            ((fn_t)v16)(&local_70);
            v1 = local_70 - local_78;
            if (!(0.25f > (float)v1 * *(float_u *)&g_14abc3ca4)) break;
            v17 = (struct s_1447d0310_32 *)a1->f0xf8_64;
            v1 = sub_14152c1e0(v17, insert128(0x3f000000, as_u32(0.5f * v17->f0x34_f32), 0, 32));
            v4 = (v4 & 0xffffffffffffff00) | ((uint8_t)v4 | (uint8_t)v1);
            if ((uint8_t)v1 == 0) break;
            if (a1->f0xf8_64 == 0) break;
        }
    }
    if ((uint8_t)a2 != 0) {
        v15 = a1->f0x100_8;
    L_b23:
        if ((v15 & 2) == 0) {
            v18 = (struct s_1447d0310_32 *)a1->f0xf8_64;
            if (v18 == NULL) {
                v19 = u128(0x3ecccccd3ecccccd, 0x3ecccccd3ecccccd);
            } else {
                v20 = v18->f0x34_32;
                v19 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
            }
            QueryPerformanceCounter(&local_70);
            if (0.25f > (float)(int64_t)(local_70 - local_78) * *(float_u *)&g_14abc3ca4) {
                local_88 = v19;
                if ((uint8_t)sub_1409f81b0(a1, &local_88, 0) != 0) {
                    v21 = *(uint64_u *)QueryPerformanceCounter;
                    do {
                        ((fn_t)v21)(&local_70);
                        v4 = (v4 & 0xffffffffffffff00) | 1;
                        if (!(0.25f > (float)(int64_t)(local_70 - local_78) * *(float_u *)&g_14abc3ca4)) break;
                        local_88 = v19;
                    } while ((uint8_t)sub_1409f81b0(a1, &local_88, 0) != 0);
                }
            }
        }
    }
L_b33:
    v22 = (struct s_1447d0310_32 *)a1->f0xf8_64;
    if (v22 == NULL) {
        if (a1->f0xc0_64 != 0) {
            sub_145488360(a1);
        }
    } else {
        if (((uint8_t)a2 | (uint8_t)a3) != 1) {
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
        }
        v23 = (uint32_t)sub_145081070(v22);
        if (v23 == 0) {
            v24 = 0;
        } else {
            __chkstk();
            v24 = v3 - ((((uint64_t)v23 << 3) + 15) & 0xfffffffffffffff0);
        }
        v25 = v22->f0x20_64;
        if (v25 == 0) {
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
        }
        *(uint64_u *)v24 = v25;
        v26 = 1;
        do {
            v27 = (struct s_1447d0310_32 *)a1->f0xf8_64;
            v28 = (uint32_t)(v26 - 1);
            v29 = v24 + (v28 << 3);
            v30 = *(ptr_u *)v29;
            v31 = v27->f0x14_32;
            *(uint64_u *)local_98 = v27->f0x18_64;
            *(uint32_u *)&local_98[8] = v31;
            sub_1454491d0(v30, local_98, a1);
            v32 = *(ptr_u *)v29;
            v33 = v32->f0x60_64;
            if (v33 != 0) {
                *(uint64_u *)v29 = v33;
                v28 = (uint32_t)v26;
            }
            v34 = v32->f0xc0_64;
            if (v34 != 0) {
                *(uint64_u *)(v24 + ((uint64_t)(uint32_t)v28 << 3)) = v34;
                v28 = (uint32_t)v28 + 1;
            }
            v26 = (uint32_t)v28;
        } while ((uint32_t)v28 != 0);
    }
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}

void sub_1447d06a0(struct s_1447d06a0_0 *a1, struct s_1447d06a0_1 *a2)
{
    uint32_t v1;
    struct s_1447d06a0_32 *v2, *v5;
    void *v3, *v4, *v9, *v10, *v15, *v17, *v18, *v21;
    uint64_t v6, v7, v8;
    uint128_t v11, v12, v13, v14, v19, v20;
    int32_t v16, v22;

    v1 = a1->f0xdc_32;
    if (v1 != 0) {
        v2 = (struct s_1447d06a0_32 *)a1->f0xd0_64;
        v3 = (void *)a2->f0x8_64;
        v4 = (void *)a2->f0x18_64;
        v5 = v2;
        v6 = (uint64_t)a1->f0xe0_16 * 6 + 4;
        do {
            v7 = (uint64_t)((uint32_t)v5->f0x0_16 << 1) * 3;
            v8 = (uint64_t)((uint32_t)v5->f0x2_16 << 1) * 3;
            v9 = v3 + v7;
            v10 = v3 + v8;
            v11 = v_sext16to32x4((uint64_t)*(uint32_u *)v9);
            v12 = v5->f0x4_32;
            v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
            v5 = (void *)v5 + 8;
            v14 = v_ftosi_rtz32x4(v_fmuladd32x4(v13, v_sitof32x4(v_sub32x4(v_sext16to32x4((uint64_t)*(uint32_u *)v10), v11)), v_sitof32x4(v11)));
            v15 = v3 + v6;
            *(uint32_u *)(v15 - 4) = v_shuffle16x8(v14, v14, 0, 2, 2, 3, 4, 5, 6, 7);
            v16 = *(int16_u *)(v9 + 4);
            *(uint16_u *)v15 = f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v13), (float)(*(int16_u *)(v10 + 4) - v16), (float)v16));
            v17 = v4 + v7;
            v18 = v4 + v8;
            v19 = v_sext16to32x4((uint64_t)*(uint32_u *)v17);
            v20 = v_ftosi_rtz32x4(v_fmuladd32x4(v13, v_sitof32x4(v_sub32x4(v_sext16to32x4((uint64_t)*(uint32_u *)v18), v19)), v_sitof32x4(v19)));
            v21 = v4 + v6;
            *(uint32_u *)(v21 - 4) = v_shuffle16x8(v20, v20, 0, 2, 2, 3, 4, 5, 6, 7);
            v22 = *(int16_u *)(v17 + 4);
            *(uint16_u *)v21 = f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v13), (float)(*(int16_u *)(v18 + 4) - v22), (float)v22));
            v6 = v6 + 6;
        } while ((uint64_t)v5 != (uint64_t)v2 + ((uint64_t)v1 << 3));
    }
    return;
}
