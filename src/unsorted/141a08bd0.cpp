#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a08bd0.h"
#include "unsorted/140003730.h"
#include "unsorted/140007d30.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1402769a0.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/1404b2e80.h"
#include "unsorted/14072e590.h"
#include "unsorted/1408c7210.h"
#include "unsorted/1411aca00.h"
#include "unsorted/14171f2a0.h"
#include "unsorted/141a09220.h"
#include "unsorted/144da5ae0.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144f7ac60.h"
#include "unsorted/14527f5c0.h"
#include "unsorted/1453d8fb0.h"

void class_1467232b0::vf14()
{
    struct class_1467232b0 *self = this;
    uint16_t v1, v8;
    uint64_t v2, v6, v16;
    uint128_t v3, v4, v5, v7, v23, v24, v25, v26, v27, v28, v29, v30, v31, v36, v37, v38, v39, v40, v41,
        v42, v43;
    void *v9, *v10, *v11, *v14, *v22, *v35, *v46;
    struct s_141a08bd0_32 *v12;
    int32_t v13;
    int16_t v15;
    v256_t v17;
    uint32_t v18, v21, v34, v45, v47, v48, v50;
    struct s_1453d8fb0_0 *v19, *v32;
    struct s_141a08bd0_34 *v20;
    struct s_141a08bd0_36 *v33;
    struct s_141a08bd0_38 *v44, *v49;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[48];
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = self->f0x360_16;
    self->f0x360_16 = v1 & 0xff90;
    v2 = self->f0x50_64;
    v3 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v4 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v3), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v3, v3);
    v5 = v_fround_rtz32x4(v_fmul32x4(v4, 0));
    v6 = v_truncsats32to16x4(v_ftosi_rtz32x4(v5));
    v7 = v_shuffle32x4(v_fmul32x4(v5, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v6 << 64) | v6, 0, 1, -1, 4);
    if (v2 == 0) {
        v8 = 0;
    } else {
        v8 = (uint32_t)(uint8_t)sub_14527f5c0(((void *)(v2)), 0, 0, 0) << 7;
    }
    self->f0x35c_32 = 0;
    self->f0x360_16 = (uint32_t)((uint64_t)v8 << 1) | v8 | ((uint32_t)v1 & 0xffffc010);
    sub_144f7ac60(local_f8);
    *(uint128_t *)(((char *)((void *)self)) + 112) = *(uint128_t *)local_f8;
    v9 = ((char *)((void *)self)) + 128;
    *(uint128_t *)v9 = v7;
    v10 = ((char *)((void *)self)) + 144;
    *(uint128_t *)v10 = v7;
    self->f0xd3_8 = 0;
    self->f0x1d0_32 = 0;
    v11 = ((char *)((void *)self)) + 160;
    *(v256_u *)v11 = v256(0, 0, 0, 0);
    *(v256_u *)&self->f0xb0_32 = v256(0, 0, 0, 0);
    *(uint128_t *)(((char *)((void *)self)) + 288) = v7;
    *(uint64_u *)(((char *)((void *)self)) + 272) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 280) = 0x3f800000;
    self->f0x1d4_16 = 0;
    self->f0x320_64 = 0;
    self->f0x1d8_64 = 0;
    self->f0x1de_64 = 0;
    *(v256_u *)(((char *)((void *)self)) + 432) = v256(0, 0, 0, 0);
    self->f0x328_64 = 0xffffffff00000000;
    self->f0x2e0_32 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 560) = v7;
    *(uint64_u *)(((char *)((void *)self)) + 544) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 552) = 0x3f800000;
    self->f0x2e4_16 = 0;
    self->f0x330_64 = 0;
    self->f0x2ee_64 = 0;
    self->f0x2e8_64 = 0;
    *(v256_u *)(((char *)((void *)self)) + 704) = v256(0, 0, 0, 0);
    self->f0x338_64 = 0xffffffff00000000;
    if ((uint8_t)self->vt->vf1(self, 0.0)   == 0) {
        return;
    }
    if ((self->f0x360_8 & 0x10) == 0) {
        return;
    }
    v12 = (struct s_141a08bd0_32 *)class_1462e6510__vf21((struct class_1462e6510 *)self->f0x50_64);
    sub_141a09220(v12, &local_108, 0);
    v13 = v12->f0x1d8_32;
    v14 = (void *)v12->f0x0_64;
    v15 = *(uint16_u *)(((char *)(v14)) + (int64_t)v13 * 96 + 48);
    if (v15 == -1) {
        sub_144da5ae0(v12, local_f8, 0);
    } else {
        v16 = (int64_t)v15 * 48 + ((uint64_t)v14 + (uint64_t)(uint32_t)v13 * 48);
        v17 = *(v256_u *)(v16 + 48);
        *(v256_u *)&local_f8[16] = *(v256_u *)(v16 + 64);
        *(v256_u *)local_f8 = v17;
    }
    self->f0xb0_32 = *(uint32_u *)&local_f8[24];
    v18 = *(uint32_u *)(((char *)(sub_1453d8fb0(((struct s_1404b31d0_0 *)(self->f0x8_64)), 9))) + 24);
    sub_141a09220(v12, local_f8, v18);
    *(uint128_t *)v9 = *(uint128_t *)local_f8;
    *(uint128_t *)v10 = *(uint128_t *)v9;
    *(uint128_t *)v11 = 0;
    v19 = (struct s_1453d8fb0_0 *)self->f0x8_64;
    v20 = (struct s_141a08bd0_34 *)sub_1453d8fb0(v19, 2);
    v21 = *(uint32_u *)(((char *)(sub_1453d8fb0(v19, 6))) + 24);
    v22 = ((char *)((void *)self)) + 304;
    sub_141a09220(v12, local_f8, v20->f0x18_32);
    v23 = *(uint128_t *)local_f8;
    *(uint128_t *)v22 = v23;
    *(uint128_t *)(((char *)((void *)self)) + 368) = v23;
    *(uint128_t *)(((char *)((void *)self)) + 400) = 0;
    sub_141a09220(v12, local_f8, v21);
    v24 = *(uint128_t *)local_f8;
    *(uint128_t *)(((char *)((void *)self)) + 320) = v24;
    *(uint128_t *)(((char *)((void *)self)) + 384) = v24;
    *(uint128_t *)(((char *)((void *)self)) + 416) = 0;
    local_b8 = v7;
    sub_14171f2a0(v22, &local_b8);
    v25 = local_108;
    local_128 = v_sub16x8(v25, v23);
    v26 = v_shuffle32x4(v_fsub32x4(v25, v23), local_128, 0, 1, 2, 7);
    v27 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v26, v26, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v28 = *(uint128_t *)v22;
    local_138 = v28;
    v29 = v_shuffle32x4(v_fadd32x4((uint128_t)(uint64_t)v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v27, v27, 1, 3), v26), v28), local_138, 0, 1, 2, 7);
    v30 = v_fround_rtz32x4(v_fmul32x4(v29, v4));
    v31 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v30));
    *(uint128_t *)(((char *)((void *)self)) + 352) = v_shuffle32x4(v_shuffle32x4(v29, v_fmuladd32x4(v_fneg32x4(v30), u128(0x4200000042000000, 0x4200000042000000), v29), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v29), 0, 1, 2, 7);
    v32 = (struct s_1453d8fb0_0 *)self->f0x8_64;
    v33 = (struct s_141a08bd0_36 *)sub_1453d8fb0(v32, 3);
    v34 = *(uint32_u *)(((char *)(sub_1453d8fb0(v32, 7))) + 24);
    v35 = ((char *)((void *)self)) + 576;
    sub_141a09220(v12, local_f8, v33->f0x18_32);
    v36 = *(uint128_t *)local_f8;
    *(uint128_t *)v35 = v36;
    *(uint128_t *)(((char *)((void *)self)) + 640) = v36;
    *(uint128_t *)(((char *)((void *)self)) + 672) = 0;
    sub_141a09220(v12, local_f8, v34);
    v37 = *(uint128_t *)local_f8;
    *(uint128_t *)(((char *)((void *)self)) + 592) = v37;
    *(uint128_t *)(((char *)((void *)self)) + 656) = v37;
    *(uint128_t *)(((char *)((void *)self)) + 688) = 0;
    local_c8 = v7;
    sub_14171f2a0(v35, &local_c8);
    local_148 = v_sub16x8(v25, v36);
    v38 = v_shuffle32x4(v_fsub32x4(v25, v36), local_148, 0, 1, 2, 7);
    v39 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v38, v38, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v40 = *(uint128_t *)v35;
    local_158 = v40;
    v41 = v_shuffle32x4(v_fadd32x4((uint128_t)(uint64_t)v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v39, v39, 1, 3), v38), v40), local_158, 0, 1, 2, 7);
    v42 = v_fround_rtz32x4(v_fmul32x4(v41, v4));
    v43 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v42));
    *(uint128_t *)(((char *)((void *)self)) + 624) = v_shuffle32x4(v_shuffle32x4(v41, v_fmuladd32x4(v_fneg32x4(v42), u128(0x4200000042000000, 0x4200000042000000), v41), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v41), 0, 1, 2, 7);
    v44 = (struct s_141a08bd0_38 *)self->f0x340_64;
    if (v44 == NULL) {
        return;
    }
    v45 = v44->f0x1c_32;
    v46 = (void *)v44->f0x20_64;
    v47 = (uint32_t)sub_1411ace50(0x3ec3bb37, v45, v46);
    if (v47 == -1 || v46 == NULL) {
        v48 = v45;
    } else {
        local_118 = u128(0x3f80000000000000, 0x0);
        sub_1408ca820(((struct s_1401a1530_0 *)(((char *)(v46)) + (uint64_t)v47 * 144)), 2, -0.7330383f, 2.1991148f, 0x40490fdb, ((uint64_t)(&local_118)));
        v49 = (struct s_141a08bd0_38 *)self->f0x340_64;
        v48 = v49->f0x1c_32;
        v46 = (void *)v49->f0x20_64;
    }
    v50 = (uint32_t)sub_1411ace50(0xafce3373, v48, v46);
    if (v50 != -1 && v46 != NULL) {
        local_118 = u128(0x3f80000000000000, 0x0);
        sub_1408ca820(((struct s_1401a1530_0 *)(((char *)(v46)) + (uint64_t)v50 * 144)), 2, -0.7330383f, 2.1991148f, 0x40490fdb, ((uint64_t)(&local_118)));
    }
    return;
}
