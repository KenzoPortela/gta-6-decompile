#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419a8220.h"
#include "unsorted/14002c8b0.h"
#include "unsorted/1400548c0.h"
#include "unsorted/1406127e0.h"
#include "unsorted/1419928f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145220e00.h"
#include "unsorted/145bba3e0.h"
#include "unsorted/145de5a60.h"

void sub_1419a8220(struct s_1419a8220_0 *a1, uint32_t a2, uint32_t a3, uint16_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8)
{
    struct s_1419a8220_34 *v1;
    struct s_1419a8220_33 *v2;
    struct s_1419a8220_32 *v3;
    uint32_t v4;
    void *v5, *v11, *v12;
    uint16_t v6, v10;
    uint64_t v7, v8, v9, v13, v14, v15, v16, v17, v18, v19, v20, v21;

    v1 = (struct s_1419a8220_34 *)a7;
    v2 = (struct s_1419a8220_33 *)a6;
    v3 = (struct s_1419a8220_32 *)a5;
    v4 = a8;
    sub_145bba8e0(a1);
    a1->f0x1b8_32 = v4;
    a1->f0x138_32 = a2;
    v5 = *(ptr_u *)&g_1499aa7d0;
    v6 = *(uint16_u *)&g_1499aa7d8;
    if (v6 != 0) {
        v7 = 0;
        do {
            if (*(uint64_u *)(v5 + v7) == (uint64_t)a1) goto L_b7;
            v7 = v7 + 8;
        } while ((uint64_t)v6 << 3 != v7);
    }
    if (v6 == *(uint16_u *)&g_1499aa7e0) {
        sub_145de5a60((uint64_t)v6 + 16, v6);
        v8 = *(uint16_u *)&g_1499aa7d8;
        v5 = *(ptr_u *)&g_1499aa7d0;
        v9 = v8;
    } else {
        v8 = v6;
        v9 = v6;
    }
    *(uint16_u *)&g_1499aa7d8 = (uint32_t)v8 + 1;
    *(ptr_u *)(v5 + (v9 << 3)) = a1;
L_b7:
    if (a1->f0x17a_16 < a3) {
        v10 = a1->f0x178_16;
        v11 = (void *)a1->f0x170_64;
        v12 = (void *)sub_144d9c140(8, (int64_t)(int32_t)a3 << 3);
        if (v10 != 0) {
            memcpy(v12, v11, (uint32_t)v10 << 3);
        }
        if (v11 != NULL) {
            sub_144d9c130(v11);
        }
        a1->f0x17a_16 = a3;
        a1->f0x170_64 = (uint64_t)v12;
    }
    a1->f0x148_16 = a4;
    v13 = a1->f0xc8_64;
    if (v13 != 0) {
        ((fn_t)v13)(((uint64_t)a1 + 119) & 0xfffffffffffffff0);
    }
    v14 = v3->f0x0_64;
    if (v14 == 0) {
        v15 = v3->f0x8_64;
        if (v15 == 0) {
            *(uint128_u *)&a1->f0xb8_64 = 0;
        } else {
            *(uint64_u *)(((uint64_t)a1 + 119) & 0xfffffffffffffff0) = v15;
            a1->f0xb8_64 = (uint64_t)sub_1406127e0;
            a1->f0xc0_64 = (uint64_t)sub_145220e00;
        }
        a1->f0xc8_64 = 0;
    } else {
        ((fn_t)v3->f0x10_64)(((uint64_t)a1 + 119) & 0xfffffffffffffff0, v14);
        a1->f0xb8_64 = v3->f0x8_64;
        a1->f0xc0_64 = v3->f0x10_64;
        a1->f0xc8_64 = v3->f0x18_64;
    }
    v16 = a1->f0x60_64;
    if (v16 != 0) {
        ((fn_t)v16)(((uint64_t)a1 + 15) & 0xfffffffffffffff0);
    }
    v17 = v2->f0x0_64;
    if (v17 == 0) {
        v18 = v2->f0x8_64;
        if (v18 == 0) {
            *(uint128_u *)&a1->f0x50_64 = 0;
        } else {
            *(uint64_u *)(((uint64_t)a1 + 15) & 0xfffffffffffffff0) = v18;
            a1->f0x50_64 = (uint64_t)sub_1406127e0;
            a1->f0x58_64 = (uint64_t)sub_145220e00;
        }
        a1->f0x60_64 = 0;
    } else {
        ((fn_t)v2->f0x10_64)(((uint64_t)a1 + 15) & 0xfffffffffffffff0, v17);
        a1->f0x50_64 = v2->f0x8_64;
        a1->f0x58_64 = v2->f0x10_64;
        a1->f0x60_64 = v2->f0x18_64;
    }
    v19 = a1->f0x130_64;
    if (v19 != 0) {
        ((fn_t)v19)(((uint64_t)a1 + 223) & 0xfffffffffffffff0);
    }
    v20 = v1->f0x0_64;
    if (v20 == 0) {
        v21 = v1->f0x8_64;
        if (v21 == 0) {
            *(uint128_u *)&a1->f0x120_64 = 0;
        } else {
            *(uint64_u *)(((uint64_t)a1 + 223) & 0xfffffffffffffff0) = v21;
            a1->f0x120_64 = (uint64_t)sub_1406127e0;
            a1->f0x128_64 = (uint64_t)sub_145220e00;
        }
        a1->f0x130_64 = 0;
    } else {
        ((fn_t)v1->f0x10_64)(((uint64_t)a1 + 223) & 0xfffffffffffffff0, v20);
        a1->f0x120_64 = v1->f0x8_64;
        a1->f0x128_64 = v1->f0x10_64;
        a1->f0x130_64 = v1->f0x18_64;
    }
    a1->f0x1bc_8 = 0;
    return;
}
