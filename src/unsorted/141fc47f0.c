#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fc47f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140008d40.h"
#include "unsorted/1403c9020.h"
#include "unsorted/140c4eb90.h"
#include "unsorted/141b10d80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1455db8cc.h"

void sub_141fc47f0(struct s_141fc47f0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v5, v6, v7, v8, v9, v14, v15;
    uint32_t v3;
    void *v4, *v11, *v13;
    v256_t v10;
    struct s_1403c9020_0 *v12;

    v1 = a2;
    v2 = sub_144d9c140(8, (v1 << 4) + (v1 << 7));
    v3 = a1->f0x4_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x8_64;
        v5 = ((uint64_t)v3 << 4) + ((uint64_t)v3 << 7);
        v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v7 = 0;
        do {
            if (v2 + v7 == 0) goto continue_b7;
            v8 = (uint64_t)v4 + 128 + v7;
            v9 = v2 + 128 + v7;
            *(uint32_u *)(v9 - 112) = *(uint32_u *)(v8 - 112);
            *(uint128_u *)(v9 - 128) = *(uint128_u *)(v8 - 128);
            *(uint128_u *)(v9 - 104) = 0;
            sub_140c4eb90(v2 + 24 + v7, v4 + 24 + v7);
            v10 = *(v256_u *)(v8 - 88);
            *(v256_u *)(v9 - 70) = *(v256_u *)(v8 - 70);
            *(v256_u *)(v9 - 88) = v10;
            v11 = (void *)(v8 - 32);
            *(uint128_u *)(v9 - 32) = *(uint128_u *)v11;
            *(uint128_u *)v11 = 0;
            *(uint64_u *)(v9 - 16) = *(uint64_u *)(v8 - 16);
            *(uint32_u *)(v9 - 8) = *(uint32_u *)(v8 - 8);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v6 == 0) {
                *(uint32_u *)(v9 - 4) = 0;
            }
            *(uint32_u *)(v9 - 4) = *(uint32_u *)(v8 - 4);
            *(uint64_u *)v9 = *(uint64_u *)v8;
            *(uint32_u *)(v9 + 8) = *(uint32_u *)(v8 + 8);
        continue_b7:
            v7 = v7 + 144;
        } while (v5 != v7);
        v12 = v4 + 96;
        do {
            sub_1403c9020(v12);
            *(uint32_u *)((void *)v12 - 68) = 0;
            v13 = (void *)v12 - 64;
            v14 = *(uint64_u *)v13;
            if (v14 != 0) {
                sub_144d9c130(v14);
            }
            *(uint32_u *)((void *)v12 - 72) = 0;
            *(uint64_u *)v13 = 0;
            v12 = (void *)v12 + 144;
            v5 = v5 - 144;
        } while (v5 != 0);
    }
    v15 = a1->f0x8_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    a1->f0x8_64 = v2;
    a1->f0x0_32 = a2;
    return;
}
