#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442bf7b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14002dec0.h"
#include "unsorted/140049600.h"
#include "unsorted/1400c1070.h"
#include "unsorted/14014d5f0.h"
#include "unsorted/1405618f0.h"
#include "unsorted/14154bd30.h"
#include "unsorted/1416d5420.h"
#include "unsorted/141ba5b90.h"
#include "unsorted/141ba5db0.h"
#include "unsorted/141ba6050.h"
#include "unsorted/142d75890.h"
#include "unsorted/1440f0de0.h"
#include "unsorted/14462f100.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f59270.h"
#include "unsorted/144f96a30.h"
#include "unsorted/1450efd40.h"
#include "unsorted/14529f910.h"
#include "unsorted/1453ffbd0.h"

void class_1465d7f90__vf1(uint64_t a1, struct s_1442bf7b0_1 *a2)
{
    struct s_1442bf7b0_32 *v1;
    struct s_1442bf7b0_33 *v2;
    struct s_1442bf7b0_34 *v3;
    struct s_1442bf7b0_36 *v4;
    uint32_t v5, v10, v16, v20, v21, v22, v23, v24;
    void *v6, *v11;
    uint64_t v7, v12, v18, v25;
    struct s_1442bf7b0_37 *v8;
    struct s_1442bf7b0_35 *v9;
    struct s_1442bf7b0_38 *v13;
    struct s_1442bf7b0_39 *v14;
    bool v15;
    uint8_t v17;
    struct s_1442bf7b0_40 *v19;
    struct class_14665a300 *v26;
    struct s_141ba5b90_0 *v27;
    struct class_14665a300 *v28;
    uint32_t local_fc;
    uint8_t local_f8[176];

    v1 = (struct s_1442bf7b0_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    v2 = (struct s_1442bf7b0_33 *)sub_144f96a30(a2->f0x80_64);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1442bf7b0_34 *)v2->f0x18_64;
    if (v3 != NULL) {
        v4 = (struct s_1442bf7b0_36 *)v3->f0x20_64;
        for (;;) {
            v5 = v4->f0xc_32;
            if (v5 == 0) goto continue_b10;
            v6 = (void *)v4->f0x10_64;
            v7 = 0;
            do {
                v8 = ((struct s_1442bf7b0_37 *)(*(ptr_u *)(((char *)(v6)) + v7)));
                if (v8 != NULL) {
                    if ((uint8_t)VCALL(v8, 0)(v8, 0xc5a55dbb)   != 0) goto break_b20;
                }
                v7 = v7 + 8;
            } while ((uint64_t)v5 << 3 != v7);
        continue_b10:
            v4 = (struct s_1442bf7b0_36 *)v4->f0x28_64;
            if (v4 == NULL) {
                return;
            }
        }
    } else {
        v9 = (struct s_1442bf7b0_35 *)v2->f0x10_64;
        if (v9 == NULL) {
            return;
        }
        v4 = (struct s_1442bf7b0_36 *)v9->f0x20_64;
        for (;;) {
            v10 = v4->f0xc_32;
            if (v10 == 0) goto continue_b18;
            v11 = (void *)v4->f0x10_64;
            v12 = 0;
            do {
                v8 = ((struct s_1442bf7b0_37 *)(*(ptr_u *)(((char *)(v11)) + v12)));
                if (v8 != NULL) {
                    if ((uint8_t)VCALL(v8, 0)(v8, 0xc5a55dbb)   != 0) goto break_b20;
                }
                v12 = v12 + 8;
            } while ((uint64_t)v10 << 3 != v12);
        continue_b18:
            v4 = (struct s_1442bf7b0_36 *)v4->f0x28_64;
            if (v4 == NULL) {
                return;
            }
        }
    }
break_b20:
    if (v1 == NULL) {
        return;
    }
    v13 = (struct s_1442bf7b0_38 *)v8->f0x38_64;
    v14 = (struct s_1442bf7b0_39 *)v8->f0x40_64;
    v15 = v14 == NULL;
    if (!v15) {
        v14->f0x8_32 = v14->f0x8_32 + 1;
    }
    v16 = v13->f0x328_32;
    v17 = 1;
    v18 = (uint64_t)v16 & 0x1ffff;
    if (v18 != 0x1ffff) {
        v19 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3))));
        if (v19 != NULL) {
            v20 = v19->f0x30_32;
            v21 = *(uint32_u *)(v19->f0x28_64 + (v18 << 2));
            v22 = (v21 & v20) ^ v20;
            v18 = v22;
            v17 = (v19->f0x0_64 == 0) | ((((v16 >> 22) ^ ((v21 >> 17) & 0x3ff)) | v22) != 0);
        }
    }
    if (!v15) {
        v23 = v14->f0x8_32;
        v14->f0x8_32 = v23 - 1;
        if (v23 == 1) {
            VCALL(v14, 1)(v14, v18);
            v24 = v14->f0xc_32;
            v14->f0xc_32 = v24 - 1;
            if (v24 == 1) {
                VCALL(v14, 2)(v14);
            }
        }
    }
    if (v17 != 0 || (v1->f0x31_8 & 2) != 0) {
        return;
    }
    v25 = ((uint64_t)(sub_1450f21c0(v1->f0x9c_32)));
    if (v25 != 0) {
        sub_1416d5420(((void *)(v25)), 1, 1, 0);
        v26 = (struct class_14665a300 *)sub_1446310d0(300, 0xffffffff, -1.0f, 0);
        ((struct class_146209880 *)((struct class_146209880 *)local_f8))->ctor();
        *(ptr_u *)local_f8 = (void *)&g_146714550;
        *(uint32_u *)&local_f8[16] = 344;
        *(uint16_u *)&local_f8[160] = 0;
        *(ptr_u *)&local_f8[168] = v26;
        v27 = (struct s_141ba5b90_0 *)sub_144f59270(((void *)(v25)));
        sub_14154c5a0(&local_fc);
        sub_142d8d1d0(v27, local_fc, local_f8);
        sub_14154c5a0(&local_fc);
        sub_142d8e280(v27, local_fc, 0.1f);
        sub_14154c5a0(&local_fc);
        sub_141ba5b90(v27, local_fc, -1.0f);
        sub_14154c5a0(&local_fc);
        sub_141ba6050(v27, local_fc, 1);
        sub_14154c5a0(&local_fc);
        sub_141ba5db0(v27, local_fc, 0x3ec3bb37, 0);
        sub_14154c5a0(&local_fc);
        sub_141ba5db0(v27, local_fc, 0xafce3373, 0);
        sub_14154c5a0(&local_fc);
        sub_141ba5db0(v27, local_fc, 0xa49bbd43, 0);
        sub_14154c5a0(&local_fc);
        sub_141ba5db0(v27, local_fc, 0xb35aba83, 0);
        sub_14154c5a0(&local_fc);
        sub_141ba5db0(v27, local_fc, 0x52ea8fa, 0);
        sub_14154c5a0(&local_fc);
        sub_141ba5db0(v27, local_fc, 0xb409b89d, 0);
        sub_14154c5a0(&local_fc);
        sub_141ba5db0(v27, local_fc, 0x3363e579, 0);
        sub_14154c5a0(&local_fc);
        sub_141ba5db0(v27, local_fc, 0x295d8f8, 0);
        v28 = ((struct class_14665a300 *)(*(ptr_u *)&local_f8[168]));
        if (v28 != NULL) {
            v28->vt->vf0(v28, 1);
        }
        class_146209880__dtor((struct class_146209880 *)local_f8);
    }
    return;
}
