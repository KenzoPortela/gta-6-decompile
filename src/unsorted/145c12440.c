#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c12440.h"
#include "unsorted/140007210.h"
#include "unsorted/140107ca0.h"
#include "unsorted/140324330.h"
#include "unsorted/140cb9ac0.h"
#include "unsorted/140ee75a0.h"
#include "unsorted/141e01130.h"
#include "unsorted/141e95e70.h"
#include "unsorted/141eb9c20.h"
#include "unsorted/144395650.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fb0750.h"

void sub_145c12440(struct s_145c12440_0 *a1)
{
    uint32_t v1, v4, v6, v7, v8, v12, v14;
    struct s_140108000_1 *v2;
    uint64_t v3, v9, v11, v13, v16, v17;
    void *v5, *v15;
    struct s_145c12440_32 *v10;
    uint8_t local_48[24];

    sub_1403243c0(local_48);
    v1 = *(uint32_u *)&g_149ab13ac;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_149ab13b0;
        v3 = (uint64_t)v1 << 7;
        for (;;) {
            sub_140107cf0(local_48, v2, 0);
            if (v3 == 128) break;
            v2 = (void *)v2 + 128;
            v3 = v3 - 128;
        }
    }
    v4 = a1->f0x10_32;
    v5 = (void *)a1->f0x18_64;
    v6 = v4 << 4;
    if (v6 != 0) {
        v7 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v7 >> 4) * 272 + (v7 & 0xf)))) break;
            v8 = v7 + 1;
            if (v6 == v8) {
                v7 = v6;
                break;
            }
            v7 = v8;
        }
    } else {
        v7 = 0;
    }
    v9 = (uint64_t)(v7 >> 4) * 272 + (uint8_t)(v7 << 4);
    if (v9 != (uint64_t)(v4 & 0xfffffff) * 272) {
        v10 = v5 + (v9 + 16);
        for (;;) {
            v11 = v10->f0x8_64;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            if (v7 != v6) {
                v12 = v7 + 1;
                for (;;) {
                    if (v12 >= v6) {
                        if (v12 == v6) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v5 + (uint64_t)(v12 >> 4) * 272 + (v12 & 0xf)))) goto L_b17;
                    v12 = v12 + 1;
                }
                v12 = v6;
            } else {
                v12 = v6;
            }
        L_b17:
            v13 = ((v12 & 0xf) << 4) + ((uint64_t)(v12 >> 4) * 272 + (uint64_t)v5);
            if (v13 == (uint64_t)(a1->f0x10_32 & 0xfffffff) * 272 + a1->f0x18_64) break;
            v10 = (struct s_145c12440_32 *)(v13 + 16);
            v7 = v12;
        }
    }
    sub_140cb9ac0((void *)a1 + 16);
    v14 = a1->f0x4_32;
    if (v14 != 0) {
        v15 = (void *)a1->f0x8_64;
        v16 = 0;
        for (;;) {
            sub_144fb0750(*(uint64_u *)(v15 + v16));
            v16 = v16 + 8;
            if ((uint64_t)v14 << 3 == v16) break;
        }
    }
    a1->f0x4_32 = 0;
    *(uint32_u *)&g_149ab13ac = 0;
    v17 = *(uint64_u *)&g_149ab13b0;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    *(uint64_u *)&g_149ab13b0 = 0;
    *(uint32_u *)&g_149ab13a8 = 0;
    sub_141e01130();
    sub_145c12640();
    return;
}

uint64_t sub_145c12640(void)
{
    uint64_t rax;
    uint32_t v1, v2, v6;
    uint8_t v3;
    void *v4;
    uint64_t v5, v7;
    struct s_145c12640_32 *v8, *v9;

    v1 = *(uint32_u *)&g_149ab13d0;
    v2 = *(uint32_u *)&g_149ab13d8;
    v3 = v1 != 0;
    if (((v2 != 0) & v3) != 1) {
        v4 = (void *)((rax & 0xffffffffffffff00) | v3);
        *(uint32_u *)&g_149ab13d8 = 0;
        return (uint64_t)v4;
    }
    v4 = *(ptr_u *)&g_149ab13c8;
    v5 = 0;
    v6 = v2;
    for (;;) {
        v7 = v5 << 3;
        v8 = *(ptr_u *)(v4 + v7);
        if (v8 != NULL) {
            do {
                v9 = (struct s_145c12640_32 *)v8->f0x10_64;
                sub_144d9c130(v8);
                v6 = v6 - 1;
                v8 = v9;
            } while (v8 != NULL);
            v4 = *(ptr_u *)&g_149ab13c8;
        }
        *(uint64_u *)(v4 + v7) = 0;
        v5 = v5 + 1;
        if (((v5 < v1) & (v6 != 0)) == 0) break;
    }
    *(uint32_u *)&g_149ab13d8 = 0;
    return (uint64_t)v4;
}
