#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412be010.h"
#include "unsorted/140003340.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140095710.h"
#include "unsorted/1401134d0.h"
#include "unsorted/1401c0010.h"
#include "unsorted/1402a6630.h"
#include "unsorted/14031a940.h"
#include "unsorted/1408f5390.h"
#include "unsorted/140c1d3d0.h"
#include "unsorted/144438c00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144feb6a0.h"
#include "unsorted/145647140.h"

int8_t sub_1412be010(void *a1, void *a2, struct s_1412be010_2 *a3, void *a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm15;
    uint128_t xmm14;
    uint128_t xmm13;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t ymm11h;
    struct s_140c1d3d0_2 *v1;
    uint16_t v2, v55, v67;
    uint64_t v3, v4, v5, v13, v14, v17, v18, v19, v22, v23, v24, v27, v35, v37, v38, v39, v42, v43, v44,
        v47, v54, v56, v60, v64, v72, v79, v80, v118;
    uint128_t v6, v11, v21, v26, v29, v41, v46, v70, v73, v74, v75, v76, v83, v85, v86, v87, v88, v89,
        v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107,
        v108, v109, v110, v111, v112, v113, v114, v115, v116, v117;
    v256_t v7, v8, v9, v10, v12, v15, v16, v20, v25, v28, v30, v31, v32, v33, v34, v36, v40, v45, v48,
        v49, v50, v51, v52, v53, v58, v59;
    void *v57, *v63, *v69, *v71, *v82, *v84;
    struct s_1412be010_32 *v61;
    struct s_1412be010_33 *v62;
    float v65;
    uint32_t v66, v78, v119;
    struct s_1408f5390_2 *v68;
    struct s_1412be010_35 *v77, *v81;
    uint128_t local_1c8;
    uint64_t local_1b0;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[144];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    local_58 = xmm15;
    local_68 = xmm14;
    local_78 = xmm13;
    local_88 = xmm12;
    local_98 = xmm11;
    local_a8 = xmm10;
    local_b8 = xmm9;
    local_c8 = xmm8;
    local_d8 = xmm7;
    local_e8 = xmm6;
    v1 = (struct s_140c1d3d0_2 *)a3->f0xa0_64;
    *(ptr_u *)&local_178[112] = a4;
    v2 = a3->f0x9a_16;
    v3 = (uint64_t)v2 << 1;
    __chkstk();
    v4 = (uint64_t)&local_1c8 - ((uint32_t)(v3 + 15) & 0xfffffff0);
    *(ptr_u *)&local_178[128] = a1;
    *(uint64_u *)&local_178[120] = v4;
    if (v1 == NULL) {
        if (v2 == 0) {
            *(uint32_u *)&local_178[140] = 0;
            return (uint8_t)*(uint32_u *)&local_178[140] & 1;
        }
        v5 = v4 + v3 - 2;
        v6 = v_eq32x4(xmm7, xmm7);
        v7 = concat256_128(ymm11h, xmm11);
        v8 = v_eq32x8(v7, v7);
        v9 = zext256_64((uint64_t)v2 - 1);
        v10 = v_shuffle64x4(v9, v9, 0, 0, 0, 0);
        v11 = trunc128_256(v10) ^ u128(0x8000000000000000, 0x8000000000000000);
        v12 = xor256(v10, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v13 = 0;
        v14 = 0;
        do {
            v15 = v_shuffle64x4(zext256_64(v13), zext256_64(v13), 0, 0, 0, 0);
            v16 = or256(v15, v256(0x3, 0x2, 0x1, 0x0));
            v17 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v16) ^ u128(0x8000000000000000, 0x8000000000000000), v11));
            v18 = v_truncsats32to16x4((((uint128_t)v17 << 64) | v17) ^ v6);
            v19 = v_truncsats16to8x8(((uint128_t)v18 << 64) | v18);
            if (((uint8_t)v19 & 1) != 0) {
                *(uint16_u *)(v5 + (v14 << 1)) = v2 + v14 - 1;
            }
            if (((uint8_t)(v19 >> 8) & 1) != 0) {
                *(uint16_u *)(v5 + (v14 << 1) - 2) = v2 + v14 - 2;
            }
            v20 = v_sgt64x4(xor256(v16, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12);
            v21 = extract32_256(v_shuffle16x16(v20, v20, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v22 = v_truncsats32to16x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0) ^ v6);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v22 << 64) | v22) >> 16) & 1) != 0) {
                *(uint16_u *)(v5 + (v14 << 1) - 4) = v2 + v14 - 3;
            }
            v23 = v_truncsats32to16x4(extract128_256(v20, 128));
            v24 = v_truncsats32to16x4((((uint128_t)v23 << 64) | v23) ^ v6);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v24 << 64) | v24) >> 24) & 1) != 0) {
                *(uint16_u *)(v5 + (v14 << 1) - 6) = v2 + v14 - 4;
            }
            v25 = or256(v15, v256(0x7, 0x6, 0x5, 0x4));
            v26 = v_sgt64x2(trunc128_256(v25) ^ u128(0x8000000000000000, 0x8000000000000000), v11);
            v27 = v_truncsats32to16x4(v26);
            v28 = zext256_128((((uint128_t)v27 << 64) | v27) ^ v6);
            v29 = v_truncsats32to16x8(v10);
            v30 = concat256_128(v29, v_truncsats32to16x8(v_shuffle64x4(v28, v28, 1, 1, 1, 1)));
            if (((uint8_t)v_truncsats16to8x8(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128)) & 1) != 0) {
                *(uint16_u *)(v5 + (v14 << 1) - 8) = v2 + v14 - 5;
            }
            v31 = zext256_128(v_shuffle16x8(v26, v26, 0, 1, 2, 3, 4, 5, 4, 6) ^ v6);
            v32 = concat256_128(v29, v_truncsats32to16x8(v_shuffle64x4(v31, v31, 1, 1, 1, 1)));
            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v32, v32, 0, 2, 1, 3), 128)) >> 8) & 1) != 0) {
                *(uint16_u *)(v5 + (v14 << 1) - 10) = v2 + v14 - 6;
            }
            v33 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v25, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12)), v29);
            v34 = concat256_128(v29, v_truncsats32to16x8(xor256(v_shuffle64x4(v33, v33, 0, 2, 1, 3), v8)));
            v35 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v34, v34, 0, 2, 1, 3), 128));
            if (((uint8_t)(v35 >> 16) & 1) != 0) {
                *(uint16_u *)(v5 + (v14 << 1) - 12) = v2 + v14 - 7;
            }
            if (((uint8_t)(v35 >> 24) & 1) != 0) {
                *(uint16_u *)(v5 + (v14 << 1) - 14) = v2 + v14 - 8;
            }
            v36 = or256(v15, v256(0xb, 0xa, 0x9, 0x8));
            v37 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v36) ^ u128(0x8000000000000000, 0x8000000000000000), v11));
            v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v6);
            v39 = v_truncsats16to8x8(((uint128_t)v38 << 64) | v38);
            if (((uint8_t)(v39 >> 32) & 1) != 0) {
                *(uint16_u *)(v5 + (v14 << 1) - 16) = v2 + v14 - 9;
            }
            if (((uint8_t)(v39 >> 40) & 1) != 0) {
                *(uint16_u *)(v5 + (v14 << 1) - 18) = v2 + v14 - 10;
            }
            v40 = v_sgt64x4(xor256(v36, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12);
            v41 = extract32_256(v_shuffle16x16(v40, v40, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v42 = v_truncsats32to16x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0) ^ v6);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v42 << 64) | v42) >> 48) & 1) != 0) {
                *(uint16_u *)(v5 + (v14 << 1) - 20) = v2 + v14 - 11;
            }
            v43 = v_truncsats32to16x4(extract128_256(v40, 128));
            v44 = v_truncsats32to16x4((((uint128_t)v43 << 64) | v43) ^ v6);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v44 << 64) | v44) >> 56) & 1) != 0) {
                *(uint16_u *)(v5 + (v14 << 1) - 22) = v2 + v14 - 12;
            }
            v45 = or256(v15, v256(0xf, 0xe, 0xd, 0xc));
            v46 = v_sgt64x2(trunc128_256(v45) ^ u128(0x8000000000000000, 0x8000000000000000), v11);
            v47 = v_truncsats32to16x4(v46);
            v48 = zext256_128((((uint128_t)v47 << 64) | v47) ^ v6);
            v49 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v48, v48, 1, 1, 1, 1)), v29);
            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v49, v49, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
                *(uint16_u *)(v5 + (v14 << 1) - 24) = v2 + v14 - 13;
            }
            v50 = zext256_128(v_shuffle16x8(v46, v46, 0, 1, 2, 3, 4, 5, 4, 6) ^ v6);
            v51 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v50, v50, 1, 1, 1, 1)), v29);
            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v51, v51, 0, 2, 1, 3), 128)) >> 40) & 1) != 0) {
                *(uint16_u *)(v5 + (v14 << 1) - 26) = v2 + v14 - 14;
            }
            v52 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v45, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12)), v29);
            v53 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v52, v52, 0, 2, 1, 3), v8)), v29);
            v54 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v53, v53, 0, 2, 1, 3), 128));
            if (((uint8_t)(v54 >> 48) & 1) != 0) {
                *(uint16_u *)(v5 + (v14 << 1) - 28) = v2 + v14 - 15;
            }
            if (((uint8_t)(v54 >> 56) & 1) != 0) {
                *(uint16_u *)(v5 + (v14 << 1) - 30) = v2 + v14 - 16;
            }
            v14 = v14 - 16;
            v13 = v13 + 16;
        } while (-(uint64_t)((uint32_t)((uint64_t)v2 + 15) & 0xfffffff0) != v14);
        v55 = v2;
    } else {
        *(uint32_u *)&local_178[8] = 0;
        *(uint8_t *)&local_178[12] = 0;
        *(uint64_u *)local_178 = v4;
        *(uint16_u *)&local_178[8] = v2;
        local_1b0 = (uint64_t)local_178;
        local_1c8 = *(uint128_t *)(a1 + 1296);
        sub_140c1d3d0(&local_1c8, a2, v1, &local_1b0);
        v55 = *(uint16_u *)&local_178[10];
        if (*(uint8_t *)&local_178[12] == 1) {
            v56 = *(uint64_u *)local_178;
            if (v56 != 0) {
                sub_144d9c130(v56);
            }
        }
        a1 = *(ptr_u *)&local_178[128];
    }
    v57 = *(ptr_u *)&local_178[112];
    v58 = *(v256_u *)v57;
    v59 = *(v256_u *)(v57 + 32);
    *(v256_u *)&local_178[64] = *(v256_u *)(v57 + 64);
    *(v256_u *)&local_178[32] = v59;
    *(v256_u *)local_178 = v58;
    __chkstk();
    v60 = v4 - 64;
    if (v55 == 0) {
        *(uint32_u *)&local_178[140] = 0;
        return (uint8_t)*(uint32_u *)&local_178[140] & 1;
    }
    *(ptr_u *)&local_178[104] = a2;
    v61 = (struct s_1412be010_32 *)sub_144febb80(a1);
    v62 = *(ptr_u *)&local_178[128];
    v63 = *(ptr_u *)&local_178[120];
    *(uint32_u *)&local_178[140] = 0;
    v64 = 0;
    do {
        if ((v61->f0x1f_8 & 3) != 1) {
            v65 = as_f32(v61->f0x24_32);
        } else {
            v66 = v61->f0x20_32;
            v61->f0x24_32 = v66;
            v61->f0x1c_16 = 0xffff;
            v65 = as_f32(v66);
        }
        if (v65 == 3.4028235e38f) {
            return (uint8_t)*(uint32_u *)&local_178[140] & 1;
        }
        v67 = *(uint16_u *)(v63 + (v64 << 1));
        v68 = *(ptr_u *)(a3->f0x70_64 + ((uint64_t)v67 << 3));
        if (v68 == NULL) goto continue_b62;
        v69 = (void *)a3->f0x88_64;
        if (v69 != NULL) {
            v70 = *(uint128_u *)(v69 + ((uint32_t)v67 << 4));
            v71 = *(ptr_u *)(*(uint64_u *)&local_178[112] + 64);
            if (v71 != NULL) {
                v70 = v70 & *(uint128_u *)(v71 + 248);
            }
            if ((v_eq64x2(v70 & *(uint128_u *)((void *)v62 + 1136), 0) & u128(0x8000000000000000, 0x8000000000000000)) != 0 || (v62->f0x480_64 & (uint64_t)v70) != 0) goto continue_b62;
        }
        v72 = a3->f0x78_64 + ((uint32_t)v67 << 6);
        v73 = *(uint128_t *)v72;
        v74 = *(uint128_t *)(v72 + 16);
        v75 = *(uint128_t *)(v72 + 32);
        v76 = *(uint128_t *)(v72 + 48);
        v77 = *(ptr_u *)&local_178[64];
        if (v77 == NULL) {
            v78 = *(uint32_u *)&local_178[72];
            v79 = ((uint64_t)v78 & 0xffffffffffff0000) | 0xffff;
            v80 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v78 << 4);
            if (*(uint16_u *)(v80 + 8) == (uint16_t)(v78 >> 16)) {
                v81 = *(ptr_u *)v80;
                if (v81 != NULL && v81->f0x10_32 != 0) {
                    if (v67 != 0xfffe) {
                        v79 = sub_1401c0010(v81, v67);
                        v62 = *(ptr_u *)&local_178[128];
                    } else {
                        v79 = ((uint64_t)v78 & 0xffffffffffff0000) | 0xfffe;
                    }
                }
            }
        } else {
            v79 = sub_1401c0010(v77, v67);
            v62 = *(ptr_u *)&local_178[128];
        }
        v82 = *(ptr_u *)&local_178[112];
        v83 = (uint32_t)v73;
        *(uint64_u *)&local_178[72] = ((uint64_t)(uint16_t)v79 << 32) | *(uint32_u *)&local_178[72] | 0xffff000000000000;
        v84 = *(ptr_u *)&local_178[104];
        v85 = *(uint128_t *)v82;
        v86 = *(uint128_t *)(v82 + 16);
        v87 = *(uint128_t *)(v82 + 32);
        v88 = (uint32_t)v74;
        v89 = (uint32_t)v75;
        v90 = (uint32_t)v76;
        v91 = v_fmuladd32x4(v85, v_shuffle32x4(v90, v90, 0, 0, 0, 0), *(uint128_u *)(v82 + 48));
        *(uint128_t *)local_178 = v_fmuladd32x4(v87, v_shuffle32x4(v73, v73, 2, 2, 6, 6), v_fmuladd32x4(v86, v_shuffle32x4(v73, v73, 1, 1, 5, 5), v_fmul32x4(v85, v_shuffle32x4(v83, v83, 0, 0, 0, 0))));
        *(uint128_t *)&local_178[16] = v_fmuladd32x4(v87, v_shuffle32x4(v74, v74, 2, 2, 6, 6), v_fmuladd32x4(v86, v_shuffle32x4(v74, v74, 1, 1, 5, 5), v_fmul32x4(v85, v_shuffle32x4(v88, v88, 0, 0, 0, 0))));
        *(uint128_t *)&local_178[32] = v_fmuladd32x4(v87, v_shuffle32x4(v75, v75, 2, 2, 6, 6), v_fmuladd32x4(v86, v_shuffle32x4(v75, v75, 1, 1, 5, 5), v_fmul32x4(v85, v_shuffle32x4(v89, v89, 0, 0, 0, 0))));
        *(uint128_t *)&local_178[48] = v_fmuladd32x4(v87, v_shuffle32x4(v76, v76, 2, 2, 6, 6), v_fmuladd32x4(v86, v_shuffle32x4(v76, v76, 1, 1, 5, 5), v91));
        v92 = *(uint128_t *)v84;
        v93 = *(uint128_t *)(v84 + 16);
        v94 = *(uint128_t *)(v84 + 32);
        v95 = v_fsub32x4(*(uint128_t *)(v84 + 48), v76);
        v96 = v_shuffle32x4(v_fmul32x4(v73, v92), 0, 0, 1, 2, 7);
        v97 = v_shuffle32x4(v_fmul32x4(v74, v92), 0, 0, 1, 2, 7);
        v98 = v_shuffle32x4(v_fmul32x4(v75, v92), 0, 0, 1, 2, 7);
        v99 = v_shuffle32x4(v_fmul32x4(v73, v93), 0, 0, 1, 2, 7);
        v100 = v_shuffle32x4(v_fmul32x4(v74, v93), 0, 0, 1, 2, 7);
        v101 = v_shuffle32x4(v_fmul32x4(v75, v93), 0, 0, 1, 2, 7);
        v102 = v_shuffle32x4(v_fmul32x4(v73, v94), 0, 0, 1, 2, 7);
        v103 = v_shuffle32x4(v_fmul32x4(v74, v94), 0, 0, 1, 2, 7);
        v104 = v_shuffle32x4(v_fmul32x4(v75, v94), 0, 0, 1, 2, 7);
        v105 = v_fadd32x4(v_shuffle32x4(v98, v97, 0, 2, 4, 6), v_shuffle32x4(v98, v97, 1, 3, 5, 7));
        v106 = v_fadd32x4(v_shuffle32x4(v96, v97, 0, 2, 4, 6), v_shuffle32x4(v96, v97, 1, 3, 5, 7));
        v107 = v_shuffle32x4(v_fmul32x4(v73, v95), 0, 0, 1, 2, 7);
        v108 = v_shuffle32x4(v_fmul32x4(v74, v95), 0, 0, 1, 2, 7);
        v109 = v_shuffle32x4(v_fmul32x4(v75, v95), 0, 0, 1, 2, 7);
        *(uint128_t *)v60 = v_fadd32x4(v_shuffle32x4(v106, v105, 0, 2, 4, 6), v_shuffle32x4(v106, v105, 1, 3, 5, 7));
        v110 = v_fadd32x4(v_shuffle32x4(v101, v100, 0, 2, 4, 6), v_shuffle32x4(v101, v100, 1, 3, 5, 7));
        v111 = v_fadd32x4(v_shuffle32x4(v99, v100, 0, 2, 4, 6), v_shuffle32x4(v99, v100, 1, 3, 5, 7));
        v112 = v_fadd32x4(v_shuffle32x4(v102, v103, 0, 2, 4, 6), v_shuffle32x4(v102, v103, 1, 3, 5, 7));
        *(uint128_t *)(v4 - 48) = v_fadd32x4(v_shuffle32x4(v111, v110, 0, 2, 4, 6), v_shuffle32x4(v111, v110, 1, 3, 5, 7));
        v113 = v_fadd32x4(v_shuffle32x4(v104, v103, 0, 2, 4, 6), v_shuffle32x4(v104, v103, 1, 3, 5, 7));
        v114 = v_fadd32x4(v_shuffle32x4(v107, v108, 0, 2, 4, 6), v_shuffle32x4(v107, v108, 1, 3, 5, 7));
        *(uint128_t *)(v4 - 32) = v_fadd32x4(v_shuffle32x4(v112, v113, 0, 2, 4, 6), v_shuffle32x4(v112, v113, 1, 3, 5, 7));
        v115 = v_fadd32x4(v_shuffle32x4(v109, v108, 0, 2, 4, 6), v_shuffle32x4(v109, v108, 1, 3, 5, 7));
        *(uint128_t *)(v4 - 16) = v_fadd32x4(v_shuffle32x4(v114, v115, 0, 2, 4, 6), v_shuffle32x4(v114, v115, 1, 3, 5, 7));
        v116 = *(uint128_t *)((void *)v62 + 1296);
        v117 = *(uint128_t *)((void *)v68 + 48);
        local_198 = *(uint128_t *)((void *)v68 + 32);
        local_1a8 = v116;
        local_188 = v117;
        if ((uint8_t)sub_14443bf50(&local_1a8, v60, &local_198, &local_188) == 0) {
            v118 = sub_1408f5390(v62, v60, v68, local_178);
            v119 = *(uint32_u *)&local_178[140];
            *(uint32_u *)&local_178[140] = ((uint64_t)v119 & 0xffffffffffffff00) | ((uint8_t)v119 | (uint8_t)v118);
        }
        v63 = *(ptr_u *)&local_178[120];
    continue_b62:
        v64 = v64 + 1;
    } while (v55 != v64);
    return (uint8_t)*(uint32_u *)&local_178[140] & 1;
}
