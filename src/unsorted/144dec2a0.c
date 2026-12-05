#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144dec2a0.h"
#include "unsorted/1400059c0.h"
#include "unsorted/140014c60.h"
#include "unsorted/1401b3540.h"
#include "unsorted/141225c80.h"
#include "unsorted/1440abc70.h"
#include "unsorted/145074600.h"
#include "unsorted/1452bb7b0.h"

uint64_t sub_144dec2a0(struct s_144dec4f0_0 *a1, void *a2, uint128_t a3)
{
    uint8_t local_1[1];

    return sub_144dec4f0(a1, a2, a3, local_1, sub_1440ad9b0);
}

void sub_144dec2c0(struct s_144dec2c0_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1, v6, v7;
    uint64_t v2, v3, v4, v5, v16, v17, v28;
    uint32_t v8, v10, v11, v14, v15, v18, v19, v20, v21, v22, v23, v25, v26, v27;
    void *v9, *v12, *v24;
    uint128_t v13;

    v1 = a5;
    v2 = (uint32_t)a3;
    v3 = (((uint64_t)a2 + 0x651e95c4d06fbfb1) ^ v2) * 0x9ddfea08eb382d69;
    v4 = ((v3 >> 47) ^ (v2 ^ v3)) * 0x9ddfea08eb382d69;
    v5 = ((v4 >> 47) ^ v4) * 0x9ddfea08eb382d69;
    v6 = (uint8_t)v5 & 0x7f;
    v7 = v1;
    for (;;) {
        v8 = a1->f0x20_32;
        if (v8 != 0) {
            v9 = (void *)a1->f0x30_64;
            v10 = v8 - 1;
            v11 = v10 & ((uint32_t)v5 >> 7);
            for (;;) {
                v12 = v9 + (uint64_t)v11 * 528;
                v13 = *(uint128_t *)v12;
                v14 = movemask8x16(v_eq8x16(v13, v_shuffle8x16((uint128_t)v6, (uint128_t)v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v14 != 0) {
                    v15 = (uint16_t)v14;
                    for (;;) {
                        v16 = ctz32(v15) << 5;
                        v17 = (uint64_t)v12 + 16 + v16;
                        if (*(uint32_u *)(v17 + 16) == (uint32_t)a3 && *(uint64_u *)(v17 + 8) == (uint64_t)a2) {
                            return;
                        }
                        v18 = (v15 - 1) & v15;
                        if (v18 == 0) {
                            v7 = v1;
                            break;
                        }
                        v15 = v18;
                    }
                }
                v19 = movemask8x16(v_select8x16(v13, v_neg8x16(v13), v13) & v_ne8x16(v13, 0));
                if (v19 != 0) break;
                v11 = (v11 + 1) & v10;
            }
            v20 = a1->f0x24_32;
            if (v20 == v8 * 1392 / 100) {
                v21 = v20;
                goto continue_b18;
            }
            v22 = ctz32(v19);
            *(uint8_t *)(v12 + v22) = v6;
            a1->f0x24_32 = a1->f0x24_32 + 1;
            v23 = (v11 << 4) | v22;
            v24 = (void *)a1->f0x30_64;
            v25 = a1->f0x20_32 << 4;
            if (v23 == v25) {
                v26 = v23;
            } else {
                v26 = v23;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v24 + (uint64_t)(v26 >> 4) * 528 + (v26 & 0xf)))) break;
                    v27 = v26 + 1;
                    if (v25 == v27) {
                        v26 = v25;
                        break;
                    }
                    v26 = v27;
                }
            }
            v28 = ((v26 & 0xf) << 5) + ((uint64_t)v24 + (uint64_t)(v26 >> 4) * 528);
            *(uint64_u *)(v28 + 16) = v5;
            *(ptr_u *)(v28 + 24) = a2;
            *(uint32_u *)(v28 + 32) = a3;
            *(uint16_u *)(v28 + 40) = v7 | ((uint32_t)(uint8_t)a4 << 8);
            break;
        }
        v21 = 0;
    continue_b18:
        sub_1452bb7b0((void *)a1 + 32, v21 << 1);
        a3 = (uint32_t)a3;
        a4 = (uint32_t)a4;
    }
    return;
}

uint64_t sub_144dec4f0(struct s_144dec4f0_0 *a1, uint64_t a2, uint128_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v6, v7, v14, v19, v20;
    uint32_t v4, v5, v8, v9, v10, v11, v18;
    uint128_t v12, v13, v15, v16, v17;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;

    v1 = a5;
    if (0.0f > as_f32((uint32_t)a3) || as_f32((uint32_t)a3) > 1.0f) {
        return 0;
    }
    v2 = a1->f0x20_64;
    v3 = v2 + (uint64_t)a1 + 32;
    v4 = *(uint32_u *)v3;
    if (v4 == 0) {
        return 0;
    }
    local_78 = a4;
    local_70 = a2;
    local_80 = v1;
    v5 = v4;
    v6 = 0;
    for (;;) {
        v7 = ((v5 - (uint32_t)v6) >> 1) + v6;
        if (as_f32((uint32_t)a3) > as_f32((uint32_t)sub_145076410(a1, (uint32_t)v7))) {
            v8 = v7 + 1;
            if (v8 >= v5) {
                v6 = v8;
                break;
            }
            v6 = v8;
        } else {
            if ((uint32_t)v6 >= (uint32_t)v7) break;
            v5 = v7;
        }
    }
    v9 = v4 - 1;
    v10 = (uint32_t)v6 >= v4 ? v9 : ((uint32_t)v6 == 0 ? 0 : (uint32_t)v6 - 1);
    v11 = (uint32_t)v6 < v4 ? (uint32_t)v6 : v9;
    v12 = sub_145076410(a1, v11);
    v13 = sub_145076410(a1, v10);
    v14 = v2 == 1 ? 0 : v3;
    v15 = v_select32x4(insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) == as_f32((uint32_t)v12)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(a3, as_u32((as_f32((uint32_t)a3) - as_f32((uint32_t)v13)) / (as_f32((uint32_t)v12) - as_f32((uint32_t)v13))), 0, 32));
    if (*(uint8_t *)(v14 + 5) != 0) {
        ((float (*)(FD_ANYARGS))sub_1401b4bc0)(a1, v10,   &v16);
        ((float (*)(FD_ANYARGS))sub_1401b4bc0)(a1, v11,   &v17);
    } else {
        v18 = *(uint32_u *)(g_1465a2880 + ((uint64_t)*(uint8_t *)(v14 + 4) << 3));
        v19 = (((uint32_t)(((uint64_t)v4 << 2) + 0x100000007) + v18) & -v18) + v14;
        v16 = *(uint32_u *)(v19 + ((uint64_t)v10 << 2));
        v17 = *(uint32_u *)(v19 + ((uint64_t)v11 << 2));
    }
    if (a4 == 0) {
        return ((fn_t)v1)(a2, a2, v17, v15);
    }
    v20 = ((fn_t)v1)(a4, a2, v16, v17, (uint32_t)v15);
    return v20;
}
