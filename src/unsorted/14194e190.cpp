#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14194e190.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140018d40.h"
#include "unsorted/1401ff730.h"
#include "unsorted/140299090.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/140462760.h"
#include "unsorted/1404c8fd0.h"
#include "unsorted/1417eafd0.h"
#include "unsorted/1417eb000.h"
#include "unsorted/1455411a0.h"

void class_1463c1188::vf1()
{
    sub_14194e1a0(((struct s_14194e1a0_0 *)(this->f0x20_64))); return;
}

void sub_14194e1a0(struct s_14194e1a0_0 *a1)
{
    struct s_14194e200_0 *v1;
    struct s_14194e300_1 *v2;

    v1 = (struct s_14194e200_0 *)sub_1403be750(a1->f0x1b0_32, ((struct s_1400016d0_33 *)(a1->f0x1b8_64)));
    if (v1 != NULL) {
        v2 = (struct s_14194e300_1 *)a1->f0x1c8_64;
        if (v2 != NULL) {
            sub_14194e300(v1, v2);
            sub_14194e200(v1, a1->f0x1d0_32, a1->f0x1d4_32); return;
        }
    }
    return;
}

void sub_14194e200(struct s_14194e200_0 *a1, uint128_t a2, float a3)
{
    void *v1, *v4;
    float v2, v7, v8, v9, v10;
    uint128_t v3, v5, v6;

    if ((a1->f0x9_8 & 0x10) != 0) {
        return;
    }
    v1 = (void *)a1->f0x118_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x10c_f32;
    v3 = a1->f0x108_32;
    v4 = *(ptr_u *)v1;
    v5 = (uint32_t)-(int32_t)!(0.0f <= v2);
    v6 = v_select32x4(v5, v3, (uint128_t)as_u32(v2));
    v7 = as_f32((uint32_t)VTCALL(v4, 4)(v1, v4, v5, v3));
    v8 = as_f32((uint32_t)((uint128_t)(uint32_t)-(int32_t)(0.0f < v7) & insert128(a2, as_u32(as_f32((uint32_t)a2) / v7), 0, 32))) * a1->f0x114_f32;
    if (!(v8 >= 1e-6f)) {
        if (as_f32((uint32_t)v6) >= v8 + a3) {
            a1->f0x120_32 = 0x3f800000;
            a1->f0x9_8 = a1->f0x9_8 | 0x10;
            return;
        }
    } else {
        v9 = (as_f32((uint32_t)v6) - a3) / v8;
        if (!(0.0f > v9)) {
            v10 = f32_min_x86(1.0f, v9);
            a1->f0x120_f32 = v10;
            if (!(v10 >= 1.0f)) {
                return;
            }
            a1->f0x9_8 = a1->f0x9_8 | 0x10;
            return;
        }
    }
    a1->f0x120_32 = 0;
    return;
}

void sub_14194e300(struct s_14194e300_0 *a1, struct s_14194e300_1 *a2)
{
    struct s_1402019d0_0 *v1;
    struct s_14194e300_32 *v2, *v3;
    struct s_14194e300_33 *v4, *v5;
    uint32_t v6, v7, v9, v11, v13, v17;
    void *v8, *v12;
    struct s_14194e300_34 *v10;
    struct s_14194e300_35 *v14;
    uint64_t v15;
    struct s_1455411a0_1 *v16;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;

    v1 = (struct s_1402019d0_0 *)a2->f0x50_64;
    if ((uint8_t)sub_1404c8fd0(v1, 0x99461e7c, &local_3c, 0) != 0) {
        a1->f0x108_32 = local_3c;
    }
    a1->f0x10c_32 = 0xbf800000;
    if ((uint8_t)sub_1404c8fd0(v1, 0x99461e7c, &local_40, 1) != 0) {
        a1->f0x110_32 = local_40;
    }
    if ((uint8_t)sub_1404c8fd0(v1, 0x5a237fb, &local_44, 1) != 0) {
        a1->f0x114_32 = local_44;
    }
    v2 = (struct s_14194e300_32 *)sub_1402019d0(v1, 0xd6b4be5);
    v3 = (struct s_14194e300_32 *)a1->f0x118_64;
    if (v3 != v2) {
        if (v2 != NULL) {
            v2->f0x10_32 = v2->f0x10_32 + 1;
            v4 = (struct s_14194e300_33 *)v2->f0x18_64;
            if (v4 != NULL) {
                v4->f0x10_32 = v4->f0x10_32 + 1;
            }
            v3 = (struct s_14194e300_32 *)a1->f0x118_64;
        }
        if (v3 != NULL) {
            v5 = (struct s_14194e300_33 *)v3->f0x18_64;
            v6 = v3->f0x10_32;
            v3->f0x10_32 = v6 - 1;
            if (v6 == 1) {
                VCALL(v3, 0)(v3, 1);
            }
            if (v5 != NULL) {
                v7 = v5->f0x10_32;
                v5->f0x10_32 = v7 - 1;
                if (v7 == 1) {
                    VCALL(v5, 0)(v5, 1);
                }
            }
        }
        a1->f0x118_64 = (uint64_t)v2;
    }
    if (v2 != NULL) {
        return;
    }
    v8 = (void *)sub_1417eb000(((struct s_1400199d0_0 *)(a2->f0x50_64)), 0xf3acb1ea);
    if (v8 == NULL) {
        return;
    }
    if ((uint32_t)VCALL(v8, 36)(v8)   == 0) {
        return;
    }
    v9 = (uint32_t)VCALL(v8, 6)(v8);
    sub_1417eafd0(((struct s_1400199d0_0 *)(a2->f0x50_64)), &local_38, 0x4a75c3fe);
    v10 = (struct s_14194e300_34 *)local_38;
    if ((uint8_t)sub_140299090(v10) == 0) {
        v11 = v9;
    } else {
        v12 = (void *)v10->f0x18_64;
        if (v12 == NULL) {
            v13 = 0;
        } else {
            v13 = (uint32_t)VCALL(v12, 5)(v12, v10->f0xc0_64);
        }
        v11 = v13 < (uint32_t)VCALL(v8, 36)(v8)   ? v13 : v9;
    }
    if (v11 >= (uint32_t)VCALL(v8, 36)(v8)) {
        v14 = (struct s_14194e300_35 *)local_38;
    } else {
        v15 = v11;
        v16 = (struct s_1455411a0_1 *)VCALL(v8, 37)(v8, v15);
        if (v16 == NULL) {
            v14 = (struct s_14194e300_35 *)local_38;
        } else {
            sub_1455411a0(((char *)((void *)a1)) + 280, v16);
            v14 = (struct s_14194e300_35 *)local_38;
            if ((uint8_t)sub_140299090(v14) != 0) {
                a1->f0x10c_32 = (uint32_t)sub_1404638c0(((struct s_140463880_0 *)(v14)), v15, a1->f0x108_32);
                v14 = (struct s_14194e300_35 *)local_38;
            }
        }
    }
    if (v14 != NULL) {
        v17 = v14->f0x10_32;
        v14->f0x10_32 = v17 - 1;
        if (v17 == 1) {
            VCALL(v14, 0)(v14, 1);
        }
    }
    return;
}
