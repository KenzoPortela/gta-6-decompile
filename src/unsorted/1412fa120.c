#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412fa120.h"
#include "unsorted/140001000.h"
#include "unsorted/140031d50.h"
#include "unsorted/140066af0.h"
#include "unsorted/1401ea900.h"
#include "unsorted/140e16b00.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ef66b0.h"
#include "unsorted/144f39a00.h"
#include "unsorted/145161000.h"
#include "unsorted/145310cd0.h"

int8_t sub_1412fa120(struct s_1412fa120_0 *a1)
{
    struct s_1412fa120_33 *v1;
    struct s_1412fa120_35 *v2;
    uint8_t v3, v4, v9, v11;
    struct s_1412fa120_34 *v5;
    uint32_t v6;
    uint64_t v7, v8, v10;

    v1 = (struct s_1412fa120_33 *)sub_144f3a0f0(a1->f0x28_64, 0, 0);
    if (v1 != NULL) {
        v2 = (struct s_1412fa120_35 *)v1->f0x10_64;
        v3 = *(uint32_u *)(v1->f0x28_64 + 4) == 7;
        if (v2 != NULL) {
            v4 = v2->f0x4_32 == 7;
        } else {
            v4 = 0;
        }
    } else {
        v3 = 0;
        v4 = 0;
    }
    v5 = (struct s_1412fa120_34 *)sub_145310cd0(*(uint64_u *)(a1->f0x28_64 + 8));
    v6 = v5->f0x9c_32;
    v7 = sub_1412fa1e0(v5->f0x20_64, v6);
    if ((v3 | v4) != 1 || (uint8_t)v7 == 0) {
        v8 = sub_144e6ea40(v6);
        if (v8 == 0) {
            v9 = 0;
        } else {
            v9 = (uint8_t)sub_140066b50(sub_144e6e9f0(v8), 0xe943cc16) == 3;
        }
        v10 = sub_140e183b0(v5, 1);
        v11 = ((uint8_t)v10 ^ 1) & v9;
    } else {
        v11 = 1;
    }
    return v11;
}

int8_t sub_1412fa1e0(struct s_144ef66b0_0 *a1, uint32_t a2)
{
    struct s_1412fa1e0_32 *v1;
    struct s_1412fa1e0_34 *v2;
    uint32_t v3;

    v1 = (struct s_1412fa1e0_32 *)sub_145161000(a1, a2);
    if (v1 == NULL) {
        return 0;
    }
    if (*(int8_t *)(v1->f0x10_64 + 842) < 0 && v1->f0x118_16 != 0) {
        v2 = *(ptr_u *)v1->f0x110_64;
        if (v2 != NULL) {
            v3 = *(uint32_u *)(v2->f0x10_64 + 28) - 7;
            return v3 < 2;
        }
    }
    return 0;
}
