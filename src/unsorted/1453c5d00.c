#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453c5d00.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1407926a0.h"
#include "unsorted/145302dc0.h"
#include "unsorted/14546b690.h"

struct s_1453c5d00_0 *sub_1453c5d00(struct s_1453c5d00_0 *a1, struct s_1453c5d00_1 *a2)
{
    int32_t v1, v3;
    uint64_t v2, v4, v5, v7, v9, v15, v16, v18;
    v256_t v6, v17, v19;
    uint32_t v8, v14;
    void *v10, *v11, *v12, *v13;

    memcpy(a1, a2, 168);
    if ((void *)a1 == a2) {
        a1->f0xc0_64 = a2->f0xc0_64;
        *(uint128_t *)((void *)a1 + 176) = *(uint128_t *)((void *)a2 + 176);
        a1->f0xe0_64 = a2->f0xe0_64;
        *(uint128_t *)((void *)a1 + 208) = *(uint128_t *)((void *)a2 + 208);
        *(uint128_u *)((void *)a1 + 296) = *(uint128_u *)((void *)a2 + 296);
        a1->f0x470_32 = a2->f0x470_32;
        a1->f0x488_32 = a2->f0x488_32;
    } else {
        sub_140792b40((void *)a1 + 168, a2->f0xa8_64);
        a1->f0xc0_64 = a2->f0xc0_64;
        *(uint128_t *)((void *)a1 + 176) = *(uint128_t *)((void *)a2 + 176);
        *(uint128_t *)((void *)a1 + 208) = *(uint128_t *)((void *)a2 + 208);
        a1->f0xe0_64 = a2->f0xe0_64;
        v1 = a2->f0x108_32;
        a1->f0x108_32 = v1;
        if (v1 != 0) {
            v2 = 0;
            for (;;) {
                *(uint128_u *)((void *)a1 + 232 + v2) = *(uint128_u *)((void *)a2 + 232 + v2);
                v2 = v2 + 16;
                if ((uint64_t)((int64_t)v1 << 4) == v2) break;
            }
        }
        sub_145302dc0((void *)a1 + 272, a2->f0x110_64);
        sub_140792b40((void *)a1 + 280, a2->f0x118_64);
        sub_140792b40((void *)a1 + 288, a2->f0x120_64);
        *(uint128_u *)((void *)a1 + 296) = *(uint128_u *)((void *)a2 + 296);
        sub_140792ee0((void *)a1 + 312, a2->f0x138_64);
        sub_140792c10((void *)a1 + 320, a2->f0x140_64);
        sub_140792c10((void *)a1 + 328, a2->f0x148_64);
        v3 = a2->f0x450_32;
        a1->f0x450_32 = v3;
        if (v3 != 0) {
            v4 = 0;
            for (;;) {
                v5 = (uint64_t)a2 + 336 + v4;
                v6 = *(v256_u *)v5;
                v7 = (uint64_t)a1 + 336 + v4;
                *(v256_u *)(v7 + 32) = *(v256_u *)(v5 + 32);
                *(v256_u *)v7 = v6;
                v4 = v4 + 64;
                if ((uint64_t)((int64_t)v3 << 6) == v4) break;
            }
        }
        sub_140792b40((void *)a1 + 1120, a2->f0x460_64);
        sub_14546b690((void *)a1 + 1128, a2->f0x468_64);
        a1->f0x470_32 = a2->f0x470_32;
        a1->f0x488_32 = a2->f0x488_32;
        v8 = a1->f0x494_32;
        if (v8 != 0) {
            v9 = 0;
            do {
                v10 = (void *)a1 + v9;
                v11 = v10 + 1209;
                *(uint8_t *)v11 = *(uint8_t *)v11 & 0xed;
                v12 = v10 + 1200;
                v13 = *(ptr_u *)v12;
                if (v13 != NULL) {
                    VCALL(v13, 0)(v13, 1);
                    *(uint64_u *)v12 = 0;
                }
                v9 = v9 + 64;
            } while ((uint64_t)v8 << 6 != v9);
        }
        a1->f0x494_32 = 0;
        v14 = a2->f0x494_32;
        if (v14 != 0) {
            if (a1->f0x490_32 < v14) {
                a1->f0x490_32 = v14;
            }
            v15 = 0;
            do {
                v16 = (uint64_t)a2 + 1184 + v15;
                v17 = *(v256_u *)v16;
                v18 = (uint64_t)a1 + 1184 + v15;
                *(v256_u *)(v18 + 32) = *(v256_u *)(v16 + 32);
                *(v256_u *)v18 = v17;
                v15 = v15 + 64;
            } while ((uint64_t)v14 << 6 != v15);
            a1->f0x494_32 = v14;
        }
    }
    *(uint128_u *)((void *)a1 + 9388) = *(uint128_u *)((void *)a2 + 9388);
    *(uint128_t *)((void *)a1 + 9376) = *(uint128_t *)((void *)a2 + 9376);
    sub_140792d60((void *)a1 + 9408, (void *)a2 + 9408);
    *(uint128_t *)((void *)a1 + 9520) = *(uint128_t *)((void *)a2 + 9520);
    *(uint128_t *)((void *)a1 + 9536) = *(uint128_t *)((void *)a2 + 9536);
    memcpy((void *)a1 + 9552, (void *)a2 + 9552, 580);
    a1->f0x2794_64 = a2->f0x2794_64;
    a1->f0x27dc_32 = a2->f0x27dc_32;
    v19 = *(v256_u *)((void *)a2 + 0x279c);
    *(v256_u *)((void *)a1 + 0x27bc) = *(v256_u *)((void *)a2 + 0x27bc);
    *(v256_u *)((void *)a1 + 0x279c) = v19;
    return a1;
}
