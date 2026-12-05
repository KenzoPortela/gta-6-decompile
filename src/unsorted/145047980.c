#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145047980.h"
#include "unsorted/140001000.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400400b0.h"
#include "unsorted/140071ee0.h"
#include "unsorted/140193290.h"
#include "unsorted/140b267c0.h"
#include "unsorted/141922310.h"
#include "unsorted/141922690.h"
#include "unsorted/1435a1af0.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/1450b59f0.h"
#include "unsorted/145177610.h"
#include "unsorted/1451acd40.h"

uint64_t sub_145047980(struct class_14646e7e0 *a1, struct s_145047980_1 *a2, struct s_145047b40_0 *a3)
{
    struct s_145047980_32 *v1, *v2, *v4, *v7, *v14;
    uint8_t v3, v5, v8;
    void *v6;
    uint32_t v9, v10, v11, v12, v13;

    v1 = *(ptr_u *)((uint64_t)a1->vt + 288);
    if ((void *)v1 != sub_145177610) {
        v1 = (struct s_145047980_32 *)((fn_t)v1)(a1);
        v2 = v1;
    } else {
        v2 = (struct s_145047980_32 *)a1->f0x150_64;
    }
    v3 = a1->f0xac8_16;
    v4 = (struct s_145047980_32 *)a1->f0xaa8_64;
    a1->f0xab0_64 = (uint64_t)v4;
    v5 = v3 & 1;
    if (v5 == 0) {
        v1 = (struct s_145047980_32 *)sub_144fa1860(a2->f0x9c_32);
        if (v1 != NULL && (v1->f0xe4c_8 & 0x20) != 0) {
            v1 = *(ptr_u *)&g_14ab56e38;
            if (v1 != NULL) {
                v6 = (void *)v1->f0x28_64;
                if (v6 != NULL) {
                    v4 = (struct s_145047980_32 *)VCALL(v6, 48)(v6);
                    a1->f0xab0_64 = (uint64_t)v4;
                    v1 = v4;
                }
            }
        }
    }
    if (a3 != NULL) {
        v1 = (struct s_145047980_32 *)sub_145047b40(a3, v4 != NULL);
    }
    v7 = (struct s_145047980_32 *)a1->f0xaa8_64;
    v8 = v5 == 0;
    if (((v7 == NULL) | v8) != 0) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | v8;
    }
    v7->f0x30_32 = 0;
    if (v7->f0x34_8 != 0) {
        v9 = 0;
    } else {
        v10 = (uint32_t)sub_1451acf50((void *)v7 + 16, &g_14ab5cdc0);
        if ((int32_t)v10 < 0) {
            *(v256_u *)(a1->f0xaa8_64 + 16) = *(v256_u *)&g_14ab5cdc0;
            goto L_b12;
        }
        if (v10 <= 60) goto L_b12;
        v9 = v10;
    }
    *(v256_u *)(a1->f0xaa8_64 + 16) = *(v256_u *)&g_14ab5cdc0;
    if (as_f32((uint32_t)sub_140b267c0()) > 0.0f) {
        v11 = 0;
        *(uint32_u *)(a1->f0xaa8_64 + 48) = v11 < 300 ? v11 : 300;
    } else if ((~a2->f0xa4_32 & 0x7ffe) == 0) {
        *(uint32_u *)(a1->f0xaa8_64 + 48) = v9 < 300 ? v9 : 300;
    } else {
        v12 = a2->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v12, v12 >> 16) == 0) {
            *(uint32_u *)(a1->f0xaa8_64 + 48) = v9 < 300 ? v9 : 300;
        } else {
            v13 = 0;
            *(uint32_u *)(a1->f0xaa8_64 + 48) = v13 < 300 ? v13 : 300;
        }
    }
L_b12:
    sub_140193290(v2, a1->f0xaa8_64);
    v14 = (struct s_145047980_32 *)a1->f0xaa8_64;
    v14->f0x34_8 = 0;
    return (uint64_t)v14;
}

int8_t sub_145047b40(struct s_145047b40_0 *a1, uint8_t a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_145047b80(a1->f0x184_32, a2);
    v2 = (uint8_t)v1;
    if (a1->f0x188_32 != v2) {
        a1->f0x188_32 = v2;
        return sub_1450b6bd0(a1);
    }
    return v1;
}

int32_t sub_145047b80(uint32_t a1, uint8_t a2)
{
    uint32_t v1, v2;
    struct s_145047b80_32 *v3;

    if (a2 == 0) {
        return 0;
    }
    v1 = *(uint32_u *)&g_14a9d6200;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint32_u *)(*(uint64_u *)&g_14a9d61b8 + (uint64_t)a1 * 80 + 32);
    v3 = *(ptr_u *)(*(uint64_u *)&g_14a9d61f8 + ((uint64_t)(v2 % v1) << 3));
    if (v3 == NULL) {
        return 0;
    }
    while (v2 != v3->f0x0_32) {
        v3 = (struct s_145047b80_32 *)v3->f0x8_64;
        if (v3 == NULL) {
            return 0;
        }
    }
    return (uint32_t)v3->f0x4_8;
}
