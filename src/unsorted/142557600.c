#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142557600.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095a0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1402e5390.h"
#include "unsorted/141f84110.h"
#include "unsorted/141f875f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e510e0.h"
#include "unsorted/144e71130.h"
#include "unsorted/144ec6510.h"
#include "unsorted/144f65500.h"
#include "unsorted/144f67c80.h"
#include "unsorted/144f97130.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/1451adff0.h"
#include "unsorted/1452b3730.h"
#include "unsorted/14540ca30.h"

void sub_142557600(struct s_141f84110_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    uint128_t v1, v5, v7, v8, v9, v10, v11, v21, v22, v37, v52, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v77, v78, v91, v92, v103;
    void *v2, *v3, *v20, *v23, *v33, *v48, *v53, *v76, *v79, *v99;
    struct s_142557600_32 *v4;
    float v6, v93, v94;
    uint32_t v12, v34, v49, v69, v100;
    v256_t v13, v14, v15, v16, v17, v18, v70, v71, v72, v73, v74, v75;
    uint64_t v19, v26, v31, v32, v35, v38, v40, v41, v42, v43, v46, v47, v50, v54, v56, v57, v58, v83,
        v84, v85, v86, v88, v97, v98, v101, v104, v105;
    struct s_1400d0320_1 *v24;
    uint16_t v25, v29, v44, v87, v95;
    struct s_142557600_36 *v27, *v28;
    struct s_142557600_38 *v30;
    struct s_141f875f0_1 *v36;
    struct s_142557600_34 *v39, *v55, *v82, *v89, *v90;
    struct s_142557600_33 *v45;
    struct s_141f875f0_1 *v51;
    struct s_1400d0320_1 *v80;
    struct s_142557600_40 *v81;
    struct s_142557600_42 *v96;
    struct s_141f875f0_1 *v102;
    uint64_t local_e28;
    uint64_t local_e20;
    uint128_t local_e18;
    uint128_t local_e08;
    uint128_t local_df8;
    uint128_t local_de8;
    uint8_t local_dd8[40];
    uint8_t local_db0[1224];
    uint8_t local_8e8[40];
    uint8_t local_8c0[1133];
    uint8_t local_448[400];
    uint8_t local_2b8[572];

    v1 = *(uint128_t *)a3;
    v2 = (void *)a6;
    v3 = (void *)a8;
    v4 = (struct s_142557600_32 *)a7;
    local_e28 = (uint64_t)a2;
    *(uint128_t *)a4 = v1;
    *(uint64_u *)v2 = 0;
    v5 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a2);
    v6 = *(float_u *)v3;
    if (v6 != 0.0f) {
        v7 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = rsqrtps(v9);
        v11 = v_fmul32x4(v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0), v5), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10));
    } else {
        v11 = v5;
    }
    if (v4->f0x20_32 != 4) {
        local_e20 = (uint64_t)a4;
        *(uint32_u *)&local_448[368] = 0;
        *(uint128_u *)&local_448[376] = 0;
        *(ptr_u *)&local_448[392] = local_2b8;
        *(uint32_u *)&local_448[384] = 6;
        *(uint64_u *)&local_2b8[48] = 128;
        sub_1451ae520(local_dd8);
        if (*(uint8_t *)(*(uint64_u *)local_dd8 + 30) != 3) {
            memcpy(local_8e8, local_dd8, 1264);
        } else {
            v12 = *(uint32_u *)&local_dd8[36];
            *(v256_u *)local_8e8 = *(v256_u *)local_dd8;
            *(uint64_u *)&local_8e8[32] = 256;
            if (v12 != 0) {
                if (v12 >= 257) {
                    *(uint32_u *)&local_8e8[32] = v12;
                }
                memcpy(local_8c0, local_db0, (uint64_t)v12 << 2);
                *(uint32_u *)&local_8e8[36] = v12;
            }
            v13 = *(v256_u *)&local_db0[1024];
            v14 = *(v256_u *)&local_db0[1101];
            v15 = *(v256_u *)&local_db0[1088];
            *(v256_u *)&local_8c0[1056] = *(v256_u *)&local_db0[1056];
            v16 = *(v256_u *)&local_db0[1144];
            *(v256_u *)&local_8c0[1101] = v14;
            *(v256_u *)&local_8c0[1088] = v15;
            *(v256_u *)&local_8c0[1024] = v13;
            v17 = *(v256_u *)&local_db0[1176];
            *(v256_u *)local_448 = v16;
            v18 = *(v256_u *)&local_db0[1192];
            *(v256_u *)&local_448[32] = v17;
            *(v256_u *)&local_448[48] = v18;
        }
        *(ptr_u *)local_8e8 = local_448;
        *(uint32_u *)&local_2b8[568] = 1;
        *(uint8_t *)&local_448[31] = *(uint8_t *)&local_448[31] & 0xfc;
        v19 = sub_1452b3730(1);
        v20 = (void *)local_e28;
        *(uint64_u *)&local_448[8] = v19;
        v21 = *(uint128_t *)a3;
        v22 = *(uint128_t *)v20;
        v23 = (void *)sub_144febb80(local_8e8);
        local_df8 = v21;
        local_de8 = v22;
        sub_1451ae4b0(v23, &local_de8, &local_df8);
        v24 = (struct s_1400d0320_1 *)a10;
        *(uint64_u *)&local_8c0[1096] = 0x20020034c2;
        sub_141f84110(a1, local_8e8, v24);
        *(uint64_u *)&local_8c0[1104] = 0x200000;
        *(uint64_u *)&local_dd8[16] = 0;
        *(ptr_u *)&local_448[376] = local_dd8;
        *(uint128_t *)local_dd8 = 0;
        *(uint64_u *)&local_dd8[24] = 0x1ffffffff;
        *(uint32_u *)&local_dd8[32] = 0;
        *(uint8_t *)&local_dd8[36] = 0;
        sub_144ec6720();
        v25 = *(uint16_u *)&local_dd8[28];
        v26 = (uint32_t)v25 << 6;
        v27 = (struct s_142557600_36 *)sub_144f97130(v26);
        if (v25 != 0 && v27 != NULL) {
            v28 = v27;
            do {
                *(v256_u *)((void *)v28 + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v28 = v256(0, 0, 0, 0);
                v28->f0x20_64 = 0xffffffff00000000;
                v28->f0x28_16 = 0xffff;
                v28 = (void *)v28 + 64;
            } while ((uint64_t)v28 != (uint64_t)v27 + v26);
        }
        *(ptr_u *)local_dd8 = v27;
        sub_144ec6670();
        *(uint8_t *)&local_dd8[36] = 1;
        sub_144f65500(*(uint64_u *)local_8e8, *(uint64_u *)local_dd8, *(uint16_u *)&local_dd8[28], 0);
        *(ptr_u *)(*(uint64_u *)local_8e8 + 16) = local_dd8;
        if ((uint8_t)sub_1400d0610(local_8e8, 0) != 0) {
            v29 = *(uint16_u *)&local_dd8[28];
            if (v29 != 0) {
                v30 = *(ptr_u *)&g_14abbf348;
                v31 = 0;
                do {
                    v32 = *(uint64_u *)local_dd8 + v31;
                    v33 = (void *)(v32 + 32);
                    v34 = *(uint32_u *)v33;
                    v35 = v30->f0x28_64 + ((uint32_t)(uint16_t)v34 << 4);
                    if (*(uint16_u *)(v35 + 8) != (uint16_t)(v34 >> 16) || *(uint64_u *)v35 == 0) goto continue_b30;
                    v36 = (struct s_141f875f0_1 *)sub_14540d1f0(v34);
                    if ((uint8_t)sub_141f875f0(a1, v36, a9) != 0) {
                        v37 = *(uint128_t *)v32;
                        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v37 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) break;
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v37, 0)) & 7) == 0) break;
                        *(uint128_t *)local_e20 = v37;
                        *(uint128_t *)a5 = *(uint128_t *)(v32 + 16);
                        v38 = sub_14540d1f0(*(uint32_u *)v33);
                        *(uint64_u *)a6 = v38;
                        break;
                    }
                    v30 = *(ptr_u *)&g_14abbf348;
                continue_b30:
                    v31 = v31 + 64;
                } while ((uint32_t)v29 << 6 != v31);
            }
        }
        sub_144e71130(v4->f0x18_32);
        v4->f0x1e_16 = 0;
        v4->f0x20_32 = 0;
        v39 = (struct s_142557600_34 *)v4->f0x0_64;
        if (v39 != NULL) {
            memset(v39, 0, (uint32_t)v4->f0x1c_16 << 6);
            if (v4->f0x1c_16 != 0) {
                v40 = 0;
                v41 = 42;
                do {
                    v40 = v40 + 1;
                    v42 = v4->f0x0_64 + v41;
                    *(uint64_u *)(v42 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v42 = 0;
                    *(uint16_u *)(v42 - 2) = 0xffff;
                    v41 = v41 + 64;
                } while (v40 < v4->f0x1c_16);
            }
        }
        sub_144e510e0(local_dd8);
        *(uint64_u *)&local_2b8[48] = 128;
        *(uint32_u *)&local_448[388] = 0;
        a4 = (void *)local_e20;
        v43 = *(uint64_u *)&local_448[392];
        if ((uint64_t)local_2b8 != v43 && v43 != 0) {
            sub_144d9c130(v43);
        }
        *(uint32_u *)&local_448[384] = 6;
        *(uint64_u *)&local_448[392] = 0;
        sub_144f67c80(local_8e8);
    } else {
        v44 = v4->f0x1c_16;
        if (v44 != 0) {
            v45 = *(ptr_u *)&g_14abbf348;
            v46 = 0;
            do {
                v47 = v4->f0x0_64 + v46;
                v48 = (void *)(v47 + 32);
                v49 = *(uint32_u *)v48;
                v50 = v45->f0x28_64 + ((uint32_t)(uint16_t)v49 << 4);
                if (*(uint16_u *)(v50 + 8) != (uint16_t)(v49 >> 16) || *(uint64_u *)v50 == 0) goto continue_b10;
                v51 = (struct s_141f875f0_1 *)sub_14540d1f0(v49);
                if ((uint8_t)sub_141f875f0(a1, v51, a9) != 0) {
                    v52 = *(uint32_u *)(v47 + 44);
                    v53 = (void *)a5;
                    *(uint128_t *)a4 = v_fmuladd32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v11, *(uint128_u *)local_e28);
                    *(uint128_t *)v53 = *(uint128_t *)(v47 + 16);
                    v54 = sub_14540d1f0(*(uint32_u *)v48);
                    *(uint64_u *)a6 = v54;
                    goto L_b38;
                }
                v45 = *(ptr_u *)&g_14abbf348;
            continue_b10:
                v46 = v46 + 64;
            } while ((uint32_t)v44 << 6 != v46);
        }
    L_b38:
        sub_144e71130(v4->f0x18_32);
        v4->f0x1e_16 = 0;
        v4->f0x20_32 = 0;
        v55 = (struct s_142557600_34 *)v4->f0x0_64;
        if (v55 == NULL) goto L_b43;
        memset(v55, 0, (uint32_t)v4->f0x1c_16 << 6);
        if (v4->f0x1c_16 != 0) {
            v56 = 0;
            v57 = 42;
            do {
                v56 = v56 + 1;
                v58 = v4->f0x0_64 + v57;
                *(uint64_u *)(v58 - 10) = 0xffffffff00000000;
                *(uint8_t *)v58 = 0;
                *(uint16_u *)(v58 - 2) = 0xffff;
                v57 = v57 + 64;
            } while (v56 < v4->f0x1c_16);
        }
    }
    if (v4->f0x20_32 != 0) {
        v59 = *(uint128_t *)a4;
        v60 = *(uint128_t *)local_e28;
        v61 = v_fsub32x4(*(uint128_t *)a3, v60);
        v62 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
        v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
        v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
        v65 = rsqrtps(v64);
        v66 = v_fsub32x4(v59, v60);
        v67 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
        v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
        *(uint128_t *)a4 = v_select32x4(v_fcmp_olt32x4(u128(0x3d8000003d800000, 0x3d8000003d800000), v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7))), v59, v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v65, v65), v64), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65), v_fmul32x4(v61, u128(0x3e8000003e800000, 0x3e8000003e800000)), v60));
        return;
    }
