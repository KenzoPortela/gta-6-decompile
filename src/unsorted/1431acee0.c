#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431acee0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003ab0.h"
#include "unsorted/14031c540.h"
#include "unsorted/14053c770.h"
#include "unsorted/140e28840.h"
#include "unsorted/14132fc50.h"
#include "unsorted/14175ba70.h"
#include "unsorted/1419f39b0.h"
#include "unsorted/141aa3d70.h"
#include "unsorted/142f23ca0.h"
#include "unsorted/1431a4570.h"
#include "unsorted/1431a4720.h"
#include "unsorted/144f11ef0.h"

void sub_1431acee0(struct s_1431acee0_0 *a1, struct s_1431acee0_1 *a2, struct s_1431acee0_2 *a3, struct s_1431acee0_3 *a4)
{
    float v1;
    uint32_t v2, v4, v9;
    struct s_1431acee0_33 *v3;
    uint64_t v5, v6, v7;
    uint16_t v8;
    void *v10, *v12;
    struct s_1431acee0_34 *v11;
    struct s_1431acee0_35 *v13;
    uint32_t local_44;

    sub_14175baa0(a1);
    if (a4 != NULL && a4->f0x10_32 == 373) {
        v1 = a4->f0x11c_f32;
        if (v1 >= 0.0f) {
            sub_142f23d90(a1, v1);
        }
    }
    v2 = a2->f0x9c_32;
    v3 = *(ptr_u *)(sub_144f12500(v2) + 2000);
    if (v3 == NULL) {
        v4 = v2;
    } else if (v3->f0x34_32 == 0) {
        v4 = v2;
    } else {
        v5 = 88;
        v6 = 0;
        do {
            v7 = v3->f0x38_64 + v5;
            ((fn_t)*(uint64_u *)v7)((v7 - 65) & 0xfffffffffffffff0, a2, a4);
            v6 = v6 + 1;
            v5 = v5 + 112;
        } while (v6 < v3->f0x34_32);
        v4 = a2->f0x9c_32;
    }
    sub_14053c770(&local_44, v4);
    v8 = a3->f0x10_16;
    v9 = local_44;
    v10 = (void *)a3->f0x8_64;
    v11 = (struct s_1431acee0_34 *)sub_1431a45c0(v10, v8, v9);
    if (v11 == NULL) {
        return;
    }
    if (0.0f > a1->f0x30_f32) {
        v12 = (void *)v11->f0x8_64;
        if (v12 != NULL) {
            sub_142f23d90(a1, *(uint32_u *)v12);
        }
    }
    v13 = (struct s_1431acee0_35 *)sub_140e40810(v10, v8, v9);
    if (v13 != NULL) {
        VCALL(v13, 7)(v13, a2, a3, a4, a1);
        sub_1431a4720(v13->f0x1c_8, a2, a1, a4); return;
    }
    return;
}
