#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a09d30.h"
#include "unsorted/140007980.h"
#include "unsorted/140031d50.h"
#include "unsorted/14004c030.h"
#include "unsorted/14006d010.h"
#include "unsorted/14020c490.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/140574e10.h"
#include "unsorted/1407f5140.h"
#include "unsorted/14144db20.h"
#include "unsorted/141829d30.h"
#include "unsorted/142135180.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e72e10.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144fdb1a0.h"
#include "unsorted/145047db0.h"
#include "unsorted/145122bd0.h"
#include "unsorted/145299740.h"
#include "unsorted/145299a50.h"
#include "unsorted/1452fe1a0.h"

void sub_144a09d30(struct class_1466adfa0 *a1, struct s_144a09d30_1 *a2)
{
    uint32_t v1, v4, v43;
    uint64_t v2, v6, v11, v12, v13, v15;
    struct s_144ec2da0_0 *v3;
    struct s_144a09d30_32 *v5;
    float v7, v8, v21, v32, v34, v35, v42, v45;
    void *v9, *v16, *v17, *v22;
    struct s_144a09d30_34 *v10;
    bool v14;
    uint128_t v18, v19, v20, v23, v24, v25, v26, v27, v28, v29, v30, v31, v33, v36, v37, v38, v39, v40,
        v41, v44;
    uint8_t local_2a8[16];
    uint64_t local_290;
    uint8_t local_288[8];
    uint8_t local_280[8];
    uint8_t local_278[305];
    uint8_t local_130[40];
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a2->f0x9c_32;
    v2 = ((uint64_t)(sub_140575280(v1)));
    v3 = (struct s_144ec2da0_0 *)sub_144ec2d10(v1);
    if (((v3 == NULL) | (v2 == 0)) == 0) {
        sub_144ec2da0(v3, ((struct s_140005030_32 *)(local_278)), 0x8d02449c00000000);
        v4 = *(uint32_u *)&local_278[4];
        if ((uint8_t)sub_1407f5c70(v4) != 0) {
            if ((uint32_t)sub_1450487d0(*(uint32_u *)local_278, v4) == 40) {
                *(uint32_u *)local_280 = 0;
                sub_144ec3e30(((struct s_140005030_32 *)(local_280)), 41);
                local_b8 = *(uint64_u *)local_280;
                sub_145299a50(v3, 0x8d02449c00000000, &local_b8, 0, 0);
            }
        }
        *(uint32_u *)local_288 = 0;
        sub_144ec3e30(((struct s_140005030_32 *)(local_288)), 32);
        local_c8 = *(uint64_u *)local_288;
        sub_145299a50(v3, 0x7b94a32b00000000, &local_c8, 0, 0);
    }
    sub_144e72fd0(((struct s_14242bfd0_0 *)(local_130)));
    v5 = (struct s_144a09d30_32 *)a2->f0x20_64;
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v6 = v5->f0x60_64;
    }
    local_290 = v6;
    v7 = *(float_u *)(((char *)(sub_14144db20(&local_290))) + 292);
    sub_145123910(v5, ((struct s_1400095e0_35 *)(local_130)));
    *(uint32_u *)&local_278[40] = 0;
    *(v256_u *)&local_278[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_278 = (void *)&g_146714218;
    *(uint128_t *)&local_278[48] = 0;
    *(uint32_u *)&local_278[64] = 0x104083;
    *(uint128_u *)&local_278[72] = 0;
    *(uint32_u *)&local_278[88] = 0;
    *(uint64_u *)&local_278[92] = 0xbf800000;
    *(uint8_t *)&local_278[100] = 0;
    *(v256_u *)&local_278[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_278[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_278[168] = 0;
    *(uint8_t *)&local_278[184] = 0;
    *(uint128_t *)&local_278[192] = 0;
    *(uint32_u *)&local_278[208] = 0;
    *(uint64_u *)&local_278[212] = 0x42700000;
    *(uint8_t *)&local_278[220] = 0;
    *(uint128_t *)&local_278[224] = 0;
    *(uint32_u *)&local_278[244] = 0;
    *(v256_u *)&local_278[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_278[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_278[92] = 0x40800000;
    *(uint32_u *)&local_278[240] = 0x1ffff;
    local_e8 = 0;
    local_d8 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_d8, &local_e8) == 0) {
        *(uint32_u *)&local_278[244] = 0;
    }
    v8 = *(float_u *)&local_130[36];
    *(uint128_t *)&local_278[272] = 0;
    *(uint128_t *)&local_278[128] = 0;
    *(uint32_u *)&local_278[212] = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v8 == 0.0f), u128(0x4220000042200000, 0x4220000042200000), (uint128_t)as_u32(f32_fma(-v7, v8, v8)));
    v9 = ((char *)((void *)a1)) + 640;
    local_88 = *(uint128_t *)v9;
    sub_1452fe1a0(local_278, &local_88);
    v10 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint32_u *)&local_278[92] = 0x3f800000;
    v11 = v10->f0x20_64;
    for (;;) {
        if ((uint32_t)v11 == 0x1fffe) break;
        v12 = (uint64_t)(uint32_t)v11 << 2;
        v13 = v10->f0x20_64;
        v14 = v11 == v13;
        v10->f0x20_64 = v14 ? (*(uint32_u *)(v10->f0x28_64 + v12) & 0x1ffff) | (v11 & 0xffffffff00000000) : v13;
        if (v11 == v13) {
            v10->f0x10_32 = v10->f0x10_32 + 1;
            v15 = v10->f0x28_64 + v12;
            *(uint32_u *)v15 = *(uint32_u *)v15 | v10->f0x30_32;
            v16 = (void *)v10->f0x0_64;
            if (v16 == NULL) break;
            v17 = ((char *)(v16)) + v10->f0x8_32 * (uint32_t)v11;
            if (v10->f0x18_64 != 0) {
                sub_14004c030(v10, v17);
            }
            ((struct class_1466ab240 *)((struct class_1466ab240 *)v17))->ctor(((struct s_140fdecc0_1 *)(local_278)), 0, 0.0);
            *(uint32_u *)(((char *)(sub_145299740(a2->f0x9c_32))) + 556) = 0xfffffffb;
            *(uint32_u *)(((char *)(v17)) + 944) = 2;
            v18 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            v19 = *(uint32_u *)(a2->f0x20_64 + 56);
            local_f8 = v18;
            sub_144dc3790(&local_f8, local_2a8);
            v20 = v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), u128(0x3f800000, 0x0));
            v21 = as_f32((uint32_t)v_shuffle64x2(v20, v20, 1, 2)) + *(float_u *)&local_2a8[8];
            local_108 = v18;
            sub_144dc3790(&local_108, &local_98);
            v22 = ((char *)((void *)a1)) + 608;
            v23 = v_fadd32x4(v20, v_fsub32x4(*(uint128_t *)v22, local_98));
            v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
            v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = rsqrtps(v26);
            v28 = v_fmul32x4(v27, v27);
            VCALL(a2, 142)(a2, local_2a8, 0, v28);
            *(uint32_u *)&local_2a8[8] = 0;
            v29 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v28, v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v23), *(uint128_u *)local_2a8), 0, 0, 1, 2, 7);
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = acosf(v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7)));
            v32 = *(float_u *)&local_278[212];
            v33 = sinf(v31);
            v34 = as_f32((uint32_t)v33) * as_f32(as_u32(v32) ^ 0x80000000);
            a1->f0x314_f32 = v34;
            v35 = (v21 - a1->f0x268_f32) / as_f32((uint32_t)v_select32x4(insert128(v33, (uint32_t)-(int32_t)(v34 < 0.0f), 0, 32), (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v33), v32, -0.0f)), insert128(v33, as_u32(v34), 0, 32)));
            VCALL(a2, 138)(a2, &local_a8, 0, 0.0);
            v36 = *(uint128_t *)v22;
            v37 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)v9, v36), u128(0xbe800000be800000, 0xbe800000be800000), v_fsub32x4(local_a8, v36));
            v38 = v_fmul32x4(v37, v37);
            v39 = (uint32_t)v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v40 = v_shuffle32x4(v39, v39, 0, 0, 0, 0);
            v41 = rsqrtps(v40);
            v42 = as_f32((uint32_t)(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v40) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v40)));
            if (!(v35 > v42)) {
                v43 = a1->f0x314_32;
            } else {
                v44 = v_shuffle64x2(v36, v36, 1, 2);
                v45 = as_f32((uint32_t)v44) / v42 - v21;
                a1->f0x314_f32 = v45;
                v43 = as_u32(v45);
            }
            *(uint32_u *)(((char *)(v17)) + 948) = v43;
            sub_14020d670(((struct s_1401774e0_36 *)(a1)), ((struct s_1401774e0_36 *)(v17)), 0);
            return;
        }
        v11 = v14 ? v11 : v13;
    }
    __trap("bp");
}
