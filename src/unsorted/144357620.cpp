#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144357620.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140076200.h"
#include "unsorted/140086830.h"
#include "unsorted/140218100.h"
#include "unsorted/14026e850.h"
#include "unsorted/1408afb40.h"
#include "unsorted/140ddc380.h"
#include "unsorted/144357e70.h"
#include "unsorted/144f63ee0.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/1451adff0.h"
#include "unsorted/145258bd0.h"
#include "unsorted/1453159b0.h"

void class_1465e38c0::vf10()
{
    uint32_t v1, v8, v28, v36, v45;
    uint128_t v2, v3, v4, v6, v7, v13, v14, v15, v16, v18, v19, v20, v21, v22, v23, v24, v44, v46, v49,
        v50, v51, v52, v53, v54, v55, v56, v58, v59, v60, v61, v62, v70;
    uint64_t v5, v9, v25, v27, v48, v57, v64, v69, v71;
    int32_t v10, v12;
    struct s_144357620_32 *v11;
    struct class_1463ce850 *v17;
    struct class_1463ce850 *v26;
    v256_t v29, v30, v31, v32, v33, v34, v37, v38, v39, v40, v41, v42;
    void *v35, *v43;
    struct class_1466228f0 *v47;
    struct class_1463ce850 *v63;
    struct class_1463ce850 *v65;
    uint8_t v66, v67;
    struct class_1463ce850 *v68;
    uint128_t local_cc8;
    uint8_t local_cb8[112];
    uint8_t local_c48[32];
    uint128_t local_c28;
    uint128_t local_c18;
    uint128_t local_c08;
    uint128_t local_bf8;
    uint128_t local_be8;
    uint128_t local_bd8;
    uint128_t local_bc8;
    uint8_t local_bb8[32];
    uint8_t local_b98[8];
    uint8_t local_b90[1133];
    uint8_t local_718[112];
    uint8_t local_5a8[40];
    uint8_t local_580[1256];

    v1 = this->f0xb8_32;
    v2 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v3 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v2), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v2, v2);
    v4 = v_fround_rtz32x4(v_fmul32x4(v3, 0));
    v5 = v_truncsats32to16x4(v_ftosi_rtz32x4(v4));
    v6 = v_shuffle32x4(v_fmul32x4(v4, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v5 << 64) | v5, 0, 1, -1, 4);
    if (v1 == 0) {
        v7 = v6;
        v8 = 0;
    } else {
        v9 = 0;
        v10 = 0xffffffff;
        v8 = 0;
        v7 = v6;
        do {
            v11 = ((struct s_144357620_32 *)(*(ptr_u *)(((char *)((void *)this)) + (v9 << 3) + 120)));
            v12 = v11->f0x18_32;
            if (v12 != v10) {
                if (v12 > v10) {
                    v10 = v12;
                    v8 = v11->f0x50_32;
                    v7 = *(uint128_t *)(((char *)((void *)v11)) + 64);
                }
            } else {
                v13 = *(uint128_t *)(((char *)((void *)v11)) + 64);
                if ((v_fcmp_une32x4(v13, v6) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v7 = v13;
                }
                v8 = as_u32(f32_max_x86(as_f32(v8), v11->f0x50_f32));
            }
            v9 = v9 + 1;
        } while (v1 != v9);
    }
    if ((v_fcmp_une32x4(v7, v6) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v7 = *(uint128_t *)(((char *)((void *)this)) + 272);
    }
    v14 = (uint128_t)as_u32(as_f32(v8) + 0.001f);
    *(uint128_t *)&local_cb8[96] = v_fadd32x4(v_shuffle32x4(v7, v7, 2, 2, 6, 6), v_shuffle32x4(v14, v14, 0, 0, 0, 0));
    v15 = v_shuffle32x4(v7, *(uint128_u *)&local_cb8[96], 0, 1, 6, 3);
    *(uint128_t *)&local_cb8[80] = v15;
    v16 = v_shuffle32x4(v_fadd32x4(v15, u128(0xc47a0000, 0x0)), *(uint128_u *)&local_cb8[80], 0, 1, 2, 7);
    v17 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    v18 = v_fround_rtz32x4(v_fmul32x4(v16, v3));
    v19 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v18));
    v20 = v_shuffle32x4(v_shuffle32x4(v16, v_fmuladd32x4(v18, u128(0xc2000000c2000000, 0xc2000000c2000000), v16), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v16), 0, 1, 2, 7);
    v21 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v20, v20, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v22 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v21, v21, 1, 3), v20);
    v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v24 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v23, v23, 1, 3), v15);
    *(uint128_t *)local_c48 = v24;
    *(uint128_t *)&local_c48[16] = v22;
    v25 = v17->vt->vf39(v17, 13, v21, 8589936704.0);
    v26 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    v27 = v26->vt->vf39(v26, 1);
    *(v256_u *)&local_cb8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_cb8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_cb8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_cb8[40] = 0xffff;
    if (0.0f >= as_f32(v8)) {
        sub_1451ae520(((struct s_14010a590_0 *)(local_5a8)));
        if (*(uint8_t *)(*(uint64_u *)local_5a8 + 30) != 3) {
            memcpy(local_bb8, local_5a8, 1264);
        } else {
            v28 = *(uint32_u *)&local_5a8[36];
            *(v256_u *)local_bb8 = *(v256_u *)local_5a8;
            *(uint64_u *)local_b98 = 256;
            if (v28 != 0) {
                if (v28 >= 257) {
                    *(uint32_u *)local_b98 = v28;
                }
                memcpy(local_b90, local_580, (uint64_t)v28 << 2);
                *(uint32_u *)&local_b98[4] = v28;
            }
            v29 = *(v256_u *)&local_580[1024];
            v30 = *(v256_u *)&local_580[1101];
            v31 = *(v256_u *)&local_580[1088];
            *(v256_u *)&local_b90[1056] = *(v256_u *)&local_580[1056];
            v32 = *(v256_u *)&local_580[1144];
            *(v256_u *)&local_b90[1101] = v30;
            *(v256_u *)&local_b90[1088] = v31;
            *(v256_u *)&local_b90[1024] = v29;
            v33 = *(v256_u *)&local_580[1176];
            *(v256_u *)local_718 = v32;
            v34 = *(v256_u *)&local_580[1192];
            *(v256_u *)&local_718[32] = v33;
            *(v256_u *)&local_718[48] = v34;
        }
        *(ptr_u *)local_bb8 = local_718;
        v35 = (void *)sub_144febb80(local_bb8);
        local_c28 = v22;
        local_c18 = v24;
        sub_1451ae4b0(v35, &local_c18, &local_c28);
    } else {
        sub_144f63ee0(((struct s_14010a590_0 *)(local_5a8)));
        if (*(uint8_t *)(*(uint64_u *)local_5a8 + 30) != 3) {
            memcpy(local_bb8, local_5a8, 1296);
        } else {
            v36 = *(uint32_u *)&local_5a8[36];
            *(v256_u *)local_bb8 = *(v256_u *)local_5a8;
            *(uint64_u *)local_b98 = 256;
            if (v36 != 0) {
                if (v36 >= 257) {
                    *(uint32_u *)local_b98 = v36;
                }
                memcpy(local_b90, local_580, (uint64_t)v36 << 2);
                *(uint32_u *)&local_b98[4] = v36;
            }
            v37 = *(v256_u *)&local_580[1056];
            v38 = *(v256_u *)&local_580[1088];
            v39 = *(v256_u *)&local_580[1024];
            *(v256_u *)&local_b90[1101] = *(v256_u *)&local_580[1101];
            *(v256_u *)&local_b90[1088] = v38;
            *(v256_u *)&local_b90[1056] = v37;
            v40 = *(v256_u *)&local_580[1144];
            v41 = *(v256_u *)&local_580[1176];
            *(v256_u *)&local_b90[1024] = v39;
            *(v256_u *)local_718 = v40;
            *(v256_u *)&local_718[32] = v41;
            v42 = *(v256_u *)&local_580[1224];
            *(v256_u *)&local_718[64] = *(v256_u *)&local_580[1208];
            *(v256_u *)&local_718[80] = v42;
        }
        *(ptr_u *)local_bb8 = local_718;
        v43 = (void *)sub_144febb80(local_bb8);
        v44 = v8;
        local_bc8 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
        sub_1453159b0(v43, local_c48, &local_bc8);
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_bb8)), local_cb8, 1, 0);
    if ((uint64_t)this + 304 != (uint64_t)local_b98) {
        *(uint32_u *)&local_b98[4] = 0;
        v45 = this->f0x134_32;
        if (v45 != 0) {
            if (*(uint32_u *)local_b98 < v45) {
                *(uint32_u *)local_b98 = v45;
            }
            memcpy(local_b90, ((char *)((void *)this)) + 312, (uint64_t)v45 << 2);
            *(uint32_u *)&local_b98[4] = v45;
        }
    }
    *(uint64_u *)local_5a8 = 0;
    *(ptr_u *)&local_5a8[8] = (void *)sub_144357e70;
    *(uint64_u *)&local_b90[1104] = v25;
    *(uint64_u *)&local_b90[1096] = v27;
    *(uint8_t *)&local_b90[1124] = 14;
    *(uint64_u *)&local_b90[1112] = 0;
    sub_1451ae490(((struct s_140095710_0 *)(local_bb8)), local_5a8);
    if ((uint32_t)sub_145258cd0(((struct s_140095710_0 *)(local_bb8))) == 0) {
        sub_1408afb40(((struct s_1408afb40_0 *)(((char *)((void *)this)) + 192)));
    } else {
        v46 = *(uint128_t *)local_cb8;
        v47 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
        v48 = *(uint64_u *)&local_cb8[32];
        __unknown("unlifted vcvtps2ph",   -1.0f,   &v49);
        local_bd8 = v46;
        sub_14026e850(&local_cc8, ((struct s_14002cd70_0 *)(*(uint64_u *)(v47->f0x28_64 + ((uint32_t)(uint16_t)v48 << 4)))), v48, ((uint64_t)(&local_bd8)), (uint32_t)(uint16_t)v49 | 0x10000);
        if (*(uint32_u *)&local_cb8[32] == this->f0x100_32) {
            v50 = *(uint128_t *)(((char *)((void *)this)) + 288);
        } else {
            v50 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        }
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v50, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff))) & 7) == 0) {
            v51 = 0;
        } else {
            v52 = this->f0x70_32;
            v53 = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
            v54 = rcpps(v53);
            v51 = v_fcmp_une32x4(v53, v53 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v53, v54, u128(0xbf800000bf800000, 0xbf800000bf800000)), v54, v_fneg32x4(v54)), v_fsub32x4(v50, local_cc8));
        }
        *(uint128_t *)(((char *)((void *)this)) + 288) = local_cc8;
        v55 = *(uint128_t *)local_cb8;
        v56 = v_fround_rtz32x4(v_fmul32x4(v55, v3));
        v57 = v_truncsats32to16x4(v_ftosi_rtz32x4(v56));
        v58 = v_shuffle32x4(v_shuffle32x4(v55, v_fmuladd32x4(v56, u128(0xc2000000c2000000, 0xc2000000c2000000), v55), 4, 5, 2, 3), ((uint128_t)v57 << 64) | v57, 0, 1, 2, 4);
        v59 = *(uint128_t *)(((char *)((void *)this)) + 272);
        *(uint128_t *)&local_cb8[64] = v_sub16x8(v59, v58);
        v60 = v_shuffle32x4(v_fsub32x4(v59, v58), *(uint128_u *)&local_cb8[64], 0, 1, 2, 7);
        v61 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v60, v60, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v62 = v_fmuladd32x4(v_shuffle64x2(v61, v61, 1, 3), 0x4200000042000000, v60);
        if (3.0f > as_f32((uint32_t)v_shuffle64x2(v62, v62, 1, 2))) {
            v63 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
            v64 = v63->vt->vf40(v63, local_cb8, 3.0f);
            v65 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
            v66 = (uint8_t)v65->vt->vf41(v65, local_cb8);
            v67 = v64;
        } else {
            v66 = 0;
            v67 = 0;
        }
        v68 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
        v69 = v68->vt->vf42(v68, local_cb8);
        v70 = *(uint128_t *)&local_cb8[16];
        v71 = *(uint64_u *)&local_cb8[32];
        local_be8 = v58;
        local_c08 = v51;
        local_bf8 = v70;
        sub_140ddc5d0(((struct s_1408afb40_0 *)(((char *)((void *)this)) + 192)), v71, &local_cc8, &local_c08, ((uint64_t)(&local_bf8)), ((uint64_t)(&local_be8)), v67, v66, (uint8_t)v69);
    }
    if (this->f0x10b_8 == 0) {
        *(uint64_u *)(((char *)((void *)this)) + 288) = 0x7f7fffff7f7fffff;
        *(uint64_u *)(((char *)((void *)this)) + 296) = 0x7f7fffff7f7fffff;
    }
    sub_144f67c80(((struct s_140095710_0 *)(local_bb8)));
    return;
}
