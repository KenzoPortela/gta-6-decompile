#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420a07a0.h"
#include "unsorted/140003340.h"
#include "unsorted/140067d10.h"
#include "unsorted/1401175d0.h"
#include "unsorted/140312600.h"
#include "unsorted/1408f6da0.h"
#include "unsorted/140aeb590.h"
#include "unsorted/140c271f0.h"
#include "unsorted/1416265c0.h"
#include "unsorted/144f61e80.h"
#include "unsorted/144f61f30.h"
#include "unsorted/1451a42f0.h"

int8_t sub_1420a07a0(uint32_t a1, uint32_t a2, struct s_1420a07a0_2 *a3, uint64_t a4)
{
    struct s_1420a07a0_32 *v1;
    uint32_t v2, v3, v8;
    uint64_t v4, v5, v7, v12, v15, v16, v18, v19, v21, v22;
    void *v6, *v9, *v13, *v23;
    struct s_1451a42f0_0 *v10;
    struct s_1420a07a0_33 *v11;
    struct s_1420a07a0_34 *v14, *v20;
    uint8_t v17;
    uint64_t local_58;
    uint32_t local_4c;
    uint8_t local_48[17];

    sub_144f61e80(&local_4c);
    v1 = (struct s_1420a07a0_32 *)sub_144f61f30(local_4c);
    local_58 = 0x3c59634e1b26d8f0;
    v2 = v1->f0x248_32;
    if (v2 != 0) {
        v3 = v2 - 1;
        v4 = v1->f0x250_64;
        v5 = v3 & 0x1b26d8f0;
        v6 = (void *)(v4 + (v5 << 4));
        v7 = *(uint64_u *)v6;
        if (v7 != 0 && v7 != 0x3c59634e1b26d8f0) {
            do {
                v5 = (uint32_t)(((v5 << 4) + (v4 + 16) - v4) >> 4) & v3;
                v6 = (void *)(v4 + (v5 << 4));
                v7 = *(uint64_u *)v6;
            } while (v7 != 0x3c59634e1b26d8f0 && v7 != 0);
        }
        if (v7 != 0) {
            v8 = ((uint64_t)v6 - v4) >> 4;
            for (;;) {
                if (v2 == v8) break;
                v9 = (void *)(v4 + ((uint64_t)v8 << 4));
                if (*(uint64_u *)v9 == 0) goto continue_1420a0867;
                if (v8 == v2) break;
                v10 = *(ptr_u *)(v9 + 8);
                goto L_b17;
            continue_1420a0867:
                v8 = v8 + 1;
            }
        }
    }
    v10 = (struct s_1451a42f0_0 *)sub_140c275f0(v1->f0x270_64, 0x3c59634e1b26d8f0);
    if (v10 != NULL) {
        sub_140c27880((void *)v1 + 584, local_48, &local_58);
        if (*(uint8_t *)&local_48[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_48 + ((uint64_t)*(uint32_u *)&local_48[12] << 4) + 8) = v10;
        }
    }
L_b17:
    if (a3 == NULL) {
        return 0;
    }
    v11 = (struct s_1420a07a0_33 *)sub_140312600(*(uint64_u *)&g_14abb81f8, a1);
    if ((int32_t)a2 < 0 || v11 == NULL) {
        return 0;
    }
    if (v11->f0x30_16 <= a2) {
        return 0;
    }
    v12 = v11->f0x28_64 + (uint64_t)a2 * 24;
    a3->f0x0_32 = *(uint32_u *)v12;
    v13 = (void *)(v12 + 16);
    v14 = (struct s_1420a07a0_34 *)sub_140aeb590(*(uint16_u *)v13, 0, v10);
    a3->f0x8_64 = (uint64_t)v14;
    v15 = *(uint64_u *)&g_14abce178;
    if (v15 <= (uint64_t)v14 && v15 + 0x1fffff >= (uint64_t)v14) {
        v16 = *(uint64_u *)&g_14abce1e8;
        v14 = (void *)a3 + 8 - v16;
        if ((((uint64_t)v14 > 0xffffff) | ((uint64_t)&a3->f0x8_64 < v16)) == 0) {
            v14 = (struct s_1420a07a0_34 *)((uint64_t)v14 >> 9);
            *(uint8_t *)((void *)v14 + *(uint64_u *)&g_14abce1f8) = 1;
        }
    }
    v17 = 1;
    if (*(uint16_u *)v13 == 0) {
        return v17;
    }
    v18 = 4;
    v19 = 0;
    for (;;) {
        v20 = (struct s_1420a07a0_34 *)a3->f0x8_64;
        v21 = *(uint64_u *)(v12 + 8) + v18;
        v22 = v19 + 1;
        v23 = (void *)v20 + v20->f0x10_32 * (uint32_t)v19;
        *(uint32_u *)(v23 + 40) = *(uint32_u *)(v21 - 4);
        *(uint8_t *)(v23 + 44) = *(uint8_t *)v21;
        if (v22 >= *(uint16_u *)v13) {
            return v17;
        }
        v18 = v18 + 12;
        v19 = v22;
    }
}
