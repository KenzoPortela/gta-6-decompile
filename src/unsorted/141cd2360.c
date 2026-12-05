#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141cd2360.h"
#include "unsorted/140003340.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140095710.h"
#include "unsorted/140103c40.h"
#include "unsorted/14010a570.h"
#include "unsorted/1401134d0.h"
#include "unsorted/1401c0010.h"
#include "unsorted/14031a940.h"
#include "unsorted/140c1d3d0.h"
#include "unsorted/1414f08c0.h"
#include "unsorted/1420f0110.h"
#include "unsorted/1420f2ae0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145647140.h"

int8_t sub_141cd2360(void *a1, struct s_141cd2360_1 *a2, struct s_141cd2360_2 *a3, void *a4)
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
    uint16_t v1, v55, v70;
    struct s_1420f2ae0_3 *v2;
    uint64_t v3, v4, v5, v13, v14, v17, v18, v19, v22, v23, v24, v27, v35, v37, v38, v39, v42, v43, v44,
        v47, v54, v58, v62, v67, v75, v82, v83, v112;
    uint128_t v6, v11, v21, v26, v29, v41, v46, v56, v57, v73, v76, v77, v78, v79, v85, v86, v88, v89,
        v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v106, v107,
        v108, v109, v110, v111;
    v256_t v7, v8, v9, v10, v12, v15, v16, v20, v25, v28, v30, v31, v32, v33, v34, v36, v40, v45, v48,
        v49, v50, v51, v52, v53, v60, v61;
    void *v59, *v66, *v72, *v74, *v87;
    struct s_141cd2360_32 *v63;
    struct s_141cd2360_33 *v64;
    struct s_141cd2360_34 *v65;
    float v68;
    uint32_t v69, v81, v113;
    struct s_1414f08c0_2 *v71;
    struct s_141cd2360_36 *v80, *v84;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint64_t local_180;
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
    v1 = a3->f0x9a_16;
    *(ptr_u *)&local_178[104] = a4;
    v2 = (struct s_1420f2ae0_3 *)a3->f0xa0_64;
    v3 = (uint64_t)v1 << 1;
    __chkstk();
    v4 = (uint64_t)&local_1b8 - ((uint32_t)(v3 + 15) & 0xfffffff0);
    *(ptr_u *)&local_178[128] = a1;
    *(ptr_u *)&local_178[112] = a3;
    *(uint64_u *)&local_178[120] = v4;
    if (v2 == NULL) {
        if (v1 == 0) {
            *(uint32_u *)&local_178[140] = 0;
            return (uint8_t)*(uint32_u *)&local_178[140] & 1;
        }
        v5 = v4 + v3 - 2;
        v6 = v_eq32x4(xmm7, xmm7);
        v7 = concat256_128(ymm11h, xmm11);
        v8 = v_eq32x8(v7, v7);
        v9 = zext256_64((uint64_t)v1 - 1);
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
                *(uint16_u *)(v5 + (v14 << 1)) = v1 + v14 - 1;
            }
            if (((uint8_t)(v19 >> 8) & 1) != 0) {
                *(uint16_u *)(v5 + (v14 << 1) - 2) = v1 + v14 - 2;
            }
            v20 = v_sgt64x4(xor256(v16, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12);
            v21 = extract32_256(v_shuffle16x16(v20, v20, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v22 = v_truncsats32to16x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0) ^ v6);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v22 << 64) | v22) >> 16) & 1) != 0) {
                *(uint16_u *)(v5 + (v14 << 1) - 4) = v1 + v14 - 3;
            }
            v23 = v_truncsats32to16x4(extract128_256(v20, 128));
            v24 = v_truncsats32to16x4((((uint128_t)v23 << 64) | v23) ^ v6);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v24 << 64) | v24) >> 24) & 1) != 0) {
                *(uint16_u *)(v5 + (v14 << 1) - 6) = v1 + v14 - 4;
            }
            v25 = or256(v15, v256(0x7, 0x6, 0x5, 0x4));
            v26 = v_sgt64x2(trunc128_256(v25) ^ u128(0x8000000000000000, 0x8000000000000000), v11);
            v27 = v_truncsats32to16x4(v26);
            v28 = zext256_128((((uint128_t)v27 << 64) | v27) ^ v6);
            v29 = v_truncsats32to16x8(v10);
            v30 = concat256_128(v29, v_truncsats32to16x8(v_shuffle64x4(v28, v28, 1, 1, 1, 1)));
            if (((uint8_t)v_truncsats16to8x8(extract128_256(v_shuffle64x4(v30, v30, 0, 2, 1, 3), 128)) & 1) != 0) {
                *(uint16_u *)(v5 + (v14 << 1) - 8) = v1 + v14 - 5;
            }
            v31 = zext256_128(v_shuffle16x8(v26, v26, 0, 1, 2, 3, 4, 5, 4, 6) ^ v6);
            v32 = concat256_128(v29, v_truncsats32to16x8(v_shuffle64x4(v31, v31, 1, 1, 1, 1)));
            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v32, v32, 0, 2, 1, 3), 128)) >> 8) & 1) != 0) {
                *(uint16_u *)(v5 + (v14 << 1) - 10) = v1 + v14 - 6;
            }
            v33 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v25, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12)), v29);
            v34 = concat256_128(v29, v_truncsats32to16x8(xor256(v_shuffle64x4(v33, v33, 0, 2, 1, 3), v8)));
            v35 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v34, v34, 0, 2, 1, 3), 128));
            if (((uint8_t)(v35 >> 16) & 1) != 0) {
                *(uint16_u *)(v5 + (v14 << 1) - 12) = v1 + v14 - 7;
            }
            if (((uint8_t)(v35 >> 24) & 1) != 0) {
                *(uint16_u *)(v5 + (v14 << 1) - 14) = v1 + v14 - 8;
            }
            v36 = or256(v15, v256(0xb, 0xa, 0x9, 0x8));
            v37 = v_truncsats32to16x4(v_sgt64x2(trunc128_256(v36) ^ u128(0x8000000000000000, 0x8000000000000000), v11));
            v38 = v_truncsats32to16x4((((uint128_t)v37 << 64) | v37) ^ v6);
            v39 = v_truncsats16to8x8(((uint128_t)v38 << 64) | v38);
            if (((uint8_t)(v39 >> 32) & 1) != 0) {
                *(uint16_u *)(v5 + (v14 << 1) - 16) = v1 + v14 - 9;
            }
            if (((uint8_t)(v39 >> 40) & 1) != 0) {
                *(uint16_u *)(v5 + (v14 << 1) - 18) = v1 + v14 - 10;
            }
            v40 = v_sgt64x4(xor256(v36, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12);
            v41 = extract32_256(v_shuffle16x16(v40, v40, 0, 2, 2, 3, 4, 5, 6, 7, 8, 10, 10, 11, 12, 13, 14, 15), 128);
            v42 = v_truncsats32to16x4(v_shuffle32x4(v41, v41, 0, 0, 0, 0) ^ v6);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v42 << 64) | v42) >> 48) & 1) != 0) {
                *(uint16_u *)(v5 + (v14 << 1) - 20) = v1 + v14 - 11;
            }
            v43 = v_truncsats32to16x4(extract128_256(v40, 128));
            v44 = v_truncsats32to16x4((((uint128_t)v43 << 64) | v43) ^ v6);
            if (((uint8_t)(v_truncsats16to8x8(((uint128_t)v44 << 64) | v44) >> 56) & 1) != 0) {
                *(uint16_u *)(v5 + (v14 << 1) - 22) = v1 + v14 - 12;
            }
            v45 = or256(v15, v256(0xf, 0xe, 0xd, 0xc));
            v46 = v_sgt64x2(trunc128_256(v45) ^ u128(0x8000000000000000, 0x8000000000000000), v11);
            v47 = v_truncsats32to16x4(v46);
            v48 = zext256_128((((uint128_t)v47 << 64) | v47) ^ v6);
            v49 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v48, v48, 1, 1, 1, 1)), v29);
            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v49, v49, 0, 2, 1, 3), 128)) >> 32) & 1) != 0) {
                *(uint16_u *)(v5 + (v14 << 1) - 24) = v1 + v14 - 13;
            }
            v50 = zext256_128(v_shuffle16x8(v46, v46, 0, 1, 2, 3, 4, 5, 4, 6) ^ v6);
            v51 = concat256_128(v_truncsats32to16x8(v_shuffle64x4(v50, v50, 1, 1, 1, 1)), v29);
            if (((uint8_t)(v_truncsats16to8x8(extract128_256(v_shuffle64x4(v51, v51, 0, 2, 1, 3), 128)) >> 40) & 1) != 0) {
                *(uint16_u *)(v5 + (v14 << 1) - 26) = v1 + v14 - 14;
            }
            v52 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v45, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12)), v29);
            v53 = concat256_128(v_truncsats32to16x8(xor256(v_shuffle64x4(v52, v52, 0, 2, 1, 3), v8)), v29);
            v54 = v_truncsats16to8x8(extract128_256(v_shuffle64x4(v53, v53, 0, 2, 1, 3), 128));
            if (((uint8_t)(v54 >> 48) & 1) != 0) {
                *(uint16_u *)(v5 + (v14 << 1) - 28) = v1 + v14 - 15;
            }
            if (((uint8_t)(v54 >> 56) & 1) != 0) {
                *(uint16_u *)(v5 + (v14 << 1) - 30) = v1 + v14 - 16;
            }
            v14 = v14 - 16;
            v13 = v13 + 16;
        } while (-(uint64_t)((uint32_t)((uint64_t)v1 + 15) & 0xfffffff0) != v14);
        v55 = v1;
    } else {
        *(uint32_u *)&local_178[8] = 0;
        *(uint8_t *)&local_178[12] = 0;
        *(uint64_u *)local_178 = v4;
        *(uint16_u *)&local_178[8] = v1;
        local_180 = (uint64_t)local_178;
        v56 = *(uint128_t *)(a1 + 1344);
        v57 = *(uint128_t *)((void *)a2 + 64);
        local_1a8 = *(uint128_t *)((void *)a2 + 48);
        local_1b8 = v56;
        local_198 = v57;
        *(ptr_u *)(v4 - 16) = &local_180;
        sub_1420f2ae0(&local_1b8, &local_1a8, &local_198, v2, __unset(stack_28));
        v55 = *(uint16_u *)&local_178[10];
        if (*(uint8_t *)&local_178[12] == 1) {
            v58 = *(uint64_u *)local_178;
            if (v58 != 0) {
                sub_144d9c130(v58);
            }
        }
        a1 = *(ptr_u *)&local_178[128];
    }
    v59 = *(ptr_u *)&local_178[104];
    v60 = *(v256_u *)v59;
    v61 = *(v256_u *)(v59 + 32);
    *(v256_u *)&local_178[64] = *(v256_u *)(v59 + 64);
    *(v256_u *)&local_178[32] = v61;
    *(v256_u *)local_178 = v60;
    __chkstk();
    v62 = v4 - 80;
    if (v55 == 0) {
        *(uint32_u *)&local_178[140] = 0;
        return (uint8_t)*(uint32_u *)&local_178[140] & 1;
    }
    *(ptr_u *)&local_178[96] = a1 + 1184;
    v63 = (struct s_141cd2360_32 *)sub_14010a570(a1);
    v64 = *(ptr_u *)&local_178[128];
    v65 = *(ptr_u *)&local_178[112];
    v66 = *(ptr_u *)&local_178[120];
    *(uint32_u *)&local_178[140] = 0;
    v67 = 0;
    do {
        if ((v63->f0x1f_8 & 3) != 1) {
            v68 = as_f32(v63->f0x24_32);
        } else {
            v69 = v63->f0x20_32;
            v63->f0x24_32 = v69;
            v63->f0x1c_16 = 0xffff;
            v68 = as_f32(v69);
        }
        if (v68 == -3.4028235e38f) {
            return (uint8_t)*(uint32_u *)&local_178[140] & 1;
        }
        v70 = *(uint16_u *)(v66 + (v67 << 1));
        v71 = *(ptr_u *)(v65->f0x70_64 + ((uint64_t)v70 << 3));
        if (v71 == NULL) goto continue_b63;
        v72 = (void *)v65->f0x88_64;
        if (v72 != NULL) {
            v73 = *(uint128_u *)(v72 + ((uint32_t)v70 << 4));
            v74 = *(ptr_u *)(*(uint64_u *)&local_178[104] + 64);
            if (v74 != NULL) {
                v73 = v73 & *(uint128_u *)(v74 + 248);
            }
            if ((v_eq64x2(v73 & *(uint128_u *)((void *)v64 + 1136), 0) & u128(0x8000000000000000, 0x8000000000000000)) != 0 || (v64->f0x480_64 & (uint64_t)v73) != 0) goto continue_b63;
        }
        v75 = v65->f0x78_64 + ((uint32_t)v70 << 6);
        v76 = *(uint128_t *)v75;
        v77 = *(uint128_t *)(v75 + 16);
        v78 = *(uint128_t *)(v75 + 32);
        v79 = *(uint128_t *)(v75 + 48);
        v80 = *(ptr_u *)&local_178[64];
        if (v80 == NULL) {
            v81 = *(uint32_u *)&local_178[72];
            v82 = ((uint64_t)v81 & 0xffffffffffff0000) | 0xffff;
            v83 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v81 << 4);
            if (*(uint16_u *)(v83 + 8) == (uint16_t)(v81 >> 16)) {
                v84 = *(ptr_u *)v83;
                if (v84 != NULL && v84->f0x10_32 != 0) {
                    if (v70 != 0xfffe) {
                        v82 = sub_1401c0010(v84, v70);
                    } else {
                        v82 = ((uint64_t)v81 & 0xffffffffffff0000) | 0xfffe;
                    }
                }
            }
        } else {
            v82 = sub_1401c0010(v80, v70);
        }
        v85 = (uint32_t)v76;
        v86 = (uint32_t)v79;
        *(uint64_u *)&local_178[72] = ((uint64_t)(uint16_t)v82 << 32) | *(uint32_u *)&local_178[72] | 0xffff000000000000;
        v87 = *(ptr_u *)&local_178[104];
        v88 = *(uint128_t *)v87;
        v89 = *(uint128_t *)(v87 + 16);
        v90 = *(uint128_t *)(v87 + 32);
        v91 = v_fmuladd32x4(v88, v_shuffle32x4(v86, v86, 0, 0, 0, 0), *(uint128_u *)(v87 + 48));
        v92 = (uint32_t)v77;
        v93 = (uint32_t)v78;
        v94 = v_shuffle32x4(v76, v78, 0, 4, 1, 5);
        *(uint128_t *)local_178 = v_fmuladd32x4(v90, v_shuffle32x4(v76, v76, 2, 2, 6, 6), v_fmuladd32x4(v89, v_shuffle32x4(v76, v76, 1, 1, 5, 5), v_fmul32x4(v88, v_shuffle32x4(v85, v85, 0, 0, 0, 0))));
        *(uint128_t *)&local_178[16] = v_fmuladd32x4(v90, v_shuffle32x4(v77, v77, 2, 2, 6, 6), v_fmuladd32x4(v89, v_shuffle32x4(v77, v77, 1, 1, 5, 5), v_fmul32x4(v88, v_shuffle32x4(v92, v92, 0, 0, 0, 0))));
        *(uint128_t *)&local_178[32] = v_fmuladd32x4(v90, v_shuffle32x4(v78, v78, 2, 2, 6, 6), v_fmuladd32x4(v89, v_shuffle32x4(v78, v78, 1, 1, 5, 5), v_fmul32x4(v88, v_shuffle32x4(v93, v93, 0, 0, 0, 0))));
        v95 = v_shuffle32x4(v77, 0, 0, 4, 1, 5);
        *(uint128_t *)&local_178[48] = v_fmuladd32x4(v90, v_shuffle32x4(v79, v79, 2, 2, 6, 6), v_fmuladd32x4(v89, v_shuffle32x4(v79, v79, 1, 1, 5, 5), v91));
        v96 = v_fsub32x4(*(uint128_t *)((void *)a2 + 64), v79);
        v97 = v_fsub32x4(*(uint128_t *)((void *)a2 + 48), v79);
        v98 = v_shuffle32x4(v_shuffle32x4(v76, v78, 2, 6, 3, 7), v_shuffle32x4(v77, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v99 = v_shuffle32x4(v94, v95, 0, 4, 1, 5);
        v100 = v_shuffle32x4(v94, v95, 2, 6, 3, 7);
        v101 = (uint32_t)v96;
        v102 = (uint32_t)v97;
        *(uint128_t *)(v4 - 32) = v_fmuladd32x4(v98, v_shuffle32x4(v97, v97, 2, 2, 6, 6), v_fmuladd32x4(v100, v_shuffle32x4(v97, v97, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v102, v102, 0, 0, 0, 0), v99)));
        *(uint128_t *)(v4 - 16) = v_fmuladd32x4(v98, v_shuffle32x4(v96, v96, 2, 2, 6, 6), v_fmuladd32x4(v100, v_shuffle32x4(v96, v96, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v101, v101, 0, 0, 0, 0), v99)));
        v103 = a2->f0x0_32;
        v104 = a2->f0x4_32;
        v105 = a2->f0x8_32;
        v106 = a2->f0x24_32;
        v107 = a2->f0x18_32;
        v108 = a2->f0x28_32;
        v109 = a2->f0x10_32;
        v110 = a2->f0x14_32;
        v111 = a2->f0x20_32;
        *(uint128_t *)v62 = v_fmuladd32x4(v98, v_shuffle32x4(v105, v105, 0, 0, 0, 0), v_fmuladd32x4(v100, v_shuffle32x4(v104, v104, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v103, v103, 0, 0, 0, 0), v99)));
        *(uint128_t *)(v4 - 64) = v_fmuladd32x4(v98, v_shuffle32x4(v107, v107, 0, 0, 0, 0), v_fmuladd32x4(v100, v_shuffle32x4(v110, v110, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v109, v109, 0, 0, 0, 0), v99)));
        *(uint128_t *)(v4 - 48) = v_fmuladd32x4(v98, v_shuffle32x4(v108, v108, 0, 0, 0, 0), v_fmuladd32x4(v100, v_shuffle32x4(v106, v106, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v111, v111, 0, 0, 0, 0), v99)));
        if ((uint8_t)sub_1420f0110(*(uint64_u *)&local_178[96], v62, v71) == 0) {
            v64 = *(ptr_u *)&local_178[128];
            v112 = sub_1414f08c0(v64, v62, v71, local_178);
            v113 = *(uint32_u *)&local_178[140];
            *(uint32_u *)&local_178[140] = ((uint64_t)v113 & 0xffffffffffffff00) | ((uint8_t)v113 | (uint8_t)v112);
        } else {
            v64 = *(ptr_u *)&local_178[128];
        }
        v66 = *(ptr_u *)&local_178[120];
        v65 = *(ptr_u *)&local_178[112];
    continue_b63:
        v67 = v67 + 1;
    } while (v55 != v67);
    return (uint8_t)*(uint32_u *)&local_178[140] & 1;
}
