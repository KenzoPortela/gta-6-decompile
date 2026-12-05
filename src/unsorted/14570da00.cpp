#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14570da00.h"
#include "unsorted/140001000.h"
#include "unsorted/140007de0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140051d40.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14023cba0.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/140ce9900.h"
#include "unsorted/1437e26b0.h"
#include "unsorted/144e72cf0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144eda0b0.h"
#include "unsorted/1454f86a0.h"

void class_1466857a0::vf55(uint32_t a2)
{
    struct s_14570da00_32 *v1;
    struct s_14570da00_33 *v2;
    uint32_t v3, v6, v7, v11, v13, v16;
    struct s_14570da00_34 *v4;
    struct s_1437e26b0_0 *v5;
    void *v8, *v12, *v17;
    struct s_14570da00_35 *v9;
    struct s_1437e26b0_0 *v10;
    uint64_t v14;
    struct s_1437e26b0_0 *v15;
    uint8_t local_c8[40];
    uint8_t local_a0[8];
    uint32_t local_94;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[8];

    v1 = (struct s_14570da00_32 *)this->f0x48_64;
    v2 = (struct s_14570da00_33 *)sub_140383930(this->f0x110_32);
    if (v2 == NULL) {
        ((struct class_1466851e0 *)((struct class_1466851e0 *)this))->vf55(a2);
        return;
    }
    v3 = v2->f0x9c_32;
    v4 = (struct s_14570da00_34 *)sub_144eb3750(v3);
    if (v4 != NULL) {
        v5 = (struct s_1437e26b0_0 *)sub_144eda390(v4->f0x9c_32);
        if (v5 == NULL) {
            v6 = v3;
        } else {
            sub_1454f86a0(((struct s_140005030_32 *)(&local_80)), v1->f0x60_32, 0);
            sub_1437e26b0(v5, local_a0, local_80);
            v7 = *(uint32_u *)local_a0;
            if (v7 != 0) {
                sub_1402499a0(((struct class_1463cd830 *)(v1)), local_78, v7, 1, 0);
                v8 = *(ptr_u *)local_78;
                if (v8 != NULL) {
                    if ((uint32_t)VCALL(v8, 6)(v8)   == 2) {
                        VCALL(v8, 26)(v8, this, a2);
                    }
                }
            }
            v6 = v2->f0x9c_32;
        }
    } else {
        v6 = v3;
    }
    v9 = (struct s_14570da00_35 *)sub_144e72cf0(v6);
    if (v9 != NULL) {
        v10 = (struct s_1437e26b0_0 *)sub_144eda390(v9->f0x9c_32);
        if (v10 != NULL) {
            sub_1454f86a0(((struct s_140005030_32 *)(&local_88)), v1->f0x60_32, 0);
            sub_1437e26b0(v10, local_a0, local_88);
            v11 = *(uint32_u *)local_a0;
            if (v11 != 0) {
                sub_1402499a0(((struct class_1463cd830 *)(v1)), local_78, v11, 1, 0);
                v12 = *(ptr_u *)local_78;
                if (v12 != NULL) {
                    if ((uint32_t)VCALL(v12, 6)(v12)   == 3) {
                        VCALL(v12, 26)(v12, this, a2);
                    }
                }
            }
            v6 = v2->f0x9c_32;
        }
    }
    *(uint64_u *)local_78 = 6;
    sub_144eb44c0(v2->f0x30_8, v6, ((struct s_140001550_33 *)(local_78)));
    v13 = *(uint32_u *)&local_78[4];
    if (v13 == 0) {
        ((struct class_1466851e0 *)((struct class_1466851e0 *)this))->vf55(a2);
        return;
    }
    v14 = 0;
    for (;;) {
        v15 = (struct s_1437e26b0_0 *)sub_144eda390(*(uint32_u *)(*(uint64_u *)(local_c8 + v14 + 88) + 156));
        if (v15 != NULL) {
            sub_1454f86a0(((struct s_140005030_32 *)(&local_90)), v1->f0x60_32, 0);
            sub_1437e26b0(v15, &local_94, local_90);
            v16 = local_94;
            if (v16 != 0) {
                sub_1402499a0(((struct class_1463cd830 *)(v1)), local_a0, v16, 1, 0);
                v17 = *(ptr_u *)local_a0;
                if (v17 != NULL) {
                    VCALL(v17, 26)(v17, this, a2);
                }
            }
        }
        v14 = v14 + 8;
        if ((uint64_t)v13 << 3 == v14) break;
    }
    ((struct class_1466851e0 *)((struct class_1466851e0 *)this))->vf55(a2);
    return;
}
