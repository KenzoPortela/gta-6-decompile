#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a35ff0.h"
#include "unsorted/140001000.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14008deb0.h"
#include "unsorted/1400c2400.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14010e990.h"
#include "unsorted/14018d860.h"
#include "unsorted/14021fda0.h"
#include "unsorted/140233970.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/1403e1f30.h"
#include "unsorted/140433900.h"
#include "unsorted/1404ed900.h"
#include "unsorted/1405ec360.h"
#include "unsorted/140638fe0.h"
#include "unsorted/140e9e6b0.h"
#include "unsorted/1413bcbf0.h"
#include "unsorted/1415156b0.h"
#include "unsorted/141a351a0.h"
#include "unsorted/144dda430.h"
#include "unsorted/14515d910.h"
#include "unsorted/1451e3e90.h"
#include "unsorted/1452b3070.h"
#include "unsorted/1452c83d0.h"

void sub_141a35ff0(struct s_141a35ff0_0 *a1, uint32_t a2, struct s_141a36190_2 *a3)
{
    struct s_141a35ff0_32 *v1;
    uint64_t v2;
    uint128_t v3;
    uint8_t local_3d8[772];
    uint8_t local_5e[29];

    v1 = (struct s_141a35ff0_32 *)sub_141a351a0(a1);
    if (v1 != NULL) {
        sub_1452b3070(local_3d8);
        *(uint8_t *)&local_5e[28] = *(uint8_t *)&local_5e[28] | 2;
        v2 = sub_141a36130(*(uint32_u *)(a1->f0xb0_64 + 156), a2);
        *(uint32_u *)&local_3d8[768] = (uint32_t)sub_140638fe0((uint8_t)v2, 22, 0);
        ((void (*)(FD_ANYARGS))sub_1451e3e90)(0x209433c7, (a1->f0x680_8 & 0x10) >> 4,   &v3);
        *(uint32_u *)&local_5e[18] = v3;
        *(uint32_u *)&local_3d8[676] = 0x975ac445;
        *(uint8_t *)&local_5e[22] = 0;
        sub_141a36190(a1->f0xb0_64, local_3d8, a3);
        sub_141a360f0(a1->f0xb0_64, a2, local_3d8);
        sub_1415156b0(a1, v1->f0x5c_64, a1->f0xb0_64, local_3d8, 1, 0, 0);
        sub_144de1380(local_5e);
    }
    return;
}

void sub_141a360f0(struct s_141a360f0_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;

    v1 = sub_141a36130(a1->f0x9c_32, a2);
    if ((int32_t)v1 < 0) {
        return;
    }
    sub_1413bcbf0(a1, (uint32_t)v1, a3); return;
}

int32_t sub_141a36130(uint32_t a1, uint32_t a2)
{
    struct s_141a36130_32 *v1;
    int32_t v2;
    void *v3;
    uint64_t v4;
    struct s_141a36130_33 *v5;

    v1 = (struct s_141a36130_32 *)sub_14515d910(a1);
    v2 = v1->f0x94_32;
    if (v2 < 1) {
        return 0xffffffff;
    }
    v3 = (void *)v1->f0x98_64;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v3 + (v4 << 3));
        if (v5 != NULL && (uint32_t)(int16_t)v5->f0x11a0_16 == a2) {
            return v4;
        }
        v4 = v4 + 1;
    } while ((uint64_t)v2 != v4);
    return 0xffffffff;
}

