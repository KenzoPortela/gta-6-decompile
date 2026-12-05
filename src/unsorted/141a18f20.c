#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a18f20.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140551300.h"
#include "unsorted/1406d91d0.h"
#include "unsorted/140be9070.h"
#include "unsorted/141a19200.h"
#include "unsorted/141cd6bd0.h"
#include "unsorted/144da28f0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/1450a9db0.h"

void sub_141a18f20(struct s_141a18f20_0 *a1, struct s_141a18f20_1 *a2, uint8_t a3, uint8_t a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    uint64_t v1, v6, v7, v15;
    uint32_t v2, v3, v8, v10, v11, v12, v16, v18, v19, v20;
    uint16_t v4;
    void *v5, *v13, *v14, *v21, *v22;
    struct s_141a18f20_33 *v9;
    struct s_141a18f20_32 *v17;

    v1 = a5;
    v2 = a7;
    v3 = a6;
    v4 = a1->f0x18_16;
    if (v4 == 0) {
        return;
    }
    v5 = (void *)a1->f0x10_64;
    v6 = sub_1450ab0d0(a2->f0x9c_32);
    if (v6 == 0) {
        v7 = 0;
        for (;;) {
            v8 = *(uint32_u *)(v5 + v7);
            if (v8 != 0x1ffff) {
                v9 = *(ptr_u *)&g_14ab83d70;
                v10 = v8 & 0x1ffff;
                v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
                if ((v8 ^ v11) <= 0x1ffff && (v12 = v9->f0x30_32, (v11 & v12) == v12)) {
                    v13 = (void *)v9->f0x0_64;
                    if (v13 != NULL) {
                        v14 = v13 + v10 * v9->f0x8_32;
                        if ((uint8_t)sub_141a19110(v14, a2, a3, a4) == 0) {
                            sub_141cd6bd0(v14, a2, 1);
                        } else {
                            sub_141a19200(v14, a2, 1, v1, v3, v2, 0);
                        }
                    }
                }
            }
            v7 = v7 + 4;
            if ((uint32_t)v4 << 2 == v7) {
                return;
            }
        }
    }
    v15 = 0;
    do {
        v16 = *(uint32_u *)(v5 + v15);
        if (v16 == 0x1ffff) goto continue_b10;
        v17 = *(ptr_u *)&g_14ab83d70;
        v18 = v16 & 0x1ffff;
        v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
        if ((v16 ^ v19) > 0x1ffff || (v20 = v17->f0x30_32, (v19 & v20) != v20)) goto continue_b10;
        v21 = (void *)v17->f0x0_64;
        if (v21 == NULL) goto continue_b10;
        v22 = v21 + v18 * v17->f0x8_32;
        if ((uint8_t)sub_141a19110(v22, a2, a3, a4) == 0) {
            sub_141cd6bd0(v22, a2, 1);
        } else if (sub_1406d91d0(v6 + 400, *(uint32_u *)(v22 + 216)) == 0) {
            sub_141a19200(v22, a2, 1, v1, v3, v2, 0);
        }
    continue_b10:
        v15 = v15 + 4;
    } while ((uint32_t)v4 << 2 != v15);
    return;
}

int8_t sub_141a19110(struct s_141a19110_0 *a1, struct s_141a19110_1 *a2, uint8_t a3, uint8_t a4)
{
    struct s_141a19110_32 *rax;
    uint32_t v1, v3, v4;
    struct s_141a19110_33 *v2;
    uint8_t v5;

    v1 = a1->f0x15c_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        rax = *(ptr_u *)&g_14abbe2e8;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(rax->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & rax->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_141a19110_33 *)(v3 * rax->f0x8_32 + rax->f0x0_64);
        }
    }
    if (a3 != 0) {
        v5 = 1;
        if (v2 == NULL) {
            return v5;
        }
        if ((v2->f0x36_8 & 2) == 0) {
            return v5;
        }
    } else if (v2 == NULL) goto L_b7;
    rax = (struct s_141a19110_32 *)sub_144fa4c80(v2, 23);
    if ((uint8_t)(uint64_t)rax != 0) {
        return 1;
    }
L_b7:
    if (a4 == 0 && (a1->f0x209_8 & 2) != 0) {
        return 1;
    }
    rax = (struct s_141a19110_32 *)sub_141a191d0((uint16_t)a1->f0xfc_32, a2->f0x9c_32);
    if ((uint8_t)(uint64_t)rax != 0) {
        return 0;
    }
    return 1;
}

int32_t sub_141a191d0(uint16_t a1, uint32_t a2)
{
    uint64_t rsi;
    uint32_t v1;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (((uint8_t)a1 & 2) != 0) {
        return v1;
    }
    if ((uint8_t)sub_144da28f0(a2) == 0 || !((a1 >> 9) & 1)) {
        v1 = 0;
    }
    return v1;
}
