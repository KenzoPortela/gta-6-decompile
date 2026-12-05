#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1446eb5f0.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14006bd80.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14014ede0.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/14104e790.h"
#include "unsorted/141416f80.h"
#include "unsorted/141971180.h"
#include "unsorted/143700c90.h"
#include "unsorted/1446bf080.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144ef6280.h"
#include "unsorted/1450d8ed0.h"

void sub_1446eb5f0(struct class_146664a30 *a1)
{
    uint64_t v1, v20;
    struct s_1446eb5f0_33 *v2;
    uint32_t v3, v5, v8, v9, v11, v13, v19, v23, v24;
    uint16_t v4, v16;
    struct s_1446eb5f0_37 *v6;
    struct s_1446eb5f0_36 *v7;
    struct s_1446eb5f0_38 *v10;
    struct s_1446eb5f0_39 *v12;
    struct s_1446eb5f0_40 *v14;
    uint8_t v15;
    uint128_t v17, v21;
    struct s_141971180_0 *v18;
    struct s_1446eb5f0_34 *v22;
    void *v25;
    struct s_1446eb5f0_35 *v26;
    float v27;

    v1 = a1->f0x10_64 + 156;
    v2 = (struct s_1446eb5f0_33 *)sub_144dd7540(*(uint32_u *)v1);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x550_32;
    if ((v3 & 0x300) == 0) {
        if (a1->f0x1a8_8 != 1) {
            return;
        }
        v4 = a1->f0x128_16;
        if (((uint8_t)v4 & 8) == 0) {
            return;
        }
        if (((uint8_t)v4 & 2) == 0) {
            a1->f0x128_16 = v4 | 2;
        }
        v5 = a1->f0x1a0_32;
        if (v5 == 0x1ffff) {
            v6 = NULL;
        } else {
            v7 = *(ptr_u *)&g_14abb6918;
            v8 = v5 & 0x1ffff;
            v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
            if ((~v9 & v7->f0x30_32) != 0) {
                v6 = NULL;
            } else if ((v9 & 0x7fe0000) != (v5 & 0xfffe0000)) {
                v6 = NULL;
            } else {
                v6 = (struct s_1446eb5f0_37 *)(v8 * v7->f0x8_32 + v7->f0x0_64);
            }
        }
        v2->f0x550_32 = v3 | 0x200;
        v10 = (struct s_1446eb5f0_38 *)sub_144ef6280(*(uint32_u *)v1);
        if (v10 != NULL) {
            v10->f0x6e_8 = v10->f0x6e_8 | 8;
        }
        if (v6 == NULL) {
            sub_1446c4fd0(a1, (void *)v2 + 1232); return;
        }
        v11 = v6->f0x9c_32;
        v12 = (struct s_1446eb5f0_39 *)sub_144dd7540(v11);
        if (v12 == NULL) {
            v13 = v11;
        } else {
            v12->f0x551_8 = v12->f0x551_8 | 2;
            v13 = v6->f0x9c_32;
        }
        v14 = (struct s_1446eb5f0_40 *)sub_144ef6280(v13);
        if (v14 != NULL) {
            v14->f0x6e_8 = v14->f0x6e_8 | 8;
        }
        sub_1446c4fd0(a1, (void *)v2 + 1232); return;
    }
    v15 = a1->f0x128_16;
    if ((uint8_t)sub_1446c52a0(v15, a1->f0x1c0_32) != 0) {
        return;
    }
    if ((v15 & 0x10) != 0) {
        sub_1446c3860(a1);
        v16 = a1->f0x128_16;
        if (((uint8_t)v16 & 0x10) != 0) {
            a1->f0x128_16 = v16 & 0xffef;
        }
    }
    v17 = sub_1446eb8a0(a1->f0x10_64, a1->f0x1a8_8);
    v18 = (struct s_141971180_0 *)sub_1450dbe50(*(uint32_u *)v1);
    if (v18 != NULL) {
        v19 = a1->f0x1a4_32;
        v20 = (uint64_t)v19 & 0x1ffff;
        if (v20 == 0x1ffff) {
            v21 = 0x40100000;
        } else {
            v22 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v19 >> 17) & 0x1f) << 3));
            if (v22 == NULL) {
                v21 = 0x40100000;
            } else {
                v23 = *(uint32_u *)(v22->f0x28_64 + (v20 << 2));
                if (((v23 >> 17) & 0x3ff) != v19 >> 22) {
                    v21 = 0x40100000;
                } else {
                    v24 = v22->f0x30_32;
                    if ((v23 & v24) != v24) {
                        v21 = 0x40100000;
                    } else {
                        v25 = (void *)v22->f0x0_64;
                        if (v25 == NULL) {
                            v21 = 0x40100000;
                        } else {
                            v26 = (struct s_1446eb5f0_35 *)sub_14000b830(v25 + (uint32_t)v20 * v22->f0x8_32);
                            if (v26 == NULL) {
                                v21 = 0x40100000;
                            } else {
                                v21 = v26->f0x3c_32;
                            }
                        }
                    }
                }
            }
        }
        if (a1->f0x235_8 != 0) {
            v27 = 4.0f;
        } else {
            v27 = 1.0f;
        }
        sub_141971180(v18, insert128(v21, as_u32(as_f32((uint32_t)v21) * v27 * as_f32((uint32_t)v17 ^ 0x80000000)), 0, 32), 0);
    }
    a1->f0x194_f32 = as_f32((uint32_t)v17) + a1->f0x194_f32;
    a1->f0x228_32 = *(uint32_u *)&g_14abbef40;
    return;
}

float sub_1446eb8a0(struct s_1446eb8a0_0 *a1, uint8_t a2)
{
    struct s_1446eb8a0_32 *v1;
    uint32_t v2;

    if ((a2 & 1) != 0) {
        return 1.3f;
    }
    v1 = (struct s_1446eb8a0_32 *)sub_1450dbe50(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0x3fa66666;
    } else if (v1->f0x78_8 != 0) {
        v2 = 0x3e851eb8;
    } else {
        v2 = 0x3fa66666;
    }
    return as_f32(v2);
}
