#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14409e2e0.h"
#include "unsorted/140014650.h"
#include "unsorted/1402a7ce0.h"
#include "unsorted/144089bd0.h"

int8_t sub_14409e2e0(struct s_14409e2e0_0 *a1, struct s_14409e2e0_1 *a2)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5, v6, v7, v8;
    void *v9, *v10;

    if ((uint8_t)((struct class_1465a28e0 *)((struct class_1465a28e0 *)a1))->vf4(((struct s_1402fe490_32 *)(a2))) == 0) {
        return 0;
    }
    v1 = a1->f0x1c_32;
    v2 = a2->f0x1c_32 ^ v1;
    if ((v2 & 0x7fffffff) != 0) {
        return 0;
    }
    v3 = (uint64_t)v1 & 0x7fffffff;
    if (v3 == 0) {
        return 1;
    }
    v4 = a1->f0x20_64;
    v5 = a2->f0x20_64;
    v6 = v4 == 1 ? 0 : v4 + (uint64_t)a1 + 32;
    v7 = v5 == 1 ? 0 : v5 + (uint64_t)a2 + 32;
    if ((v_fcmp_une32x4(*(uint128_t *)v7, *(uint128_u *)v6) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        return 0;
    }
    v8 = 0;
    v9 = (void *)(v7 + 16);
    v10 = (void *)(v6 + 16);
    for (;;) {
        if (v3 - 1 == v8) {
            v8 = v3;
            break;
        }
        v8 = v8 + 1;
        if ((v_fcmp_une32x4(*(uint128_t *)v9, *(uint128_u *)v10) & u128(0x8000000080000000, 0x8000000080000000)) != 0) break;
        v9 = ((char *)(v9)) + 16;
        v10 = ((char *)(v10)) + 16;
    }
    return v8 >= v3;
}
