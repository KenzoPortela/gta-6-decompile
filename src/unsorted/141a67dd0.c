#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a67dd0.h"
#include "unsorted/14041fc70.h"
#include "unsorted/140adf130.h"
#include "unsorted/141a1b690.h"
#include "unsorted/145282af0.h"

void sub_141a67dd0(uint64_t a1, struct s_141a67dd0_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint8_t v1, v2;
    struct s_141a67dd0_33 *v3;
    struct s_141a67dd0_34 *v4;
    uint64_t v5;
    uint32_t v6;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    local_38 = (uint64_t)a2;
    local_30 = a4;
    local_28 = 0xfff8000000000000;
    v1 = a2->f0xb8_8;
    if (v1 != 0) {
        v2 = v1;
    } else {
        sub_141a67e70(&local_28, *(uint64_u *)(a6 + 16));
        v3 = (struct s_141a67dd0_33 *)local_38;
        v2 = v3->f0xb8_8;
    }
    if ((v2 & 1) != 0) {
        return;
    }
    v4 = (struct s_141a67dd0_34 *)local_30;
    v5 = local_28;
    v6 = v4->f0x0_32;
    if ((v6 & 0x1e) > 9) {
        if ((v6 >> 9) & 1) {
            sub_141a1bbd0(v4);
        } else {
            sub_145282af0(v4);
        }
    }
    v4->f0x0_32 = (v4->f0x0_32 & 0xffffffe0) | 4;
    v4->f0x10_64 = v5;
    return;
}

double sub_141a67e70(void *a1, uint128_t a2)
{
    uint128_t v1;

    v1 = cos(a2);
    *(uint64_u *)a1 = v1;
    return as_f64((uint64_t)v1);
}
