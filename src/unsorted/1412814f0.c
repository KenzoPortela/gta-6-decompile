#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412814f0.h"
#include "unsorted/140001000.h"
#include "unsorted/141281590.h"
#include "unsorted/14515e360.h"

int32_t sub_1412814f0(struct s_141281590_0 *a1, void *a2, void *a3, int32_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    void *v3;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[176];

    *(uint64_u *)&local_f8[168] = 0xffffffffffffffff;
    local_108 = *(uint128_t *)a2;
    v1 = sub_141281590(a1, &local_108, local_f8);
    if ((uint8_t)v1 != 0) {
        if (a4 >= 1) {
            v2 = 0;
            v3 = (void *)a5;
            do {
                local_118 = *(uint128_t *)(a3 + v2);
                sub_14515e360(local_f8, &local_118, v3, __noarg);
                v2 = v2 + 16;
                v3 = v3 + 32;
            } while ((uint64_t)(uint32_t)a4 << 4 != v2);
        }
    }
    return v1;
}
