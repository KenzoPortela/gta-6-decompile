#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145da9740.h"
#include "unsorted/140003340.h"
#include "unsorted/140115100.h"
#include "unsorted/1401936f0.h"
#include "unsorted/1401c0010.h"
#include "unsorted/1401f6780.h"
#include "unsorted/1403311d0.h"
#include "unsorted/1405420d0.h"
#include "unsorted/140e4bb70.h"
#include "unsorted/140e4c230.h"
#include "unsorted/141b3cc20.h"

struct class_14641c978 *class_14641c978::ctor_6(struct s_1401936f0_32 *a2)
{
    struct s_145da9740_32 *v1, *v11, *v21;
    uint32_t v2, v9, v19, v27;
    uint128_t v3, v4, v5, v6, v13, v28;
    float v7, v8;
    int32_t v10, v20;
    uint64_t v12, v15, v16, v18, v23, v24, v26;
    struct s_145da9740_33 *v14, *v22;
    struct s_145da9740_34 *v17;
    struct s_145da9740_35 *v25;
    void *v29;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    this->f0x28_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->vt = ((struct class_14641c978_vtbl *)((void *)&g_14641c978));
    *(uint128_t *)(((char *)((void *)this)) + 48) = 0;
    this->f0x40_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 68) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 80) = 0;
    this->f0x60_32 = 0xffffff;
    this->f0x80_64 = 0xffffffff00000000;
    *(uint128_u *)(((char *)((void *)this)) + 104) = 0;
    this->f0x78_16 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 136) = 0;
    this->f0x98_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 168) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 156) = 0;
    this->f0xb8_32 = 0xffffff;
    this->f0xd8_32 = 0;
    this->f0xd0_16 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 192) = 0;
    this->f0xdc_32 = 0xffffffff;
    v1 = (struct s_145da9740_32 *)a2->f0x38_64;
    v2 = a2->f0x0_32;
    v3 = *(uint128_t *)(((char *)((void *)v1)) + 64);
    local_68 = *(uint128_t *)(((char *)((void *)v1)) + 80);
    local_58 = v3;
    sub_141b3cc20(&local_58, ((struct s_140005a50_0 *)(&local_68)), &local_48, v2);
    v4 = local_48;
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    v8 = as_f32(rsqrtss(as_u32(v7)));
    v9 = (uint32_t)-(int32_t)(1.1754944e-38f <= v7) & as_u32(f32_fma(f32_fma(v8 * v8 * v7, -0.5f, 0.5f), v8, v8) * v7);
    this->f0xe0_32 = v9;
    this->f0xe4_32 = v9;
    this->f0xe8_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 240) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 272) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 304) = v256(0, 0, 0, 0);
    v10 = a2->f0x0_32;
    v11 = (struct s_145da9740_32 *)a2->f0x38_64;
    v12 = (int64_t)v10 << 3;
    this->f0x160_64 = *(uint64_u *)(((char *)((void *)v11)) + v12 + 192);
    v13 = *(uint128_t *)(((char *)((void *)v11)) + 64);
    if (v10 != 0) {
        v13 = v13 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    local_78 = v13;
    local_88 = *(uint128_t *)(((char *)((void *)v11)) + ((int64_t)v10 << 4));
    v14 = (struct s_145da9740_33 *)a2->f0x30_64;
    if (lshr32(v14->f0x8c_32, (uint32_t)(v10 != 0)) & 1) {
        v15 = 0xffff000000000000;
    } else {
        v15 = (uint64_t)*(uint16_u *)(((char *)((void *)v11)) + ((int64_t)v10 << 1) + 240) << 48;
    }
    v16 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + v12 + 32))), *(uint16_u *)(((char *)((void *)v14)) + ((uint64_t)(uint32_t)v10 << 1) + 40));
    v17 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x0_32 << 3) + 32)));
    if (v17 == NULL) {
        v18 = 0;
    } else {
        v19 = v17->f0x10_32;
        v18 = v19 + (v19 == 0);
    }
    sub_140e4bb70(this, ((uint64_t)(uint16_t)v16 << 32) | (v18 | v15), &local_88, &local_78);
    v20 = a2->f0x4_32;
    v21 = (struct s_145da9740_32 *)a2->f0x38_64;
    local_98 = *(uint128_t *)(((char *)((void *)v21)) + ((int64_t)v20 << 4));
    v22 = (struct s_145da9740_33 *)a2->f0x30_64;
    if (lshr32(v22->f0x8c_32, (uint32_t)(v20 != 0)) & 1) {
        v23 = 0xffff000000000000;
    } else {
        v23 = (uint64_t)*(uint16_u *)(((char *)((void *)v21)) + ((int64_t)v20 << 1) + 240) << 48;
    }
    v24 = sub_1401c0010(((void *)(*(uint64_u *)(((char *)((void *)a2)) + ((int64_t)v20 << 3) + 32))), *(uint16_u *)(((char *)((void *)v22)) + ((uint64_t)(uint32_t)v20 << 1) + 40));
    v25 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)((void *)a2)) + ((int64_t)(int32_t)a2->f0x4_32 << 3) + 32)));
    if (v25 == NULL) {
        v26 = 0;
    } else {
        v27 = v25->f0x10_32;
        v26 = v27 + (v27 == 0);
    }
    sub_140e4c230(this, ((uint64_t)(uint16_t)v24 << 32) | (v26 | v23), &local_98);
    v28 = *(uint128_t *)(a2->f0x38_64 + 64);
    if (a2->f0x0_32 != 0) {
        v28 = v28 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v29 = ((char *)((void *)this)) + 336;
    *(uint128_t *)v29 = v_shuffle32x4(v28, *(uint128_u *)v29, 0, 1, 2, 7);
    this->f0x15c_32 = *(uint32_u *)(a2->f0x38_64 + 12);
    return this;
}
