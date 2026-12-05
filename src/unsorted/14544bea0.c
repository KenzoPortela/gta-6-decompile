#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14544bea0.h"
#include "unsorted/140001000.h"
#include "unsorted/14520f7f0.h"
#include "unsorted/1455db8cc.h"

struct s_14544bea0_0 *sub_14544bea0(struct s_14544bea0_0 *a1, struct s_14544bea0_1 *a2)
{
    v256_t v1, v6, v7, v8, v9;
    uint32_t v2;
    uint64_t v3, v11, v12, v13;
    void *v4, *v5;
    int32_t v10;
    uint128_t v14;

    v1 = *(v256_u *)a2;
    *(v256_u *)((void *)a1 + 32) = *(v256_u *)((void *)a2 + 32);
    *(v256_u *)a1 = v1;
    a1->f0x40_64 = 32;
    v2 = a2->f0x44_32;
    if (v2 != 0) {
        if (v2 > 32) {
            a1->f0x40_32 = v2;
        }
        v3 = 72;
        do {
            v4 = (void *)a1 + v3;
            *(uint32_u *)v4 = 0;
            v5 = (void *)a2 + v3;
            *(uint32_u *)v4 = *(uint32_u *)v5;
            *(uint32_u *)(v4 + 4) = *(uint32_u *)(v5 + 4);
            v3 = v3 + 8;
        } while ((uint64_t)v5 + 8 != (uint64_t)a2 + ((uint64_t)v2 << 3) + 72);
        a1->f0x44_32 = v2;
    }
    a1->f0x150_32 = a2->f0x150_32;
    a1->f0x148_64 = a2->f0x148_64;
    v6 = *(v256_u *)((void *)a2 + 352);
    *(v256_u *)((void *)a1 + 384) = *(v256_u *)((void *)a2 + 384);
    *(v256_u *)((void *)a1 + 352) = v6;
    v7 = *(v256_u *)((void *)a2 + 416);
    *(v256_u *)((void *)a1 + 448) = *(v256_u *)((void *)a2 + 448);
    *(v256_u *)((void *)a1 + 416) = v7;
    v8 = *(v256_u *)((void *)a2 + 480);
    *(v256_u *)((void *)a1 + 512) = *(v256_u *)((void *)a2 + 512);
    *(v256_u *)((void *)a1 + 480) = v8;
    v9 = *(v256_u *)((void *)a2 + 576);
    *(v256_u *)((void *)a1 + 544) = *(v256_u *)((void *)a2 + 544);
    *(v256_u *)((void *)a1 + 576) = v9;
    memcpy((void *)a1 + 608, (void *)a2 + 608, 228);
    v10 = a2->f0x36c_32;
    a1->f0x36c_32 = v10;
    if (v10 != 0) {
        v11 = 0;
        for (;;) {
            *(uint32_u *)((void *)a1 + v11 + 836) = *(uint32_u *)((void *)a2 + v11 + 836);
            v11 = v11 + 4;
            if ((uint64_t)((int64_t)v10 << 2) == v11) break;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v13 = *(uint64_u *)v12;
    if (v13 == 0) {
        a1->f0x370_64 = 0;
    }
    a1->f0x370_64 = a2->f0x370_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v13 = *(uint64_u *)v12;
    }
    if (v13 == 0) {
        a1->f0x378_8 = 0;
    }
    a1->f0x378_8 = a2->f0x378_8;
    a1->f0x379_8 = a2->f0x379_8;
    sub_14520fcb0((void *)a1 + 890, (void *)a2 + 890);
    v14 = *(uint128_u *)((void *)a2 + 905);
    *(uint128_u *)((void *)a1 + 892) = *(uint128_u *)((void *)a2 + 892);
    *(uint128_u *)((void *)a1 + 905) = v14;
    return a1;
}
