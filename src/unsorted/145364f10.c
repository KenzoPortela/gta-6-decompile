#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145364f10.h"
#include "unsorted/140001000.h"
#include "unsorted/140068c00.h"
#include "unsorted/14006dc20.h"
#include "unsorted/1400bd570.h"
#include "unsorted/14014ede0.h"
#include "unsorted/14036d400.h"
#include "unsorted/1406864e0.h"
#include "unsorted/1406864f0.h"
#include "unsorted/140686540.h"
#include "unsorted/140686620.h"
#include "unsorted/144fbbe70.h"
#include "unsorted/145218b30.h"
#include "unsorted/145365270.h"
#include "unsorted/1454aa3e0.h"
#include "unsorted/1456d0870.h"

void sub_145364f10(struct s_145364f10_0 *a1)
{
    uint8_t v1, v8, v14;
    struct s_145364f10_32 *v2, *v12;
    struct s_145364f10_33 *v3;
    uint32_t v4;
    uint64_t v5;
    struct s_145364f10_34 *v6;
    void *v7;
    struct s_145364f10_35 *v9;
    struct s_145364f10_36 *v10;
    struct s_14036d400_0 *v11;
    uint128_t v13, v15;
    uint8_t local_128[45];
    uint8_t local_fb;
    uint8_t local_fa;
    uint8_t local_f9;
    uint8_t local_f8[56];

    sub_140686540(a1, &local_f9);
    sub_14036d400(a1, &local_fa);
    v1 = local_f9;
    if (v1 != 0 || local_fa == 1) {
        *(v256_u *)local_f8 = v256(0, 0, 0, 0);
        *(v256_u *)&local_f8[10] = v256(0, 0, 0, 0);
        *(uint64_u *)&local_f8[48] = 16;
        sub_140686650(a1, local_f8);
        v2 = (struct s_145364f10_32 *)a1->f0x40_64;
        v3 = (struct s_145364f10_33 *)sub_1406864e0(v2->f0x106_8);
        v4 = *(uint32_u *)&local_f8[52];
        if (v4 != 0) {
            if (v3 == NULL) {
                a1->f0x70_16 = 0;
            } else {
                v5 = 0;
                do {
                    sub_140688160(v3, &local_fb, *(uint64_u *)(local_128 + v5 + 104));
                    if (local_fb == 1) {
                        a1->f0x70_16 = 0;
                        break;
                    }
                    v5 = v5 + 8;
                } while ((uint64_t)v4 << 3 != v5);
            }
        }
        v6 = (struct s_145364f10_34 *)sub_1406864f0(v2->f0x105_8);
        if (v1 == 0 || v6 == NULL) {
            a1->f0x91_8 = 0;
        } else {
            VCALL(v6, 1)(v6, &local_fb, local_f8);
            a1->f0x91_8 = local_fb;
        }
        if (v3 == NULL || local_fa == 0) {
            a1->f0x92_8 = 0;
            v7 = (void *)a1 + 146;
        } else {
            VCALL(v3, 1)(v3, &local_fb, local_f8);
            v8 = local_fb;
            a1->f0x92_8 = v8;
            if (v6 == NULL) {
                v7 = (void *)a1 + 146;
            } else if ((v8 & 1) == 0 || *(uint32_u *)&local_f8[52] == 0) {
                v7 = (void *)a1 + 146;
            } else {
                VCALL(v6, 1)(v6, &local_fb, local_f8);
                if (local_fb != 1) {
                    v7 = (void *)a1 + 146;
                } else {
                    a1->f0x92_8 = 0;
                    v7 = (void *)a1 + 146;
                }
            }
        }
        v9 = (struct s_145364f10_35 *)sub_145365270(*(uint64_u *)(a1->f0x40_64 + 24));
        if (v9 != NULL) {
            v10 = (struct s_145364f10_36 *)sub_1454aa3e0(v9->f0x2c_32);
            if (v10 == NULL) {
                v11 = NULL;
            } else {
                v11 = (struct s_14036d400_0 *)sub_144fbbe70(v10->f0x9c_32);
            }
        } else {
            v11 = NULL;
        }
        if (a1->f0x91_8 == 1) {
            v12 = (struct s_145364f10_32 *)a1->f0x40_64;
            __unknown("unlifted vcvtph2ps",   v12->f0xea_16,   &v13);
            if (0.0f > as_f32((uint32_t)v13)) {
                v13 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
            }
            v14 = a1->f0x80_8;
            if ((uint8_t)sub_145218b30(insert128(v13, v12->f0xf0_16, 0, 16), v14) != 0 || (!(as_f32((uint32_t)v13) >= 0.995f) & (v14 == 0)) != 0) {
                sub_1456d0870(v6->f0x8_8, v6->f0x9_8, a1, *(uint64_u *)&local_f8[32]);
                if (v11 != NULL) {
                    sub_140686540(v11, &local_fb);
                    if (local_fb == 1) {
                        sub_1456d0870(v6->f0x8_8, v6->f0x9_8, v11, *(uint64_u *)&local_f8[32]);
                    }
                }
            }
        }
        if (*(uint8_t *)v7 != 1) {
            return;
        }
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(a1->f0x40_64 + 234),   &v15);
        if (0.0f > as_f32((uint32_t)v15)) {
            v15 = v15 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        if (a1->f0x80_8 == 0 && !(0.005f > as_f32((uint32_t)v15))) {
            sub_140688800(v3->f0x18_8, a1);
            if (v11 != NULL) {
                sub_14036d400(v11, &local_fb);
                if (local_fb == 1) {
                    sub_140688800(v3->f0x18_8, v11);
                }
            }
        }
    } else {
        a1->f0x91_16 = 0;
    }
    return;
}
