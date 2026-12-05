#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141aea910.h"
#include "unsorted/140001000.h"
#include "unsorted/140014c20.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140049600.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400535c0.h"
#include "unsorted/140066af0.h"
#include "unsorted/14017c310.h"
#include "unsorted/140217050.h"
#include "unsorted/140312370.h"
#include "unsorted/14043a470.h"
#include "unsorted/14047ce60.h"
#include "unsorted/140bdc940.h"
#include "unsorted/140d604b0.h"
#include "unsorted/140d8a6f0.h"
#include "unsorted/1417754e0.h"
#include "unsorted/141844080.h"
#include "unsorted/141912320.h"
#include "unsorted/1436627c0.h"
#include "unsorted/143668dc0.h"
#include "unsorted/143685220.h"
#include "unsorted/144331840.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f97130.h"
#include "unsorted/1450e1b40.h"
#include "unsorted/1453e93c0.h"

void class_1465c4300::vf4()
{
    struct class_1465c4300 *self = this;
    struct s_141aea910_33 *v1;
    struct s_141aea910_34 *v2;
    uint32_t v3;
    void *v4;
    uint64_t v5;
    struct s_141aea910_35 *v6;

    sub_140bdc940(self);
    if (*(int32_u *)(self->f0x8_64 + 16) < 0) {
        return;
    }
    v1 = (struct s_141aea910_33 *)self->f0x10_64;
    if (v1 == NULL) {
        self->f0x30_64 = 0;
        return;
    }
    v2 = (struct s_141aea910_34 *)v1->f0x20_64;
    do {
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b8;
        v4 = (void *)v2->f0x10_64;
        v5 = 0;
        do {
            v6 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v4)) + v5)));
            if (v6 == NULL) goto continue_b7;
            if ((uint8_t)VCALL(v6, 0)(v6, 0x7a0dfe2a)   != 0) {
                self->f0x30_64 = (uint64_t)v6;
                sub_141aeaad0(self);
                sub_141aeaa30(self);
                sub_141aea9e0(*(uint32_u *)(self->f0x8_64 + 72), ((struct s_14001cf20_0 *)(self->f0x30_64)));
                VCALL(&self->f0x18_64, 0)(((char *)((void *)self)) + 24, self, *(uint32_u *)&g_149a9d690, 0); return;
            }
        continue_b7:
            v5 = v5 + 8;
        } while ((uint64_t)v3 << 3 != v5);
    continue_b8:
        v2 = (struct s_141aea910_34 *)v2->f0x28_64;
    } while (v2 != NULL);
    self->f0x30_64 = 0;
    return;
}

void sub_141aea9e0(int32_t a1, struct s_141aea9e0_1 *a2)
{
    uint64_t v1, v2;

    if (a1 != 0) {
        v1 = *(uint64_u *)&g_146df5b88;
        v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
        *(uint64_u *)&g_146df5b88 = v2;
        a2->f0x48_32 = f32_to_i32_trunc((float)a1 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v2 & 0x7fff));
    }
    return;
}

void sub_141aeaa30(struct class_1465c4300 *a1)
{
    float v1;
    struct s_141aeaa30_33 *v2;
    struct s_141aeaa30_34 *v3;
    uint64_t v4;
    struct s_14017c310_0 *v5;
    uint128_t v6;
    uint32_t local_2c;

    v1 = *(float_u *)(a1->f0x8_64 + 36);
    if (v1 == 0.0f) {
        return;
    }
    v2 = (struct s_141aeaa30_33 *)a1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_141aeaa30_34 *)v2->f0x10_64;
    if (v3 != NULL) {
        if (v3->f0x30_8 == 3) {
            v4 = sub_144e6ea40(v3->f0x9c_32);
            if (v4 != 0) {
                v5 = (struct s_14017c310_0 *)sub_144e6e9f0(((void *)(v4)));
                ((void (*)(FD_ANYARGS))sub_144331840)(a1->f0x30_64, v1,   &v6);
                local_2c = v6;
                sub_14017c310(v5, 0xb9f30e14, &local_2c, 2);
            }
        }
    }
    return;
}

