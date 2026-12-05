#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d98020.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1400f2190.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/14041bc50.h"
#include "unsorted/140ca7990.h"
#include "unsorted/140ca7ad0.h"
#include "unsorted/1435f66c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145a4dc70.h"

void sub_141d98020(struct s_141d98020_0 *a1)
{
    uint16_t v1, v5;
    void *v2, *v4, *v6, *v12;
    uint64_t v3, v7, v10, v13;
    struct s_141d98020_32 *v8;
    uint32_t v9, v15, v16, v18, v19;
    struct s_141d98020_33 *v11;
    struct s_141d98020_34 *v14;
    struct s_141d98020_35 *v17, *v20;
    uint8_t local_f8[32];
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[64];

    v1 = a1->f0x12_16;
    v2 = (void *)a1->f0x8_64;
    if (v1 != 0) {
        v3 = 0;
        do {
            v4 = v2 + v3;
            *(ptr_u *)(v4 + 8) = (void *)&g_146474e80;
            v5 = *(uint16_u *)(v4 + 114);
            if (v5 != 0) {
                v6 = *(ptr_u *)(v4 + 104);
                sub_140ca7ad0(v6, v5);
            }
            if (*(uint16_u *)(v4 + 42) == 0) goto continue_b4;
            v7 = *(uint64_u *)(v4 + 32);
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
        continue_b4:
            v3 = v3 + 120;
        } while ((uint64_t)v1 * 120 != v3);
    }
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x0_8 = 1;
    v8 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_78, 0, 0);
    *(uint64_u *)&local_78[29] = 0;
    *(uint64_u *)&local_78[24] = 0;
    *(uint32_u *)&local_78[37] = 1;
    *(uint8_t *)&local_78[41] = 1;
    *(uint64_u *)&local_78[44] = 0;
    *(uint64_u *)&local_78[56] = 0;
    *(v256_u *)local_f8 = v256(0, 0, 0, 0);
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_78[16] = 0xffffffff000001d6;
    v9 = v8->f0x4_32 + 1;
    v10 = 0xffffffffffffff40;
    for (;;) {
        if (v9 == 1) {
            v11 = (void *)v8 + 96;
            break;
        }
        v12 = (void *)v8->f0x8_64;
        v13 = v10 + 192;
        if (*(uint32_u *)(v12 + v10 + 336) == 470) {
            v11 = v12 + v13;
            break;
        }
        v9 = v9 - 1;
        v10 = v13;
    }
    sub_1403c9020(local_78);
    if (v11->f0x94_32 == -1) {
        return;
    }
    sub_145a4dc70(*(uint64_u *)&g_14abcd240, v11, a1);
    v14 = *(ptr_u *)&g_14abcd238;
    v15 = v14->f0x4_32;
    v16 = v11->f0x94_32 + 1;
    for (;;) {
        if (v16 < v15) goto continue_141d9819b;
    L_b22:
        v17 = (void *)v14 + 96;
        break;
    continue_141d9819b:
        v17 = (struct s_141d98020_35 *)(v14->f0x8_64 + (uint64_t)v16 * 192);
        if (v17->f0x90_32 == v11->f0x90_32) break;
        v16 = v16 + 1;
    }
    for (;;) {
        if (v17->f0x94_32 == -1) {
            return;
        }
        sub_1435f9b60(a1, v17);
        v14 = *(ptr_u *)&g_14abcd238;
        v18 = v14->f0x4_32;
        v19 = v17->f0x94_32 + 1;
        do {
            if (v19 >= v18) goto L_b22;
            v20 = (struct s_141d98020_35 *)(v14->f0x8_64 + (uint64_t)v19 * 192);
            v19 = v19 + 1;
        } while (v20->f0x90_32 != v17->f0x90_32);
        v17 = v20;
    }
}
