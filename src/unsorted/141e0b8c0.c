#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e0b8c0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1401611e0.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14041bc50.h"
#include "unsorted/14170ed20.h"
#include "unsorted/1419fb780.h"
#include "unsorted/142be8a60.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/145589e20.h"
#include "unsorted/145daa050.h"
#include "unsorted/145efb0e0.h"

void sub_141e0b8c0(void)
{
    struct s_141e0b8c0_32 *v1;
    uint32_t v2, v9, v13, v14;
    uint64_t v3, v6, v10;
    struct s_141e0b8c0_33 *v4, *v15;
    void *v5, *v7, *v11;
    struct s_141e0b8c0_34 *v8;
    struct s_141e0b8c0_35 *v12;
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[64];

    sub_145efb0e0();
    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_68, 0, 0);
    *(uint64_u *)&local_68[29] = 0;
    *(uint64_u *)&local_68[24] = 0;
    *(uint32_u *)&local_68[37] = 1;
    *(uint8_t *)&local_68[41] = 1;
    *(uint64_u *)&local_68[44] = 0;
    *(uint64_u *)&local_68[56] = 0;
    *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(v256_u *)local_a8 = v256(0, 0, 0, 0);
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_68[16] = 0xffffffff000001dd;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        if (v2 == 1) {
            v4 = (void *)v1 + 96;
            break;
        }
        v5 = (void *)v1->f0x8_64;
        v6 = v3 + 192;
        if (*(uint32_u *)(v5 + v3 + 336) == 477) {
            v4 = v5 + v6;
            break;
        }
        v2 = v2 - 1;
        v3 = v6;
    }
    sub_1403c9020(local_68);
    if (v4->f0x94_32 == -1) {
        sub_145589e20(); return;
    }
    v7 = (void *)v4 + 148;
    do {
        v8 = (struct s_141e0b8c0_34 *)sub_144f97130(552);
        if (v8 == NULL) {
            if (*(uint32_u *)v7 == -1) goto L_b16;
        } else {
            memset(v8, 0, 288);
            sub_14170ed20(v8);
            v8->f0x108_64 = 0;
            v8->f0x110_32 = 0;
            memset((void *)v8 + 280, 0, 272);
            if (*(uint32_u *)v7 == -1) goto L_b15;
        }
        if ((uint8_t)sub_1419fb780(v4, v8) != 0) {
            v9 = *(uint32_u *)&g_1492ab2d4;
            if (v9 != *(uint32_u *)&g_1492ab2d0) {
                v10 = v9;
            } else {
                sub_145daa050((v9 < 2 ? 1 : v9 >> 1) + v9);
                v10 = *(uint32_u *)&g_1492ab2d4;
            }
            v11 = *(ptr_u *)&g_1492ab2d8;
            *(uint32_u *)&g_1492ab2d4 = v10 + 1;
            *(ptr_u *)(v11 + ((uint64_t)(uint32_t)v10 << 3)) = v8;
            goto L_b16;
        }
    L_b15:
        sub_142be8a60(v8);
        sub_144d9c130(v8);
    L_b16:
        v12 = *(ptr_u *)&g_14abcd238;
        v13 = v12->f0x4_32;
        v14 = *(uint32_u *)v7 + 1;
        for (;;) {
            if (v14 >= v13) {
                v4 = (void *)v12 + 96;
                break;
            }
            v15 = (struct s_141e0b8c0_33 *)(v12->f0x8_64 + (uint64_t)v14 * 192);
            if (v15->f0x90_32 == v4->f0x90_32) {
                v4 = v15;
                break;
            }
            v14 = v14 + 1;
        }
        v7 = (void *)v4 + 148;
    } while (v4->f0x94_32 != -1);
    sub_145589e20(); return;
}
