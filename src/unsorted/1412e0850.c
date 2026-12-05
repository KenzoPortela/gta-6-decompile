#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412e0850.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007980.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140018d40.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/140358c00.h"
#include "unsorted/140437110.h"
#include "unsorted/140e0cdc0.h"
#include "unsorted/1410161a0.h"
#include "unsorted/1412e0f50.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144f3cc90.h"
#include "unsorted/1450cb0c0.h"
#include "unsorted/1452dfd90.h"
#include "unsorted/1456d02e0.h"

void sub_1412e0850(struct s_1412e0850_0 *a1, struct s_1412e0850_1 *a2)
{
    struct s_1412e0850_1 *v1, *v3, *v6;
    uint8_t v2, v4;
    uint64_t v5, v8, v9, v11, v15;
    struct s_1412e0850_32 *v7;
    bool v10;
    void *v12, *v13, *v23;
    struct s_1412e0850_33 *v14;
    uint32_t v16, v19, v21, v22, v24;
    uint16_t v17, v18;
    struct s_1412e0850_34 *v20;

    v1 = (struct s_1412e0850_1 *)a1->f0x348_64;
    if (v1 != NULL) {
        v2 = VCALL(v1, 11)(v1)   == 0;
    } else {
        v2 = 1;
    }
    if (a2 == NULL) {
        if (a1->f0x348_64 != 0) {
            sub_140004b40(&g_14abbf350);
            v3 = (struct s_1412e0850_1 *)a1->f0x348_64;
            if (v3 != NULL) {
                sub_1452dfd90(v3, (void *)a1 + 840);
            }
            a1->f0x348_64 = 0;
            sub_144d9dab0(&g_14abbf350);
        }
        v4 = 0;
    } else {
        v5 = VCALL(a2, 11)(a2);
        if (a1->f0x348_64 != (uint64_t)a2) {
            sub_140004b40(&g_14abbf350);
            v6 = (struct s_1412e0850_1 *)a1->f0x348_64;
            if (v6 != NULL) {
                sub_1452dfd90(v6, (void *)a1 + 840);
            }
            a1->f0x348_64 = (uint64_t)a2;
            v7 = *(ptr_u *)&g_14abbf370;
            v8 = v7->f0x20_64;
            for (;;) {
                if ((uint32_t)v8 == -2) break;
                v9 = v7->f0x20_64;
                v10 = v8 == v9;
                v7->f0x20_64 = v10 ? *(uint32_u *)(v7->f0x0_64 + v7->f0x8_32 * (uint32_t)v8) | (v8 & 0xffffffff00000000) : v9;
                if (v8 == v9) {
                    v7->f0x10_32 = v7->f0x10_32 + 1;
                    v11 = v7->f0x28_64 + ((uint32_t)v8 >> 3);
                    *(uint8_t *)v11 = *(uint8_t *)v11 | (uint8_t)((uint32_t)1 << ((uint8_t)v8 & 7));
                    v12 = (void *)v7->f0x0_64;
                    if (v12 == NULL) break;
                    v13 = v12 + v7->f0x8_32 * (uint32_t)v8;
                    if (v7->f0x18_64 != 0) {
                        sub_14004c030(v7, v13);
                    }
                    sub_1450cb0c0(v13, (void *)a1 + 840, a2->f0x8_16);
                    v14 = *(ptr_u *)&g_14abbf370;
                    v15 = v14->f0x0_64;
                    v16 = v14->f0x8_32;
                    v17 = ((uint64_t)v13 - v15) / v16;
                    v18 = a2->f0x8_16;
                    if (v18 != 0xffff) {
                        *(uint16_u *)((((uint32_t)*(uint8_t *)(v14->f0x28_64 + ((uint32_t)v18 >> 3)) >> ((uint32_t)v18 & 7)) & 1 ? v15 + v16 * v18 : 0) + 8) = v17;
                    }
                    a2->f0x8_16 = v17;
                    sub_144d9dab0(&g_14abbf350);
                    goto L_b12;
                }
                v8 = v10 ? v8 : v9;
            }
            __trap("bp");
        }
    L_b12:
        v4 = v5 != 0;
    }
    sub_1412e0ae0((void *)a1 + 848);
    sub_141017f40(a1);
    sub_1412e0ff0(a1);
    if ((v2 | v4) != 0) {
        return;
    }
    v19 = a1->f0xcd4_32;
    if (v19 != 0x1ffff) {
        v20 = *(ptr_u *)&g_14abbe2e8;
        v21 = v19 & 0x1ffff;
        v22 = *(uint32_u *)(v20->f0x28_64 + ((uint64_t)v21 << 2));
        if ((~v22 & v20->f0x30_32) == 0 && (v22 & 0x7fe0000) == (v19 & 0xfffe0000)) {
            v23 = (void *)v20->f0x0_64;
            if (v23 != NULL) {
                class_14633e180__vf79_off1((struct class_1462e6510 *)((uint64_t)v23 + v21 * v20->f0x8_32));
                a1->f0xcd4_32 = 0x1ffff;
            }
        }
    }
    v24 = a1->f0xcd0_32;
    if (v24 != -1) {
        sub_1456d02e0(v24);
        a1->f0xcd0_32 = 0xffffffff;
    }
    return;
}

void sub_1412e0ae0(struct s_1412e0ae0_0 *a1)
{
    struct s_1412e0ae0_32 *v1;
    uint32_t v2, v5, v7, v8;
    uint8_t v3;
    uint64_t v4;
    struct s_1412e0ae0_33 *v6;

    v1 = (struct s_1412e0ae0_32 *)sub_144f3d090(a1->f0x290_64);
    if (v1 == NULL) {
        v2 = 1;
        v3 = 0;
    } else {
        v4 = sub_144da28f0(v1->f0x9c_32);
        v5 = a1->f0x298_32;
        v3 = v4;
        v2 = ((uint64_t)(uint8_t)v4 << 1) + 1;
        if (v5 != 0x1ffff) {
            v6 = *(ptr_u *)&g_14abb6918;
            v7 = v5 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v6->f0x30_32) != 0) {
                sub_140e0d7f0(a1);
            } else if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) {
                sub_140e0d7f0(a1);
            } else if ((uint64_t)v1 != v7 * v6->f0x8_32 + v6->f0x0_64) {
                sub_140e0d7f0(a1);
            }
        } else {
            sub_140e0d7f0(a1);
        }
    }
    a1->f0x370_32 = v2;
    a1->f0xac_8 = v3;
    return;
}
