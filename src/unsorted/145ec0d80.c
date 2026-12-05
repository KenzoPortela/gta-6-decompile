#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ec0d80.h"
#include "unsorted/140037fc0.h"
#include "unsorted/141bfdde0.h"
#include "unsorted/142989400.h"

void sub_145ec0d80(struct s_145ec0d80_0 *a1, uint16_t a2)
{
    int32_t v1, v5, v6;
    uint64_t v2, v3;
    void *v4;
    uint16_t v7;

    v1 = (uint32_t)a1->f0x8_16 - 1;
    if (v1 > a2) {
        v2 = a2;
        v3 = (uint64_t)((uint32_t)(v2 * 9) << 4) + 160;
        for (;;) {
            v4 = (void *)(a1->f0x0_64 + v3);
            *(uint128_t *)(v4 - 160) = *(uint128_t *)(v4 - 16);
            sub_142989400(v4 - 144, v4);
            *(uint32_u *)(v4 - 128) = *(uint32_u *)(v4 + 16);
            sub_141bfdde0(v4 - 120, v4 + 24);
            v5 = (uint32_t)v2 + 1;
            *(uint32_u *)(v4 - 104) = *(uint32_u *)(v4 + 40);
            *(v256_u *)(v4 - 52) = *(v256_u *)(v4 + 92);
            *(v256_u *)(v4 - 64) = *(v256_u *)(v4 + 80);
            *(v256_u *)(v4 - 96) = *(v256_u *)(v4 + 48);
            v6 = (uint32_t)a1->f0x8_16 - 1;
            if (v6 <= v5) {
                v7 = v6;
                break;
            }
            v3 = v3 + 144;
            v2 = (uint32_t)v5;
        }
    } else {
        v7 = v1;
    }
    a1->f0x8_16 = v7;
    return;
}
