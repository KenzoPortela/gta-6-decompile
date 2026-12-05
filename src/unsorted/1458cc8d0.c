#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458cc8d0.h"
#include "unsorted/14003afa0.h"
#include "unsorted/140269d30.h"
#include "unsorted/140467df0.h"
#include "unsorted/140467f00.h"
#include "unsorted/140467f20.h"
#include "unsorted/140467f40.h"
#include "unsorted/1409510a0.h"
#include "unsorted/141be6400.h"
#include "unsorted/141be64c0.h"
#include "unsorted/141be64d0.h"
#include "unsorted/141be6500.h"
#include "unsorted/141be6540.h"
#include "unsorted/141df37c0.h"
#include "unsorted/1428d4d50.h"
#include "unsorted/143ec96a0.h"
#include "unsorted/1457d1ec0.h"
#include "unsorted/1458ccbf0.h"
#include "unsorted/145ebdc30.h"

void sub_1458cc8d0(struct s_141df37c0_0 *a1, struct s_140468000_0 *a2, void *a3)
{
    struct class_14633d7c0 *v1;
    uint32_t v2, v3;
    uint8_t local_c8[16];
    uint8_t local_a8[136];

    sub_141be6400(a2, local_a8, 128);
    if ((uint8_t)sub_1458cc9b0(a2) == 0) {
        if ((uint8_t)sub_145ebdc30(a2) != 0) {
            sub_1458cc9e0(a1, local_a8, a2, a3);
        } else {
            sub_143eca570(a1, local_a8, a2, a3);
        }
    } else {
        sub_140467f00(local_c8);
        if ((uint8_t)sub_140468000(a2, local_c8) != 0) {
            do {
                sub_1458cc9e0(a1, local_a8, local_c8, a3);
            } while ((uint8_t)sub_140467f40(local_c8, local_c8) != 0);
        }
        v1 = *(ptr_u *)&local_c8[8];
        if (v1 != NULL) {
            v2 = v1->f0x8_32;
            v1->f0x8_32 = v2 - 1;
            if (v2 == 1) {
                v1->vt->vf1(v1);
                v3 = v1->f0xc_32;
                v1->f0xc_32 = v3 - 1;
                if (v3 == 1) {
                    v1->vt->vf2(v1);
                }
            }
        }
    }
    return;
}

int8_t sub_1458cc9b0(struct s_1458cc9b0_0 *a1)
{
    struct s_1458cc9b0_32 *v1;
    void *v2;

    v1 = (struct s_1458cc9b0_32 *)a1->f0x0_64;
    if (v1 != NULL) {
        v2 = (void *)v1->f0x8_64;
        if (*(uint8_t *)(v2 + a1->f0x18_32) == 91) {
            return (int32_t)a1->f0x1c_32 > 0;
        }
    }
    return 0;
}

int32_t sub_1458cc9e0(struct s_141df37c0_0 *a1, void *a2, struct s_140468000_0 *a3, void *a4)
{
    uint32_t v1, v7, v8;
    uint64_t v2, v3, v4;
    uint8_t v5;
    struct class_14633d7c0 *v6;
    uint8_t local_71;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[16];

    sub_140467f00(local_58);
    if ((uint8_t)sub_140467df0(a3, "value", local_58) == 0) {
        v1 = 0;
    } else {
        local_60 = 0x7fffffff;
        v2 = sub_1458ccbf0(local_58, &local_60);
        if ((uint32_t)v2 == -1) {
            sub_1457d1ec0(&g_146c69a78, 1, 1108, 0xd538c4a);
            v1 = 0;
        } else {
            local_68 = 0;
            sub_1458ccb70(a3, "start", &local_68);
            local_70 = 0;
            sub_1458ccb70(a3, "end", &local_70);
            local_71 = 1;
            sub_141be6540(a3, "checkForCRC", &local_71);
            v3 = sub_141be64d0(a2);
            v1 = ((uint64_t)a2 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v3 != 0);
            if ((uint32_t)v3 != 0) {
                v4 = local_60;
                v5 = local_71;
                if ((uint8_t)sub_141be64c0(a1, (uint32_t)v3, v4, (uint32_t)v2, local_68, local_70, v5) == 0) {
                    sub_1457d1ec0(&g_146c69a78, 1, 1144, 0x956a21f1);
                }
                if (v5 != 0) {
                    sub_141be6500(a4, (uint32_t)v3, v4);
                }
            }
        }
    }
    v6 = *(ptr_u *)&local_58[8];
    if (v6 != NULL) {
        v7 = v6->f0x8_32;
        v6->f0x8_32 = v7 - 1;
        if (v7 == 1) {
            v6->vt->vf1(v6);
            v8 = v6->f0xc_32;
            v6->f0xc_32 = v8 - 1;
            if (v8 == 1) {
                v6->vt->vf2(v6);
            }
        }
    }
    return v1;
}

void sub_1458ccb70(struct s_140468000_0 *a1, void *a2, void *a3)
{
    struct class_14633d7c0 *v1;
    uint32_t v2, v3;
    uint8_t local_40[16];

    sub_140467f00(local_40);
    if ((uint8_t)sub_140467df0(a1, a2, local_40) != 0) {
        sub_1428d57c0(local_40, a3);
    }
    v1 = *(ptr_u *)&local_40[8];
    if (v1 != NULL) {
        v2 = v1->f0x8_32;
        v1->f0x8_32 = v2 - 1;
        if (v2 == 1) {
            v1->vt->vf1(v1);
            v3 = v1->f0xc_32;
            v1->f0xc_32 = v3 - 1;
            if (v3 == 1) {
                v1->vt->vf2(v1);
            }
        }
    }
    return;
}
