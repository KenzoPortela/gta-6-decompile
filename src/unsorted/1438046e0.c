#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438046e0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14001a900.h"
#include "unsorted/14019bad0.h"
#include "unsorted/1405e6330.h"
#include "unsorted/1405e7fe0.h"

uint64_t sub_1438046e0(struct s_1438046e0_0 *a1, void *a2, void *a3)
{
    struct s_1438046e0_32 *v1;
    struct s_1438046e0_33 *v2;
    uint32_t v3, v13;
    void *v4, *v9, *v10, *v11;
    uint64_t v5;
    float v6, v12;
    uint128_t v7;
    struct s_1438046e0_34 *v8;
    uint32_t local_9c;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_1438046e0_32 *)a1->f0x28_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1438046e0_33 *)sub_1405e63c0(v1->f0x18_32, v1->f0x20_64, 0x7c3058c1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x4_32;
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)v2->f0x8_64;
    v5 = 0;
    v6 = 3.4028235e38f;
    v7 = 0;
    do {
        v8 = (struct s_1438046e0_34 *)sub_14019bad0(*(uint32_u *)(v4 + v5));
        if (v8 == NULL) goto continue_b15;
        local_9c = 0;
        local_98 = *(uint128_t *)a2;
        v9 = (void *)v8->f0x18_64;
        if (v9 != NULL) {
            if ((uint8_t)VCALL(v9, 8)(v9, &local_98)   != 0) goto continue_b15;
            v10 = (void *)v8->f0x18_64;
            if (v10 != NULL) {
                VCALL(v10, 4)(v10, local_78);
                v11 = (void *)v8->f0x18_64;
                if (v11 != NULL) {
                    VCALL(v11, 14)(v11, &local_88, a2, local_78, &local_9c);
                    v7 = local_88;
                }
            }
        }
        v12 = as_f32(local_9c);
        if (v6 > v12) {
            *(uint128_t *)a3 = v7;
            v6 = v12;
        }
    continue_b15:
        v5 = v5 + 8;
    } while ((uint64_t)v3 << 3 != v5);
    if (v6 != 3.4028235e38f) {
        v13 = movemask32x4(v_fcmp_oeq32x4(v7, 0));
        return ((uint64_t)v13 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v13 & 7) != 0);
    }
    return 0;
}
