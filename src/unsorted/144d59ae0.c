#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d59ae0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14041fc70.h"
#include "unsorted/141a1b690.h"
#include "unsorted/145282af0.h"
#include "unsorted/1458db580.h"

void sub_144d59ae0(uint64_t a1, uint64_t a2, struct s_144d59ae0_2 *a3, uint64_t a4)
{
    struct s_144d59ae0_32 *v1;
    uint128_t v2;
    struct s_144d59ae0_34 *v3;
    uint64_t v4;
    uint32_t v5;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint128_t local_28;

    v1 = (struct s_144d59ae0_32 *)a3->f0x10_64;
    local_40 = a2;
    local_38 = a4;
    local_30 = 0xfff8000000000000;
    v2 = v1->f0x40_64;
    local_28 = *(uint128_u *)((void *)v1 + 72);
    sub_1458db640(v2, &local_28, &local_30);
    if (*(uint8_t *)(local_40 + 184) != 0) {
        return;
    }
    v3 = (struct s_144d59ae0_34 *)local_38;
    v4 = local_30;
    v5 = v3->f0x0_32;
    if ((v5 & 0x1e) > 9) {
        if ((v5 >> 9) & 1) {
            sub_141a1bbd0(v3);
        } else {
            sub_145282af0(v3);
        }
    }
    v3->f0x0_32 = (v3->f0x0_32 & 0xffffffe0) | 4;
    v3->f0x10_64 = v4;
    return;
}
