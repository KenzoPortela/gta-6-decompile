#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145b88540.h"
#include "unsorted/14002fb50.h"
#include "unsorted/140a8c070.h"
#include "unsorted/1415dd550.h"
#include "unsorted/141d206f0.h"
#include "unsorted/141d98760.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/1458dd9e0.h"

void sub_145b88540(struct s_145b88540_0 *a1, uint32_t a2)
{
    struct s_145b885c0_0 *v1;
    uint64_t v2, v3;

    if (a2 != 2) {
        return;
    }
    v1 = (struct s_145b885c0_0 *)sub_144f97130(32);
    *(uint128_u *)v1 = 0;
    *(uint128_u *)((void *)v1 + 12) = 0;
    a1->f0xc158_64 = (uint64_t)v1;
    sub_145b885c0(v1);
    v2 = a1->f0x0_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    v3 = a1->f0x10_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    return;
}

void sub_145b885c0(struct s_145b885c0_0 *a1)
{
    struct s_1415e6800_0 *v1;
    void *v2;

    v1 = (struct s_1415e6800_0 *)sub_144f97130(64);
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)v1 + 32) = v256(0, 0, 0, 0);
    sub_14002fc20(v1);
    a1->f0x0_64 = (uint64_t)v1;
    sub_141d20d40(v1, 1, 1450, 496, 0, 0);
    a1->f0x8_32 = 1450;
    if (a1->f0x1a_16 <= 7231) {
        v2 = (void *)a1 + 16;
        sub_141d98760(v2, a1->f0x18_16);
        if (a1->f0x1a_16 < 7232) {
            sub_141d98760(v2, a1->f0x18_16);
        }
    }
    a1->f0x18_16 = 7232;
    return;
}
