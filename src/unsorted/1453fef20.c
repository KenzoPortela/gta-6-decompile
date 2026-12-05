#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453fef20.h"
#include "unsorted/140004ce0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14026abe0.h"
#include "unsorted/1402c15c0.h"
#include "unsorted/14086d0b0.h"
#include "unsorted/14086d560.h"
#include "unsorted/14086d7a0.h"
#include "unsorted/14512ae40.h"
#include "unsorted/14522d750.h"

uint64_t sub_1453fef20(struct s_1453fef20_0 *a1, struct s_14086d560_1 *a2, void *a3)
{
    struct class_14667f230 *v1;
    uint64_t v2, v4, v5;
    uint32_t v3;
    uint8_t local_10[12];

    v1 = (struct class_14667f230 *)a1->f0x18_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = a1->f0x2c_32;
        *(ptr_u *)local_10 = a3 + ((uint64_t)a1->f0x28_32 << 2);
        *(uint32_u *)&local_10[8] = v3;
        v4 = (uint64_t)v1->vt->vf5__purecall;
        if (v4 != (uint64_t)class_14667f380__vf5) {
            if (v4 != (uint64_t)class_14667f230__vf5) {
                if (v4 == (uint64_t)class_14667f310__vf5) {
                    v5 = class_14667f310__vf5((struct class_14667f310 *)v1, a2, local_10);
                    return (v5 & 0xffffffffffffff00) | 1;
                }
                v2 = ((fn_t)v4)(v1, a2, local_10);
            } else {
                v2 = class_14667f230__vf5(v1, a2, local_10);
            }
            return v2;
        }
        v5 = class_14667f380__vf5((struct class_14667f380 *)v1, a2, local_10);
        v2 = (v5 & 0xffffffffffffff00) | 1;
    }
    return v2;
}

int8_t class_14667f380__vf5(struct class_14667f380 *self, struct s_1453fefb0_1 *a2, struct s_1453fefb0_2 *a3)
{
    uint16_t v1;
    void *v2, *v3;
    uint128_t v4, v6, v7, v16, v17, v22, v23, v25, v26, v33, v34, v42, v44, v45;
    float v5, v8, v35, v36;
    uint32_t v9;
    uint64_t v10, v12, v15, v38;
    v256_t v11, v13, v14, v18, v19, v20, v21, v24, v27, v28, v29, v30, v31, v32, v37, v39, v40, v41, v43,
        v46;

    sub_14522d970(a3->f0x0_64, a3->f0x8_32);
    v1 = self->f0x18_16;
    v2 = (void *)self->f0x10_64;
    v3 = (void *)a2->f0x8_64;
    ((uint64_t (*)(FD_ANYARGS))sub_14512ae40)(v2, v1, v3, 0,   &v4);
    v5 = self->f0x94_f32;
    v6 = v_select32x4(insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) < v5), 0, 32), (uint128_t)as_u32(v5), (uint128_t)as_u32(f32_min_x86(self->f0x98_f32, as_f32((uint32_t)v4))));
    ((uint64_t (*)(FD_ANYARGS))sub_14512ae40)(v2, v1, v3, 1,   &v7);
    v8 = self->f0x9c_f32;
    sub_14086d0b0((void *)self + 64, self->f0x30_64, v6, v_select32x4(insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) < v8), 0, 32), (uint128_t)as_u32(v8), (uint128_t)as_u32(f32_min_x86(self->f0xa0_f32, as_f32((uint32_t)v7)))), a3->f0x0_64);
    v9 = a3->f0x8_32;
    if (v9 == 0) {
        return 1;
    }
    v10 = a3->f0x0_64;
    v11 = concat256_128(__clobbered_ymm5h, __clobbered_xmm5);
    v12 = ((uint64_t)v9 + 7) & 0xfffffffffffffff8;
    v13 = zext256_64((uint64_t)v9 - 1);
    v14 = xor256(v_shuffle64x4(v13, v13, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v15 = 0;
    v16 = 0;
    v17 = 0;
    do {
        v18 = v_shuffle64x4(zext256_64(v15), zext256_64(v15), 0, 0, 0, 0);
        v19 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v18, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v18, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14)));
        v20 = v_shuffle64x4(v19, v19, 0, 2, 1, 3);
        v21 = xor256(v20, v_eq32x8(v11, v11));
        v22 = ((uint128_t)v_truncsats32to16x4(extract128_256(v21, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v21));
        v23 = v_shuffle32x4(v22, v22, 0, 2, 1, 3);
        v24 = v_shl32x8(v_zext16to32x8(v23), 31);
        __unknown("unlifted vmaskmovps mem=read",   v10,   v15,   trunc128_256(v24),   extract128_256(v24, 128),   &v25,   &v26);
        v27 = concat256_128(v25, v26);
        v28 = v_fcmp_uge32x8(v256(0x3c1374bc3c1374bc, 0x3c1374bc3c1374bc, 0x3c1374bc3c1374bc, 0x3c1374bc3c1374bc), v27);
        v29 = v_shl32x8(v_zext16to32x8(v23 & (((uint128_t)v_truncsats32to16x4(extract128_256(v28, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v28)))), 31);
        __unknown("unlifted vmaskmovps mem=rw",   v10,   v15,   0,   trunc128_256(v29),   0,   extract128_256(v29, 128));
        v30 = concat256_128(v17, v16);
        v15 = v15 + 8;
        v31 = v_select32x8(and256(v_shuffle64x4(v21, v21, 0, 2, 1, 3), v28), v30, v_fadd32x8(v27, v30));
        v16 = trunc128_256(v31);
        v17 = extract128_256(v31, 128);
    } while (v12 != v15);
    v32 = v_select32x8(v_shuffle64x4(v20, v20, 0, 2, 1, 3), v30, v31);
    v33 = v_fadd32x4(v_shuffle32x4(extract128_256(v32, 128), trunc128_256(v32), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v32, 128), trunc128_256(v32), 1, 3, 5, 7));
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
    v35 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)));
    v36 = v35 + -1.0f;
    if (!(1e-6f >= f32_max_x86(as_f32(as_u32(v36) ^ 0x80000000), v36))) {
        v37 = zext256_32(as_u32(1.0f / v35));
        v38 = 0;
        for (;;) {
            v39 = v_shuffle64x4(zext256_64(v38), zext256_64(v38), 0, 0, 0, 0);
            v40 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v39, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v39, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v14)));
            v41 = not256(v_shuffle64x4(v40, v40, 0, 2, 1, 3));
            v42 = ((uint128_t)v_truncsats32to16x4(extract128_256(v41, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v41));
            v43 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v42, v42, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=read",   v10,   v38,   trunc128_256(v43),   extract128_256(v43, 128),   &v44,   &v45);
            v46 = v_fmul32x8(concat256_128(v44, v45), v_shuffle32x8(v37, v37, 0, 0, 0, 0, 0, 0, 0, 0));
            __unknown("unlifted vmaskmovps mem=rw",   v10,   v38,   trunc128_256(v43),   trunc128_256(v46),   extract128_256(v43, 128),   extract128_256(v46, 128));
            v38 = v38 + 8;
            if (v12 == v38) break;
        }
    }
    return 1;
}
