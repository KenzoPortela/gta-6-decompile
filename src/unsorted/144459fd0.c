#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144459fd0.h"
#include "unsorted/140003340.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140095710.h"
#include "unsorted/14010a570.h"
#include "unsorted/1401134d0.h"
#include "unsorted/1401c0010.h"
#include "unsorted/14031a940.h"
#include "unsorted/14066be70.h"
#include "unsorted/140c1d3d0.h"
#include "unsorted/1413a1590.h"
#include "unsorted/141b0c230.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145007150.h"
#include "unsorted/1452585d0.h"
#include "unsorted/145647140.h"

int8_t sub_144459fd0(void *a1, void *a2, struct s_144459fd0_2 *a3, void *a4)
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
    struct s_1452585d0_2 *v1;
    uint16_t v2, v55, v68;
    uint64_t v3, v4, v5, v13, v14, v17, v18, v19, v22, v23, v24, v27, v35, v37, v38, v39, v42, v43, v44,
        v47, v54, v57, v61, v65, v73, v80, v81, v103;
    uint128_t v6, v11, v21, v26, v29, v41, v46, v56, v71, v74, v75, v76, v77, v84, v85, v87, v88, v89,
        v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102;
    v256_t v7, v8, v9, v10, v12, v15, v16, v20, v25, v28, v30, v31, v32, v33, v34, v36, v40, v45, v48,
        v49, v50, v51, v52, v53, v59, v60;
    void *v58, *v64, *v70, *v72, *v83, *v86;
    struct s_144459fd0_32 *v62;
    struct s_144459fd0_33 *v63;
    float v66;
    uint32_t v67, v79, v104;
    struct s_141b0c230_2 *v69;
    struct s_144459fd0_35 *v78, *v82;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint64_t local_1a0;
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
    v1 = (struct s_1452585d0_2 *)a3->f0xa0_64;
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
        local_1a0 = (uint64_t)local_178;
        v56 = *(uint128_t *)a2;
        local_1b8 = *(uint128_t *)(a2 + 16);
        local_1c8 = v56;
        sub_1452585d0(&local_1c8, &local_1b8, v1, &local_1a0);
        v55 = *(uint16_u *)&local_178[10];
        if (*(uint8_t *)&local_178[12] == 1) {
            v57 = *(uint64_u *)local_178;
            if (v57 != 0) {
                sub_144d9c130(v57);
            }
        }
        a1 = *(ptr_u *)&local_178[128];
    }
    v58 = *(ptr_u *)&local_178[112];
    v59 = *(v256_u *)v58;
    v60 = *(v256_u *)(v58 + 32);
    *(v256_u *)&local_178[64] = *(v256_u *)(v58 + 64);
    *(v256_u *)&local_178[32] = v60;
    *(v256_u *)local_178 = v59;
    __chkstk();
    v61 = v4 - 32;
    if (v55 == 0) {
        *(uint32_u *)&local_178[140] = 0;
        return (uint8_t)*(uint32_u *)&local_178[140] & 1;
    }
    *(ptr_u *)&local_178[104] = a2;
    v62 = (struct s_144459fd0_32 *)sub_14010a570(a1);
    v63 = *(ptr_u *)&local_178[128];
    v64 = *(ptr_u *)&local_178[120];
    *(uint32_u *)&local_178[140] = 0;
    v65 = 0;
    do {
        if ((v62->f0x1f_8 & 3) != 1) {
            v66 = as_f32(v62->f0x24_32);
        } else {
            v67 = v62->f0x20_32;
            v62->f0x24_32 = v67;
            v62->f0x1c_16 = 0xffff;
            v66 = as_f32(v67);
        }
        if (v66 == -3.4028235e38f) {
            return (uint8_t)*(uint32_u *)&local_178[140] & 1;
        }
        v68 = *(uint16_u *)(v64 + (v65 << 1));
        v69 = *(ptr_u *)(a3->f0x70_64 + ((uint64_t)v68 << 3));
        if (v69 == NULL) goto continue_b63;
        v70 = (void *)a3->f0x88_64;
        if (v70 != NULL) {
            v71 = *(uint128_u *)(v70 + ((uint32_t)v68 << 4));
            v72 = *(ptr_u *)(*(uint64_u *)&local_178[112] + 64);
            if (v72 != NULL) {
                v71 = v71 & *(uint128_u *)(v72 + 248);
            }
            if ((v_eq64x2(v71 & *(uint128_u *)((void *)v63 + 1136), 0) & u128(0x8000000000000000, 0x8000000000000000)) != 0 || (v63->f0x480_64 & (uint64_t)v71) != 0) goto continue_b63;
        }
        v73 = a3->f0x78_64 + ((uint32_t)v68 << 6);
        v74 = *(uint128_t *)v73;
        v75 = *(uint128_t *)(v73 + 16);
        v76 = *(uint128_t *)(v73 + 32);
        v77 = *(uint128_t *)(v73 + 48);
        v78 = *(ptr_u *)&local_178[64];
        if (v78 == NULL) {
            v79 = *(uint32_u *)&local_178[72];
            v80 = ((uint64_t)v79 & 0xffffffffffff0000) | 0xffff;
            v81 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v79 << 4);
            if (*(uint16_u *)(v81 + 8) == (uint16_t)(v79 >> 16)) {
                v82 = *(ptr_u *)v81;
                if (v82 != NULL && v82->f0x10_32 != 0) {
                    if (v68 != 0xfffe) {
                        v80 = sub_1401c0010(v82, v68);
                    } else {
                        v80 = ((uint64_t)v79 & 0xffffffffffff0000) | 0xfffe;
                    }
                }
            }
        } else {
            v80 = sub_1401c0010(v78, v68);
        }
        v83 = *(ptr_u *)&local_178[112];
        v84 = (uint32_t)v74;
        v85 = (uint32_t)v77;
        *(uint64_u *)&local_178[72] = ((uint64_t)(uint16_t)v80 << 32) | *(uint32_u *)&local_178[72] | 0xffff000000000000;
        v86 = *(ptr_u *)&local_178[104];
        v87 = *(uint128_t *)v83;
        v88 = *(uint128_t *)(v83 + 16);
        v89 = *(uint128_t *)(v83 + 32);
        v90 = v_fmuladd32x4(v87, v_shuffle32x4(v85, v85, 0, 0, 0, 0), *(uint128_u *)(v83 + 48));
        v91 = (uint32_t)v75;
        v92 = (uint32_t)v76;
        *(uint128_t *)local_178 = v_fmuladd32x4(v89, v_shuffle32x4(v74, v74, 2, 2, 6, 6), v_fmuladd32x4(v88, v_shuffle32x4(v74, v74, 1, 1, 5, 5), v_fmul32x4(v87, v_shuffle32x4(v84, v84, 0, 0, 0, 0))));
        v93 = v_shuffle32x4(v75, 0, 0, 4, 1, 5);
        *(uint128_t *)&local_178[16] = v_fmuladd32x4(v89, v_shuffle32x4(v75, v75, 2, 2, 6, 6), v_fmuladd32x4(v88, v_shuffle32x4(v75, v75, 1, 1, 5, 5), v_fmul32x4(v87, v_shuffle32x4(v91, v91, 0, 0, 0, 0))));
        v94 = v_shuffle32x4(v74, v76, 0, 4, 1, 5);
        *(uint128_t *)&local_178[32] = v_fmuladd32x4(v89, v_shuffle32x4(v76, v76, 2, 2, 6, 6), v_fmuladd32x4(v88, v_shuffle32x4(v76, v76, 1, 1, 5, 5), v_fmul32x4(v87, v_shuffle32x4(v92, v92, 0, 0, 0, 0))));
        v95 = v_shuffle32x4(v_shuffle32x4(v74, v76, 2, 6, 3, 7), v_shuffle32x4(v75, 0, 2, 6, 3, 7), 0, 4, 1, 5);
        v96 = v_shuffle32x4(v94, v93, 0, 4, 1, 5);
        v97 = v_shuffle32x4(v94, v93, 2, 6, 3, 7);
        *(uint128_t *)&local_178[48] = v_fmuladd32x4(v89, v_shuffle32x4(v77, v77, 2, 2, 6, 6), v_fmuladd32x4(v88, v_shuffle32x4(v77, v77, 1, 1, 5, 5), v90));
        v98 = v_fsub32x4(*(uint128_t *)(v86 + 16), v77);
        v99 = v_fsub32x4(*(uint128_t *)v86, v77);
        v100 = (uint32_t)v98;
        v101 = (uint32_t)v99;
        *(uint128_t *)v61 = v_fmuladd32x4(v95, v_shuffle32x4(v99, v99, 2, 2, 6, 6), v_fmuladd32x4(v97, v_shuffle32x4(v99, v99, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v101, v101, 0, 0, 0, 0), v96)));
        *(uint128_t *)(v4 - 16) = v_fmuladd32x4(v95, v_shuffle32x4(v98, v98, 2, 2, 6, 6), v_fmuladd32x4(v97, v_shuffle32x4(v98, v98, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v100, v100, 0, 0, 0, 0), v96)));
        v102 = *(uint128_t *)((void *)v69 + 32);
        local_188 = *(uint128_t *)((void *)v69 + 48);
        local_198 = v102;
        if ((uint8_t)sub_145007150(v61, &local_198, &local_188) == 0) {
            v63 = *(ptr_u *)&local_178[128];
            v103 = sub_141b0c230(v63, v61, v69, local_178);
            v104 = *(uint32_u *)&local_178[140];
            *(uint32_u *)&local_178[140] = ((uint64_t)v104 & 0xffffffffffffff00) | ((uint8_t)v104 | (uint8_t)v103);
        } else {
            v63 = *(ptr_u *)&local_178[128];
        }
        v64 = *(ptr_u *)&local_178[120];
    continue_b63:
        v65 = v65 + 1;
    } while (v55 != v65);
    return (uint8_t)*(uint32_u *)&local_178[140] & 1;
}
