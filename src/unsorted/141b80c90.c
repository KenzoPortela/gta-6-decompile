#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b80c90.h"
#include "unsorted/140001000.h"
#include "unsorted/140052c00.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144ea72a0.h"
#include "unsorted/144f1f5f0.h"

void sub_141b80c90(struct s_141b80c90_0 *a1, void *a2)
{
    uint128_t local_38;
    uint8_t local_28[24];

    local_38 = *(uint128_t *)a2;
    sub_144dc3790(&local_38, local_28);
    a1->f0x30_32 = (uint32_t)sub_141b80cd0(a1, local_28);
    return;
}

int32_t sub_141b80cd0(struct s_141b80cd0_0 *a1, void *a2)
{
    uint32_t v1, v2, v5;
    uint64_t v3;
    float v4, v10;
    struct s_141b80cd0_32 *v6;
    void *v7;
    uint128_t v8, v9;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = 0;
        v4 = 3.4028235e38f;
        v2 = 0;
        do {
            v5 = *(uint32_u *)((void *)a1 + v3 + 8);
            v6 = (struct s_141b80cd0_32 *)sub_144f1f810(v5);
            if (v6 == NULL) goto continue_b5;
            local_a8 = *(uint128_t *)a2;
            v7 = (void *)v6->f0x18_64;
            if (v7 == NULL) goto continue_b5;
            v8 = *(uint128_t *)((void *)v6 + 144);
            v9 = local_a8;
            local_78 = *(uint128_t *)((void *)v6 + 160);
            local_68 = v8;
            local_88 = v9;
            local_98 = v9;
            if ((uint8_t)sub_144ea88c0(&local_68, &local_78, &local_88, &local_98) == 0) goto continue_b5;
            if ((uint8_t)VCALL(v7, 8)(v7, &local_a8, &local_88, &local_98)   == 0) goto continue_b5;
            v10 = v6->f0x84_f32;
            if (v4 > v10) {
                v4 = v10;
                v2 = v5;
            }
        continue_b5:
            v3 = v3 + 4;
        } while ((uint64_t)v1 << 2 != v3);
    }
    return v2;
}
