#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141993d10.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007210.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140096e60.h"
#include "unsorted/1401eb240.h"
#include "unsorted/1404246d0.h"
#include "unsorted/1404e2f40.h"
#include "unsorted/140531240.h"
#include "unsorted/140d2ff80.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/145265e00.h"
#include "unsorted/145416470.h"

void sub_141993d10(struct s_141993d10_0 *a1, struct s_141993d10_1 *a2)
{
    void *v1, *v5, *v11, *v15;
    struct s_141993d10_32 *v2;
    struct s_141993d10_33 *v3;
    uint32_t v4, v10;
    struct s_141993d10_34 *v6;
    uint64_t v7, v9, v12, v13, v14, v16, v17;
    struct s_141993d10_35 *v8;
    uint8_t local_38;

    v1 = (void *)a1 + 16;
    sub_140004b40(v1);
    v2 = (struct s_141993d10_32 *)a1->f0x8_64;
    sub_144d9dab0(v1);
    if (v2 == NULL || a2->f0xec_32 == 6) {
        return;
    }
    v3 = (struct s_141993d10_33 *)sub_14001cef0(a2);
    v4 = v3->f0xc_32;
    if (v4 == 0) {
        return;
    }
    v5 = (void *)a1 - 16;
    v6 = (struct s_141993d10_34 *)v3->f0x10_64;
    v7 = (uint64_t)v4 * 216;
    do {
        v8 = (struct s_141993d10_35 *)sub_145416470(v2->f0x10_64, v6);
        if (v8 == NULL) goto continue_b12;
        v9 = v6->f0x88_64;
        v10 = v6->f0x34_32;
        if (v10 == 0x518e5c1c || v10 == 0x3fefc037 || v10 == 0x8c646009) {
            if (v6->f0x20_64 == 0) {
                v11 = (void *)v8->f0x38_64;
                v12 = *(uint32_u *)(v11 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v11 + 8);
                local_38 = 1;
                v13 = 0;
                sub_141993e20(v5, v12, v13, v10, local_38);
                goto continue_b12;
            }
            v14 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
        } else {
            v14 = 0;
        }
        if (v9 != 0) goto continue_b12;
        v15 = (void *)v8->f0x38_64;
        v16 = *(uint32_u *)(v15 == NULL ? (uint64_t)&g_14671a1d0 : (uint64_t)v15 + 8);
        local_38 = v14;
        v17 = (v14 & 0xffffffffffffff00) | 1;
        sub_141993e20(v5, v16, v17, v10, local_38);
    continue_b12:
        v6 = (void *)v6 + 216;
        v7 = v7 - 216;
    } while (v7 != 0);
    return;
}

void sub_141993e20(struct s_141993e20_0 *a1, uint32_t a2, uint8_t a3, uint32_t a4, uint8_t a5)
{
    uint8_t v1;
    struct s_140d2ff80_0 *v2;

    v1 = a5;
    v2 = (struct s_140d2ff80_0 *)sub_145265e00(a1->f0x8_64);
    if (v2 == NULL) {
        return;
    }
    if (a2 == 0x2874ce7 || a2 == 0x8df44eb3) {
        if (a3 == 0) {
            sub_140d2ff80(v2, v1, 0, 2); return;
        }
        sub_140d30540(v2, a4 == 0xbc9403c8, 0, a4 == 0xfebcc69b ? (uint32_t)8 : 2);
        sub_140424c90(a1); return;
    }
    return;
}
