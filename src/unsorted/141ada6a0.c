#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ada6a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1406f9820.h"
#include "unsorted/1455db8cc.h"

void *sub_141ada6a0(void)
{
    struct s_141ada6a0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;

    v1 = *(ptr_u *)&g_147bc5dd8;
    if (v1->f0xc_32 != v1->f0x10_32) {
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0xfffffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = v1->f0x20_64;
            v5 = v2 == v4;
            v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000) : v4;
            if (v2 == v4) {
                v1->f0x10_32 = v1->f0x10_32 + 1;
                v6 = v1->f0x28_64 + v3;
                *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
                v7 = (void *)v1->f0x0_64;
                if (v7 == NULL) break;
                v8 = v7 + v1->f0x8_32 * (uint32_t)v2;
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, v8);
                }
                sub_141ada740(v8);
                return v8;
            }
            v2 = v5 ? v2 : v4;
        }
        __trap("bp");
    }
    return NULL;
}

struct s_141ada740_0 *sub_141ada740(struct s_141ada740_0 *a1)
{
    a1->f0x0_32 = 0xffffffff;
    a1->f0x4_8 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0xffffffff;
    a1->f0x14_8 = 0;
    a1->f0x18_64 = 0xbf800000bf800000;
    a1->f0x20_32 = 0xbf800000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x24_16 = 0;
    }
    *(uint64_u *)((void *)a1 + 40) = 0;
    *(uint64_u *)((void *)a1 + 48) = 0xffffffff00000000;
    a1->f0x38_8 = (a1->f0x38_8 & 0xc0) | 2;
    a1->f0x40_32 = 0;
    a1->f0x44_8 = 0;
    a1->f0x50_8 = 0;
    a1->f0x48_64 = 0;
    return a1;
}