L_b43:
    *(uint32_u *)&local_448[368] = 0;
    *(uint128_u *)&local_448[376] = 0;
    *(ptr_u *)&local_448[392] = local_2b8;
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_2b8[568] = 0;
    sub_1451ae520(local_dd8);
    if (*(uint8_t *)(*(uint64_u *)local_dd8 + 30) != 3) {
        memcpy(local_8e8, local_dd8, 1264);
    } else {
        v69 = *(uint32_u *)&local_dd8[36];
        *(v256_u *)local_8e8 = *(v256_u *)local_dd8;
        *(uint64_u *)&local_8e8[32] = 256;
        if (v69 != 0) {
            if (v69 >= 257) {
                *(uint32_u *)&local_8e8[32] = v69;
            }
            memcpy(local_8c0, local_db0, (uint64_t)v69 << 2);
            *(uint32_u *)&local_8e8[36] = v69;
        }
        v70 = *(v256_u *)&local_db0[1024];
        v71 = *(v256_u *)&local_db0[1101];
        v72 = *(v256_u *)&local_db0[1088];
        *(v256_u *)&local_8c0[1056] = *(v256_u *)&local_db0[1056];
        v73 = *(v256_u *)&local_db0[1144];
        *(v256_u *)&local_8c0[1101] = v71;
        *(v256_u *)&local_8c0[1088] = v72;
        *(v256_u *)&local_8c0[1024] = v70;
        v74 = *(v256_u *)&local_db0[1176];
        *(v256_u *)local_448 = v73;
        v75 = *(v256_u *)&local_db0[1192];
        *(v256_u *)&local_448[32] = v74;
        *(v256_u *)&local_448[48] = v75;
    }
    v76 = (void *)local_e28;
    *(ptr_u *)local_8e8 = local_448;
    v77 = *(uint128_t *)a3;
    v78 = *(uint128_t *)v76;
    v79 = (void *)sub_144febb80(local_8e8);
    local_e18 = v77;
    local_e08 = v78;
    sub_1451ae4b0(v79, &local_e08, &local_e18);
    v80 = (struct s_1400d0320_1 *)a10;
    *(uint64_u *)&local_8c0[1096] = 0x20020034c2;
    sub_141f84110(a1, local_8e8, v80);
    *(uint64_u *)&local_8c0[1104] = 0x200000;
    *(uint32_u *)&local_2b8[568] = 1;
    v81 = *(ptr_u *)local_8e8;
    v81->f0x1f_8 = v81->f0x1f_8 & 0xfc;
    v81->f0x8_64 = sub_1452b3730(1);
    *(ptr_u *)&local_448[376] = v4;
    if (v4->f0x20_32 == 3) {
        sub_144e71130(v4->f0x18_32);
        v4->f0x1e_16 = 0;
        v4->f0x20_32 = 0;
        v82 = (struct s_142557600_34 *)v4->f0x0_64;
        if (v82 == NULL) goto L_b77;
        memset(v82, 0, (uint32_t)v4->f0x1c_16 << 6);
        if (v4->f0x1c_16 != 0) {
            v83 = 0;
            v84 = 42;
            do {
                v83 = v83 + 1;
                v85 = v4->f0x0_64 + v84;
                *(uint64_u *)(v85 - 10) = 0xffffffff00000000;
                *(uint8_t *)v85 = 0;
                *(uint16_u *)(v85 - 2) = 0xffff;
                v84 = v84 + 64;
            } while (v83 < v4->f0x1c_16);
        }
    }
    v86 = v4->f0x0_64;
    if (v86 == 0) {
    L_b77:
        sub_144ec6720();
        v87 = v4->f0x1c_16;
        v88 = (uint32_t)v87 << 6;
        v89 = (struct s_142557600_34 *)sub_144f97130(v88);
        if (v87 != 0 && v89 != NULL) {
            v90 = v89;
            do {
                *(v256_u *)((void *)v90 + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v90 = v256(0, 0, 0, 0);
                v90->f0x20_64 = 0xffffffff00000000;
                v90->f0x28_16 = 0xffff;
                v90 = (void *)v90 + 64;
            } while ((uint64_t)v90 != (uint64_t)v89 + v88);
        }
        v4->f0x0_64 = (uint64_t)v89;
        sub_144ec6670();
        v4->f0x24_8 = 1;
        v86 = v4->f0x0_64;
    }
    sub_144f65500(*(uint64_u *)local_8e8, v86, v4->f0x1c_16, 0);
    *(ptr_u *)(*(uint64_u *)local_8e8 + 16) = v4;
    sub_1400d0610(local_8e8, 1);
    v91 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
    v93 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7)));
    v94 = as_f32(rsqrtss(as_u32(v93)));
    *(uint32_u *)a8 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v93), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v94 * v94 * v93, -0.5f, 0.5f), v94, v94) * v93), 0, 32);
    v95 = v4->f0x1c_16;
    if (v95 != 0) {
        v96 = *(ptr_u *)&g_14abbf348;
        v97 = 0;
        do {
            v98 = v4->f0x0_64 + v97;
            v99 = (void *)(v98 + 32);
            v100 = *(uint32_u *)v99;
            v101 = v96->f0x28_64 + ((uint32_t)(uint16_t)v100 << 4);
            if (*(uint16_u *)(v101 + 8) != (uint16_t)(v100 >> 16)) goto continue_b58;
            if (*(uint64_u *)v101 == 0) goto continue_b58;
            v102 = (struct s_141f875f0_1 *)sub_14540d1f0(v100);
            if ((uint8_t)sub_141f875f0(a1, v102, a9) != 0) {
                v103 = *(uint128_t *)v98;
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v103 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) break;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v103, 0)) & 7) == 0) break;
                *(uint128_t *)a5 = *(uint128_t *)(v98 + 16);
                v104 = sub_14540d1f0(*(uint32_u *)v99);
                *(uint64_u *)a6 = v104;
                break;
            }
            v96 = *(ptr_u *)&g_14abbf348;
        continue_b58:
            v97 = v97 + 64;
        } while ((uint32_t)v95 << 6 != v97);
    }
    *(uint64_u *)&local_2b8[48] = 128;
    *(uint32_u *)&local_448[388] = 0;
    v105 = *(uint64_u *)&local_448[392];
    if ((uint64_t)local_2b8 != v105 && v105 != 0) {
        sub_144d9c130(v105);
    }
    *(uint32_u *)&local_448[384] = 6;
    *(uint64_u *)&local_448[392] = 0;
    sub_144f67c80(local_8e8);
    v59 = *(uint128_t *)a4;
    v60 = *(uint128_t *)local_e28;
    v61 = v_fsub32x4(*(uint128_t *)a3, v60);
    v62 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
    v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
    v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
    v65 = rsqrtps(v64);
    v66 = v_fsub32x4(v59, v60);
    v67 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
    v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
    *(uint128_t *)a4 = v_select32x4(v_fcmp_olt32x4(u128(0x3d8000003d800000, 0x3d8000003d800000), v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7))), v59, v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v65, v65), v64), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65), v_fmul32x4(v61, u128(0x3e8000003e800000, 0x3e8000003e800000)), v60));
    return;
}