void sub_141aeaad0(struct class_1465c4300 *a1)
{
    struct s_141aeaad0_32 *v1;
    struct s_141aeaad0_33 *v2;
    uint32_t v3, v17, v26, v31;
    void *v4, *v16, *v19, *v30, *v32;
    uint64_t v5, v13, v15, v27, v29;
    struct s_141aeaad0_34 *v6;
    struct s_14004dc20_0 *v7;
    struct s_1450e1b40_0 *v8;
    struct s_1450e1b40_1 *v9;
    struct s_141aeaad0_35 *v10;
    uint16_t v11, v24;
    struct s_141aeaad0_36 *v12, *v14;
    struct s_141aeaad0_37 *v18;
    struct s_141aeaad0_38 *v20;
    struct s_141aeaad0_39 *v21, *v34;
    struct s_141aeaad0_40 *v22;
    struct s_141aeaad0_41 *v23;
    struct s_141aeaad0_42 *v25, *v28;
    struct s_141aeaad0_43 *v33;
    uint8_t local_74[40];
    uint8_t local_4c[28];

    v1 = (struct s_141aeaad0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141aeaad0_33 *)v1->f0x20_64;
    do {
        v3 = v2->f0xc_32;
        if (v3 == 0) goto continue_b7;
        v4 = (void *)v2->f0x10_64;
        v5 = 0;
        do {
            v6 = ((struct class_1465c6350 *)(*(ptr_u *)(((char *)(v4)) + v5)));
            if (v6 == NULL) goto continue_b6;
            if ((uint8_t)VCALL(v6, 0)(v6, 0x24e7293a)   == 0) goto continue_b6;
            v7 = (struct s_14004dc20_0 *)sub_1453e93c0(((struct s_140014c60_34 *)(a1->f0x10_64)), v6);
            v8 = (struct s_1450e1b40_0 *)sub_144e6ea00(v7, 0);
            if (v8 == NULL) {
                return;
            }
            v9 = (struct s_1450e1b40_1 *)sub_14047ce60(v7, 1);
            if (v9 == NULL) {
                return;
            }
            v10 = ((struct s_141aeaad0_35 *)(*(ptr_u *)&g_14a952388));
            v11 = v10->f0x88_16;
            if (v11 == 0) {
                return;
            }
            v12 = (struct s_141aeaad0_36 *)v10->f0x80_64;
            v13 = v11;
            v14 = v12;
            do {
                v15 = v13 >> 1;
                v16 = ((char *)((void *)v14)) + (v15 << 4);
                v17 = *(uint32_u *)v16;
                v13 = v17 > 0x1a10b2a0 ? v15 : ~v15 + v13;
                v14 = (struct s_141aeaad0_36 *)(v17 < 0x1a10b2a1 ? (uint64_t)v16 + 16 : (uint64_t)v14);
            } while ((int64_t)v13 > 0);
            if ((uint64_t)v14 == (uint64_t)v12 + ((uint32_t)v11 << 4) || v14->f0x0_32 != 0x1a10b2a1) {
                return;
            }
            v18 = (struct s_141aeaad0_37 *)v14->f0x8_64;
            v19 = (void *)v18->f0x0_64;
            if ((uint8_t)VTCALL(v19, 5)(v18, 0xb80c9200, v19, v13)   == 0) {
                return;
            }
            v20 = (struct s_141aeaad0_38 *)sub_1450e1b40(v8, v9, 7);
            if (v20 == NULL) {
                return;
            }
            v21 = (struct s_141aeaad0_39 *)a1->f0x38_64;
            if (v21 != NULL) {
                sub_140d8a6f0(((struct s_140323f60_2 *)(v21->f0x10_64))); return;
            }
            *(uint64_u *)local_74 = 0x800000008;
            *(v256_u *)&local_74[8] = v256(0, 0, 0, 0);
            sub_141844080(((struct s_1404ae1e0_32 *)(v20->f0x10_64)), &local_74[12], 7);
            *(uint32_u *)&local_74[16] = 0x20230050;
            sub_143685bb0(((void *)(v18->f0xe8_64)), v18->f0xf0_16, ((struct s_140001550_33 *)(local_74)), ((struct s_1400763f0_34 *)(v7)), ((uint64_t)(&g_1465c4368)));
            v22 = (struct s_141aeaad0_40 *)sub_140d604b0(sub_143685aa0(((struct s_140183fc0_32 *)(v18)), ((struct s_1400763f0_34 *)(v7)), local_74));
            v23 = ((struct s_141aeaad0_41 *)(*(ptr_u *)&g_14a952388));
            v24 = v23->f0x88_16;
            if (v24 == 0) {
                return;
            }
            v25 = (struct s_141aeaad0_42 *)v23->f0x80_64;
            v26 = v22->f0x8_32;
            v27 = v24;
            v28 = v25;
            do {
                v29 = v27 >> 1;
                v30 = ((char *)((void *)v28)) + (v29 << 4);
                v31 = *(uint32_u *)v30;
                v27 = v31 >= v26 ? v29 : ~v29 + v27;
                v28 = (struct s_141aeaad0_42 *)(v31 < v26 ? (uint64_t)v30 + 16 : (uint64_t)v28);
            } while ((int64_t)v27 > 0);
            v32 = ((char *)((void *)v25)) + ((uint32_t)v24 << 4);
            if (v28 == v32 || v28->f0x0_32 != v26) {
                return;
            }
            v33 = (struct s_141aeaad0_43 *)v28->f0x8_64;
            if ((uint8_t)VCALL(v33, 5)(v33, 0x32b0116f, v32, v27)   == 0) {
                return;
            }
            v34 = (struct s_141aeaad0_39 *)sub_144f97130(24);
            if (v34 != NULL) {
                sub_141912320(v34, 5);
            }
            a1->f0x38_64 = (uint64_t)v34;
            *(uint64_u *)local_4c = 0x500000005;
            *(uint128_u *)&local_4c[8] = 0;
            *(uint32_u *)&local_4c[24] = 0;
            *(uint32_u *)&local_4c[20] = 0x20230050;
            sub_143663280(((struct class_1464852c0 *)(((char *)((void *)v33)) + 80)), ((struct s_1400763f0_34 *)(v7)), ((struct s_140001550_33 *)(local_4c)), 1);
            sub_1436696b0(((struct s_1436696b0_0 *)(v33)), ((struct s_140001550_33 *)(local_4c)), ((struct s_14043a470_0 *)(a1->f0x38_64)));
            sub_140d8a6f0(((struct s_140323f60_2 *)(*(uint64_u *)(a1->f0x38_64 + 16))));
            return;
        continue_b6:
            v5 = v5 + 8;
        } while ((uint64_t)v3 << 3 != v5);
    continue_b7:
        v2 = (struct s_141aeaad0_33 *)v2->f0x28_64;
    } while (v2 != NULL);
    return;
}
