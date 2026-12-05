#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a4fa10.h"
#include "unsorted/140001000.h"
#include "unsorted/1400093e0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140014650.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14003bd80.h"
#include "unsorted/1400525e0.h"
#include "unsorted/14005bce0.h"
#include "unsorted/14008e810.h"
#include "unsorted/140129050.h"
#include "unsorted/1401ef950.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402a23d0.h"
#include "unsorted/1402f0750.h"
#include "unsorted/14042eb80.h"
#include "unsorted/140821290.h"
#include "unsorted/140a0d650.h"
#include "unsorted/140b9df60.h"
#include "unsorted/140c7d3d0.h"
#include "unsorted/140c7d420.h"
#include "unsorted/1413956b0.h"
#include "unsorted/144a37a90.h"
#include "unsorted/144a4ff30.h"
#include "unsorted/144d9e2f0.h"
#include "unsorted/144deb740.h"
#include "unsorted/145227760.h"
#include "unsorted/145228fb0.h"
#include "unsorted/1453d3ca0.h"
#include "unsorted/1455db8cc.h"

void *sub_144a4fa10(struct s_144a4fa10_0 *a1)
{
    struct s_144a4fa10_32 *v1;
    uint64_t v2, v3, v5, v7, v9;
    void *v4, *v6, *v8;

    v1 = (struct s_144a4fa10_32 *)a1->f0x40_64;
    v2 = (uint64_t)v1->f0x1c_32 & 0x7fffffff;
    if (v2 == 0) {
        return NULL;
    }
    v3 = v1->f0x20_64;
    v4 = (void *)(v3 == 1 ? 0 : v3 + (uint64_t)v1 + 32);
    v5 = 0;
    for (;;) {
        if (*(uint32_u *)(v4 + v5 + 64) != 0xe0c02e41) goto continue_144a4fa48;
        v6 = v4;
        v7 = v2;
        do {
            if (*(uint32_u *)(v6 + 64) == 0xe0c02e41) {
                return v6;
            }
            v6 = v6 + 80;
            v7 = v7 - 1;
        } while (v7 != 0);
    L_144a4fa51:
        v8 = v4 + 64;
        v9 = v2;
        for (;;) {
            if (*(uint32_u *)v8 == 0x7848bcf4) break;
            if (v9 == 1) {
                return NULL;
            }
            v8 = v8 + 80;
            v9 = v9 - 1;
        }
        while (*(uint32_u *)(v4 + 64) != 0x7848bcf4) {
            if (v2 == 1) {
                return NULL;
            }
            v4 = v4 + 80;
            v2 = v2 - 1;
        }
        v6 = v4;
        break;
    continue_144a4fa48:
        v5 = v5 + 80;
        if ((v2 << 4) + (v2 << 6) == v5) goto L_144a4fa51;
    }
    return v6;
}

