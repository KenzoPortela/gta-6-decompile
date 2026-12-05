#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bb25c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140073ea0.h"
#include "unsorted/140127220.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1403c84d0.h"
#include "unsorted/140651480.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/14120a580.h"
#include "unsorted/14134c740.h"
#include "unsorted/14134ccb0.h"
#include "unsorted/141bb2920.h"
#include "unsorted/141bb2930.h"
#include "unsorted/142fb0350.h"
#include "unsorted/145071840.h"
#include "unsorted/1450d8ed0.h"
#include "unsorted/1451a3890.h"

void sub_141bb25c0(struct s_141bb25c0_0 *a1)
{
    uint16_t v1;
    struct s_141bb25c0_32 *v2;
    struct s_141bb25c0_37 *v3;
    struct s_141bb25c0_33 *v4;
    uint64_t v5, v12, v17, v21, v28, v33;
    uint32_t v6, v7, v8, v9, v10, v22, v23, v24, v25, v26;
    struct s_141bb25c0_38 *v11;
    void *v13, *v15, *v29, *v31;
    struct s_141bb2930_0 *v14;
    struct s_14120a580_1 *v16;
    struct s_141bb25c0_34 *v18;
    struct s_141bb25c0_39 *v19;
    struct s_141bb25c0_35 *v20;
    struct s_141bb25c0_36 *v27;
    struct s_141bb2930_0 *v30;
    struct s_14120a580_1 *v32;
    uint64_t local_98;
    uint32_t local_8c;
    uint32_t local_88;

    v1 = a1->f0x10_32;
    if (((uint8_t)v1 & 1) == 0) {
        return;
    }
    v2 = (struct s_141bb25c0_32 *)a1->f0x28_64;
    local_98 = (uint64_t)a1;
    if (v2 != NULL) {
        if ((v1 >> 12) & 1) {
            if ((uint8_t)sub_14134cb70(a1) != 0) {
                v3 = (struct s_141bb25c0_37 *)sub_1450da490(v2->f0x9c_32);
                if (v3 != NULL && v3->f0x1d4_32 != 0) goto L_b9;
            }
        }
        v4 = *(ptr_u *)&g_1499a9fe0;
        v5 = v4->f0x0_64;
        v6 = v4->f0x8_32;
        v7 = v2->f0x9c_32;
        v8 = (uint32_t)(((uint64_t)a1 - v5) / v6) & 0x1ffff;
        v9 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v8 << 2));
        v10 = (v9 & 0xfffe0000) | v8;
        if ((uint8_t)sub_1451a3890(v7) == 0) {
            v11 = (struct s_141bb25c0_38 *)sub_140651480(*(uint64_u *)&g_14ab56e30, v2, 33, 0, 1, 5);
            if (v11 == NULL) {
                a1 = (struct s_141bb25c0_0 *)local_98;
            } else {
                v12 = v11->f0x70_64;
                v13 = (void *)(((uint64_t)v11 + 31) & 0xfffffffffffffff0);
                if (v12 != 0) {
                    ((fn_t)v12)(v13);
                }
                if (v13 != NULL) {
                    *(uint32_u *)v13 = v10;
                    *(ptr_u *)(v13 + 8) = v2;
                }
                v11->f0x60_64 = (uint64_t)sub_142fb7f80;
                v11->f0x68_64 = (uint64_t)sub_1408d04c0;
                v11->f0x70_64 = (uint64_t)sub_140004380;
                a1 = (struct s_141bb25c0_0 *)local_98;
            }
        } else {
            v14 = (struct s_141bb2930_0 *)sub_1450da490(v7);
            if (v10 == 0x1ffff) {
                a1 = (struct s_141bb25c0_0 *)local_98;
            } else if ((~v9 & v4->f0x30_32) != 0) {
                a1 = (struct s_141bb25c0_0 *)local_98;
            } else if (v5 == 0) {
                a1 = (struct s_141bb25c0_0 *)local_98;
            } else {
                v15 = (void *)(v5 + v6 * v8);
                v16 = *(ptr_u *)(v15 + 8760);
                sub_14120a580(&local_88, v16);
                v17 = VCALL(v15, 6)(v15, v16);
                sub_141bb2930(v14, v15 + 48, (uint32_t)v17, local_88);
                a1 = (struct s_141bb25c0_0 *)local_98;
            }
        }
    }
L_b9:
    v18 = (struct s_141bb25c0_34 *)sub_14134d000(a1);
    if (v18 == NULL) {
        a1->f0x19_8 = a1->f0x19_8 | 0x10;
        return;
    }
    if ((a1->f0x11_8 & 0x10) != 0) {
        if ((uint8_t)sub_14134cb70(a1) != 0) {
            v19 = (struct s_141bb25c0_39 *)sub_1450da490(v18->f0x9c_32);
            if (v19 != NULL && v19->f0x1d4_32 != 0) {
                a1->f0x19_8 = a1->f0x19_8 | 0x10;
                return;
            }
        }
    }
    v20 = *(ptr_u *)&g_1499a9fe0;
    v21 = v20->f0x0_64;
    v22 = v20->f0x8_32;
    v23 = v18->f0x9c_32;
    v24 = (uint32_t)(((uint64_t)a1 - v21) / v22) & 0x1ffff;
    v25 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v24 << 2));
    v26 = (v25 & 0xfffe0000) | v24;
    if ((uint8_t)sub_1451a3890(v23) == 0) {
        v27 = (struct s_141bb25c0_36 *)sub_140651480(*(uint64_u *)&g_14ab56e30, v18, 33, 0, 1, 5);
        a1 = (struct s_141bb25c0_0 *)local_98;
        if (v27 == NULL) {
            a1->f0x19_8 = a1->f0x19_8 | 0x10;
            return;
        }
        v28 = v27->f0x70_64;
        v29 = (void *)(((uint64_t)v27 + 31) & 0xfffffffffffffff0);
        if (v28 != 0) {
            ((fn_t)v28)(v29);
        }
        if (v29 != NULL) {
            *(uint32_u *)v29 = v26;
            *(ptr_u *)(v29 + 8) = v18;
        }
        v27->f0x60_64 = (uint64_t)sub_142fb8040;
        v27->f0x68_64 = (uint64_t)sub_1408d04c0;
        v27->f0x70_64 = (uint64_t)sub_140004380;
    } else {
        v30 = (struct s_141bb2930_0 *)sub_1450da490(v23);
        if (v26 != 0x1ffff) {
            if ((~v25 & v20->f0x30_32) == 0 && v21 != 0) {
                v31 = (void *)(v21 + v22 * v24);
                sub_145071840(&local_88);
                sub_141bb2920(*(uint64_u *)(v31 + 40), &local_88);
                v32 = *(ptr_u *)(v31 + 8760);
                sub_14120a580(&local_8c, v32);
                v33 = VCALL(v31, 6)(v31, v32);
                sub_141bb2930(v30, &local_88, (uint32_t)v33, local_8c);
            }
        }
        a1 = (struct s_141bb25c0_0 *)local_98;
    }
    a1->f0x19_8 = a1->f0x19_8 | 0x10;
    return;
}
