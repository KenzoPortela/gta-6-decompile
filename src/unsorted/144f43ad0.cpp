#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f43ad0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140007d30.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002cb00.h"
#include "unsorted/140031d50.h"
#include "unsorted/1400682f0.h"
#include "unsorted/14006bb80.h"
#include "unsorted/1400b4580.h"
#include "unsorted/1406f8640.h"
#include "unsorted/1407348f0.h"
#include "unsorted/140981bd0.h"
#include "unsorted/141cb3070.h"
#include "unsorted/144da1090.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/144e4c850.h"
#include "unsorted/144e8b4f0.h"
#include "unsorted/144f43dd0.h"
#include "unsorted/14501d6a0.h"
#include "unsorted/1455db8cc.h"

void sub_144f43ad0(struct s_144f43ad0_0 *a1, struct class_1462e68f0 *a2, uint32_t a3)
{
    void *v1, *v5, *v10, *v15, *v17, *v32;
    struct s_144f43ad0_33 *v2;
    struct s_144f43ad0_35 *v3;
    struct s_1400b8cd0_2 *v4;
    uint64_t v6, v13, v16, v18, v19;
    uint32_t v7, v22, v24, v27, v29, v30, v31;
    struct s_144f43ad0_34 *v8;
    struct s_144f43ad0_36 *v9;
    uint16_t v11, v14;
    struct s_144f43ad0_39 *v12;
    struct class_1462e68f0 *v20;
    int32_t v21, v23, v26;
    int16_t v25;
    struct s_144f43ad0_41 *v28;
    uint8_t local_108[56];
    uint8_t local_cc[132];

    v1 = (void *)sub_144e3bfa0(a2);
    v2 = (struct s_144f43ad0_33 *)sub_144e8f430(v1, *(uint32_u *)&g_14999e814);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144f43ad0_35 *)sub_144e8f430(((void *)(a2->f0x20_64 + 16)), *(uint32_u *)&g_14999e85c);
    if (v3 == NULL) {
        return;
    }
    if (v2->f0x10_16 == 0) {
        return;
    }
    v4 = (struct s_1400b8cd0_2 *)((struct class_1462e68f0 *)(a2))->vf82();
    if (v4 == NULL) {
        return;
    }
    v5 = (void *)v2->f0x8_64;
    v6 = a3;
    *(uint64_u *)&local_108[40] = v6;
    v7 = *(uint32_u *)(((char *)(v5)) + (v6 << 2));
    if (v7 == 0) {
        return;
    }
    v8 = (struct s_144f43ad0_34 *)a2->f0x20_64;
    v9 = (struct s_144f43ad0_36 *)sub_144e4c850(v8->f0x58_32, v8->f0x84_8);
    if (v9 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = (void *)*(uint64_t __seg_gs *)0x58;
    *(uint32_u *)&local_108[36] = a3;
    if (*(uint64_u *)(*(uint64_u *)v10 + 5192) == 0) {
        *(v256_u *)&local_cc[100] = v256(0, 0, 0, 0);
        *(v256_u *)&local_cc[68] = v256(0, 0, 0, 0);
        *(v256_u *)&local_cc[36] = v256(0, 0, 0, 0);
        *(v256_u *)&local_cc[4] = v256(0, 0, 0, 0);
    }
    v11 = v3->f0x38_16;
    if (v11 == 0) {
        return;
    }
    v12 = (struct s_144f43ad0_39 *)v3->f0x30_64;
    v13 = (uint64_t)((uint32_t)v11 << 3) * 3;
    while (v12->f0x10_32 != v7) {
        if (v13 == 24) {
            return;
        }
        v12 = ((struct s_1406f8640_33 *)(((char *)((void *)v12)) + 24));
        v13 = v13 - 24;
    }
    v14 = v12->f0x8_16;
    if (v14 == 0) {
        return;
    }
    v15 = (void *)v12->f0x0_64;
    *(ptr_u *)&local_108[48] = a2;
    v16 = 0;
    do {
        v17 = ((char *)(v15)) + v16;
        if (*(uint8_t *)(((char *)(v17)) + 4) != 1) goto continue_b19;
        v18 = sub_14006bb80(((void *)(v9->f0x20_64)), v9->f0x34_16, *(uint32_u *)v17);
        if ((uint16_t)v18 != 0xffff) {
            v19 = (uint64_t)local_108 + ((uint64_t)((uint32_t)(int16_t)v18 >> 5) << 2) + 64;
            *(uint32_u *)v19 = *(uint32_u *)v19 | ((uint32_t)1 << ((uint8_t)v18 & 0x1f));
        }
    continue_b19:
        v16 = v16 + 8;
    } while ((uint32_t)v14 << 3 != v16);
    v20 = ((struct class_1462e68f0 *)(*(ptr_u *)&local_108[48]));
    if ((*(uint32_u *)&local_cc[8] | *(uint32_u *)&local_cc[4]) == 0) {
        if (eq1_256(or256(*(v256_u *)&local_cc[44], *(v256_u *)&local_cc[12]), v256(0, 0, 0, 0))) {
            if ((uint8_t)~movemask32x8(v_eq32x8(*(v256_u *)&local_cc[76], v256(0, 0, 0, 0))) == 0) {
                if ((uint8_t)(movemask32x4(v_eq32x4(*(uint128_u *)&local_cc[108], 0)) ^ 0xf) == 0 && *(uint32_u *)&local_cc[124] == 0 && *(uint32_u *)&local_cc[128] == 0) {
                    return;
                }
            }
        }
    }
    v21 = a1->f0x1d4_32;
    if (v21 >= 1) {
        v22 = 0;
        v23 = v21;
        do {
            v24 = *(uint32_u *)(((char *)(sub_144da1090(a1, v22, local_cc))) + 28);
            v25 = (uint16_t)sub_1400b8cd0(((void *)(v9->f0x20_64)), v9->f0x34_16, v4, v24);
            if ((*(uint32_u *)(local_108 + ((uint64_t)((uint32_t)v25 >> 5) << 2) + 64) >> ((uint32_t)(uint16_t)v25 & 0x1f)) & 1) {
                sub_144f43dd0(a1, v22);
                v23 = a1->f0x1d4_32;
            }
            v26 = v22 + 1;
            v22 = v26;
        } while ((int32_t)v22 < v23);
    }
    if (v20->f0x128_16 <= *(uint32_u *)&local_108[36]) {
        return;
    }
    v27 = *(uint32_u *)(v20->f0x120_64 + (*(uint64_u *)&local_108[40] << 2));
    if (v27 == 0x1ffff) {
        return;
    }
    v28 = ((struct s_144f43ad0_41 *)(*(ptr_u *)&g_14abbe2e8));
    v29 = v27 & 0x1ffff;
    v30 = *(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2));
    if ((~v30 & v28->f0x30_32) == 0) {
        v31 = v30 & 0x7fe0000;
        if (v31 == (v27 & 0xfffe0000)) {
            v32 = (void *)v28->f0x0_64;
            if (v32 != NULL) {
                sub_141cb3070(((struct s_1400016d0_33 *)(((char *)(v32)) + v29 * v28->f0x8_32)), v7, ((uint64_t)v31 & 0xffffffffffffff00) | 1);
            }
        }
    }
    return;
}
