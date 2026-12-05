#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d09950.h"
#include "unsorted/140005030.h"
#include "unsorted/14001a900.h"
#include "unsorted/1400f70b0.h"
#include "unsorted/1401a5ec0.h"
#include "unsorted/14173ee40.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144ea72a0.h"

uint64_t sub_142d09950(struct s_142d09950_0 *a1, struct s_142d09950_1 *a2)
{
    uint32_t v1, v7, v13;
    uint8_t v2;
    struct s_14173ee40_0 *v3;
    void *v4, *v10;
    uint64_t v5, v6, v8, v9;
    uint128_t v11, v12;
    uint8_t local_138[56];
    uint32_t local_100;
    uint32_t local_fc;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint8_t local_98[48];
    uint8_t local_68[32];

    v1 = a2->f0x4_32;
    v2 = v1 == a2->f0x0_32;
    if (((a1 == NULL) | v2) != 0) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | v2;
    }
    v3 = *(ptr_u *)&g_14ab72e08;
    local_fc = 8915;
    local_100 = 16;
    v4 = (void *)a1 + 144;
    *(v256_u *)local_68 = *(v256_u *)v4;
    v5 = sub_14173ee40(v3, local_68, local_98, 5, &local_fc, &local_100);
    if ((int32_t)v5 < 1) {
        return v5;
    }
    v6 = 0;
    for (;;) {
        v7 = a2->f0x4_32;
        if (v7 == a2->f0x0_32) {
            v5 = v7;
            break;
        }
        v8 = *(uint64_u *)(local_138 + (v6 << 3) + 160);
        v9 = *(uint64_u *)(v8 - 32) & 0xfffffffffffffff0;
        if (v9 == 0) goto continue_b9;
        local_b8 = *(uint128_t *)(v9 + 112);
        sub_144dc3790(&local_b8, &local_a8);
        v10 = (void *)a1->f0x18_64;
        if (v10 == NULL) goto continue_b9;
        v11 = *(uint128_t *)v4;
        v12 = local_a8;
        local_d8 = *(uint128_t *)((void *)a1 + 160);
        local_c8 = v11;
        local_e8 = v12;
        local_f8 = v12;
        v8 = sub_144ea88c0(&local_c8, &local_d8, &local_e8, &local_f8);
        if ((uint8_t)v8 == 0) goto continue_b9;
        v8 = VCALL(v10, 8)(v10, &local_a8, &local_e8, &local_f8);
        if ((uint8_t)v8 != 0) {
            v13 = a2->f0x4_32;
            a2->f0x4_32 = v13 + 1;
            *(uint64_u *)((void *)a2 + ((uint64_t)v13 << 3) + 8) = v9;
            v8 = v13;
        }
    continue_b9:
        v6 = v6 + 1;
        if ((uint32_t)v5 == v6) {
            v5 = v8;
            break;
        }
    }
    return v5;
}
