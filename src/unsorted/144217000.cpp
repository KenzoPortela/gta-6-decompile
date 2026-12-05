#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144217000.h"
#include "unsorted/140001000.h"
#include "unsorted/14002fb50.h"
#include "unsorted/140066af0.h"
#include "unsorted/14073a4f0.h"
#include "unsorted/144217460.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144f68150.h"
#include "unsorted/144fce550.h"
#include "unsorted/1450bb4a0.h"
#include "unsorted/1450bc1b0.h"
#include "unsorted/145220e30.h"

uint128_t sub_144217000(void)
{
    uint128_t v1, v2, v5, v6, v7, v8;
    struct s_144217000_32 *v3;
    struct s_144e40a00_0 *v4;
    float v9, v10;
    uint64_t local_270;
    uint128_t local_268;
    uint8_t local_258[560];

    v1 = *(uint128_t *)(sub_145220e30() + 112);
    ((struct class_1465b7c80 *)((struct class_1465b7c80 *)local_258))->ctor(((struct s_144217130_1 *)(sub_144fce550())));
    local_270 = 0;
    if ((uint8_t)((struct class_1465b7c80 *)(local_258))->sub_1442173e0(&local_270) == 0) {
        v2 = 0;
        sub_144217460(((struct class_1465b7c80 *)(local_258)));
        return v2;
    }
    v3 = (struct s_144217000_32 *)local_270;
    if (v3 != NULL) {
        v4 = (struct s_144e40a00_0 *)sub_1450bb780(v3->f0x9c_32);
        if (v4 != NULL) {
            sub_144e40a00(v4, &local_268);
            v5 = local_268;
            v6 = v_fsub32x4(v1, v5);
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
            v10 = as_f32(rsqrtss(as_u32(v9)));
            v2 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v9), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9), 0, 32);
            sub_144217460(((struct class_1465b7c80 *)(local_258)));
            return v2;
        }
    }
    v5 = 0;
    v6 = v_fsub32x4(v1, v5);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    v10 = as_f32(rsqrtss(as_u32(v9)));
    v2 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v9), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9), 0, 32);
    sub_144217460(((struct class_1465b7c80 *)(local_258)));
    return v2;
}

void sub_144217110(void)
{
    sub_144f68150();
    return;
}

struct class_1465b7c80 *class_1465b7c80::ctor(struct s_144217130_1 *a2)
{
    int32_t v1, v3, v7, v11, v13, v15, v17, v19, v21, v23;
    uint64_t v2, v6, v10, v12, v14, v16, v18, v20, v22, v24;
    void *v4, *v8;
    struct s_1450bc1b0_0 *v5;
    struct s_1450bc1b0_0 *v9;
    v256_t v25;

