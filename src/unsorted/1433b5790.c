#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433b5790.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140004550.h"
#include "unsorted/14005c700.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1401a1ca0.h"
#include "unsorted/140313e60.h"
#include "unsorted/1417f7550.h"
#include "unsorted/1433ac830.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e510e0.h"
#include "unsorted/144e9b6c0.h"
#include "unsorted/144e9e800.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144f048e0.h"
#include "unsorted/144f63ee0.h"
#include "unsorted/144f64030.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144f97130.h"
#include "unsorted/144f998c0.h"
#include "unsorted/144fab520.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/1451040e0.h"
#include "unsorted/1451adff0.h"
#include "unsorted/1453159b0.h"
#include "unsorted/14540ca30.h"

void sub_1433b5790(struct s_1433b5790_0 *a1, void *a2, void *a3, uint128_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint8_t a9, uint8_t a10, uint32_t a11, uint32_t a12, uint32_t a13, uint8_t a14, uint32_t a15, uint8_t a16, uint8_t a17, uint8_t a18, uint8_t a19)
{
    float v1, v2, v8, v36;
    struct s_1433b5790_32 *v3;
    uint8_t v4, v5, v6, v7, v17, v32, v34, v37, v45;
    uint64_t v9, v10, v11, v29, v35, v38, v43, v46, v47, v52, v58, v60;
    uint128_t v12, v13, v14, v15, v18, v19, v39, v53, v54, v55, v56;
    uint32_t v16, v20, v49;
    v256_t v21, v22, v23, v24, v25, v26;
    void *v27, *v41, *v42, *v50, *v51;
    uint16_t v28, v33;
    struct s_1433b5790_34 *v30, *v31;
    struct s_1433b5790_36 *v40;
    struct s_1433b5790_37 *v44;
    struct s_1433b5790_39 *v48;
    struct s_1433b5790_41 *v57;
    struct s_1433b5790_38 *v59;
    uint64_t local_e80;
    uint64_t local_e78;
    uint64_t local_e70;
    uint8_t local_e68[32];
    uint128_t local_e48;
    uint128_t local_e38;
    uint128_t local_e28;
    uint128_t local_e18;
    uint8_t local_e08[40];
    uint8_t local_de0[1256];
    uint8_t local_8f8[40];
    uint8_t local_8d0[1133];
    uint8_t local_458[400];
    uint8_t local_2c8[572];

    v1 = as_f32(a13);
    v2 = as_f32(a12);
    v3 = (struct s_1433b5790_32 *)a5;
    a1->f0x0_64 = 0;
    a1->f0x8_8 = 0;
    v4 = a19;
    v5 = a10;
    v6 = a9;
    local_e80 = (uint64_t)a1;
    v7 = v3->f0x30_8;
    if (v7 == 4) {
        v8 = 5.0f;
        v9 = 8192;
    } else if (v7 != 2) {
        v8 = 30.0f;
        v9 = 2560;
    } else {
        v8 = 30.0f;
        v9 = 0x20000c0;
    }
    v10 = v6 == 0 ? (uint64_t)0x80000002004 : 0x80000002084;
    v11 = v5 == 0 ? v10 : v10 + 0x40000000;
    v12 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v1), insert128(a4, as_u32(f32_max_x86(as_f32((uint32_t)a4), 1.0f)), 0, 32), (uint128_t)as_u32(v1));
    if (v2 >= 0.0f) {
        v13 = insert128(v12, as_u32(as_f32((uint32_t)v12) + v2), 0, 32);
    } else {
        v13 = insert128(a4, as_u32(f32_max_x86(as_f32((uint32_t)a4) + as_f32((uint32_t)a4), v8)), 0, 32);
    }
    v14 = *(uint128_t *)a3;
    v15 = (uint32_t)v12;
    v16 = a11;
    v17 = a14;
    v18 = (uint32_t)v13;
    local_e78 = (uint64_t)a3;
    local_e70 = (uint64_t)a2;
    v19 = v_fmuladd32x4(v14, v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)a2);
    *(uint32_u *)&local_458[368] = 0;
    *(uint128_u *)&local_458[376] = 0;
    *(ptr_u *)&local_458[392] = local_2c8;
    *(uint32_u *)&local_458[384] = 6;
    *(uint64_u *)&local_2c8[48] = 128;
    *(uint32_u *)&local_2c8[568] = 0;
    sub_144f63ee0(local_e08);
    if (*(uint8_t *)(*(uint64_u *)local_e08 + 30) != 3) {
        memcpy(local_8f8, local_e08, 1296);
    } else {
        v20 = *(uint32_u *)&local_e08[36];
        *(v256_u *)local_8f8 = *(v256_u *)local_e08;
        *(uint64_u *)&local_8f8[32] = 256;
        if (v20 != 0) {
            if (v20 >= 257) {
                *(uint32_u *)&local_8f8[32] = v20;
            }
            memcpy(local_8d0, local_de0, (uint64_t)v20 << 2);
            *(uint32_u *)&local_8f8[36] = v20;
        }
        v21 = *(v256_u *)&local_de0[1056];
        v22 = *(v256_u *)&local_de0[1088];
        v23 = *(v256_u *)&local_de0[1024];
        *(v256_u *)&local_8d0[1101] = *(v256_u *)&local_de0[1101];
        *(v256_u *)&local_8d0[1088] = v22;
        *(v256_u *)&local_8d0[1056] = v21;
        v24 = *(v256_u *)&local_de0[1144];
        v25 = *(v256_u *)&local_de0[1176];
        *(v256_u *)&local_8d0[1024] = v23;
        *(v256_u *)local_458 = v24;
        *(v256_u *)&local_458[32] = v25;
        v26 = *(v256_u *)&local_de0[1224];
        *(v256_u *)&local_458[64] = *(v256_u *)&local_de0[1208];
        *(v256_u *)&local_458[80] = v26;
    }
    *(uint64_u *)&local_e08[16] = 0;
    *(uint128_t *)local_e08 = 0;
    *(uint32_u *)&local_e08[24] = 0xffffffff;
    *(ptr_u *)local_8f8 = local_458;
    *(uint16_u *)&local_e08[28] = v17 != 0 ? (uint32_t)8 : 1;
    *(uint16_u *)&local_e08[30] = 0;
    *(uint32_u *)&local_e08[32] = 0;
    *(uint8_t *)&local_e08[36] = 0;
    v27 = (void *)sub_144febb80(local_8f8);
    *(uint128_t *)local_e68 = v19;
    local_e18 = v_shuffle32x4((uint128_t)v16, (uint128_t)v16, 0, 0, 0, 0);
    *(uint128_t *)&local_e68[16] = v_fmuladd32x4(v_fneg32x4(v14), v_shuffle32x4(v18, v18, 0, 0, 0, 0), v19);
    sub_1453159b0(v27, local_e68, &local_e18);
    *(ptr_u *)&local_458[376] = local_e08;
    sub_144ec6720();
    v28 = *(uint16_u *)&local_e08[28];
    v29 = (uint32_t)v28 << 6;
    v30 = (struct s_1433b5790_34 *)sub_144f97130(v29);
    if (v28 != 0 && v30 != NULL) {
        v31 = v30;
        do {
            *(v256_u *)((void *)v31 + 16) = v256(0, 0, 0, 0);
            *(v256_u *)v31 = v256(0, 0, 0, 0);
            v31->f0x20_64 = 0xffffffff00000000;
            v31->f0x28_16 = 0xffff;
            v31 = (void *)v31 + 64;
        } while ((uint64_t)v31 != (uint64_t)v30 + v29);
    }
    v32 = a16;
    *(ptr_u *)local_e08 = v30;
    sub_144ec6670();
    *(uint8_t *)&local_e08[36] = 1;
    v33 = *(uint16_u *)&local_e08[28];
    sub_144f65500(*(uint64_u *)local_8f8, *(uint64_u *)local_e08, v33, 0);
    v34 = a17;
    *(ptr_u *)(*(uint64_u *)local_8f8 + 16) = local_e08;
    *(uint64_u *)&local_8d0[1096] = v4 == 0 ? v11 : v11 & 0x80040000084;
    *(uint64_u *)&local_8d0[1104] = v9;
    if (v34 == 0) {
        *(uint64_u *)local_e68 = 0;
        v35 = (uint64_t)sub_140313e60;
    } else {
        *(uint64_u *)local_e68 = 0;
        v35 = (uint64_t)sub_1433aca60;
    }
    *(uint64_u *)&local_e68[8] = v35;
    sub_1451ae490(local_8f8, local_e68);
    v36 = as_f32(a15);
    v37 = a18;
    v38 = a8;
    ((void (*)(FD_ANYARGS))sub_144fac560)(VCALL(v3, 31)(v3, local_e68, v33, 0), 0, (__clobbered_r8 & 0xffffffffffff0000) | 0xffff,   &v39);
    *(uint32_u *)&local_8d0[1120] = v39;
    sub_144f64030(local_8f8, v3, 0);
    if (v32 != 0) {
        v40 = (struct s_1433b5790_36 *)sub_144f99da0(v3->f0x9c_32);
        while (v40 != NULL) {
            sub_1400d0320(local_8f8, v40, 0);
            v40 = (struct s_1433b5790_36 *)sub_144f99dc0(v40->f0x9c_32);
        }
    }
    v41 = (void *)a7;
    v42 = (void *)a6;
    v43 = sub_1400d0610(local_8f8, 0);
    v44 = (struct s_1433b5790_37 *)local_e70;
    v45 = a17;
    local_e28 = *(uint128_t *)local_e78;
    v46 = sub_1433ad9b0(local_e08, v36 + v44->f0x8_f32, &local_e28, 0, 0, 1, v45, v37, v38);
    if ((uint8_t)v43 == 0) {
        local_e48 = v19;
        v47 = sub_145104670(&local_e48);
        v48 = (struct s_1433b5790_39 *)sub_144f0eb80((uint32_t)v47, 0);
        if (v48 == NULL) {
            sub_1417f7550(v44->f0x0_32, v44->f0x4_32, v16, 0);
        } else {
            local_e38 = v19;
            *(uint64_u *)local_e68 = 0x7fc000007fc00000;
            *(uint64_u *)&local_e68[8] = 0x7fc000007fc00000;
            v49 = (uint32_t)sub_144e9b6c0(v48, &local_e38, local_e68, v13);
            if (v49 != 0xffff && v49 < v48->f0xc4_32) {
                v50 = *(ptr_u *)(*(uint64_u *)(v48->f0x98_64 + 16) + ((v49 / 372) << 4));
                if (v50 != NULL) {
                    v51 = v50 + (uint64_t)(v49 % 372) * 44;
                    if (*(int8_t *)(v51 + 8) >= 0) {
                        v52 = sub_144ea0c70(*(uint32_u *)(v51 + 36));
                        v53 = *(uint128_t *)local_e68;
                        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v53 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                            v54 = *(uint128_t *)v52;
                            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v54 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                                v55 = v_shuffle32x4(v_fmul32x4(v53, v53), 0, 0, 1, 2, 7);
                                v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                                if (1024000000.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7)))) {
                                    v57 = (struct s_1433b5790_41 *)local_e80;
                                    *(uint128_t *)v42 = *(uint128_t *)local_e68;
                                    *(uint128_t *)v41 = v54;
                                    v57->f0x8_8 = 1;
                                }
                            }
                        }
                    }
                }
            }
        }
    } else {
        v58 = *(uint64_u *)local_e08 + ((uint64_t)(uint32_t)v46 << 6);
        *(uint128_t *)v42 = *(uint128_t *)v58;
        *(uint128_t *)v41 = *(uint128_t *)(v58 + 48);
        v59 = (struct s_1433b5790_38 *)local_e80;
        v59->f0x8_8 = 1;
        v59->f0x0_64 = sub_14540d1f0(*(uint32_u *)(v58 + 32));
    }
    sub_144e510e0(local_e08);
    *(uint64_u *)&local_2c8[48] = 128;
    *(uint32_u *)&local_458[388] = 0;
    v60 = *(uint64_u *)&local_458[392];
    if ((uint64_t)local_2c8 != v60 && v60 != 0) {
        sub_144d9c130(v60);
    }
    *(uint32_u *)&local_458[384] = 6;
    *(uint64_u *)&local_458[392] = 0;
    sub_144f67c80(local_8f8);
    return;
}
