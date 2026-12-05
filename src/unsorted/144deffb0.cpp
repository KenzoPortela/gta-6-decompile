#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144deffb0.h"
#include "unsorted/140004ce0.h"
#include "unsorted/14040d1b0.h"

__regs_t class_146385f90::vf7(void *a2, struct s_140004ce0_1 *a3)
{
    uint128_t xmm10;
    uint32_t v1;
    uint64_t v2, v4, v8;
    uint128_t v3, v6, v7, v9, v10;
    void *v5, *v12;
    float v11;

    v1 = a3->f0x8_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = *(uint128_t *)(((char *)((void *)this)) + 0xe1a0);
        v4 = this->f0xe1c0_64;
        v5 = (void *)a3->f0x0_64;
        v6 = v_fsub32x4(*(uint128_t *)(((char *)((void *)this)) + 0xe1b0), v3);
        v7 = v_ftosi_rtz32x4(v_fdiv32x4(v_fsub32x4(*(uint128_t *)(((char *)(a2)) + 16), v3), (uint128_t)v4));
        v8 = 0;
        v9 = 0;
        do {
            v10 = v_fsub32x4(*(uint128_t *)(((char *)(v5)) + v8), v3);
            if (as_f32((uint32_t)v4 ^ 0x80000000) > as_f32((uint32_t)v10) || as_f32((uint32_t)v10) > as_f32((uint32_t)v6) + as_f32((uint32_t)v4)) goto continue_b4;
            v11 = as_f32((uint32_t)v_shuffle32x4(v10, v10, 1, 1, 3, 3));
            if (!(as_f32((uint32_t)(v4 >> 32) ^ 0x80000000) > v11) && !(v11 > as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 3, 3)) + as_f32((uint32_t)(v4 >> 32)))) {
                v9 = v_sub32x4(v9, v_eq32x4(v_ftosi_rtz32x4(v_fmul32x4(v10, v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)v4))), v7));
            }
        continue_b4:
            v8 = v8 + 64;
        } while ((uint64_t)v1 << 6 != v8);
        v2 = (uint32_t)v_add32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    }
    v12 = (void *)this->f0x28_64;
    if (v12 != NULL) {
        v12 = (void *)this->f0x10_64;
    }
    return __regs(  v2,   insert128(xmm10, as_u32((float)(int32_t)(*(uint8_t *)(((char *)(v12)) + 124) + (*(uint8_t *)(((char *)(v12)) + 125) - (uint32_t)v2))), 0, 32));
}
