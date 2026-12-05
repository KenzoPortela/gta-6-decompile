#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14129a0a0.h"
#include "unsorted/140003340.h"
#include "unsorted/140047c00.h"
#include "unsorted/1401c0010.h"
#include "unsorted/14129a2e0.h"

struct s_14129a0a0_0 *sub_14129a0a0(struct s_14129a0a0_0 *a1, void *a2, int32_t a3, float a4, uint64_t a5, uint32_t a6, uint8_t a7)
{
    uint64_t v1, v8, v10, v11, v13, v15, v18, v19, v20, v22;
    void *v2, *v3, *v6, *v12;
    int32_t v4;
    uint128_t v5, v9;
    struct s_14129a0a0_32 *v7, *v17;
    struct s_14129a0a0_33 *v14;
    uint32_t v16, v23;
    struct s_14129a0a0_34 *v21;
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x18_32 = 0;
    v1 = a3;
    *(uint64_u *)((void *)a1 + 32) = 0;
    *(uint64_u *)((void *)a1 + 40) = 0xffffffff00000000;
    a1->f0x30_64 = 0xffffffff00000000;
    v2 = a2 + 56;
    v3 = *(ptr_u *)v2;
    v4 = -(a3 - 1);
    local_78 = *(uint128_t *)(v3 + ((int64_t)v4 << 4));
    local_88 = *(uint128_t *)(v3 + (v1 << 4));
    v5 = *(uint128_t *)(v3 + 64);
    if (a3 != 0) {
        v5 = v5 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    local_98 = v5;
    v6 = a2 + 48;
    v7 = *(ptr_u *)v6;
    if (lshr32(v7->f0x8c_32, (uint32_t)(a3 != 1)) & 1) {
        v8 = 0xffff000000000000;
    } else {
        v8 = (uint64_t)*(uint16_u *)(v3 + ((int64_t)v4 << 1) + 240) << 48;
    }
    v9 = *(uint128_t *)v3;
    v10 = v1 << 3;
    v11 = (uint64_t)a2 + ((int64_t)v4 << 3) + 32;
    v12 = *(ptr_u *)v11;
    local_a0 = *(uint64_u *)(v3 + v10 + 192);
    v13 = sub_1401c0010(v12, *(uint16_u *)((void *)v7 + ((uint64_t)(uint32_t)v4 << 1) + 40));
    v14 = *(ptr_u *)v11;
    if (v14 == NULL) {
        v15 = 0;
    } else {
        v16 = v14->f0x10_32;
        v15 = v16 + (v16 == 0);
    }
    v17 = *(ptr_u *)v6;
    if (lshr32(v17->f0x8c_32, (uint32_t)(a3 != 0)) & 1) {
        v18 = 0xffff000000000000;
    } else {
        v18 = (uint64_t)*(uint16_u *)(*(uint64_u *)v2 + (v1 << 1) + 240) << 48;
    }
    v19 = (uint64_t)a2 + v10 + 32;
    v20 = sub_1401c0010(*(uint64_u *)v19, *(uint16_u *)((void *)v17 + ((uint64_t)(uint32_t)a3 << 1) + 40));
    v21 = *(ptr_u *)v19;
    if (v21 == NULL) {
        v22 = 0;
    } else {
        v23 = v21->f0x10_32;
        v22 = v23 + (v23 == 0);
    }
    sub_14129a2e0(a1, ((uint64_t)(uint16_t)v20 << 32) | (v22 | v18), v15 | v8 | ((uint64_t)(uint16_t)v13 << 32), local_a0, (uint32_t)(v9 >> 96), a4, &local_98, &local_88, &local_78, a5, 0, a6, a7);
    return a1;
}
