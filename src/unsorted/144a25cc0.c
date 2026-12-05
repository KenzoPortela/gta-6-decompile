#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a25cc0.h"
#include "unsorted/140001000.h"
#include "unsorted/141c94530.h"
#include "unsorted/144a25c70.h"
#include "unsorted/14546b690.h"

void sub_144a25cc0(struct s_144a25cc0_0 *a1, struct s_14546b690_1 *a2, uint32_t a3)
{
    void *v1, *v2, *v7, *v8, *v9;
    bool v3, v4;
    int64_t v5;
    uint64_t v6;
    uint128_t v10;

    v1 = (void *)a1->f0x50_64;
    v2 = (void *)a1->f0x58_64;
    v3 = v2 != NULL;
    v4 = v1 != NULL;
    if (((v2 == a2) | (v1 == a2) | (v3 & v4)) != 0) {
        return;
    }
    v5 = v4 ? (uint32_t)-(int32_t)v3 | 1 : 0;
    sub_14546b690((void *)a1 + 80 + (v5 << 3), a2);
    v6 = v5 << 2;
    v7 = (void *)a1 + v6;
    v8 = v7 + 144;
    if (*(uint32_u *)v8 == 0) {
        *(uint32_u *)v8 = a3;
        v9 = (void *)a1 + 152;
        if (*(uint32_u *)(v7 + 152) != 0) {
            ((void (*)(FD_ANYARGS))sub_144a25c70)(*(uint32_u *)(a1->f0x10_64 + 16), v5, a3, v9,   &v10);
            *(uint32_u *)v8 = *(uint32_u *)v8 - (uint32_t)f32_to_i64_trunc(*(float_u *)(a1->f0x10_64 + 16) * 1000.0f * as_f32((uint32_t)~(int32_t)-(int32_t)(as_f32((uint32_t)v10) < 0.0f) & as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v10)))));
        }
        *(uint32_u *)(v9 + v6) = 0;
    }
    return;
}