    this->vt = ((struct class_1465b7c80_vtbl *)((void *)&g_1465b7c80));
    this->f0x8_64 = a2->f0x8_64;
    v1 = a2->f0x80_32;
    this->f0x80_32 = v1;
    if (v1 != 0) {
        v2 = 0;
        do {
            *(uint128_t *)(((char *)((void *)this)) + 16 + v2) = *(uint128_t *)(((char *)((void *)a2)) + 16 + v2);
            v2 = v2 + 16;
        } while ((uint64_t)((int64_t)v1 << 4) != v2);
    }
    this->f0x98_64 = 0;
    this->f0xa8_64 = 0;
    this->f0xb8_64 = 0;
    this->f0xc8_64 = 0;
    this->f0xd8_64 = 0;
    this->f0xe8_64 = 0;
    this->f0xf8_64 = 0;
    v3 = a2->f0x100_32;
    this->f0x100_32 = v3;
    if (v3 != 0) {
        v4 = ((char *)((void *)a2)) + 144;
        v5 = ((struct s_140030be0_0 *)(((char *)((void *)this)) + 144));
        v6 = (int64_t)v3 << 4;
        do {
            if (v4 != v5) {
                sub_1450bc1b0(v5, ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v4)) + 8))));
            }
            v4 = ((char *)(v4)) + 16;
            v5 = ((struct s_140030be0_0 *)(((char *)((void *)v5)) + 16));
            v6 = v6 - 16;
        } while (v6 != 0);
    }
    this->f0x110_64 = 0;
    this->f0x120_64 = 0;
    this->f0x130_64 = 0;
    this->f0x140_64 = 0;
    this->f0x150_64 = 0;
    this->f0x160_64 = 0;
    this->f0x170_64 = 0;
    this->f0x180_64 = 0;
    v7 = a2->f0x188_32;
    this->f0x188_32 = v7;
    if (v7 != 0) {
        v8 = ((char *)((void *)a2)) + 264;
        v9 = ((struct s_140030be0_0 *)(((char *)((void *)this)) + 264));
        v10 = (int64_t)v7 << 4;
        do {
            if (v8 != v9) {
                sub_1450bc1b0(v9, ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v8)) + 8))));
            }
            v8 = ((char *)(v8)) + 16;
            v9 = ((struct s_140030be0_0 *)(((char *)((void *)v9)) + 16));
            v10 = v10 - 16;
        } while (v10 != 0);
    }
    v11 = a2->f0x198_32;
    this->f0x198_32 = v11;
    if (v11 != 0) {
        v12 = 0;
        do {
            *(uint8_t *)(((char *)((void *)this)) + v12 + 400) = *(uint8_t *)(((char *)((void *)a2)) + v12 + 400);
            v12 = v12 + 1;
        } while ((uint64_t)v11 != v12);
    }
    v13 = a2->f0x1a4_32;
    this->f0x1a4_32 = v13;
    if (v13 != 0) {
        v14 = 0;
        do {
            *(uint8_t *)(((char *)((void *)this)) + v14 + 412) = *(uint8_t *)(((char *)((void *)a2)) + v14 + 412);
            v14 = v14 + 1;
        } while ((uint64_t)v13 != v14);
    }
    v15 = a2->f0x1b0_32;
    this->f0x1b0_32 = v15;
    if (v15 != 0) {
        v16 = 0;
        do {
            *(uint8_t *)(((char *)((void *)this)) + v16 + 424) = *(uint8_t *)(((char *)((void *)a2)) + v16 + 424);
            v16 = v16 + 1;
        } while ((uint64_t)v15 != v16);
    }
    v17 = a2->f0x1bc_32;
    this->f0x1bc_32 = v17;
    if (v17 != 0) {
        v18 = 0;
        do {
            *(uint8_t *)(((char *)((void *)this)) + v18 + 436) = *(uint8_t *)(((char *)((void *)a2)) + v18 + 436);
            v18 = v18 + 1;
        } while ((uint64_t)v17 != v18);
    }
    v19 = a2->f0x1c8_32;
    this->f0x1c8_32 = v19;
    if (v19 != 0) {
        v20 = 0;
        do {
            *(uint8_t *)(((char *)((void *)this)) + v20 + 448) = *(uint8_t *)(((char *)((void *)a2)) + v20 + 448);
            v20 = v20 + 1;
        } while ((uint64_t)v19 != v20);
    }
    v21 = a2->f0x1d4_32;
    this->f0x1d4_32 = v21;
    if (v21 != 0) {
        v22 = 0;
        do {
            *(uint8_t *)(((char *)((void *)this)) + v22 + 460) = *(uint8_t *)(((char *)((void *)a2)) + v22 + 460);
            v22 = v22 + 1;
        } while ((uint64_t)v21 != v22);
    }
    v23 = a2->f0x1e0_32;
    this->f0x1e0_32 = v23;
    if (v23 != 0) {
        v24 = 0;
        do {
            *(uint8_t *)(((char *)((void *)this)) + v24 + 472) = *(uint8_t *)(((char *)((void *)a2)) + v24 + 472);
            v24 = v24 + 1;
        } while ((uint64_t)v23 != v24);
    }
    v25 = *(v256_u *)(((char *)((void *)a2)) + 496);
    *(v256_u *)(((char *)((void *)this)) + 516) = *(v256_u *)(((char *)((void *)a2)) + 516);
    *(v256_u *)(((char *)((void *)this)) + 496) = v25;
    return this;
}

int8_t class_1465b7c80::sub_1442173e0(void *a2)
{
    uint32_t v1;

    if (this->f0x190_8 == 0) {
        if (this->f0x191_8 != 0) {
            v1 = 1;
            *(uint64_u *)a2 = *(uint64_u *)(((char *)((void *)this)) + (v1 << 4) + 152);
            return 1;
        }
        if (this->f0x192_8 != 0) {
            v1 = 2;
            *(uint64_u *)a2 = *(uint64_u *)(((char *)((void *)this)) + (v1 << 4) + 152);
            return 1;
        }
        if (this->f0x193_8 != 0) {
            v1 = 3;
            *(uint64_u *)a2 = *(uint64_u *)(((char *)((void *)this)) + (v1 << 4) + 152);
            return 1;
        }
        if (this->f0x194_8 != 0) {
            v1 = 4;
        } else if (this->f0x195_8 != 0) {
            v1 = 5;
        } else {
            if (this->f0x196_8 != 1) {
                return 0;
            }
            v1 = 6;
        }
    } else {
        v1 = 0;
    }
    *(uint64_u *)a2 = *(uint64_u *)(((char *)((void *)this)) + (v1 << 4) + 152);
    return 1;
}
