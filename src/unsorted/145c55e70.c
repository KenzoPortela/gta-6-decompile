#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c55e70.h"
#include "unsorted/1425bef70.h"
#include "unsorted/1425c2120.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e3af50.h"
#include "unsorted/1450c0820.h"

void sub_145c55e70(void)
{
    struct s_145c55e70_32 *v1, *v5;
    uint32_t v2;
    struct s_145c55e70_33 *v3, *v6;
    uint64_t v4, v12;
    v256_t v7, v8, v9, v10, v13;
    int32_t v11;
    void *v14;
    uint8_t local_68[32];

    v1 = (struct s_145c55e70_32 *)sub_144d9c140(16, 0x3c100);
    v2 = *(uint32_u *)&g_14765b064;
    v3 = *(ptr_u *)&g_14765b068;
    if (v2 != 0) {
        v4 = (uint64_t)v2 * 992;
        *(v256_u *)local_68 = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
        v5 = v1;
        v6 = v3;
        do {
            if (v5 == NULL) goto continue_b9;
            v7 = *(v256_u *)v6;
            v8 = *(v256_u *)((void *)v6 + 32);
            v9 = *(v256_u *)((void *)v6 + 64);
            *(v256_u *)((void *)v5 + 76) = *(v256_u *)((void *)v6 + 76);
            *(v256_u *)((void *)v5 + 64) = v9;
            *(v256_u *)((void *)v5 + 32) = v8;
            *(v256_u *)v5 = v7;
            v5->f0x6c_64 = v6->f0x6c_64;
            v5->f0x84_32 = v6->f0x84_32;
            *(uint128_u *)((void *)v5 + 116) = *(uint128_u *)((void *)v6 + 116);
            memcpy((void *)v5 + 144, (void *)v6 + 144, 320);
            *(uint128_t *)((void *)v5 + 464) = *(uint128_t *)((void *)v6 + 464);
            *(uint128_t *)((void *)v5 + 480) = *(uint128_t *)((void *)v6 + 480);
            v10 = *(v256_u *)((void *)v6 + 496);
            *(v256_u *)((void *)v5 + 512) = *(v256_u *)((void *)v6 + 512);
            *(v256_u *)((void *)v5 + 496) = v10;
            *(v256_u *)((void *)v5 + 544) = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
            *(v256_u *)((void *)v5 + 576) = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
            *(v256_u *)((void *)v5 + 608) = v256(0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff, 0x1ffff0001ffff);
            v11 = v6->f0x280_32;
            v5->f0x280_32 = v11;
            if (v11 != 0) {
                v12 = 0;
                do {
                    *(uint32_u *)((void *)v5 + v12 + 544) = *(uint32_u *)((void *)v6 + v12 + 544);
                    v12 = v12 + 4;
                } while ((uint64_t)((int64_t)v11 << 2) != v12);
            }
            v13 = *(v256_u *)((void *)v6 + 644);
            *(v256_u *)((void *)v5 + 672) = *(v256_u *)((void *)v6 + 672);
            *(v256_u *)((void *)v5 + 644) = v13;
            v5->f0x2c0_32 = 0x80000000;
            sub_1450c0820((void *)v5 + 704, (void *)v6 + 704);
            memcpy((void *)v5 + 708, (void *)v6 + 708, 264);
            v5->f0x3d0_64 = v6->f0x3d0_64;
        continue_b9:
            v6 = (void *)v6 + 992;
            v5 = (void *)v5 + 992;
        } while ((uint64_t)v6 != (uint64_t)v3 + v4);
        v14 = (void *)v3 + 704;
        do {
            sub_144e3af50(v14);
            v14 = v14 + 992;
            v4 = v4 - 992;
        } while (v4 != 0);
    }
    if (v3 != NULL) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_14765b068 = v1;
    *(uint32_u *)&g_14765b060 = 248;
    return;
}