void sub_141a36190(struct s_1404f0cc0_1 *a1, struct s_1403e1f30_0 *a2, struct s_141a36190_2 *a3)
{
    struct s_141a36190_32 *v1, *v2;
    uint32_t v3, v4, v7, v8, v12;
    uint64_t v5, v14, v15;
    struct s_141a36190_33 *v6;
    void *v9, *v10;
    struct s_141a36190_35 *v11;
    struct s_141a36190_37 *v13;
    struct s_141a36190_38 *v16;
    struct s_141a36190_40 *v17;
    uint16_t v18, v19, v20;

    if (a3 == NULL) {
        sub_1403e1f30(a2, 0x224034f0, 0x2e8ffceb); return;
    }
    v1 = (struct s_141a36190_32 *)a3->f0x38_64;
    v2 = (struct s_141a36190_32 *)(v1 == NULL ? (uint64_t)&g_14a9b1b90 : ((a3->f0x70_8 & 1) != 0 ? (uint64_t)v1 : (uint64_t)&g_14a9b1b90));
    v3 = v2->f0x180c_32;
    if (v3 - 4 < 3) {
        sub_1403e1f30(a2, 0x224034f0, 0x9ae6dda1); return;
    }
    if (v3 != 9) {
        sub_1403e1f30(a2, 0x224034f0, 0x2e8ffceb); return;
    }
    v4 = a3->f0x10_32;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (v5 == 0x1ffff) {
        sub_1403e1f30(a2, 0x224034f0, 0x2e8ffceb); return;
    }
    v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
    if (v6 == NULL) {
        sub_1403e1f30(a2, 0x224034f0, 0x2e8ffceb); return;
    }
    v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
    if (((v7 >> 17) & 0x3ff) != v4 >> 22) {
        sub_1403e1f30(a2, 0x224034f0, 0x2e8ffceb); return;
    }
    v8 = v6->f0x30_32;
    if ((v7 & v8) != v8) {
        sub_1403e1f30(a2, 0x224034f0, 0x2e8ffceb); return;
    }
    v9 = (void *)v6->f0x0_64;
    if (v9 == NULL) {
        sub_1403e1f30(a2, 0x224034f0, 0x2e8ffceb); return;
    }
    v10 = v9 + (uint32_t)v5 * v6->f0x8_32;
    if (*(uint8_t *)(v10 + 48) == 4 && (*(uint8_t *)(v10 + 257) & 2) != 0) {
        sub_1404f0ad0(59, a1, 1.0f);
        sub_1403e1f30(a2, 0x224034f0, 0x3c865529); return;
    }
    v11 = (struct s_141a36190_35 *)sub_140233a50(*(uint64_u *)(*(uint64_u *)(v10 + 32) + 96));
    if (v11 != NULL) {
        if (v11->f0xf8_32 != 0) {
            sub_1404f0ad0(59, a1, 1.0f);
            sub_1403e1f30(a2, 0x224034f0, 0x3c865529); return;
        }
    }
    if ((uint8_t)sub_1452c83d0(v2->f0x15f0_8) == 0 || (v2->f0x15ea_8 & 8) == 0) {
        sub_1403e1f30(a2, 0x224034f0, 0x2e8ffceb); return;
    }
    v12 = v2->f0x15a0_32;
    v13 = *(ptr_u *)&g_14a9b33c0;
    v14 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v12 << 4);
    if (*(uint16_u *)(v14 + 8) != (uint16_t)(v12 >> 16)) {
        v15 = 0;
    } else {
        v16 = *(ptr_u *)v14;
        if (v16 == NULL) {
            v15 = 0;
        } else {
            v17 = *(ptr_u *)(v16->f0x8_64 + 32);
            if (v17 == NULL) {
                v15 = 0;
            } else {
                if (v17->f0x10_8 == 6) {
                    v18 = v2->f0x15a4_16;
                    if (v18 != 0xfffe) {
                        v19 = (uint16_t)sub_1403dc2f0(v16, v18);
                        if (v19 == 0xffff) {
                            v15 = 0;
                            goto L_b27;
                        }
                        if (v19 >= v17->f0x9a_16) {
                            v15 = 0;
                            goto L_b27;
                        }
                        v17 = *(ptr_u *)(v17->f0x70_64 + ((uint64_t)v19 << 3));
                        if (v17 == NULL) {
                            v15 = 0;
                            goto L_b27;
                        }
                    }
                }
                v20 = v2->f0x15a6_16;
                v15 = (uint16_t)VCALL(v17, 9)(v17, v20 != 0xffff ? (uint32_t)v20 : 0);
            }
        }
    }
L_b27:
    if (v15 != v13->f0x300_64) {
        sub_1403e1f30(a2, 0x224034f0, 0x2e8ffceb); return;
    }
    sub_1404f0ad0(59, a1, 1.0f);
    sub_1403e1f30(a2, 0x224034f0, 0x3c865529); return;
}
