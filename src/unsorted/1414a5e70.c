#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414a5e70.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140051b60.h"
#include "unsorted/14006d070.h"
#include "unsorted/140084350.h"
#include "unsorted/140346ea0.h"
#include "unsorted/140fcdb60.h"
#include "unsorted/14262cce0.h"
#include "unsorted/1439c8950.h"
#include "unsorted/144da6540.h"
#include "unsorted/144f857b0.h"
#include "unsorted/145447390.h"

void sub_1414a5e70(uint32_t a1)
{
    struct s_1414a5e90_0 *v1;

    v1 = (struct s_1414a5e90_0 *)sub_140051b60(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1414a5e90(v1); return;
}

void sub_1414a5e90(struct s_1414a5e90_0 *a1)
{
    if (a1->f0x8_64 != 0) {
        a1->f0x4f8_32 = (a1->f0x4f8_32 & 0xffffffbd) | 0x40;
    }
    sub_1414a5ee0(a1);
    if (a1->f0x519_8 == 1) {
        a1->f0x519_8 = 0;
        *(uint8_t *)&g_14ab43570 = 0;
    }
    return;
}

void sub_1414a5ee0(struct s_1414a5ee0_0 *a1)
{
    struct s_1414a5ee0_32 *v1;
    struct s_1414a5ee0_33 *v2;
    struct s_1414a5ee0_34 *v3;
    struct s_1414a5ee0_35 *v4;
    uint64_t v5, v13;
    uint8_t v6, v9, v14;
    struct s_1414a5ee0_36 *v7;
    uint32_t v8, v10, v11;
    struct s_1414a5ee0_37 *v12;
    uint8_t local_21;
    uint64_t local_20;
    uint64_t local_18;

    v1 = (struct s_1414a5ee0_32 *)sub_145447390(a1, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = *(ptr_u *)&g_14ab56e38;
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1414a5ee0_34 *)sub_144da6540(v2->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_1414a5ee0_35 *)v3->f0x1080_64;
    if (v4 == NULL) {
        return;
    }
    if (v4->f0xc4_32 != 0) {
        return;
    }
    if ((a1->f0x4f8_8 & 1) != 0) {
        return;
    }
    v5 = sub_144f862f0();
    v6 = v1->f0x30_8;
    v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3));
    v8 = ((uint64_t)v1 - v7->f0x0_64) / v7->f0x8_32;
    if ((uint8_t)v5 != 0) {
        v9 = 0;
    } else {
        v10 = v8 << 2;
        if ((((uint32_t)1 << ((uint8_t)v10 & 0x1f)) & *(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v6 << 4)) + ((uint64_t)(v10 >> 5) << 2))) == 0) {
            v9 = 0;
        } else if ((uint8_t)sub_1439cccc0(a1) == 0) {
            v9 = 0;
        } else {
            v9 = (a1->f0x4f8_8 >> 1) & 1;
        }
    }
    local_21 = v9;
    if (v9 != a1->f0x4ed_8) {
        v11 = *(uint32_u *)&g_14abbef40;
        if (v11 - a1->f0x4e8_32 >= *(uint32_u *)&g_149165b68) {
            a1->f0x4ed_8 = v9;
            a1->f0x4e8_32 = v11;
            a1->f0x4ec_8 = 0;
            local_20 = a1->f0x4c8_32;
            v12 = (struct s_1414a5ee0_37 *)v1->f0x20_64;
            if (v12 == NULL) {
                v13 = 0;
            } else {
                v13 = v12->f0x60_64;
            }
            local_18 = v13;
            sub_14262cce0(0x66647092, &local_21, &local_20, &local_18);
        } else {
            v14 = (v9 - 1) | 1;
            if (v14 != a1->f0x4ec_8) {
                a1->f0x4ec_8 = v14;
            }
        }
    } else {
        a1->f0x4ec_8 = 0;
    }
    return;
}
