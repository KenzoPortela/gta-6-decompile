#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143bfbba0.h"
#include "unsorted/140001000.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140084350.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/1401dda30.h"
#include "unsorted/140229980.h"
#include "unsorted/140ac0b10.h"

void sub_143bfbba0(struct s_143bfbba0_0 *a1, uint8_t a2)
{
    uint64_t v1, v7, v14;
    uint8_t v2, v9;
    struct s_143bfbba0_34 *v3;
    uint32_t v4, v5, v11, v12;
    void *v6, *v13;
    struct s_143bfbba0_36 *v8;
    struct s_143bfbba0_37 *v10;
    struct s_143bfbba0_33 *v15;

    if ((a1->f0x2c1_8 & 8) == 0) {
        return;
    }
    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 == 0) {
        return;
    }
    if (a2 == 0) {
        v2 = *(uint8_t *)(v1 + 48);
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
        v4 = (uint32_t)((v1 - v3->f0x0_64) / v3->f0x8_32) << 2;
        if ((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v2 << 4)) + ((uint64_t)(v4 >> 5) << 2)) >> (v4 & 0x1f)) & 1) {
            return;
        }
        v5 = a1->f0xc4_32;
        if (v5 == 0) {
            sub_14015dfe0(a1);
            sub_140ac0b10(a1, 0, 0, 0); return;
        }
        v6 = (void *)a1->f0xc8_64;
        v7 = 0;
        do {
            v8 = *(ptr_u *)(*(uint64_u *)(v6 + v7) + 248);
            if (v8 == NULL) goto continue_143bfbcb9;
            if ((v8->f0xb4_32 & 0x3e) == 44) {
                return;
            }
            v9 = v8->f0x30_8;
            v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3));
            v11 = (uint32_t)(((uint64_t)v8 - v10->f0x0_64) / v10->f0x8_32) << 2;
            if ((*(uint32_u *)(*(uint64_u *)(g_14ab75fb0 + ((uint32_t)v9 << 4)) + ((uint64_t)(v11 >> 5) << 2)) >> (v11 & 0x1f)) & 1) {
                return;
            }
        continue_143bfbcb9:
            v7 = v7 + 8;
        } while ((uint64_t)v5 << 3 != v7);
    } else {
        v12 = a1->f0xc4_32;
        if (v12 == 0) {
            sub_14015dfe0(a1);
            sub_140ac0b10(a1, 0, 0, 0); return;
        }
        v13 = (void *)a1->f0xc8_64;
        v14 = 0;
        do {
            v15 = *(ptr_u *)(*(uint64_u *)(v13 + v14) + 248);
            if (v15 != NULL) {
                if ((v15->f0xb4_32 & 0x3e) == 44) {
                    return;
                }
            }
            v14 = v14 + 8;
        } while ((uint64_t)v12 << 3 != v14);
    }
    sub_14015dfe0(a1);
    sub_140ac0b10(a1, 0, 0, 0); return;
}
