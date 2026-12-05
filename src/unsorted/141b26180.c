#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b26180.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/141a4ef10.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/14584bf10.h"

struct s_141b26180_0 *sub_141b26180(struct s_141b26180_0 *a1, struct s_141b26180_1 *a2)
{
    uint32_t v1;
    void *v2, *v3, *v6;
    uint64_t v4, v5, v7;
    v256_t v8, v9;

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return a1;
    }
    v2 = (void *)a2->f0x8_64;
    sub_14584bf10(a1, v1);
    v3 = (void *)a1->f0x8_64;
    v4 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v5 = 0;
    do {
        v6 = v3 + v5;
        if (v6 == NULL) goto continue_b7;
        v7 = (uint64_t)v2 + 88 + v5;
        v8 = *(v256_u *)(v7 - 88);
        v9 = *(v256_u *)(v7 - 56);
        *(v256_u *)(v6 + 47) = *(v256_u *)(v7 - 41);
        *(v256_u *)(v6 + 32) = v9;
        *(v256_u *)v6 = v8;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)v4 == 0) {
            *(uint32_u *)(v6 + 80) = 0;
        }
        *(uint32_u *)(v6 + 80) = *(uint32_u *)(v7 - 8);
        *(uint128_u *)(v6 + 88) = *(uint128_u *)v7;
    continue_b7:
        v5 = v5 + 112;
    } while ((uint64_t)v1 * 112 != v5);
    a1->f0x4_32 = v1;
    return a1;
}
