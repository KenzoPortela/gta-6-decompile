#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142e32b10.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400f7490.h"
#include "unsorted/1401774e0.h"
#include "unsorted/14020c490.h"
#include "unsorted/1404732d0.h"
#include "unsorted/140d660f0.h"
#include "unsorted/140de96b0.h"
#include "unsorted/140e7b640.h"
#include "unsorted/1412129f0.h"
#include "unsorted/1412c4d70.h"
#include "unsorted/141944e30.h"
#include "unsorted/144e24670.h"
#include "unsorted/144ef36c0.h"
#include "unsorted/144f855e0.h"
#include "unsorted/1450563d0.h"
#include "unsorted/145e89790.h"

void sub_142e32b10(struct s_142e32b10_0 *a1)
{
    uint32_t v1, v3, v4, v18, v20, v21, v22;
    struct s_142e32b10_32 *v2;
    void *v5, *v6, *v7, *v14, *v15, *v16, *v23;
    struct s_142e32b10_33 *v8;
    uint64_t v9, v10, v11, v13, v24;
    bool v12;
    struct s_142e32b10_36 *v17;
    struct s_142e32b10_34 *v19;
    struct s_142e32b10_35 *v25;
    uint64_t local_60;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    if ((uint8_t)sub_144ef4040(((struct s_1400016d0_33 *)(v6))) != 0) {
        return;
    }
    v7 = ((char *)((void *)a1)) + 64;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v7)) & 7) != 0) {
        local_28 = *(uint128_t *)v7;
        VCALL(v6, 76)(v6, &local_28, 0, 0, 1, 0, 1, 0, 1, 1, 1);
    }
    v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v9 = v8->f0x20_64;
    for (;;) {
        if ((uint32_t)v9 == 0x1fffe) break;
        v10 = (uint64_t)(uint32_t)v9 << 2;
        v11 = v8->f0x20_64;
        v12 = v9 == v11;
        v8->f0x20_64 = v12 ? (*(uint32_u *)(v8->f0x28_64 + v10) & 0x1ffff) | (v9 & 0xffffffff00000000) : v11;
        if (v9 == v11) {
            v8->f0x10_32 = v8->f0x10_32 + 1;
            v13 = v8->f0x28_64 + v10;
            *(uint32_u *)v13 = *(uint32_u *)v13 | v8->f0x30_32;
            v14 = (void *)v8->f0x0_64;
            if (v14 == NULL) break;
            v15 = ((char *)(v14)) + v8->f0x8_32 * (uint32_t)v9;
            if (v8->f0x18_64 != 0) {
                sub_14004c030(v8, v15);
            }
            local_38 = *(uint128_t *)(((char *)((void *)a1)) + 48);
            local_48 = *(uint128_t *)(((char *)((void *)a1)) + 32);
            local_58 = *(uint128_t *)(((char *)((void *)a1)) + 16);
            ((struct class_1466ae8a0 *)((struct class_1466ae8a0 *)v15))->ctor_2(&local_58, &local_48, &local_38);
            local_60 = (uint64_t)v15;
            sub_1412129f0(((struct s_1400016d0_33 *)(v6)), &local_60);
            v16 = ((char *)(v6)) + 156;
            v17 = (struct s_142e32b10_36 *)sub_144e24670(*(uint32_u *)v16);
            if (v17 != NULL) {
                v18 = v17->f0x14_32;
                if (!((v18 >> 19) & 1)) {
                    v17->f0x14_32 = v18 | 0x80000;
                    if ((v17->f0x30_64 | v17->f0x20_64) != 0) {
                        ((fn_t)v17->f0x38_64)(((char *)((void *)v17)) + 32, 51);
                    }
                }
            }
            v19 = (struct s_142e32b10_34 *)sub_1450572a0(*(uint32_u *)v16);
            if (v19 != NULL) {
                v20 = v19->f0x10_32;
                if ((v20 >> 10) & 1) {
                    v19->f0x10_32 = v20 & 0xfffffbff;
                    if ((v19->f0x28_64 | v19->f0x18_64) != 0) {
                        ((fn_t)v19->f0x30_64)(((char *)((void *)v19)) + 24, 10);
                    }
                }
            }
            v21 = *(uint32_u *)v16;
            if (sub_144f855e0(v21) == 0) {
                v22 = v21;
            } else {
                v23 = (void *)(((char *)(sub_140e7b870(v21))) + 4);
                v24 = sub_140d660f0(((struct s_1400016d0_33 *)(v6)), 0);
                sub_1412c4d70(((struct s_1400016d0_33 *)(v6)), v23, (uint32_t)v24);
                v22 = *(uint32_u *)v16;
            }
            v25 = (struct s_142e32b10_35 *)sub_1400f7490(v22);
            if (v25 == NULL) {
                return;
            }
            v25->f0x19_8 = v25->f0x19_8 | 2;
            return;
        }
        v9 = v12 ? v9 : v11;
    }
    __trap("bp");
}
