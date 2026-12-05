#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141905250.h"
#include "unsorted/140001000.h"
#include "unsorted/1405db320.h"
#include "unsorted/140bee0b0.h"
#include "unsorted/140d2a850.h"
#include "unsorted/1425aec20.h"
#include "unsorted/14451e680.h"
#include "unsorted/144dd3140.h"

int32_t sub_141905250(struct class_146627820 *a1, struct s_141905250_1 *a2, uint64_t a3, uint128_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t rbp;
    struct s_141905250_32 *v1;
    double v2, v11, v12, v23;
    struct s_141905250_33 *v3;
    uint32_t v4, v6, v13, v14, v15, v16, v17, v26, v27;
    uint64_t v5, v7;
    struct s_141905250_34 *v8;
    uint8_t v9;
    uint16_t v10;
    int32_t v18, v24, v25;
    void *v19, *v20;
    uint128_t v21, v22;
    uint8_t local_b8[32];
    uint8_t local_98[16];
    uint8_t local_88[16];

    v1 = (struct s_141905250_32 *)a5;
    if (a2->f0x428_8 == 1) {
        v2 = a2->f0x418_f64;
        if (v2 > 0.0 && !(v2 >= as_f64((uint64_t)a4))) {
            a4 = fmod(a4, v2);
        }
    }
    *(uint64_u *)&local_98[8] = 2;
    v3 = (struct s_141905250_33 *)a6;
    v4 = v1->f0x4_32;
    if (v4 == 0) {
        v5 = 0;
    } else {
        if (v4 > 2) {
            *(uint32_u *)&local_98[8] = v4;
        }
        memcpy(local_88, (void *)v1 + 8, (uint64_t)v4 << 3);
        *(uint32_u *)&local_98[12] = v4;
        v5 = v4;
    }
    qsort(local_88, v5, 8, sub_14451e680);
    sub_140d2a850(a2, a4, v3);
    v6 = (rbp & 0xffffffffffffff00) | 1;
    if (*(uint32_u *)&local_98[12] == 0) {
        return v6;
    }
    v7 = 0;
    do {
        v8 = *(ptr_u *)(local_b8 + (v7 << 3) + 48);
        if (v8 == NULL) goto continue_b12;
        v9 = v8->f0x0_8;
        if ((uint8_t)sub_141905580(v9) == 0) goto continue_b12;
        if (v9 != 124) {
            if (v9 != 122) {
                if (v9 == 123) {
                    v10 = v8->f0x6_16;
                    if (v10 == 0) goto continue_b12;
                    v11 = v3->f0x10_f64;
                    if (!(v11 > 0.0)) goto continue_b12;
                    v12 = 60.0 / v11;
                    v13 = f64_to_i64_trunc(v3->f0x8_f64 * 4.0 / v12) + ((uint64_t)v3->f0x4_32 << 2) - 4;
                    if (v13 > 15) goto continue_b12;
                    v14 = v13;
                    v15 = v3->f0x0_32;
                    for (;;) {
                        if ((v10 & (uint16_t)((uint32_t)1 << ((uint8_t)v14 & 0x1f))) != 0) break;
                        if (v14 != 15) {
                            v14 = v14 + 1;
                            continue;
                        }
                        v16 = v15 + 1;
                        v17 = f64_to_i64_trunc(0.0 / v12);
                        v3->f0x0_32 = v16;
                        v3->f0x4_32 = 1;
                        v3->f0x8_64 = 0;
                        if (v17 >= 16) goto continue_b12;
                        v14 = v17;
                        v15 = v16;
                    }
                    v18 = v14 >> 2;
                    v3->f0x8_f64 = f64_fma(v12 * 0.25, (double)(int32_t)v14, -(v12 * (double)v18));
                    v3->f0x4_32 = v18 + 1;
                    goto continue_b12;
                }
                if (v9 != 125) goto continue_b12;
                v19 = (void *)sub_1405dbe70(a1, 1);
                if (v19 == NULL) goto continue_b12;
                *(uint64_u *)local_98 = 0;
                v20 = *(ptr_u *)v19;
                if ((uint8_t)VTCALL(v20, 28)(v19, local_98, v8, v20)   == 0) {
                    v6 = 0;
                    break;
                }
                v21 = *(uint64_u *)local_98;
            } else {
                v22 = sub_140d2aa40(a2, v3);
                v23 = a2->f0x418_f64;
                if (v23 > 0.0) {
                    v22 = fmod(sub_140d2aa40(a2, v3), v23 * 0.001);
                }
                ((void (*)(FD_ANYARGS))sub_1425aec20)(a2, v22, (double)as_f32(v8->f0x8_32),   &v21);
                if (!(as_f64((uint64_t)v21) >= 0.0)) goto continue_b12;
            }
            sub_140d2a850(a2, v21, v3);
        } else {
            v24 = v3->f0x0_32;
            v3->f0x4_32 = 1;
            v3->f0x8_64 = 0;
            v25 = v8->f0x8_32;
            v26 = v8->f0xc_32 - 1;
            for (;;) {
                v27 = v24 + 1;
                if ((uint32_t)(v24 % (v25 < 2 ? 1 : v25)) != v26) {
                    v24 = v27;
                } else {
                    break;
                }
            }
            v3->f0x0_32 = v27;
        }
    continue_b12:
        v7 = v7 + 1;
    } while (v7 < *(uint32_u *)&local_98[12]);
    return v6;
}

int32_t sub_141905580(uint8_t a1)
{
    return sub_144dd3650(a1, 121);
}