uint64_t sub_144a4fab0(struct s_144a4fab0_0 *a1, struct s_144a4fab0_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint8_t a10, uint8_t a11)
{
    struct s_144a4fab0_33 *v1;
    uint128_t v2;
    uint32_t v3, v7, v8, v15, v21, v22;
    struct s_144a4fab0_38 *v4;
    uint8_t v5, v16, v17, v25, v28;
    uint64_t v6, v10, v11, v13, v24, v26;
    struct s_144a4fab0_39 *v9;
    struct s_144a4fab0_40 *v12;
    float v14, v23;
    struct s_144a4fab0_41 *v18, *v20;
    struct s_144a4fab0_34 *v19;
    struct s_140c7d420_0 *v27;
    uint8_t local_74[4];
    uint64_t local_70;
    uint8_t local_64[12];

    v1 = (struct s_144a4fab0_33 *)sub_145228df0((struct class_1466cb1e0 *)a1);
    if (v1 == NULL || a2 == NULL) {
        return (uint64_t)v1;
    }
    if (v1->f0x50_64 == 0) {
        return (uint64_t)v1;
    }
    v1 = (struct s_144a4fab0_33 *)sub_141396220(a3, a4, 0);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = a7;
    sub_140b9df60(*(uint64_u *)(((char *)(sub_145228df0((struct class_1466cb1e0 *)a1))) + 80), 0xf0ea7f95, v1);
    sub_14042fa70(*(uint64_u *)(((char *)(sub_145228df0((struct class_1466cb1e0 *)a1))) + 80), 0x8f498965, v2);
    sub_1402f0750(*(uint64_u *)(((char *)(sub_145228df0((struct class_1466cb1e0 *)a1))) + 80), 0x89cc3b1e);
    if (a2->f0x30_8 == 3) {
        v3 = a6;
        v4 = (struct s_144a4fab0_38 *)sub_144a4fa10(v1);
        *(uint8_t *)local_74 = 0;
        if (v4 == NULL) {
            v5 = 0;
            v6 = 0;
            v7 = 0;
        } else {
            v8 = a5;
            sub_144debac0(&local_70, sub_144d9e2f0(v4, 0xdb174845));
            sub_1453d3ca0(local_70, local_74);
            v5 = *(uint8_t *)local_74;
            v6 = v4->f0x40_32;
            v7 = v8 != 0 ? v8 : 0x9746f072;
        }
        sub_144a3cc80(a1, a2, v3, v6, v4 != NULL, v5 & 1);
        sub_144a4fe40(a1, a2, v7);
    }
    *(uint32_u *)local_74 = 0x3f800000;
    v9 = *(ptr_u *)((void *)v1 + 72);
    v10 = v9->f0x20_64;
    v11 = (uint64_t)v9->f0x1c_32 & 0x7fffffff;
    if (v11 != 0) {
        v12 = (struct s_144a4fab0_40 *)(v10 != 1 ? v10 + (uint64_t)v9 + 32 : 0);
        v13 = (v11 << 3) + (v11 << 6);
        while (v12->f0x40_32 != 0x2770b939) {
            if (v13 == 72) goto L_b15;
            v12 = (void *)v12 + 72;
            v13 = v13 - 72;
        }
        sub_144debac0(&local_70, sub_144d9e2f0(v12, 0x2770b939));
        sub_144debee0(local_70, local_74);
    }
L_b15:
    v14 = as_f32(a9);
    v15 = a8;
    v16 = a11;
    v17 = a10;
    if (a1->f0x4f8_64 != (uint64_t)v1) {
        *(uint32_u *)((void *)v1 + 16) = *(uint32_u *)((void *)v1 + 16) + 1;
        v18 = *(ptr_u *)((void *)v1 + 24);
        if (v18 != NULL) {
            v18->f0x10_32 = v18->f0x10_32 + 1;
        }
        v19 = (struct s_144a4fab0_34 *)a1->f0x4f8_64;
        if (v19 != NULL) {
            v20 = (struct s_144a4fab0_41 *)v19->f0x18_64;
            v21 = v19->f0x10_32;
            v19->f0x10_32 = v21 - 1;
            if (v21 == 1) {
                VCALL(v19, 0)(v19, 1);
            }
            if (v20 != NULL) {
                v22 = v20->f0x10_32;
                v20->f0x10_32 = v22 - 1;
                if (v22 == 1) {
                    VCALL(v20, 0)(v20, 1);
                }
            }
        }
        a1->f0x4f8_64 = (uint64_t)v1;
    }
    a1->f0x53c_32 = v15;
    v23 = *(float_u *)local_74;
    a1->f0x544_f32 = v23;
    sub_14042fa70(*(uint64_u *)(((char *)(sub_145228df0((struct class_1466cb1e0 *)a1))) + 80), 0x7b472e4b, 0.0);
    sub_144a4ff30(a1, v23 * v14);
    ((void (*)(FD_ANYARGS))sub_140210930)(*(uint64_u *)(((char *)(sub_145228df0((struct class_1466cb1e0 *)a1))) + 80), 0xa083e038, v16,   &v24);
    v25 = (a1->f0x510_32 & 0x100001) != 0;
    v26 = (v24 & 0xffffffffffffff00) | v25;
    if (((v17 ^ 1) | v25) == 0 && (a1->f0xb31_8 & 8) == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint64_u *)local_64 = 0x140000000a004;
        *(uint32_u *)&local_64[8] = 0;
        sub_144a3d080(a1, a2, v1, local_64, 0);
        v27 = (struct s_140c7d420_0 *)sub_145228fb0(a1);
        sub_140c7d3d0(v27, 0.0, 0.0, 0.0, 0xbf800000, 0);
        v26 = ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_140821290)(v27)));
    }
    a1->f0xb2e_8 = a1->f0xb2e_8 | 0x40;
    v28 = (a1->f0xb2f_8 & 0xfe) | v16;
    a1->f0xb2f_8 = v28;
    return (v26 & 0xffffffffffffff00) | v28;
}

void sub_144a4fe40(struct s_144a4fe40_0 *a1, void *a2, uint32_t a3)
{
    struct s_144a4fe40_32 *v1;
    struct s_144a4fe40_35 *v2;
    uint64_t v3, v6, v7;
    struct s_144a4fe40_33 *v4;
    struct s_144a4fe40_34 *v5;
    uint32_t local_34;
    uint8_t local_30[16];

    if (a3 != 0x540bb62) {
        sub_140212220(a1->f0x10_64, a1->f0xacc_32, local_30);
        v1 = (struct s_144a4fe40_32 *)sub_1402a23d0(a3, *(uint32_u *)local_30);
        if (v1 != NULL) {
            local_34 = 0x3f800000;
            if (VCALL(a2, 36)(a2)   == 0) {
                v2 = (struct s_144a4fe40_35 *)v1->f0x0_64;
                v3 = (uint64_t)&g_14abbebc8;
            } else {
                v4 = (struct s_144a4fe40_33 *)VCALL(a2, 36)(a2);
                v5 = (struct s_144a4fe40_34 *)v4->f0x80_64;
                v6 = v4->f0xa8_64;
                if (v5 == NULL) {
                    v7 = 0;
                } else {
                    v7 = v5->f0x40_64;
                }
                *(uint64_u *)local_30 = v7;
                *(uint64_u *)&local_30[8] = v6;
                v2 = (struct s_144a4fe40_35 *)v1->f0x0_64;
                v3 = (uint64_t)local_30;
            }
            ((fn_t)v2->f0x28_64)(v1, 0x70977dd5, 0, v3, &local_34);
        }
    } else {
        v1 = NULL;
    }
    sub_140a0d870(*(uint64_u *)(((char *)(sub_145228df0((struct class_1466cb1e0 *)a1))) + 80), 0xfc0d7b6f, v1);
    return;
}
