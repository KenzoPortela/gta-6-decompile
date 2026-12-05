#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442c01b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004380.h"
#include "unsorted/14002dec0.h"
#include "unsorted/140051d40.h"
#include "unsorted/1400856c0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1414a32c0.h"
#include "unsorted/141b7b630.h"
#include "unsorted/141c1b400.h"
#include "unsorted/1442c0400.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f3fde0.h"
#include "unsorted/144f96a30.h"
#include "unsorted/1456f8910.h"

void class_1465d7ed0__vf1(uint64_t a1, struct s_1442c01b0_1 *a2)
{
    struct s_141c22080_1 *v1;
    struct s_1442c01b0_32 *v2;
    struct s_1442c01b0_33 *v3;
    struct s_1442c01b0_35 *v4;
    uint32_t v5, v11, v16, v17, v18, v22, v23;
    void *v6, *v12;
    uint64_t v7, v13, v19, v24;
    struct s_1442c01b0_36 *v8;
    struct s_1442c01b0_34 *v9;
    struct s_1442c01b0_37 *v10;
    struct s_1442c01b0_38 *v14;
    struct s_1442c01b0_39 *v15;
    struct s_1442c03b0_2 *v20;
    struct s_1442c01b0_40 *v21;
    uint8_t local_68[18];
    uint8_t local_50[32];

    v1 = (struct s_141c22080_1 *)sub_144e6ea00(a2, 0);
    v2 = (struct s_1442c01b0_32 *)sub_144f96a30(a2->f0x80_64);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1442c01b0_33 *)v2->f0x18_64;
    if (v3 != NULL) {
        v4 = (struct s_1442c01b0_35 *)v3->f0x20_64;
        for (;;) {
            v5 = v4->f0xc_32;
            if (v5 == 0) goto continue_b10;
            v6 = (void *)v4->f0x10_64;
            v7 = 0;
            do {
                v8 = *(ptr_u *)(v6 + v7);
                if (v8 != NULL) {
                    if ((uint8_t)VCALL(v8, 0)(v8, 0xc5a55dbb)   != 0) goto break_b20;
                }
                v7 = v7 + 8;
            } while ((uint64_t)v5 << 3 != v7);
        continue_b10:
            v4 = (struct s_1442c01b0_35 *)v4->f0x28_64;
            if (v4 == NULL) {
                return;
            }
        }
    } else {
        v9 = (struct s_1442c01b0_34 *)v2->f0x10_64;
        if (v9 == NULL) {
            return;
        }
        v10 = (struct s_1442c01b0_37 *)v9->f0x20_64;
        for (;;) {
            v11 = v10->f0xc_32;
            if (v11 == 0) goto continue_b18;
            v12 = (void *)v10->f0x10_64;
            v13 = 0;
            do {
                v8 = *(ptr_u *)(v12 + v13);
                if (v8 != NULL) {
                    if ((uint8_t)VCALL(v8, 0)(v8, 0xc5a55dbb)   != 0) goto break_b20;
                }
                v13 = v13 + 8;
            } while ((uint64_t)v11 << 3 != v13);
        continue_b18:
            v10 = (struct s_1442c01b0_37 *)v10->f0x28_64;
            if (v10 == NULL) {
                return;
            }
        }
    }
break_b20:
    if (v1 == NULL) {
        return;
    }
    v14 = (struct s_1442c01b0_38 *)v8->f0x38_64;
    v15 = (struct s_1442c01b0_39 *)v8->f0x40_64;
    if (v15 != NULL) {
        v15->f0x8_32 = v15->f0x8_32 + 1;
        v16 = v15->f0x8_32;
        v15->f0x8_32 = v16 - 1;
        if (v16 == 1) {
            VCALL(v15, 1)(v15);
            v17 = v15->f0xc_32;
            v15->f0xc_32 = v17 - 1;
            if (v17 == 1) {
                VCALL(v15, 2)(v15);
            }
        }
    }
    v18 = v14->f0x328_32;
    v19 = (uint64_t)v18 & 0x1ffff;
    if (v19 == 0x1ffff) {
        v20 = NULL;
    } else {
        v21 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3));
        if (v21 == NULL) {
            v20 = NULL;
        } else {
            v22 = v21->f0x30_32;
            v23 = *(uint32_u *)(v21->f0x28_64 + (v19 << 2));
            v20 = (struct s_1442c03b0_2 *)((((v18 >> 22) ^ ((v23 >> 17) & 0x3ff)) | ((v23 & v22) ^ v22)) == 0 ? v21->f0x8_32 * (uint32_t)v19 + v21->f0x0_64 : 0);
        }
    }
    if ((uint8_t)sub_1442c03b0(v1, v14, v20) != 0) {
        v24 = sub_1456f9370(v14->f0x328_32, v14->f0x330_64);
        *(ptr_u *)local_68 = v1;
        *(ptr_u *)&local_68[8] = v20;
        *(ptr_u *)local_50 = local_68;
        *(ptr_u *)&local_50[8] = (void *)sub_1442c0400;
        *(uint16_u *)&local_68[16] = v24;
        *(ptr_u *)&local_50[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_50[24] = (void *)sub_140004380;
        sub_1402e5b80(4, local_50);
    }
    return;
}

int8_t sub_1442c03b0(struct s_141c22080_1 *a1, struct s_1442c03b0_1 *a2, struct s_1442c03b0_2 *a3)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_141c22070(a2->f0x1c4_32, a1);
    if ((uint8_t)v1 != 0) {
        return 0;
    }
    if (a3 != NULL) {
        v2 = a3->f0x30_8;
        if (v2 == 3) {
            return 0;
        }
        if (v2 != 4) {
            v1 = v2;
        } else {
            v1 = sub_144f40600(a3->f0x9c_32);
            if ((uint8_t)v1 != 0) {
                return 0;
            }
        }
    }
    return 1;
}
