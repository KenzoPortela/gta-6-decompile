#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f4b750.h"
#include "unsorted/1400095a0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140035fd0.h"
#include "unsorted/1400bca50.h"
#include "unsorted/1401f1940.h"
#include "unsorted/1403adf90.h"
#include "unsorted/140ad09d0.h"
#include "unsorted/144f4c6f0.h"

int32_t sub_144f4b750(struct s_144f4b750_0 *a1, struct s_144f4b750_1 *a2, struct s_144f4b750_2 *a3)
{
    uint32_t v1;
    struct s_144f4b750_32 *v2, *v10;
    uint64_t v3, v5, v6, v27, v29, v31, v32, v33, v55, v57, v59, v60, v61, v83, v85, v87, v88, v89, v111,
        v112, v113, v114;
    uint8_t v4, v30, v58, v86;
    struct s_144f4b750_33 *v7;
    uint128_t v8, v9, v12, v13, v16, v17, v36, v37, v40, v41, v44, v45, v64, v65, v68, v69, v72, v73,
        v92, v93, v96, v97, v100, v101;
    float v11, v14, v15, v18, v39, v42, v43, v46, v67, v70, v71, v74, v95, v98, v99, v102;
    int32_t v19, v20, v21, v22, v23, v24, v25, v26, v47, v48, v49, v50, v51, v52, v53, v54, v75, v76,
        v77, v78, v79, v80, v81, v82, v103, v104, v105, v106, v107, v108, v109, v110;
    struct s_144f4b750_34 *v28, *v38;
    void *v34, *v62, *v90;
    struct s_144f4b750_35 *v35;
    struct s_144f4b750_36 *v56, *v66;
    struct s_144f4b750_37 *v63;
    struct s_144f4b750_38 *v84, *v94;
    struct s_144f4b750_39 *v91;
    uint8_t local_58[10];

    if (a1->f0x118_64 == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_144f4b750_32 *)a1->f0x18_64;
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v3 = (uint64_t)v2 + 8;
            v4 = a1->f0x41_8;
            v5 = a1->f0x28_8 == 0 ? v3 : (a1->f0x20_64 == 0 ? v3 : (uint64_t)&a1->f0x20_64);
            *(uint64_u *)local_58 = *(uint64_u *)v5;
            *(uint8_t *)&local_58[8] = *(uint8_t *)(v5 + 8);
            *(uint8_t *)&local_58[9] = *(uint8_t *)(v5 + 9);
            v6 = sub_144f4c6b0(local_58, a3->f0x4_32, a3->f0x8_64);
            if (v4 == 0) {
                v1 = 0;
            } else if (v6 == sub_144f4c6f0(local_58)) {
                v1 = 0;
            } else {
                a2->f0xc_32 = (uint32_t)sub_144f4c680(a1->f0x18_64 + 24, a3->f0x4_32, a3->f0x8_64);
                a2->f0x20_32 = (uint32_t)sub_144f4c680(local_58, a3->f0x4_32, a3->f0x8_64);
                a2->f0x1c_32 = (uint32_t)sub_144f4c680(a1->f0x18_64 + 40, a3->f0x4_32, a3->f0x8_64);
                a2->f0x60_32 = (uint32_t)sub_144f4c680(a1->f0x18_64 + 56, a3->f0x4_32, a3->f0x8_64);
                a2->f0x64_32 = (uint32_t)sub_144f4c680(a1->f0x118_64 + 48, a3->f0x4_32, a3->f0x8_64);
                a2->f0x7c_32 = (uint32_t)sub_144f4c680((void *)a1 + 48, a3->f0x4_32, a3->f0x8_64);
                v7 = (struct s_144f4b750_33 *)a1->f0x118_64;
                v8 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(v7->f0x4_32)), u128(0x3b8080813b808081, 0x3b8080813b808081));
                a2->f0x0_64 = v8;
                a2->f0x8_32 = (uint32_t)(v8 >> 64);
                v9 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(v7->f0x8_32)), u128(0x3b8080813b808081, 0x3b8080813b808081));
                a2->f0x10_64 = v9;
                a2->f0x18_32 = (uint32_t)(v9 >> 64);
                v10 = (struct s_144f4b750_32 *)a1->f0x18_64;
                a2->f0x5c_32 = v10->f0x5c_32;
                a2->f0x2c_32 = v10->f0x60_32;
                a2->f0x30_32 = 0x40000000;
                v11 = v10->f0x48_f32;
                v12 = v10->f0x4c_32;
                v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
                v14 = 1.0f / (as_f32((uint32_t)v13) - v11);
                a2->f0x34_f32 = v14;
                a2->f0x38_f32 = v14 * as_f32(as_u32(v11) ^ 0x80000000);
                a2->f0x40_64 = (uint64_t)v_fcmp_une32x4(v13, u128(0x3f80000000000000, 0x3f80000000000000)) & (uint64_t)v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v13, insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v13)), 0, 32), 0, 4, 2, 3));
                a2->f0x3c_32 = v10->f0x50_32;
                a2->f0x78_32 = ((uint32_t)a1->f0x40_8 << 5) | (((uint32_t)v7->f0x40_8 << 4) | (uint32_t)(v10->f0x6f_8 + ((uint64_t)v10->f0x6c_8 << 1) + ((uint64_t)v10->f0x6d_8 << 2) + ((uint64_t)v10->f0x6e_8 << 3)));
                v15 = v10->f0x54_f32;
                v16 = v10->f0x58_32;
                v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
                v18 = 1.0f / (as_f32((uint32_t)v17) - v15);
                a2->f0x48_f32 = v18;
                a2->f0x4c_f32 = v18 * as_f32(as_u32(v15) ^ 0x80000000);
                a2->f0x50_64 = (uint64_t)v_fcmp_une32x4(v17, u128(0x3f80000000000000, 0x3f80000000000000)) & (uint64_t)v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v17, insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v17)), 0, 32), 0, 4, 2, 3));
                v19 = f32_to_i32_trunc(f32_fma(v10->f0x68_f32, 255.0f, 0.5f));
                v20 = v19 > 254 ? 255 : v19;
                v21 = f32_to_i32_trunc(f32_fma(v10->f0x64_f32, 255.0f, 0.5f));
                v22 = v21 > 254 ? 255 : v21;
                v23 = f32_to_i32_trunc(f32_fma(v7->f0x20_f32, 255.0f, 0.5f));
                v24 = v23 > 254 ? 255 : v23;
                v25 = f32_to_i32_trunc(f32_fma(255.0f, v7->f0x1c_f32, 0.5f));
                v26 = v25 < 255 ? v25 : 255;
                a2->f0x70_32 = ((~(v20 >> 31) & v20) << 24) | (~(v26 >> 31) & v26) | (((~(v22 >> 31) & v22) << 16) | ((~(v24 >> 31) & v24) << 8));
                v27 = v7->f0x14_64;
                a2->f0x68_64 = ((uint64_t)(uint32_t)v27 << 32) | (uint32_t)(v27 >> 32);
                a2->f0x58_32 = ((uint32_t)f32_to_i64_trunc(f32_fma(v7->f0xc_f32, 65535.0f, 0.5f)) << 16) | (uint32_t)f32_to_i64_trunc(f32_fma(v7->f0x10_f32, 65535.0f, 0.5f));
                a2->f0x24_32 = ((uint32_t)f32_to_i64_trunc(f32_fma(65535.0f, v7->f0x24_f32, 0.5f)) << 16) | (uint32_t)f32_to_i64_trunc(f32_fma(v7->f0x28_f32, 65535.0f, 0.5f));
                v1 = 1;
            }
        }
    }
    if (a1->f0x128_64 != 0) {
        v28 = (struct s_144f4b750_34 *)a1->f0x50_64;
        if (v28 != NULL) {
            v29 = (uint64_t)v28 + 8;
            v30 = a1->f0x79_8;
            v31 = a1->f0x60_8 == 0 ? v29 : (a1->f0x58_64 == 0 ? v29 : (uint64_t)&a1->f0x58_64);
            *(uint64_u *)local_58 = *(uint64_u *)v31;
            *(uint8_t *)&local_58[8] = *(uint8_t *)(v31 + 8);
            *(uint8_t *)&local_58[9] = *(uint8_t *)(v31 + 9);
            v32 = sub_144f4c6b0(local_58, a3->f0x4_32, a3->f0x8_64);
            if (v30 != 0) {
                if (v32 != sub_144f4c6f0(local_58)) {
                    v33 = sub_144f4c680(a1->f0x50_64 + 24, a3->f0x4_32, a3->f0x8_64);
                    v34 = (void *)a2 + (v1 << 7);
                    *(uint32_u *)(v34 + 12) = v33;
                    *(uint32_u *)(v34 + 32) = (uint32_t)sub_144f4c680(local_58, a3->f0x4_32, a3->f0x8_64);
                    *(uint32_u *)(v34 + 28) = (uint32_t)sub_144f4c680(a1->f0x50_64 + 40, a3->f0x4_32, a3->f0x8_64);
                    *(uint32_u *)(v34 + 96) = (uint32_t)sub_144f4c680(a1->f0x50_64 + 56, a3->f0x4_32, a3->f0x8_64);
                    *(uint32_u *)(v34 + 100) = (uint32_t)sub_144f4c680(a1->f0x128_64 + 48, a3->f0x4_32, a3->f0x8_64);
                    *(uint32_u *)(v34 + 124) = (uint32_t)sub_144f4c680((void *)a1 + 104, a3->f0x4_32, a3->f0x8_64);
                    v35 = (struct s_144f4b750_35 *)a1->f0x128_64;
                    v36 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(v35->f0x4_32)), u128(0x3b8080813b808081, 0x3b8080813b808081));
                    *(uint64_u *)v34 = v36;
                    *(uint32_u *)(v34 + 8) = (uint32_t)(v36 >> 64);
                    v37 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(v35->f0x8_32)), u128(0x3b8080813b808081, 0x3b8080813b808081));
                    *(uint64_u *)(v34 + 16) = v37;
                    *(uint32_u *)(v34 + 24) = (uint32_t)(v37 >> 64);
                    v38 = (struct s_144f4b750_34 *)a1->f0x50_64;
                    *(uint32_u *)(v34 + 92) = v38->f0x5c_32;
                    *(uint32_u *)(v34 + 44) = v38->f0x60_32;
                    *(uint32_u *)(v34 + 48) = 0x40000000;
                    v39 = v38->f0x48_f32;
                    v40 = v38->f0x4c_32;
                    v41 = v_shuffle32x4(v40, v40, 0, 0, 0, 0);
                    v42 = 1.0f / (as_f32((uint32_t)v41) - v39);
                    *(float_u *)(v34 + 52) = v42;
                    *(float_u *)(v34 + 56) = v42 * as_f32(as_u32(v39) ^ 0x80000000);
                    *(uint64_u *)(v34 + 64) = (uint64_t)v_fcmp_une32x4(v41, u128(0x3f80000000000000, 0x3f80000000000000)) & (uint64_t)v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v41, insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v41)), 0, 32), 0, 4, 2, 3));
                    *(uint32_u *)(v34 + 60) = v38->f0x50_32;
                    *(uint32_u *)(v34 + 120) = ((uint32_t)a1->f0x78_8 << 5) | (((uint32_t)v35->f0x40_8 << 4) | (uint32_t)(v38->f0x6f_8 + ((uint64_t)v38->f0x6c_8 << 1) + ((uint64_t)v38->f0x6d_8 << 2) + ((uint64_t)v38->f0x6e_8 << 3)));
                    v43 = v38->f0x54_f32;
                    v44 = v38->f0x58_32;
                    v45 = v_shuffle32x4(v44, v44, 0, 0, 0, 0);
                    v46 = 1.0f / (as_f32((uint32_t)v45) - v43);
                    *(float_u *)(v34 + 72) = v46;
                    *(float_u *)(v34 + 76) = v46 * as_f32(as_u32(v43) ^ 0x80000000);
                    *(uint64_u *)(v34 + 80) = (uint64_t)v_fcmp_une32x4(v45, u128(0x3f80000000000000, 0x3f80000000000000)) & (uint64_t)v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v45, insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v45)), 0, 32), 0, 4, 2, 3));
                    v47 = f32_to_i32_trunc(f32_fma(v38->f0x68_f32, 255.0f, 0.5f));
                    v48 = v47 > 254 ? 255 : v47;
                    v49 = f32_to_i32_trunc(f32_fma(v38->f0x64_f32, 255.0f, 0.5f));
                    v50 = v49 > 254 ? 255 : v49;
                    v51 = f32_to_i32_trunc(f32_fma(v35->f0x20_f32, 255.0f, 0.5f));
                    v52 = v51 > 254 ? 255 : v51;
                    v53 = f32_to_i32_trunc(f32_fma(255.0f, v35->f0x1c_f32, 0.5f));
                    v54 = v53 < 255 ? v53 : 255;
                    *(uint32_u *)(v34 + 112) = ((~(v48 >> 31) & v48) << 24) | (~(v54 >> 31) & v54) | (((~(v50 >> 31) & v50) << 16) | ((~(v52 >> 31) & v52) << 8));
                    v55 = v35->f0x14_64;
                    *(uint32_u *)(v34 + 104) = (uint32_t)(v55 >> 32);
                    *(uint32_u *)(v34 + 108) = v55;
                    *(uint32_u *)(v34 + 88) = ((uint32_t)f32_to_i64_trunc(f32_fma(v35->f0xc_f32, 65535.0f, 0.5f)) << 16) | (uint32_t)f32_to_i64_trunc(f32_fma(v35->f0x10_f32, 65535.0f, 0.5f));
                    *(uint32_u *)(v34 + 36) = ((uint32_t)f32_to_i64_trunc(f32_fma(65535.0f, v35->f0x24_f32, 0.5f)) << 16) | (uint32_t)f32_to_i64_trunc(f32_fma(v35->f0x28_f32, 65535.0f, 0.5f));
                    v1 = v1 + 1;
                }
            }
        }
    }
    if (a1->f0x138_64 != 0) {
        v56 = (struct s_144f4b750_36 *)a1->f0x88_64;
        if (v56 != NULL) {
            v57 = (uint64_t)v56 + 8;
            v58 = a1->f0xb1_8;
            v59 = a1->f0x98_8 == 0 ? v57 : (a1->f0x90_64 == 0 ? v57 : (uint64_t)&a1->f0x90_64);
            *(uint64_u *)local_58 = *(uint64_u *)v59;
            *(uint8_t *)&local_58[8] = *(uint8_t *)(v59 + 8);
            *(uint8_t *)&local_58[9] = *(uint8_t *)(v59 + 9);
            v60 = sub_144f4c6b0(local_58, a3->f0x4_32, a3->f0x8_64);
            if (v58 != 0) {
                if (v60 != sub_144f4c6f0(local_58)) {
                    v61 = sub_144f4c680(a1->f0x88_64 + 24, a3->f0x4_32, a3->f0x8_64);
                    v62 = (void *)a2 + (v1 << 7);
                    *(uint32_u *)(v62 + 12) = v61;
                    *(uint32_u *)(v62 + 32) = (uint32_t)sub_144f4c680(local_58, a3->f0x4_32, a3->f0x8_64);
                    *(uint32_u *)(v62 + 28) = (uint32_t)sub_144f4c680(a1->f0x88_64 + 40, a3->f0x4_32, a3->f0x8_64);
                    *(uint32_u *)(v62 + 96) = (uint32_t)sub_144f4c680(a1->f0x88_64 + 56, a3->f0x4_32, a3->f0x8_64);
                    *(uint32_u *)(v62 + 100) = (uint32_t)sub_144f4c680(a1->f0x138_64 + 48, a3->f0x4_32, a3->f0x8_64);
                    *(uint32_u *)(v62 + 124) = (uint32_t)sub_144f4c680((void *)a1 + 160, a3->f0x4_32, a3->f0x8_64);
                    v63 = (struct s_144f4b750_37 *)a1->f0x138_64;
                    v64 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(v63->f0x4_32)), u128(0x3b8080813b808081, 0x3b8080813b808081));
                    *(uint64_u *)v62 = v64;
                    *(uint32_u *)(v62 + 8) = (uint32_t)(v64 >> 64);
                    v65 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(v63->f0x8_32)), u128(0x3b8080813b808081, 0x3b8080813b808081));
                    *(uint64_u *)(v62 + 16) = v65;
                    *(uint32_u *)(v62 + 24) = (uint32_t)(v65 >> 64);
                    v66 = (struct s_144f4b750_36 *)a1->f0x88_64;
                    *(uint32_u *)(v62 + 92) = v66->f0x5c_32;
                    *(uint32_u *)(v62 + 44) = v66->f0x60_32;
                    *(uint32_u *)(v62 + 48) = 0x40000000;
                    v67 = v66->f0x48_f32;
                    v68 = v66->f0x4c_32;
                    v69 = v_shuffle32x4(v68, v68, 0, 0, 0, 0);
                    v70 = 1.0f / (as_f32((uint32_t)v69) - v67);
                    *(float_u *)(v62 + 52) = v70;
                    *(float_u *)(v62 + 56) = v70 * as_f32(as_u32(v67) ^ 0x80000000);
                    *(uint64_u *)(v62 + 64) = (uint64_t)v_fcmp_une32x4(v69, u128(0x3f80000000000000, 0x3f80000000000000)) & (uint64_t)v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v69, insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v69)), 0, 32), 0, 4, 2, 3));
                    *(uint32_u *)(v62 + 60) = v66->f0x50_32;
                    *(uint32_u *)(v62 + 120) = ((uint32_t)a1->f0xb0_8 << 5) | (((uint32_t)v63->f0x40_8 << 4) | (uint32_t)(v66->f0x6f_8 + ((uint64_t)v66->f0x6c_8 << 1) + ((uint64_t)v66->f0x6d_8 << 2) + ((uint64_t)v66->f0x6e_8 << 3)));
                    v71 = v66->f0x54_f32;
                    v72 = v66->f0x58_32;
                    v73 = v_shuffle32x4(v72, v72, 0, 0, 0, 0);
                    v74 = 1.0f / (as_f32((uint32_t)v73) - v71);
                    *(float_u *)(v62 + 72) = v74;
                    *(float_u *)(v62 + 76) = v74 * as_f32(as_u32(v71) ^ 0x80000000);
                    *(uint64_u *)(v62 + 80) = (uint64_t)v_fcmp_une32x4(v73, u128(0x3f80000000000000, 0x3f80000000000000)) & (uint64_t)v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v73, insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v73)), 0, 32), 0, 4, 2, 3));
                    v75 = f32_to_i32_trunc(f32_fma(v66->f0x68_f32, 255.0f, 0.5f));
                    v76 = v75 > 254 ? 255 : v75;
                    v77 = f32_to_i32_trunc(f32_fma(v66->f0x64_f32, 255.0f, 0.5f));
                    v78 = v77 > 254 ? 255 : v77;
                    v79 = f32_to_i32_trunc(f32_fma(v63->f0x20_f32, 255.0f, 0.5f));
                    v80 = v79 > 254 ? 255 : v79;
                    v81 = f32_to_i32_trunc(f32_fma(255.0f, v63->f0x1c_f32, 0.5f));
                    v82 = v81 < 255 ? v81 : 255;
                    *(uint32_u *)(v62 + 112) = ((~(v76 >> 31) & v76) << 24) | (~(v82 >> 31) & v82) | (((~(v78 >> 31) & v78) << 16) | ((~(v80 >> 31) & v80) << 8));
                    v83 = v63->f0x14_64;
                    *(uint32_u *)(v62 + 104) = (uint32_t)(v83 >> 32);
                    *(uint32_u *)(v62 + 108) = v83;
                    *(uint32_u *)(v62 + 88) = ((uint32_t)f32_to_i64_trunc(f32_fma(v63->f0xc_f32, 65535.0f, 0.5f)) << 16) | (uint32_t)f32_to_i64_trunc(f32_fma(v63->f0x10_f32, 65535.0f, 0.5f));
                    *(uint32_u *)(v62 + 36) = ((uint32_t)f32_to_i64_trunc(f32_fma(65535.0f, v63->f0x24_f32, 0.5f)) << 16) | (uint32_t)f32_to_i64_trunc(f32_fma(v63->f0x28_f32, 65535.0f, 0.5f));
                    v1 = v1 + 1;
                }
            }
        }
    }
    if (a1->f0x148_64 != 0) {
        v84 = (struct s_144f4b750_38 *)a1->f0xc0_64;
        if (v84 != NULL) {
            v85 = (uint64_t)v84 + 8;
            v86 = a1->f0xe9_8;
            v87 = a1->f0xd0_8 == 0 ? v85 : (a1->f0xc8_64 == 0 ? v85 : (uint64_t)&a1->f0xc8_64);
            *(uint64_u *)local_58 = *(uint64_u *)v87;
            *(uint8_t *)&local_58[8] = *(uint8_t *)(v87 + 8);
            *(uint8_t *)&local_58[9] = *(uint8_t *)(v87 + 9);
            v88 = sub_144f4c6b0(local_58, a3->f0x4_32, a3->f0x8_64);
            if (v86 != 0) {
                if (v88 != sub_144f4c6f0(local_58)) {
                    v89 = sub_144f4c680(a1->f0xc0_64 + 24, a3->f0x4_32, a3->f0x8_64);
                    v90 = (void *)a2 + (v1 << 7);
                    *(uint32_u *)(v90 + 12) = v89;
                    *(uint32_u *)(v90 + 32) = (uint32_t)sub_144f4c680(local_58, a3->f0x4_32, a3->f0x8_64);
                    *(uint32_u *)(v90 + 28) = (uint32_t)sub_144f4c680(a1->f0xc0_64 + 40, a3->f0x4_32, a3->f0x8_64);
                    *(uint32_u *)(v90 + 96) = (uint32_t)sub_144f4c680(a1->f0xc0_64 + 56, a3->f0x4_32, a3->f0x8_64);
                    *(uint32_u *)(v90 + 100) = (uint32_t)sub_144f4c680(a1->f0x148_64 + 48, a3->f0x4_32, a3->f0x8_64);
                    *(uint32_u *)(v90 + 124) = (uint32_t)sub_144f4c680((void *)a1 + 216, a3->f0x4_32, a3->f0x8_64);
                    v91 = (struct s_144f4b750_39 *)a1->f0x148_64;
                    v92 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(v91->f0x4_32)), u128(0x3b8080813b808081, 0x3b8080813b808081));
                    *(uint64_u *)v90 = v92;
                    *(uint32_u *)(v90 + 8) = (uint32_t)(v92 >> 64);
                    v93 = v_fmul32x4(v_sitof32x4(v_zext8to32x4(v91->f0x8_32)), u128(0x3b8080813b808081, 0x3b8080813b808081));
                    *(uint64_u *)(v90 + 16) = v93;
                    *(uint32_u *)(v90 + 24) = (uint32_t)(v93 >> 64);
                    v94 = (struct s_144f4b750_38 *)a1->f0xc0_64;
                    *(uint32_u *)(v90 + 92) = v94->f0x5c_32;
                    *(uint32_u *)(v90 + 44) = v94->f0x60_32;
                    *(uint32_u *)(v90 + 48) = 0x40000000;
                    v95 = v94->f0x48_f32;
                    v96 = v94->f0x4c_32;
                    v97 = v_shuffle32x4(v96, v96, 0, 0, 0, 0);
                    v98 = 1.0f / (as_f32((uint32_t)v97) - v95);
                    *(float_u *)(v90 + 52) = v98;
                    *(float_u *)(v90 + 56) = v98 * as_f32(as_u32(v95) ^ 0x80000000);
                    *(uint64_u *)(v90 + 64) = (uint64_t)v_fcmp_une32x4(v97, u128(0x3f80000000000000, 0x3f80000000000000)) & (uint64_t)v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v97, insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v97)), 0, 32), 0, 4, 2, 3));
                    *(uint32_u *)(v90 + 60) = v94->f0x50_32;
                    *(uint32_u *)(v90 + 120) = ((uint32_t)a1->f0xe8_8 << 5) | (((uint32_t)v91->f0x40_8 << 4) | (uint32_t)(v94->f0x6f_8 + ((uint64_t)v94->f0x6c_8 << 1) + ((uint64_t)v94->f0x6d_8 << 2) + ((uint64_t)v94->f0x6e_8 << 3)));
                    v99 = v94->f0x54_f32;
                    v100 = v94->f0x58_32;
                    v101 = v_shuffle32x4(v100, v100, 0, 0, 0, 0);
                    v102 = 1.0f / (as_f32((uint32_t)v101) - v99);
                    *(float_u *)(v90 + 72) = v102;
                    *(float_u *)(v90 + 76) = v102 * as_f32(as_u32(v99) ^ 0x80000000);
                    *(uint64_u *)(v90 + 80) = (uint64_t)v_fcmp_une32x4(v101, u128(0x3f80000000000000, 0x3f80000000000000)) & (uint64_t)v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v101, insert128(0x3f800000, as_u32(1.0f - as_f32((uint32_t)v101)), 0, 32), 0, 4, 2, 3));
                    v103 = f32_to_i32_trunc(f32_fma(v94->f0x68_f32, 255.0f, 0.5f));
                    v104 = v103 > 254 ? 255 : v103;
                    v105 = f32_to_i32_trunc(f32_fma(v94->f0x64_f32, 255.0f, 0.5f));
                    v106 = v105 > 254 ? 255 : v105;
                    v107 = f32_to_i32_trunc(f32_fma(v91->f0x20_f32, 255.0f, 0.5f));
                    v108 = v107 > 254 ? 255 : v107;
                    v109 = f32_to_i32_trunc(f32_fma(255.0f, v91->f0x1c_f32, 0.5f));
                    v110 = v109 < 255 ? v109 : 255;
                    *(uint32_u *)(v90 + 112) = ((~(v104 >> 31) & v104) << 24) | (~(v110 >> 31) & v110) | (((~(v106 >> 31) & v106) << 16) | ((~(v108 >> 31) & v108) << 8));
                    v111 = v91->f0x14_64;
                    *(uint32_u *)(v90 + 104) = (uint32_t)(v111 >> 32);
                    *(uint32_u *)(v90 + 108) = v111;
                    *(uint32_u *)(v90 + 88) = ((uint32_t)f32_to_i64_trunc(f32_fma(v91->f0xc_f32, 65535.0f, 0.5f)) << 16) | (uint32_t)f32_to_i64_trunc(f32_fma(v91->f0x10_f32, 65535.0f, 0.5f));
                    *(uint32_u *)(v90 + 36) = ((uint32_t)f32_to_i64_trunc(f32_fma(65535.0f, v91->f0x24_f32, 0.5f)) << 16) | (uint32_t)f32_to_i64_trunc(f32_fma(v91->f0x28_f32, 65535.0f, 0.5f));
                    v1 = v1 + 1;
                }
            }
        }
    }
    if (v1 == 0) {
        *(v256_u *)&a2->f0x60_32 = v256(0, 0, 0, 0);
        *(v256_u *)&a2->f0x40_64 = v256(0, 0, 0, 0);
        *(v256_u *)&a2->f0x20_32 = v256(0, 0, 0, 0);
        *(v256_u *)a2 = v256(0, 0, 0, 0);
        v112 = *(uint64_u *)&g_14a943aa8;
        v113 = *(uint64_u *)(*(uint64_u *)&g_14a958670 + 40) + 24;
        a2->f0xc_32 = (uint32_t)((*(uint64_u *)v113 - v112) >> 5);
        a2->f0x20_32 = (uint32_t)((*(uint64_u *)v113 - v112) >> 5);
        v114 = *(uint64_u *)(*(uint64_u *)&g_14a958678 + 40) + 24;
        a2->f0x1c_32 = (uint32_t)((*(uint64_u *)v114 - v112) >> 5);
        a2->f0x60_32 = (uint32_t)((*(uint64_u *)v114 - v112) >> 5);
        a2->f0x64_32 = (uint32_t)((*(uint64_u *)v113 - v112) >> 5);
        v1 = 1;
    }
    return v1;
}

uint64_t sub_144f4c680(struct s_144f4c6b0_0 *a1, uint32_t a2, void *a3)
{
    struct s_144f4c680_32 *v1;
    uint64_t v2;

    v1 = (struct s_144f4c680_32 *)sub_144f4c6b0(a1, a2, a3);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (*(uint64_u *)(v1->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5;
    }
    return v2;
}

void *sub_144f4c6b0(struct s_144f4c6b0_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    void *v2;

    if (a1->f0x8_8 == 1) {
        v1 = a1->f0x0_64;
        if (v1 != 0) {
            v2 = (void *)sub_1400bca50(v1, a2, a3);
            if (v2 != NULL) {
                return v2;
            }
        }
        return sub_144f4c6f0(a1);
    }
    return NULL;
}
