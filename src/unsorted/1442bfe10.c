#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442bfe10.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004380.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14002dec0.h"
#include "unsorted/14014d5f0.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1405583d0.h"
#include "unsorted/1440f0de0.h"
#include "unsorted/1442c00f0.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144f96a30.h"

uint64_t class_1465d7f10__vf1(uint64_t a1, struct s_1442bfe10_1 *a2)
{
    struct s_1442bfe10_32 *v1;
    struct s_1442bfe10_33 *v2;
    struct s_1442bfe10_34 *v3;
    struct s_1442bfe10_36 *v4;
    uint32_t v5, v10, v16, v20, v21, v22, v23, v25, v26, v30, v34, v35, v36, v37, v39, v40;
    void *v6, *v11;
    uint64_t v7, v12, v18, v31, v32;
    struct s_1442bfe10_37 *v8;
    struct s_1442bfe10_38 *v9;
    struct s_1442bfe10_39 *v13, *v27;
    struct s_1442bfe10_40 *v14, *v28, *v38;
    bool v15, v29;
    uint8_t v17, v24;
    struct s_1442bfe10_41 *v19;
    struct s_1442bfe10_42 *v33;
    uint128_t v41;
    uint8_t local_88[32];
    uint8_t local_68[40];

    v1 = (struct s_1442bfe10_32 *)sub_144e6ea00(a2, 0);
    v2 = (struct s_1442bfe10_33 *)sub_144f96a30(a2->f0x80_64);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (struct s_1442bfe10_34 *)v2->f0x18_64;
    if (v3 != NULL) {
        v4 = (struct s_1442bfe10_36 *)v3->f0x20_64;
        for (;;) {
            v5 = v4->f0xc_32;
            if (v5 == 0) goto continue_b10;
            v6 = (void *)v4->f0x10_64;
            v7 = 0;
            do {
                v8 = *(ptr_u *)(v6 + v7);
                if (v8 != NULL) {
                    v2 = (struct s_1442bfe10_33 *)VCALL(v8, 0)(v8, 0xc5a55dbb);
                    if ((uint8_t)(uint64_t)v2 != 0) goto break_b20;
                }
                v7 = v7 + 8;
            } while ((uint64_t)v5 << 3 != v7);
        continue_b10:
            v4 = (struct s_1442bfe10_36 *)v4->f0x28_64;
            if (v4 == NULL) {
                return (uint64_t)v2;
            }
        }
    } else {
        v2 = (struct s_1442bfe10_33 *)v2->f0x10_64;
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        v9 = *(ptr_u *)((void *)v2 + 32);
        for (;;) {
            v10 = v9->f0xc_32;
            if (v10 == 0) goto continue_b18;
            v11 = (void *)v9->f0x10_64;
            v12 = 0;
            do {
                v8 = *(ptr_u *)(v11 + v12);
                if (v8 != NULL) {
                    v2 = (struct s_1442bfe10_33 *)VCALL(v8, 0)(v8, 0xc5a55dbb);
                    if ((uint8_t)(uint64_t)v2 != 0) goto break_b20;
                }
                v12 = v12 + 8;
            } while ((uint64_t)v10 << 3 != v12);
        continue_b18:
            v9 = (struct s_1442bfe10_38 *)v9->f0x28_64;
            if (v9 == NULL) {
                return (uint64_t)v2;
            }
        }
    }
break_b20:
    if (v1 == NULL) {
        return (uint64_t)v2;
    }
    v13 = (struct s_1442bfe10_39 *)v8->f0x38_64;
    v14 = (struct s_1442bfe10_40 *)v8->f0x40_64;
    v15 = v14 == NULL;
    if (!v15) {
        v14->f0x8_32 = v14->f0x8_32 + 1;
    }
    v16 = v13->f0x328_32;
    v17 = 1;
    v18 = (uint64_t)v16 & 0x1ffff;
    if (v18 == 0x1ffff) {
        v2 = (struct s_1442bfe10_33 *)(uint64_t)v16;
    } else {
        v19 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3));
        if (v19 == NULL) {
            v2 = (struct s_1442bfe10_33 *)(uint64_t)v16;
        } else {
            v20 = v19->f0x30_32;
            v21 = *(uint32_u *)(v19->f0x28_64 + (v18 << 2));
            v22 = (v21 & v20) ^ v20;
            v23 = ((v16 >> 22) ^ ((v21 >> 17) & 0x3ff)) | v22;
            v24 = v23 != 0;
            v18 = v22;
            v17 = (v19->f0x0_64 == 0) | v24;
            v2 = (struct s_1442bfe10_33 *)(((uint64_t)v23 & 0xffffffffffffff00) | v24);
        }
    }
    if (!v15) {
        v25 = v14->f0x8_32;
        v14->f0x8_32 = v25 - 1;
        if (v25 == 1) {
            v2 = (struct s_1442bfe10_33 *)VCALL(v14, 1)(v14, v18);
            v26 = v14->f0xc_32;
            v14->f0xc_32 = v26 - 1;
            if (v26 == 1) {
                v2 = (struct s_1442bfe10_33 *)VCALL(v14, 2)(v14);
            }
        }
    }
    if (v17 != 0) {
        return (uint64_t)v2;
    }
    if ((v1->f0x31_8 & 2) != 0) {
        return (uint64_t)v2;
    }
    v27 = (struct s_1442bfe10_39 *)v8->f0x38_64;
    v28 = (struct s_1442bfe10_40 *)v8->f0x40_64;
    v29 = v28 == NULL;
    if (!v29) {
        v28->f0x8_32 = v28->f0x8_32 + 1;
    }
    v30 = v27->f0x328_32;
    v31 = (uint64_t)v30 & 0x1ffff;
    if (v31 == 0x1ffff) {
        v32 = 0;
    } else {
        v33 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v30 >> 17) & 0x1f) << 3));
        if (v33 == NULL) {
            v32 = 0;
        } else {
            v34 = v33->f0x30_32;
            v35 = *(uint32_u *)(v33->f0x28_64 + (v31 << 2));
            v32 = (((v30 >> 22) ^ ((v35 >> 17) & 0x3ff)) | ((v35 & v34) ^ v34)) == 0 ? v33->f0x8_32 * (uint32_t)v31 + v33->f0x0_64 : 0;
        }
    }
    if (!v29) {
        v36 = v28->f0x8_32;
        v28->f0x8_32 = v36 - 1;
        if (v36 == 1) {
            VCALL(v28, 1)(v28);
            v37 = v28->f0xc_32;
            v28->f0xc_32 = v37 - 1;
            if (v37 == 1) {
                VCALL(v28, 2)(v28);
            }
        }
    }
    v38 = (struct s_1442bfe10_40 *)v8->f0x40_64;
    if (v38 != NULL) {
        v38->f0x8_32 = v38->f0x8_32 + 1;
        v39 = v38->f0x8_32;
        v38->f0x8_32 = v39 - 1;
        if (v39 == 1) {
            VCALL(v38, 1)(v38);
            v40 = v38->f0xc_32;
            v38->f0xc_32 = v40 - 1;
            if (v40 == 1) {
                VCALL(v38, 2)(v38);
            }
        }
    }
    v41 = *(uint128_t *)(sub_144e63d10(v1->f0x9c_32) + 1568);
    *(ptr_u *)local_88 = local_68;
    *(ptr_u *)&local_88[8] = (void *)sub_1442c00f0;
    *(ptr_u *)local_68 = v1;
    *(uint64_u *)&local_68[8] = v32;
    *(ptr_u *)&local_88[16] = (void *)sub_1405591b0;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    *(uint128_t *)&local_68[16] = v41;
    *(ptr_u *)&local_68[32] = v8;
    v2 = (struct s_1442bfe10_33 *)sub_1402e5b80(4, local_88);
    return (uint64_t)v2;
}
