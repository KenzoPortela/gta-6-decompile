#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1421034b0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400856c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144efb210.h"
#include "unsorted/145073c10.h"
#include "unsorted/14520b510.h"
#include "unsorted/1454a7a90.h"

uint64_t class_146644720::vf4()
{
    uint64_t v1, v10, v12;
    void *v2, *v9, *v13;
    uint128_t v3, v8, v14, v15, v16, v18;
    struct s_1421034b0_33 *v4;
    struct s_1421034b0_34 *v5;
    float v6, v11, v17;
    uint16_t v7;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];

    if (sub_145073c10() == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = *(ptr_u *)(((char *)(sub_145073c10())) + 568);
    if (v2 == NULL) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v3 = *(uint128_t *)VCALL(v2, 6)(v2);
    v4 = (struct s_1421034b0_33 *)sub_14520d610();
    if (v4 == NULL) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v5 = (struct s_1421034b0_34 *)sub_144efb210(v4->f0x9c_32);
    if (v5 == NULL) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v6 = this->f0x18_f32;
    local_a8 = *(uint128_t *)(((char *)((void *)v4)) + 112);
    sub_144dc3790(&local_a8, &local_b8);
    v7 = v5->f0x48_16;
    if (v7 == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v8 = local_b8;
    v9 = (void *)v5->f0x40_64;
    v10 = 0;
    v11 = v6 * v6;
    v12 = 0;
    do {
        v13 = *(ptr_u *)(((char *)(v9)) + v10);
        VCALL(v13, 15)(v13, &local_c8);
        v14 = v_fsub32x4(local_c8, v8);
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
        v12 = v11 > v17 ? (uint64_t)v13 : v12;
        v10 = v10 + 8;
        v11 = f32_min_x86(v17, v11);
    } while ((uint32_t)v7 << 3 != v10);
    if (v12 != 0) {
        VCALL(v12, 21)(v12, local_88);
        local_98 = v3;
        v18 = sub_1454a7a90(((struct s_140005a50_0 *)(&local_98)), ((struct s_140005a50_0 *)(local_88)));
        v1 = (uint32_t)(v_fcmp_ole32x4(insert128(0x3c8efa35, as_u32(0.017453292f * this->f0x10_f32), 0, 32), v18) & v_fcmp_ole32x4(v18, insert128(0x3c8efa35, as_u32(0.017453292f * this->f0x14_f32), 0, 32)));
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v1 = 0;
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
