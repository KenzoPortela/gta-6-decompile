#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145854e10.h"
#include "unsorted/140001000.h"
#include "unsorted/14005c700.h"
#include "unsorted/1401a7520.h"
#include "unsorted/1401f16c0.h"
#include "unsorted/140551300.h"
#include "unsorted/140dcdec0.h"
#include "unsorted/141a31170.h"
#include "unsorted/141b399f0.h"
#include "unsorted/141b39b70.h"
#include "unsorted/141b39de0.h"

void sub_145854e10(struct class_1463c0050 *a1)
{
    struct s_141b39de0_1 *v1;
    void *v2, *v11, *v13, *v20;
    uint16_t v3, v4, v12;
    uint64_t v5, v14;
    uint32_t v6, v8, v9, v10, v15, v17, v18, v19;
    struct s_145854e10_32 *v7;
    struct s_145854e10_33 *v16;

    v1 = (struct s_141b39de0_1 *)a1->f0x10_64;
    if (v1 == NULL || (int8_t)a1->f0x519_8 > -1) {
        return;
    }
    sub_145854f80(a1, 0);
    v2 = (void *)a1->f0x138_64;
    v3 = a1->f0x140_16;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = 0;
        do {
            v6 = *(uint32_u *)(v2 + v5);
            if (v6 == 0x1ffff) goto continue_b9;
            v7 = *(ptr_u *)&g_14ab83d70;
            v8 = v6 & 0x1ffff;
            v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
            if ((v6 ^ v9) > 0x1ffff || (v10 = v7->f0x30_32, (v9 & v10) != v10)) goto continue_b9;
            v11 = (void *)v7->f0x0_64;
            if (v11 != NULL) {
                sub_141b399f0(a1, v11 + v8 * v7->f0x8_32);
            }
        continue_b9:
            v5 = v5 + 4;
        } while ((uint32_t)v3 << 2 != v5);
        v2 = (void *)a1->f0x138_64;
        v4 = a1->f0x140_16;
    }
    sub_141a31170(v2, v4, 0);
    sub_141b39de0((void *)a1 + 296, v1, 0, 0, 1, 0);
    v12 = a1->f0x140_16;
    if (v12 == 0) {
        return;
    }
    v13 = (void *)a1->f0x138_64;
    v14 = 0;
    do {
        v15 = *(uint32_u *)(v13 + v14);
        if (v15 == 0x1ffff) goto continue_b18;
        v16 = *(ptr_u *)&g_14ab83d70;
        v17 = v15 & 0x1ffff;
        v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
        if ((v15 ^ v18) > 0x1ffff || (v19 = v16->f0x30_32, (v18 & v19) != v19)) goto continue_b18;
        v20 = (void *)v16->f0x0_64;
        if (v20 != NULL) {
            sub_141b39b70(a1, v20 + v17 * v16->f0x8_32);
        }
    continue_b18:
        v14 = v14 + 4;
    } while ((uint32_t)v12 << 2 != v14);
    return;
}

uint64_t sub_145854f80(struct s_145854f80_0 *a1, uint8_t a2)
{
    struct s_145854f80_32 *v1;

    v1 = (struct s_145854f80_32 *)a1->f0x518_64;
    if ((uint8_t)((int16_t)(uint64_t)v1 < 0) != a2) {
        v1 = (struct s_145854f80_32 *)((uint64_t)v1 & 0xffffffffffff7fff);
        a1->f0x518_64 = ((uint32_t)a2 << 15) | (uint64_t)v1;
    }
    if (a2 != 0) {
        v1 = (struct s_145854f80_32 *)sub_140dcee40(a1->f0x10_64, a1->f0x2d8_32);
        if (v1 != NULL) {
            v1->f0x9_8 = v1->f0x9_8 | 0x10;
        }
    }
    return (uint64_t)v1;
}
