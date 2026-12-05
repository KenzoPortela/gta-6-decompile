#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142026700.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/1400bf270.h"
#include "unsorted/140629100.h"
#include "unsorted/1407cae10.h"
#include "unsorted/14089e410.h"
#include "unsorted/140901c60.h"
#include "unsorted/1409622f0.h"
#include "unsorted/140bc0b90.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144da6540.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/14501bc50.h"
#include "unsorted/14501bda0.h"
#include "unsorted/1450718b0.h"
#include "unsorted/1452d2920.h"

uint64_t sub_142026700(struct class_146411980 *a1, void *a2)
{
    struct s_142026700_32 *v1;
    uint32_t v2, v9, v10, v11, v12, v15, v16, v17, v18;
    struct s_142026700_33 *v3;
    struct s_142026700_34 *v4;
    void *v5;
    struct s_142026700_35 *v6;
    struct s_142026700_36 *v7;
    uint8_t v8, v19;
    uint64_t v13;
    struct s_142026700_37 *v14;
    float v20;
    uint128_t v21;
    uint8_t local_55;
    uint8_t local_54[4];
    uint8_t local_50[16];

    v1 = (struct s_142026700_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_142026700_33 *)sub_144d9f7c0(v2);
    v4 = (struct s_142026700_34 *)sub_144da6540(v2);
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v5 = (void *)v4->f0x10b8_64;
    }
    v6 = (struct s_142026700_35 *)sub_140629100(*(uint64_u *)&g_14a9b3e18, 0xf0a64772);
    v7 = (struct s_142026700_36 *)sub_1450718b0(v1, 1);
    if (((v7 == NULL) | ((v6 == NULL) | (v5 == NULL)) | (v3 == NULL)) != 0) {
        return (uint64_t)v7;
    }
    v8 = *(uint8_t *)(v5 + 3598);
    v9 = a1->f0x59c_32;
    v10 = a1->f0x598_32;
    local_55 = *(uint8_t *)(v5 + 3599);
    if ((uint8_t)sub_1407caee0(v10, v9) != 0) {
        a1->f0x59c_32 = 0xffffffff;
        a1->f0x70c_32 = 0xbf800000;
        v11 = 0xffffffff;
    } else {
        v11 = v9;
    }
    v12 = v6->f0x58_32;
    v13 = (uint64_t)v12 & 0x1ffff;
    if (v13 == 0x1ffff) {
        v7 = (struct s_142026700_36 *)(uint64_t)v12;
    } else {
        v14 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3));
        if (v14 == NULL) {
            v7 = (struct s_142026700_36 *)(uint64_t)v12;
        } else {
            v15 = v12 >> 22;
            v16 = *(uint32_u *)(v14->f0x28_64 + (v13 << 2));
            if (((v16 >> 17) & 0x3ff) != v15) {
                v7 = (struct s_142026700_36 *)(uint64_t)v15;
            } else {
                v17 = v14->f0x30_32;
                if ((v16 & v17) != v17 || v14->f0x0_64 == 0) {
                    v7 = (struct s_142026700_36 *)(uint64_t)v17;
                } else {
                    sub_14501bda0(v7->f0x308_64, v7->f0x2a45_8, local_50, v7->f0x2b18_16, v7->f0x2b1a_8);
                    v18 = *(uint32_u *)&g_14a9b3f50;
                    v7 = (struct s_142026700_36 *)sub_1452d2920(sub_14501bc50(*(uint64_u *)local_50), 0, 0.5f, v18);
                    if ((uint8_t)(uint64_t)v7 != 0) {
                        if (v8 == 0) goto L_b19;
                        return (uint64_t)v7;
                    }
                    v11 = a1->f0x59c_32;
                }
            }
        }
    }
    if ((int32_t)v11 < 0) {
        return (uint64_t)v7;
    }
    v7 = (struct s_142026700_36 *)sub_1407caee0(a1->f0x598_32, v11);
    if (v8 != 0) {
        return (uint64_t)v7;
    }
    if ((uint8_t)(uint64_t)v7 != 0) {
        return (uint64_t)v7;
    }
L_b19:
    v19 = local_55 & 0xfe;
    v7 = (struct s_142026700_36 *)(((uint64_t)v7 & 0xffffffffffffff00) | v19);
    if (v19 != 4) {
        return (uint64_t)v7;
    }
    if ((int32_t)a1->f0x59c_32 >= 0) {
        v20 = a1->f0x70c_f32;
        if (!(0.0f > v20)) {
            v21 = (uint128_t)as_u32(v20);
            *(uint32_u *)a2 = v21;
            return (uint64_t)v7;
        }
    }
    a1->f0x598_32 = *(uint32_u *)&g_14a02e114;
    a1->f0x59c_32 = *(uint32_u *)&g_14abbef40;
    *(uint64_u *)local_50 = v3->f0x1490_64;
    *(uint64_u *)&local_50[8] = v3->f0x1498_64;
    sub_140919f40(local_50, 5);
    v21 = ((uint128_t (*)(FD_ANYARGS))sub_144e2d5a0)(local_50, v1, local_54, 0, 0,   &v7);
    a1->f0x70c_32 = v21;
    *(uint32_u *)a2 = v21;
    return (uint64_t)v7;
}
