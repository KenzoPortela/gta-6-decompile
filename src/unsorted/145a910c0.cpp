#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a910c0.h"
#include "unsorted/140001000.h"
#include "unsorted/14006bfa0.h"
#include "unsorted/14016c040.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/14044cb70.h"
#include "unsorted/14054f830.h"
#include "unsorted/1405eb640.h"
#include "unsorted/1408f35f0.h"
#include "unsorted/140b15d70.h"
#include "unsorted/140be4f10.h"
#include "unsorted/1412129f0.h"
#include "unsorted/141212e60.h"
#include "unsorted/14130ca10.h"
#include "unsorted/1418532d0.h"
#include "unsorted/1419b72e0.h"
#include "unsorted/141b5a8a0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e9d8c0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/145299740.h"
#include "unsorted/1452fe1a0.h"

void sub_145a910c0(struct class_1466712d0 *a1)
{
    struct s_145a910c0_32 *v1;
    struct s_145a910c0_33 *v2;
    struct s_145a910c0_34 *v3;
    uint32_t v4;
    struct s_1419b8030_0 *v5;
    uint8_t v6;
    uint128_t v7, v9, v10, v11, v12;
    struct s_145a910c0_35 *v8;
    struct class_1466aadb0 *v13;
    struct class_14666b350 *v14;
    uint8_t local_1b8[16];
    uint64_t local_1a0;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[216];

    v1 = (struct s_145a910c0_32 *)a1->f0x10_64;
    v2 = (struct s_145a910c0_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_145a910c0_34 *)v2->f0x898_64;
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x9c_32;
    if (sub_144eb3750(v4) != (uint64_t)v1) {
        return;
    }
    v5 = (struct s_1419b8030_0 *)sub_144e9dbe0(v4);
    if (v5 != NULL) {
        sub_1419b8030(v5, 5, 0, 1);
    }
    v6 = v3->f0xfa_8;
    if ((uint8_t)((((uint64_t)v4 & 0xffffffffffffff00) | v6) - 5) < 2) {
        local_198 = *(uint128_t *)(((char *)((void *)v3)) + 112);
        sub_144dc3790(&local_198, local_1b8);
        ((void * (*)(FD_ANYARGS))sub_140b162f0)(sub_144fa1860(v1->f0x9c_32), 21,   &v7);
        v8 = (struct s_145a910c0_35 *)sub_145299740(v3->f0x9c_32);
        if (v8 != NULL) {
            v8->f0x22c_32 = 40;
        }
        ((struct class_146714218 *)((struct class_146714218 *)local_178))->ctor();
        v9 = v_fcmp_olt32x4(0, *(uint128_u *)local_1b8);
        *(float_u *)&local_178[212] = as_f32((uint32_t)v7) * 35.0f;
        if (v_shuffle32x4(v9, v9, 1, 1, 5, 5) != 0) {
            v10 = 0xc7000000;
        } else {
            v10 = 0x47000000;
        }
        v11 = (uint32_t)v9;
        if (v_shuffle32x4(v11, v11, 0, 0, 0, 0) != 0) {
            v12 = 0xc7000000;
        } else {
            v12 = 0x47000000;
        }
        local_188 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v12, v10, 0, 4, 2, 3), 0x42200000, 0, 1, 4, 3), v12, 0, 1, 2, 4);
        sub_1452fe1a0(local_178, &local_188);
        v13 = (struct class_1466aadb0 *)sub_14130ca10();
        if (v13 != NULL) {
            ((struct class_1466aadb0 *)(v13))->ctor(((struct s_140fdecc0_1 *)(local_178)), 0, -1.0f, 0xbf800000);
        }
        local_1a0 = (uint64_t)v13;
        sub_1408f35f0(v3, &local_1a0);
    } else if (v6 != 1) {
        ((struct class_146714218 *)((struct class_146714218 *)local_178))->ctor();
        if (*(uint32_u *)&local_178[64] != 0x104083) {
            *(uint32_u *)&local_178[64] = 0x104083;
        }
        *(uint32_u *)&local_178[212] = 0x42700000;
        *(uint64_u *)local_1b8 = ((uint64_u)(sub_141212e60(v6, ((struct s_140fdecc0_1 *)(local_178)))));
        sub_1412129f0(v3, local_1b8);
    }
    v14 = (struct class_14666b350 *)sub_14130ca10();
    if (v14 != NULL) {
        ((struct class_14666b350 *)(v14))->ctor(v3, 2, 0);
    }
    sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v14)), 0);
    return;
}
