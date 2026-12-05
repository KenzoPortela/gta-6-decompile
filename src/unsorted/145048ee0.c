#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145048ee0.h"
#include "unsorted/140007d30.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002ca80.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140086830.h"
#include "unsorted/14010a630.h"
#include "unsorted/140193c00.h"
#include "unsorted/140193d70.h"
#include "unsorted/140193ed0.h"
#include "unsorted/1403d3b80.h"
#include "unsorted/144df2420.h"
#include "unsorted/144f6ad10.h"
#include "unsorted/1450490c0.h"
#include "unsorted/1451e8d80.h"
#include "unsorted/1451ee050.h"

struct s_145048ee0_1 *sub_145048ee0(struct class_146696f80 *a1, struct s_145048ee0_1 *a2, uint64_t a3)
{
    uint32_t v1;
    uint8_t local_38[8];
    uint8_t local_30[12];

    sub_1451e9550(local_38, a3);
    if ((uint8_t)sub_1450490c0(a1, local_38) != 0) {
        if ((a3 & 0xffff00000000) == 0xfffe00000000) {
            a1->vt->vf6(a1, a2, 0);
            return a2;
        }
        v1 = (uint32_t)sub_145048f80(a1->f0x8_64, a3);
        if (v1 != -1) {
            *(ptr_u *)local_30 = a1;
            *(uint32_u *)&local_30[8] = v1;
            sub_140193ed0(local_30, a2);
            return a2;
        }
    }
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 0xffffffff;
    return a2;
}

uint64_t sub_145048f80(struct s_144e05fa0_0 *a1, uint64_t a2)
{
    struct class_1463ce850 *v1;
    uint64_t v2, v3;

    v1 = *(ptr_u *)&g_14a9b1b48;
    v2 = (uint64_t)v1->vt->vf58;
    if (v2 != (uint64_t)class_146696ce0__vf58) {
        v3 = ((fn_t)v2)(v1);
    } else {
        v3 = class_146696ce0__vf58((struct class_146696ce0 *)__noarg, a2);
    }
    if ((uint32_t)v3 == -1) {
        if ((uint32_t)a2 != 0) {
            return sub_144e05fa0(a1);
        }
        v3 = 0xffffffff;
    }
    return v3;
}

int32_t class_146696ce0__vf58(uint64_t a1, uint64_t a2)
{
    uint64_t v1, v2, v4, v7;
    struct s_145048fe0_33 *v3;
    struct s_145048fe0_35 *v5;
    uint16_t v6;
    struct s_145048fe0_34 *v8;
    int16_t v9;

    if ((uint32_t)a2 == 0) {
        return 0xffffffff;
    }
    v1 = (uint32_t)(uint16_t)a2 << 4;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v1;
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(a2 >> 16)) {
        return 0xffffffff;
    }
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        return 0xffffffff;
    }
    v4 = *(uint64_u *)(v3->f0x0_64 + 176);
    if (v4 != (uint64_t)sub_144f6f700) {
        if ((uint8_t)((fn_t)v4)(v3, a2, v1, (uint32_t)a2 >> 16)   == 0) {
            v5 = (struct s_145048fe0_35 *)sub_1451ee050(a2);
            if (v5 == NULL) {
                return 0xffffffff;
            }
            return (int32_t)(int16_t)v5->f0x40_16;
        }
    }
    v6 = (uint16_t)sub_140193d70(v3, a2, 1);
    if (v6 == 0xffff) {
        v7 = 0;
    } else {
        v8 = (struct s_145048fe0_34 *)v3->f0x1a8_64;
        v9 = *(uint16_u *)(v8->f0x28_64 + ((uint32_t)((uint64_t)v6 * 5) << 4) + 72);
        if (v9 == -1) {
            v7 = 0;
        } else {
            v7 = *(uint32_u *)(v8->f0x20_64 + (int64_t)v9 * 112 + 8);
        }
    }
    return sub_14010a630(v3, v7);
}
