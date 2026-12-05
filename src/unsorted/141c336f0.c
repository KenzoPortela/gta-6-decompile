#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c336f0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400b1e90.h"
#include "unsorted/1400c8190.h"
#include "unsorted/144d9a260.h"

void sub_141c336f0(struct s_141c336f0_0 *a1)
{
    uint64_t v1, v2;

    if (a1->f0x28_16 != 0) {
        v1 = 8;
        v2 = 0;
        do {
            sub_141c33730(a1->f0x20_64 + v1);
            v2 = v2 + 1;
            v1 = v1 + 88;
        } while (v2 < a1->f0x28_16);
    }
    return;
}

void sub_141c33730(struct s_141c33730_0 *a1)
{
    uint16_t v1, v5, v8;
    struct s_141c33730_32 *v2;
    void *v3, *v4, *v6, *v7, *v15, *v24;
    uint32_t v9, v19, v26, v29;
    uint64_t v10, v12, v14, v18, v20, v23, v27;
    float v11, v13, v16, v28;
    struct s_141c33730_33 *v17, *v21;
    int64_t v22;
    struct s_141c33730_34 *v25;

    v1 = a1->f0x20_16;
    v2 = *(ptr_u *)&g_14abb6910;
    if (a1->f0x32_16 >= v1) {
        a1->f0x30_16 = v1;
        a1->f0x48_32 = 0;
        a1->f0x4c_8 = 0;
        if (v1 == 0) {
            return;
        }
        v3 = (void *)a1 + 76;
        v4 = (void *)a1 + 72;
    } else {
        v5 = a1->f0x30_16;
        v6 = (void *)a1->f0x28_64;
        v7 = (void *)sub_144d9c140(8, (uint64_t)v1 << 3);
        memcpy(v7, v6, (uint32_t)v5 << 3);
        if (v6 != NULL) {
            sub_144d9c130(v6);
        }
        a1->f0x32_16 = v1;
        a1->f0x28_64 = (uint64_t)v7;
        a1->f0x30_16 = v1;
        a1->f0x48_32 = 0;
        a1->f0x4c_8 = 0;
        v3 = (void *)a1 + 76;
        v4 = (void *)a1 + 72;
    }
    v8 = v2->f0xb0_16;
    if (v8 == 0) {
        v9 = *(uint32_u *)80;
        v10 = 0;
        v11 = 0.0f;
        v12 = v1;
        do {
            *(uint64_u *)(a1->f0x28_64 + v10) = 0;
            v13 = *(float_u *)(a1->f0x18_64 + (v10 << 1) + 4);
            if (v13 > v11) {
                *(float_u *)v4 = v13;
                v11 = v13;
            }
            if ((int8_t)v9 < 0) {
                *(uint8_t *)v3 = 1;
            }
            if ((v9 >> 25) & 1) {
                a1->f0x4d_8 = 1;
            }
            v10 = v10 + 8;
            v12 = v12 - 1;
        } while (v12 != 0);
        return;
    }
    v14 = 0;
    v15 = (void *)a1->f0x18_64;
    v16 = 0.0f;
    do {
        v17 = (struct s_141c33730_33 *)v2->f0xa8_64;
        v18 = v14 << 4;
        v19 = *(uint32_u *)(v15 + v18 + 8);
        v20 = v8;
        v21 = v17;
        v22 = v8;
        do {
            v23 = v20 >> 1;
            v24 = (void *)v21 + ((v23 + (v20 & 0xfffffffffffffffe)) << 5);
            if (*(uint32_u *)v24 >= v19) {
                v20 = v23;
            } else {
                v20 = ~v23 + v22;
                v21 = v24 + 96;
            }
            v22 = v20;
        } while (v22 > 0);
        if ((uint64_t)v21 == (uint64_t)v17 + ((uint32_t)((uint64_t)v8 * 3) << 5) || v21->f0x0_32 != v19) {
            v25 = NULL;
        } else {
            v26 = v21->f0x8_32;
            v27 = (uint64_t)a1 + ((uint64_t)(v26 >> 5) << 2) + 56;
            *(uint32_u *)v27 = *(uint32_u *)v27 | ((uint32_t)1 << ((uint8_t)v26 & 0x1f));
            v25 = (void *)v21 + 8;
        }
        *(ptr_u *)(a1->f0x28_64 + (v14 << 3)) = v25;
        v15 = (void *)a1->f0x18_64;
        v28 = *(float_u *)(v15 + v18 + 4);
        if (v28 > v16) {
            *(float_u *)v4 = v28;
            v16 = v28;
        }
        v29 = v25->f0x50_32;
        if ((int8_t)v29 < 0) {
            *(uint8_t *)v3 = 1;
        }
        if ((v29 >> 25) & 1) {
            a1->f0x4d_8 = 1;
        }
        v14 = v14 + 1;
    } while (v14 != v1);
    return;
}
