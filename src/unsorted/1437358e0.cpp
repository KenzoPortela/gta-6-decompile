#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1437358e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14020c490.h"
#include "unsorted/1403c9020.h"
#include "unsorted/1407d1e30.h"
#include "unsorted/1414e6290.h"
#include "unsorted/1419fd800.h"
#include "unsorted/141a5f530.h"
#include "unsorted/143735870.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd30d0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/14503f7e0.h"

int8_t class_1464ee200::vf6(struct s_14004dc20_0 *a2, void *a3)
{
    struct s_1437358e0_32 *v1, *v13, *v14;
    float v2, v4;
    uint128_t v3;
    struct s_1437358e0_33 *v5;
    uint64_t v6, v7, v8, v10, v15;
    bool v9;
    void *v11;
    struct class_1466d9f80 *v12;
    uint8_t local_208[228];
    uint8_t local_e8[176];

    v1 = (struct s_1437358e0_32 *)sub_144e6ea20(a2, this->f0x10_32);
    v2 = this->f0x18_f32;
    if (!(v2 >= 0.0f)) {
        v3 = (uint128_t)as_u32(v2);
    } else {
        v4 = this->f0x1c_f32;
        if (!(v4 > v2)) {
            v3 = (uint128_t)as_u32(v2);
        } else {
            v3 = sub_14503ff50(v2, v4);
        }
    }
    if (v1 != NULL) {
        v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v6 = v5->f0x20_64;
        for (;;) {
            if ((uint32_t)v6 == 0x1fffe) break;
            v7 = (uint64_t)(uint32_t)v6 << 2;
            v8 = v5->f0x20_64;
            v9 = v6 == v8;
            v5->f0x20_64 = v9 ? (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000) : v8;
            if (v6 == v8) {
                v5->f0x10_32 = v5->f0x10_32 + 1;
                v10 = v5->f0x28_64 + v7;
                *(uint32_u *)v10 = *(uint32_u *)v10 | v5->f0x30_32;
                v11 = (void *)v5->f0x0_64;
                if (v11 == NULL) break;
                v12 = ((struct class_1466d9f80 *)(((char *)(v11)) + v5->f0x8_32 * (uint32_t)v6));
                if (v5->f0x18_64 != 0) {
                    sub_14004c030(v5, v12);
                }
                ((struct class_1466d9f80 *)(v12))->ctor_2(v1, v3, 0, this->f0x20_32);
                goto L_b13;
            }
            v6 = v9 ? v6 : v8;
        }
        __trap("bp");
    }
    v12 = NULL;
L_b13:
    if (this->f0x14_32 == 0) {
        *(ptr_u *)a3 = v12;
        return v12 != NULL;
    }
    v13 = (struct s_1437358e0_32 *)sub_144e6ea00(a2, 0);
    if (v13 == NULL) {
        *(ptr_u *)a3 = v12;
        return v12 != NULL;
    }
    v14 = (struct s_1437358e0_32 *)sub_144dd30d0(v13->f0x9c_32);
    if (v14 != NULL) {
        sub_1407d1e30(((struct class_1466e56c0 *)(local_208)));
        sub_1419fd800(((struct s_140007210_32 *)(v14)), ((char *)((void *)this)) + 20, ((struct s_1408b1e60_1 *)(local_208)));
        sub_1403c9020(((struct s_140008d40_0 *)(local_e8)));
        if (*(uint16_u *)&local_208[226] != 0) {
            v15 = *(uint64_u *)&local_208[216];
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
        }
    }
    *(ptr_u *)a3 = v12;
    return v12 != NULL;
}
