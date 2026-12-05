#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14211af20.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140004ce0.h"
#include "unsorted/14086d0b0.h"
#include "unsorted/1411069c0.h"
#include "unsorted/14172afb0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14512ae40.h"
#include "unsorted/14522d750.h"

int8_t class_14667f4d0::vf5(struct s_140003ab0_36 *a2, struct s_140004ce0_1 *a3)
{
    uint16_t v1, v18;
    void *v2, *v3, *v21;
    uint128_t v4, v7, v10, v13, v15, v16, v19, v32, v33, v38, v39, v41, v42, v49, v50, v58, v60, v61;
    float v5, v6, v8, v9, v11, v12, v14, v17, v24, v51, v52;
    bool v20;
    uint64_t v22, v23, v26, v28, v31, v54;
    uint32_t v25;
    v256_t v27, v29, v30, v34, v35, v36, v37, v40, v43, v44, v45, v46, v47, v48, v53, v55, v56, v57, v59,
        v62;
    uint128_t local_e8;

    sub_14522d970(((void *)(a3->f0x0_64)), a3->f0x8_32);
    v1 = this->f0x18_16;
    v2 = (void *)this->f0x10_64;
    v3 = (void *)a2->f0x8_64;
    ((uint64_t (*)(FD_ANYARGS))sub_14512ae40)(v2, v1, v3, 0,   &v4);
    v5 = this->f0xa4_f32;
    v6 = this->f0xa8_f32;
    ((uint64_t (*)(FD_ANYARGS))sub_14512ae40)(v2, v1, v3, 1,   &v7);
    v8 = this->f0xac_f32;
    v9 = this->f0xb0_f32;
    ((uint64_t (*)(FD_ANYARGS))sub_14512ae40)(v2, v1, v3, 2,   &v10);
    v11 = this->f0xb4_f32;
    v12 = this->f0xb8_f32;
    ((uint64_t (*)(FD_ANYARGS))sub_14512ae40)(v2, v1, v3, 3,   &v13);
    v14 = this->f0xbc_f32;
    v15 = v_select32x4(insert128(v13, (uint32_t)-(int32_t)(as_f32((uint32_t)v13) < v14), 0, 32), (uint128_t)as_u32(v14), (uint128_t)as_u32(f32_min_x86(this->f0xc0_f32, as_f32((uint32_t)v13))));
    local_e8 = v15;
    ((uint64_t (*)(FD_ANYARGS))sub_14512ae40)(v2, v1, v3, 4,   &v16);
    v17 = this->f0xc4_f32;
    v18 = this->f0x28_16;
    v19 = v_select32x4(insert128(v16, (uint32_t)-(int32_t)(as_f32((uint32_t)v16) < v17), 0, 32), (uint128_t)as_u32(v17), (uint128_t)as_u32(f32_min_x86(this->f0xc8_f32, as_f32((uint32_t)v16))));
    v20 = v18 == 0;
    if (v20) {
        sub_14086d0b0(((struct s_14086d0b0_0 *)(((char *)((void *)this)) + 80)), ((void *)(this->f0x40_64)), v15, v19, 0);
        v21 = NULL;
    } else {
        v22 = (uint64_t)v18 << 2;
        v21 = (void *)sub_144d9c140(4, v22);
        memset(v21, 0, v22);
        sub_14086d0b0(((struct s_14086d0b0_0 *)(((char *)((void *)this)) + 80)), ((void *)(this->f0x40_64)), v15, v19, ((uint64_t)(v21)));
        v23 = 0;
        do {
            v24 = *(float_u *)(((char *)(v21)) + (v23 << 2));
            if (v24 > 0.0f) {
                ((void (*)(FD_ANYARGS))sub_141106db0)(this->f0x20_64, this->f0x30_64, v_select32x4(insert128(v4, (uint32_t)-(int32_t)(as_f32((uint32_t)v4) < v5), 0, 32), (uint128_t)as_u32(v5), (uint128_t)as_u32(f32_min_x86(v6, as_f32((uint32_t)v4)))), v_select32x4(insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) < v8), 0, 32), (uint128_t)as_u32(v8), (uint128_t)as_u32(f32_min_x86(v9, as_f32((uint32_t)v7)))), (uint32_t)v_select32x4(insert128(v10, (uint32_t)-(int32_t)(as_f32((uint32_t)v10) < v11), 0, 32), (uint128_t)as_u32(v11), (uint128_t)as_u32(f32_min_x86(v12, as_f32((uint32_t)v10)))), (uint32_t)v23, v24, a3->f0x0_64, a3->f0x8_32);
            }
            v23 = v23 + 1;
        } while (v18 != v23);
    }
    v25 = a3->f0x8_32;
    if (v25 != 0) {
        v26 = a3->f0x0_64;
        v27 = concat256_128(__clobbered_ymm5h, __clobbered_xmm5);
        v28 = ((uint64_t)v25 + 7) & 0xfffffffffffffff8;
        v29 = zext256_64((uint64_t)v25 - 1);
        v30 = xor256(v_shuffle64x4(v29, v29, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v31 = 0;
        v32 = 0;
        v33 = 0;
        do {
            v34 = v_shuffle64x4(zext256_64(v31), zext256_64(v31), 0, 0, 0, 0);
            v35 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v34, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v30)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v34, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v30)));
            v36 = v_shuffle64x4(v35, v35, 0, 2, 1, 3);
            v37 = xor256(v36, v_eq32x8(v27, v27));
            v38 = ((uint128_t)v_truncsats32to16x4(extract128_256(v37, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v37));
            v39 = v_shuffle32x4(v38, v38, 0, 2, 1, 3);
            v40 = v_shl32x8(v_zext16to32x8(v39), 31);
            __unknown("unlifted vmaskmovps mem=read",   v26,   v31,   trunc128_256(v40),   extract128_256(v40, 128),   &v41,   &v42);
            v43 = concat256_128(v41, v42);
            v44 = v_fcmp_uge32x8(v256(0x3c1374bc3c1374bc, 0x3c1374bc3c1374bc, 0x3c1374bc3c1374bc, 0x3c1374bc3c1374bc), v43);
            v45 = v_shl32x8(v_zext16to32x8(v39 & (((uint128_t)v_truncsats32to16x4(extract128_256(v44, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v44)))), 31);
            __unknown("unlifted vmaskmovps mem=rw",   v26,   v31,   0,   trunc128_256(v45),   0,   extract128_256(v45, 128));
            v46 = concat256_128(v33, v32);
            v31 = v31 + 8;
            v47 = v_select32x8(and256(v_shuffle64x4(v37, v37, 0, 2, 1, 3), v44), v46, v_fadd32x8(v43, v46));
            v32 = trunc128_256(v47);
            v33 = extract128_256(v47, 128);
        } while (v28 != v31);
        v48 = v_select32x8(v_shuffle64x4(v36, v36, 0, 2, 1, 3), v46, v47);
        v49 = v_fadd32x4(v_shuffle32x4(extract128_256(v48, 128), trunc128_256(v48), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v48, 128), trunc128_256(v48), 1, 3, 5, 7));
        v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        v51 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7)));
        v52 = v51 + -1.0f;
        if (!(1e-6f >= f32_max_x86(as_f32(as_u32(v52) ^ 0x80000000), v52))) {
            v53 = zext256_32(as_u32(1.0f / v51));
            v54 = 0;
            do {
                v55 = v_shuffle64x4(zext256_64(v54), zext256_64(v54), 0, 0, 0, 0);
                v56 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v55, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v30)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v55, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v30)));
                v57 = not256(v_shuffle64x4(v56, v56, 0, 2, 1, 3));
                v58 = ((uint128_t)v_truncsats32to16x4(extract128_256(v57, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v57));
                v59 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v58, v58, 0, 2, 1, 3)), 31);
                __unknown("unlifted vmaskmovps mem=read",   v26,   v54,   trunc128_256(v59),   extract128_256(v59, 128),   &v60,   &v61);
                v62 = v_fmul32x8(concat256_128(v60, v61), v_shuffle32x8(v53, v53, 0, 0, 0, 0, 0, 0, 0, 0));
                __unknown("unlifted vmaskmovps mem=rw",   v26,   v54,   trunc128_256(v59),   trunc128_256(v62),   extract128_256(v59, 128),   extract128_256(v62, 128));
                v54 = v54 + 8;
            } while (v28 != v54);
        }
    }
    if (!v20 && v21 != NULL) {
        sub_144d9c130(((uint64_t)(v21)));
    }
    return 1;
}
