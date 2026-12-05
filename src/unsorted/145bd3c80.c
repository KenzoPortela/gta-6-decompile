#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145bd3c80.h"
#include "unsorted/140001000.h"
#include "unsorted/140b5bb50.h"
#include "unsorted/141785ae0.h"
#include "unsorted/141b5d690.h"
#include "unsorted/141dcf450.h"
#include "unsorted/1456a2c20.h"

void sub_145bd3c80(struct s_145bd3c80_0 *a1)
{
    uint64_t v1;
    void *v2;
    uint8_t local_48[40];

    v1 = a1->f0x8_64;
    *(uint8_t *)local_48 = 2;
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    *(ptr_u *)&local_48[16] = v2;
    *(uint64_u *)&local_48[32] = 0xff0fffffffffffff;
    *(uint64_u *)&local_48[24] = 0;
    sub_141785bf0(local_48);
    sub_141dcf450(v2);
    sub_145bd3d70(v2);
    sub_1456a30e0((void *)a1 + 516);
    a1->f0x74_32 = 0;
    a1->f0xb4_32 = 0;
    a1->f0xf4_32 = 0;
    a1->f0x134_32 = 0;
    *(v256_u *)((void *)a1 + 60) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 82) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 124) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 146) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 188) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 210) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 252) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 274) = v256(0, 0, 0, 0);
    sub_141b5d690(v2, 1, 0, 0);
    *(uint128_t *)((void *)a1 + 336) = 0;
    a1->f0x144_32 = 0;
    a1->f0x13c_64 = 0;
    a1->f0x248_64 = 0;
    a1->f0x250_8 = a1->f0x250_8 & 0xa7;
    return;
}

void sub_145bd3d70(void *a1)
{
    uint32_t v1, v4, v8, v9;
    uint64_t v2, v5, v7;
    struct s_145bd3d70_33 *v3;
    struct s_145bd3d70_32 *v6;

    if (a1 == NULL) {
        return;
    }
    v1 = *(uint32_u *)&g_14980fab4;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    for (;;) {
        v3 = *(ptr_u *)(g_14980fab8 + v2);
        v4 = v3->f0x2a0_32;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 != 0x1ffff) {
            v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
            if (v6 == NULL) {
                v7 = 0;
            } else {
                v8 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
                v9 = v6->f0x30_32;
                v7 = (((v4 >> 22) ^ ((v8 >> 17) & 0x3ff)) | ((v8 & v9) ^ v9)) != 0 ? 0 : v6->f0x8_32 * (uint32_t)v5 + v6->f0x0_64;
            }
        } else {
            v7 = 0;
        }
        if (v7 == (uint64_t)a1) {
            v3->f0x8c_8 = v3->f0x8c_8 | 1;
        }
        v2 = v2 + 8;
        if ((uint64_t)v1 << 3 == v2) break;
    }
    return;
}
