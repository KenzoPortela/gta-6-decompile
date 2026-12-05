#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1452e36d0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400637d0.h"
#include "unsorted/144da10f0.h"

void sub_1452e36d0(struct s_1452e36d0_0 *a1, uint64_t a2)
{
    struct s_1452e36d0_32 *v1;
    struct s_1452e36d0_34 *v2, *v15;
    bool v3, v6, v9, v11, v13;
    uint32_t v4, v5, v8, v10, v12, v14, v19, v21, v23;
    uint8_t v7;
    uint64_t v16, v17, v20;
    struct s_1452e36d0_35 *v18;
    struct s_1452e36d0_36 *v22;

    if (a1->f0x8_8 != 1) {
        return;
    }
    v1 = (struct s_1452e36d0_32 *)sub_144da10f0(*(uint32_u *)((a2 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        a1->f0x8_8 = 0;
        return;
    }
    a1->f0xa_32 = 0;
    a1->f0x10_64 = 0x1ffff0001ffff;
    v2 = *(ptr_u *)(v1->f0x650_64 + 32);
    v3 = v2 == NULL;
    if (v2 != NULL) {
        for (;;) {
            if ((uint16_t)VCALL(v2, 69)(v2)   != 0) {
                v4 = -(int32_t)v3;
                v5 = 0;
                goto L_b39;
            }
            if (v2->f0x68_32 == 0) break;
            v2 = (struct s_1452e36d0_34 *)v2->f0x20_64;
            if (v2 == NULL) break;
        }
    }
    v2 = *(ptr_u *)(v1->f0x650_64 + 40);
    v6 = v2 != NULL;
    v7 = v6 & v3;
    v8 = v7 != 0 ? 1 : (int32_t)-(int32_t)v3;
    if (v6) {
        for (;;) {
            if ((uint16_t)VCALL(v2, 69)(v2)   != 0) {
                v4 = v8;
                v5 = 1;
                goto L_b39;
            }
            if (v2->f0x68_32 == 0) break;
            v2 = (struct s_1452e36d0_34 *)v2->f0x20_64;
            if (v2 == NULL) break;
        }
    }
    v2 = *(ptr_u *)(v1->f0x650_64 + 48);
    v9 = v2 != NULL;
    v10 = v9 ? (v7 == (uint8_t)v3 ? v8 : 2) : v8;
    if (v9) {
        for (;;) {
            if ((uint16_t)VCALL(v2, 69)(v2)   != 0) {
                v4 = v10;
                v5 = 2;
                goto L_b39;
            }
            if (v2->f0x68_32 == 0) break;
            v2 = (struct s_1452e36d0_34 *)v2->f0x20_64;
            if (v2 == NULL) break;
        }
    }
    v2 = *(ptr_u *)(v1->f0x650_64 + 56);
    v11 = v2 != NULL;
    v12 = v11 ? (v10 != -1 ? v10 : 3) : v10;
    if (v11) {
        for (;;) {
            if ((uint16_t)VCALL(v2, 69)(v2)   != 0) {
                v4 = v12;
                v5 = 3;
                goto L_b39;
            }
            if (v2->f0x68_32 == 0) break;
            v2 = (struct s_1452e36d0_34 *)v2->f0x20_64;
            if (v2 == NULL) break;
        }
    }
    v2 = *(ptr_u *)(v1->f0x650_64 + 64);
    v13 = v2 != NULL;
    v14 = v13 ? (v12 != -1 ? v12 : 4) : v12;
    if (v13) {
        for (;;) {
            if ((uint16_t)VCALL(v2, 69)(v2)   != 0) {
                v4 = v14;
                v5 = 4;
                goto L_b39;
            }
            if (v2->f0x68_32 == 0) break;
            v2 = (struct s_1452e36d0_34 *)v2->f0x20_64;
            if (v2 == NULL) break;
        }
    }
    v15 = *(ptr_u *)(v1->f0x650_64 + 72);
    if (v15 == NULL) {
        a1->f0x8_8 = 0;
        return;
    }
    v2 = v15;
    for (;;) {
        if ((uint16_t)VCALL(v2, 69)(v2)   != 0) {
            v4 = v15 != NULL ? (v14 != -1 ? v14 : 5) : v14;
            v5 = 5;
            break;
        }
        if (v2->f0x68_32 == 0) {
            a1->f0x8_8 = 0;
            return;
        }
        v2 = (struct s_1452e36d0_34 *)v2->f0x20_64;
        if (v2 == NULL) {
            a1->f0x8_8 = 0;
            return;
        }
    }
L_b39:
    a1->f0xa_16 = (uint16_t)VCALL(v2, 69)(v2);
    v16 = VCALL(v2, 67)(v2, 0);
    if (v16 == 0) {
        v17 = 0x1ffff;
    } else {
        v18 = *(ptr_u *)&g_14ab7f648;
        v19 = (uint32_t)((v16 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
        v17 = (*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & 0xfffe0000) | v19;
    }
    a1->f0x10_32 = v17;
    if (v4 != v5) {
        a1->f0x8_8 = 0;
        return;
    }
    a1->f0xc_16 = (uint16_t)VCALL(v2, 69)(v2, v17);
    v20 = VCALL(v2, 67)(v2, 0);
    if (v20 == 0) {
        v21 = 0x1ffff;
    } else {
        v22 = *(ptr_u *)&g_14ab7f648;
        v23 = (uint32_t)((v20 - v22->f0x0_64) / v22->f0x8_32) & 0x1ffff;
        v21 = (*(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2)) & 0xfffe0000) | v23;
    }
    a1->f0x14_32 = v21;
    a1->f0x8_8 = 0;
    return;
}
