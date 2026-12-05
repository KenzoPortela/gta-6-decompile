#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145373f20.h"
#include "unsorted/1406b1a80.h"
#include "unsorted/140835770.h"
#include "unsorted/144dcc370.h"

void class_1465f7200::vf10(void *a2)
{
    struct class_1465f7200 *self = this;
    void *v1, *v2, *v5, *v8, *v9, *v13, *v16, *v22, *v37, *v43;
    uint8_t v3, v4;
    uint64_t v6, v10, v11, v12, v14, v17, v18, v20, v23, v26, v32, v33, v34, v36, v41, v42;
    uint32_t v7;
    float v15, v19, v21, v24, v25, v28, v29, v30, v31, v35, v38, v39;
    uint128_t v27;
    v256_t v40, v44, v45;
    uint64_t local_90;

    if (self->f0x12_8 != 0) {
        return;
    }
    v1 = ((char *)((void *)self)) + 32;
    v2 = ((char *)((void *)self)) + 1056;
    memset(v1, 0, 2048);
    v3 = self->f0x10_8;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = ((char *)((void *)self)) + 2080;
        local_90 = (uint64_t)v5;
        v6 = 0;
        v7 = 0;
        v4 = v3;
        do {
            if (*(uint16_u *)(((char *)(a2)) + (v6 << 1) + 288) == 0xffff) goto continue_b13;
            if (!((*(uint64_u *)(((char *)((void *)self)) + (v6 >> 6 << 3) + 8) >> (v6 & 0x3f)) & 1)) goto continue_b13;
            memcpy(v1, ((void *)(*(uint64_u *)(((char *)(a2)) + (v6 << 3)))), 1024);
            v8 = ((char *)(v5)) + (int64_t)(int32_t)v7 * 24;
            v9 = ((char *)(v8)) + 4;
            if (*(uint32_u *)v9 != 0) {
                v10 = 0;
                do {
                    sub_1453742e0(((struct s_1453742e0_0 *)(*(uint64_u *)(((char *)(v8)) + (v10 << 3) + 8))), v1);
                    v10 = v10 + 1;
                } while (v10 < *(uint32_u *)v9);
                v4 = (uint8_t)(uint64_t)v8;
            }
            v11 = v7;
            if (self->f0xa0c_32 == 0) {
                v12 = 0;
                do {
                    v13 = ((char *)((void *)self)) + (v12 << 2);
                    v14 = (uint64_t)self + (v11 << 2) + 2464;
                    v15 = f32_max_x86(as_f32(*(uint32_u *)(((char *)(v13)) + 32) & 0x7fffffff), self->f0x9f4_f32 * *(float_u *)v14);
                    *(float_u *)v14 = v15;
                    v16 = ((char *)(v13)) + 1056;
                    *(float_u *)v16 = f32_max_x86(f32_max_x86(v15, 1e-14f), *(float_u *)v16);
                    v12 = v12 + 1;
                } while (v12 != 256);
            } else {
                v17 = 0;
                do {
                    v18 = v17 << 2;
                    v19 = *(float_u *)(((char *)((void *)self)) + v18 + 32);
                    v20 = (uint64_t)self + (v11 << 2) + 2464;
                    v21 = f32_fma(*(float_u *)v20, self->f0x9f8_f32, f32_max_x86(as_f32(as_u32(v19) ^ 0x80000000), v19)) * self->f0x9f4_f32;
                    *(float_u *)v20 = v21;
                    if (!(v21 > 1e-14f)) {
                        v21 = 1e-14f;
                    }
                    v22 = ((char *)(v2)) + v18;
                    *(float_u *)v22 = f32_max_x86(v21, *(float_u *)v22);
                    v17 = v17 + 1;
                } while (v17 != 256);
            }
            v4 = self->f0x10_8;
            v7 = v7 + 1;
        continue_b13:
            v6 = v6 + 1;
        } while (v6 < v4);
    }
    v23 = 0;
    v24 = self->f0x9e0_f32;
    v25 = self->f0x9e4_f32;
    do {
        v26 = (uint64_t)self + (v23 << 2) + 1056;
        v27 = powf(*(uint32_u *)v26, self->f0x9f0_32);
        v28 = as_f32((uint32_t)v27) * self->f0xa04_f32;
        if (v28 > 1.0f) {
            v29 = v28;
        } else {
            v29 = 1.0f;
        }
        if (!(v29 - v24 >= 0.0f)) {
            v30 = self->f0x9ec_f32;
        } else {
            v30 = self->f0x9e8_f32;
        }
        v31 = f32_fma(v30, v29 - v25, v25);
        *(float_u *)v26 = v31;
        self->f0x9e0_f32 = v29;
        self->f0x9e4_f32 = v31;
        v23 = v23 + 1;
        v24 = v29;
        v25 = v31;
    } while (v23 != 256);
    if (v4 == 0) {
        return;
    }
    v32 = 0;
    do {
        if (*(uint16_u *)(((char *)(a2)) + (v32 << 1) + 288) == 0xffff) goto continue_145374249;
        if (!((*(uint64_u *)(((char *)((void *)self)) + ((uint64_t)((uint32_t)v32 >> 6) << 3) + 8) >> (v32 & 0x3f)) & 1)) goto continue_145374249;
        v33 = *(uint64_u *)(((char *)(a2)) + (v32 << 3));
        if ((((uint64_t)v2 >= v33 + 1024) | (v33 >= (uint64_t)&self->f0xa0c_32)) == 0) {
            v34 = 0;
            do {
                v35 = self->f0xa08_f32;
                v36 = v34 << 2;
                v37 = (void *)(v33 + v36);
                v38 = *(float_u *)v37;
                *(float_u *)v37 = f32_fma(v38, 1.0f - v35, v38 * v35 * self->f0xa00_f32 / *(float_u *)(((char *)((void *)self)) + v36 + 1056));
                v34 = v34 + 1;
            } while (v34 != 256);
        } else {
            v39 = self->f0xa08_f32;
            v40 = zext256_32(as_u32(1.0f - v39));
            v41 = 0;
            do {
                v42 = v41 << 2;
                v43 = (void *)(v33 + v42);
                v44 = *(v256_u *)v43;
                v45 = zext256_32(as_u32(v39 * self->f0xa00_f32));
                *(v256_u *)v43 = v_fmuladd32x8(v_shuffle32x8(v40, v40, 0, 0, 0, 0, 0, 0, 0, 0), v44, v_fdiv32x8(v_fmul32x8(v_shuffle32x8(v45, v45, 0, 0, 0, 0, 0, 0, 0, 0), v44), *(v256_u *)(((char *)((void *)self)) + v42 + 1056)));
                v41 = v41 + 8;
            } while (v41 != 256);
        }
    continue_145374249:
        v32 = v32 + 1;
    } while (v32 != v4);
    return;
}

void sub_1453742e0(struct s_1453742e0_0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v5;

    if (a1->f0x49_8 != 1) {
        return;
    }
    if (a1->f0x4a_8 == 1) {
        sub_1406b1a80(((struct s_1406b1a80_0 *)(a1)));
    }
    v1 = a1->f0x30_32;
    v2 = a1->f0x2c_32;
    v3 = a1->f0x28_32;
    v4 = a1->f0x20_32;
    v5 = a1->f0x24_32;
    if (a1->f0x48_8 == 1) {
        sub_144dccdd0(a2, v4, v5, v3, v2, v1, ((uint64_t)(a1)));
    } else {
        sub_144dcd7d0(a2, v4, v5, v3, v2, v1, ((uint64_t)(a1)));
    }
    return;
}
