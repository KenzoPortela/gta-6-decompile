#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1422ddad0.h"
#include "unsorted/140067900.h"
#include "unsorted/14043ffa0.h"
#include "unsorted/141b62d60.h"
#include "unsorted/141b64080.h"

void sub_1422ddad0(struct s_1422ddad0_0 *a1, uint64_t a2, uint32_t a3, void *a4, uint32_t a5)
{
    struct s_141b63720_0 *v1;
    uint16_t v2, v7;
    uint32_t v3;
    uint64_t v4, v5, v6, v8, v9;
    uint64_t local_90;
    uint128_t local_88;
    uint8_t local_70[8];

    v1 = *(ptr_u *)&g_147bc7ea0;
    sub_141b63720(v1, &local_90, a2);
    v2 = a1->f0x20_16;
    if (v2 == 0) {
        return;
    }
    v3 = a5;
    v4 = local_90;
    v5 = 28;
    v6 = 0;
    v7 = v2;
    do {
        v8 = a1->f0x18_64 + v5;
        if (*(uint64_u *)(v8 - 12) == v4) {
            *(uint32_u *)v8 = a3 != -99 ? a3 : 0;
            *(uint128_t *)(v8 - 28) = *(uint128_t *)a4;
            v9 = a1->f0x18_64 + v5;
            *(uint32_u *)(v9 - 4) = v3;
            local_88 = *(uint128_t *)(v9 - 28);
            sub_141b64080(v1, local_70, *(uint64_u *)(v9 - 12), *(uint32_u *)v9, &local_88, v3 ^ 0x80000000, 1, 0);
            v7 = a1->f0x20_16;
        }
        v6 = v6 + 1;
        v5 = v5 + 32;
    } while (v6 < v7);
    return;
}
