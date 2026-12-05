#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14253c6b0.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14006ba10.h"
#include "unsorted/1400c2400.h"
#include "unsorted/14010e990.h"
#include "unsorted/140115030.h"
#include "unsorted/1401416f0.h"
#include "unsorted/140193d70.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/140cdbd90.h"
#include "unsorted/142516c90.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144e24ee0.h"

int8_t sub_14253c6b0(struct s_14253c6b0_0 *a1, struct s_14253c6b0_1 *a2, struct s_14253c6b0_2 *a3)
{
    uint64_t v1, v3, v4, v8, v18;
    struct s_14253c6b0_33 *v2;
    struct s_14253c6b0_34 *v5;
    struct s_14253c6b0_36 *v6;
    uint16_t v7, v17;
    uint32_t v9, v13;
    struct s_14253c6b0_37 *v10;
    struct s_14253c6b0_38 *v11;
    struct s_14253c6b0_40 *v12;
    struct s_14253c6b0_41 *v14;
    struct s_14253c6b0_42 *v15;
    struct s_14253c6b0_44 *v16;
    int16_t v19;
    void *v20;
    uint8_t v21;
    uint128_t v22, v23, v24, v25, v26;
    uint128_t local_48;

    v1 = a2->f0x20_64;
    v2 = *(ptr_u *)&g_14a9b33c0;
    v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v3 + 8) != (uint16_t)(v1 >> 16)) {
        v4 = 0;
    } else {
        v5 = *(ptr_u *)v3;
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v6 = *(ptr_u *)(v5->f0x8_64 + 32);
            if (v6 == NULL) {
                v4 = 0;
            } else {
                if ((uint16_t)(v1 >> 32) != 0xfffe && v6->f0x10_8 == 6) {
                    v7 = (uint16_t)sub_1403dc2f0(v5, v1 >> 32);
                    if (v7 == 0xffff) {
                        v4 = 0;
                        goto L_b10;
                    }
                    if (v7 >= v6->f0x9a_16) {
                        v4 = 0;
                        goto L_b10;
                    }
                    v6 = *(ptr_u *)(v6->f0x70_64 + ((uint64_t)v7 << 3));
                    if (v6 == NULL) {
                        v4 = 0;
                        goto L_b10;
                    }
                }
                v8 = v1 >> 48;
                v4 = VCALL(v6, 9)(v6, v8 == 0xffff ? 0 : (uint32_t)v8)   & 0xffff;
            }
        }
    }
L_b10:
    if (v4 != v2->f0x148_64 && v4 != v2->f0x150_64 && v4 != v2->f0x158_64 && v4 != v2->f0x160_64 && v4 != v2->f0x168_64 && v4 != v2->f0x170_64) {
        return 0;
    }
    v9 = a3->f0x9c_32;
    v10 = (struct s_14253c6b0_37 *)sub_144e25990(v9);
    v11 = (struct s_14253c6b0_38 *)sub_144db7a10(v9);
    if (((v11 == NULL) | (v10 == NULL)) != 0) {
        return 0;
    }
    v12 = *(ptr_u *)(a1->f0x60_64 + 40);
    if (v12 == NULL) {
        return 0;
    }
    v13 = a1->f0xf0_32;
    if (v13 == -1) {
        return 0;
    }
    if (v13 >= v12->f0x118_16) {
        return 0;
    }
    v14 = *(ptr_u *)(v12->f0x110_64 + ((uint64_t)v13 << 3));
    if (v14 == NULL) {
        return 0;
    }
    v15 = (struct s_14253c6b0_42 *)v14->f0x28_64;
    if (v15 == NULL || *(uint32_u *)(v15->f0x10_64 + 8) != 0x7ee6caa1) {
        return 0;
    }
    v16 = (struct s_14253c6b0_44 *)v10->f0x18_64;
    v17 = (uint16_t)sub_140193d70(v16, v1, 1);
    if (v17 == 0xffff) {
        return 0;
    }
    v18 = (uint32_t)((uint64_t)v17 * 5) << 4;
    v19 = *(uint16_u *)(*(uint64_u *)(v16->f0x1a8_64 + 40) + v18 + 72);
    if (v19 != -1) {
        v20 = (void *)v11->f0x128_64;
        v21 = 1;
        if (v20 == NULL || !((*(uint32_u *)(v20 + ((uint64_t)((uint32_t)v19 >> 5) << 2)) >> ((uint32_t)(uint16_t)v19 & 0x1f)) & 1)) {
            return v21;
        }
        sub_140cdbd90(&local_48, a3, (uint16_t)v19, 0);
        v22 = local_48;
        v23 = v_fsub32x4(v22, *(uint128_u *)a2);
        v24 = v_fmul32x4(v22, v22);
        v25 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        return (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)), v_shuffle32x4(v24, v24, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
    }
    return 0;
}
