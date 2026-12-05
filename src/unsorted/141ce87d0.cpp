#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ce87d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007210.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140051d40.h"
#include "unsorted/140064010.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/14086fec0.h"
#include "unsorted/140aa7ee0.h"
#include "unsorted/140acc9a0.h"
#include "unsorted/14146d650.h"
#include "unsorted/14174ab10.h"
#include "unsorted/141980980.h"
#include "unsorted/141a10c20.h"
#include "unsorted/141a86a60.h"
#include "unsorted/144db5e10.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144dd12a0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144f3aef0.h"
#include "unsorted/14506d5a0.h"
#include "unsorted/1450e52e0.h"
#include "unsorted/1451e6790.h"
#include "unsorted/145478af0.h"
#include "unsorted/145a40de0.h"
#include "unsorted/145a40e00.h"

void sub_141ce87d0(struct s_141ce87d0_0 *a1, void *a2, struct s_141ce87d0_2 *a3)
{
    uint8_t v1;
    uint32_t v2, v9, v13, v17, v20, v21, v22;
    uint128_t v3, v4, v5, v23;
    float v6;
    struct s_141ce87d0_34 *v7, *v8;
    struct s_141ce87d0_35 *v10;
    uint64_t v11, v12;
    struct s_141ce87d0_36 *v14;
    struct s_14146d7d0_0 *v15;
    struct s_141ce87d0_38 *v16;
    struct s_141ce87d0_37 *v18;
    struct s_141980980_1 *v19;
    void *v24;
    uint64_t local_140;
    uint8_t local_138[48];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint8_t local_b8[24];
    uint8_t local_a0[24];

    v1 = a1->f0x30_8;
    v2 = a1->f0x9c_32;
    local_140 = (uint64_t)a2;
    *(ptr_u *)&local_138[24] = a1;
    if ((uint8_t)sub_144dd12a0(v1, v2, local_138) == 0) {
        v3 = 0;
    } else {
        v3 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v1 << 3)) + 8) + ((uint64_t)*(uint32_u *)local_138 << 4));
    }
    v4 = v_fmul32x4(v3, v3);
    v5 = sub_144ec2d60(((struct s_14006d010_1 *)(sub_144ec2d10(v2))));
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    if (!(v6 > 0.25f)) {
        if (!(f32_max_x86(as_f32((uint32_t)(v5 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v5)) > 0.1f)) {
            return;
        }
    }
    v7 = (struct s_141ce87d0_34 *)sub_144eb3780(*(uint32_u *)(local_140 + 156));
    v8 = v7;
    v9 = 0;
    for (;;) {
        if (v9 >= (uint32_t)sub_144db6280(v8->f0x8_64)) {
            return;
        }
        v10 = (struct s_141ce87d0_35 *)sub_144db6390(((char *)((void *)v7)) + 64, v9);
        if (v10 == NULL) goto continue_b7;
        v11 = sub_144f3aef0(v10->f0x9c_32);
        if (v11 != 0) {
            v12 = sub_1450e52e0(((void *)(v11 + 16)), 157);
            if ((uint32_t)v12 != 0) {
                if ((uint32_t)sub_144dc06c0((uint32_t)v12) <= 249) goto continue_b7;
            }
        }
        v13 = v10->f0x9c_32;
        if ((uint8_t)sub_14506d5a0(v13) == 0) goto continue_b7;
        *(uint64_u *)&local_138[32] = v11;
        v14 = (struct s_141ce87d0_36 *)sub_1451e6790(v13);
        if (v14 != NULL) {
            v15 = (struct s_14146d7d0_0 *)v14->f0x10_64;
            v16 = (struct s_141ce87d0_38 *)sub_14146d7d0(v15);
            if (v16 == NULL || v16->f0x30_8 != 3) {
                v16 = NULL;
            }
            if ((uint64_t)v16 != sub_144eb3750(*(uint32_u *)(*(uint64_u *)&local_138[24] + 156))) {
                v17 = 0;
            } else {
                v17 = (uint32_t)sub_14146d7f0(v15);
            }
        } else {
            v17 = 0;
        }
        *(ptr_u *)&local_138[40] = v8;
        v18 = (struct s_141ce87d0_37 *)sub_140871a00();
        v19 = (struct s_141980980_1 *)local_140;
        if (v18 != NULL) {
            v20 = a3->f0x124_32;
            local_d8 = *(uint128_t *)(((char *)((void *)a3)) + 64);
            sub_140aa8120(&local_d8, v20, local_c8);
            sub_145a40de0(a3, local_b8);
            v21 = a3->f0x11c_32;
            sub_141a10c20(local_a0);
            ((struct class_14621c380 *)((struct class_14621c380 *)v18))->ctor(v19, ((struct s_1400016d0_33 *)(*(uint64_u *)&g_14ab56e38)), ((struct s_140001830_35 *)(local_a0)), v17, v21, ((uint64_t)(local_b8)), ((uint64_t)(local_c8)));
        }
        v22 = a3->f0x128_32;
        local_e8 = *(uint128_t *)(((char *)((void *)a3)) + 64);
        sub_140aa8120(&local_e8, v22, local_138);
        v23 = *(uint128_t *)(((char *)((void *)v19)) + 80);
        local_108 = *(uint128_u *)local_138 ^ u128(0x8000000080000000, 0x8000000080000000);
        local_f8 = v23;
        v18->f0x10c_32 = (uint32_t)sub_145a40e00(&local_f8, &local_108);
        v18->f0x108_8 = 1;
        v18->f0x104_f32 = f32_sqrt(v6);
        sub_140871790(v10->f0x9c_32, v18);
        v24 = *(ptr_u *)&local_138[32];
        v8 = ((struct s_140007210_32 *)(*(ptr_u *)&local_138[40]));
        if (v24 != NULL) {
            sub_145478af0(((char *)(v24)) + 16, 157, *(uint32_u *)&g_14abbef40);
        }
    continue_b7:
        v9 = v9 + 1;
    }
}
