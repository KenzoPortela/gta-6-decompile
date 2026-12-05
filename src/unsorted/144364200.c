#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144364200.h"
#include "unsorted/140395ba0.h"
#include "unsorted/140524a00.h"
#include "unsorted/14156f0b0.h"

void sub_144364200(struct s_144364200_0 *a1, struct s_144364200_1 *a2, uint128_t a3)
{
    uint64_t rsi;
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
    uint128_t xmm4;
    uint128_t ymm4h;
    uint128_t ymm7h;
    int32_t v1;
    uint32_t v2, v4, v6;
    float v3, v87, v90, v91;
    uint64_t v5, v7, v12, v33, v64, v88, v89, v97;
    v256_t v8, v9, v10, v11, v15, v16, v17, v18, v20, v21, v22, v23, v26, v36, v37, v38, v39, v40, v41,
        v42, v44, v45, v46, v47, v48, v49, v50, v51, v54, v65, v66, v67, v68, v69, v70, v71, v72, v73,
        v74, v75, v78, v79, v80, v81, v82, v83, v84, v93, v94, v95, v96, v98, v99, v100, v102, v105;
    uint128_t v13, v14, v19, v24, v25, v27, v28, v29, v30, v31, v32, v34, v35, v43, v52, v53, v55, v56,
        v57, v58, v59, v60, v61, v62, v63, v76, v77, v85, v86, v101, v103, v104;
    void *v92;
    uint8_t local_d8[48];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;
    uint64_t local_8;

    local_8 = rsi;
    local_18 = xmm15;
    local_28 = xmm14;
    local_38 = xmm13;
    local_48 = xmm12;
    local_58 = xmm11;
    local_68 = xmm10;
    local_78 = xmm9;
    local_88 = xmm8;
    local_98 = xmm7;
    local_a8 = xmm6;
    a2->f0x0_32 = 0;
    v1 = a1->f0x334_32;
    *(uint32_u *)((void *)a2 + ((int64_t)v1 << 2) - 4) = 0x3f800000;
    v2 = a1->f0x330_32;
    if (v1 < 2) {
        v3 = as_f32((uint32_t)a3);
    } else {
        v4 = a1->f0x33c_32;
        v5 = (uint32_t)(v1 - 1);
        v6 = v4 & 0x200;
        if (v2 != 0) {
            v7 = v5 + 7;
            v8 = zext256_64(v5 - 1);
            v9 = v_shuffle64x4(v8, v8, 0, 0, 0, 0);
            if (v6 != 0) {
                v10 = concat256_128(ymm4h, xmm4);
                v11 = xor256(v9, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v12 = 0;
                v13 = 0;
                v14 = 0;
                do {
                    v15 = v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0);
                    v16 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v15, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v11)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v15, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v11)));
                    v17 = v_shuffle64x4(v16, v16, 0, 2, 1, 3);
                    v18 = xor256(v17, v_eq32x8(v10, v10));
                    v19 = ((uint128_t)v_truncsats32to16x4(extract128_256(v18, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v18));
                    v20 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v19, v19, 0, 2, 1, 3)), 31);
                    v21 = concat256_128(v14, v13);
                    v22 = v_fadd32x8(v21, v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
                    __unknown("unlifted vmaskmovps mem=rw",   local_d8,   v12,   u128(0x3f8000003f800000, 0x3f8000003f800000),   trunc128_256(v20),   u128(0x3f8000003f800000, 0x3f8000003f800000),   extract128_256(v20, 128));
                    v12 = v12 + 8;
                    v13 = trunc128_256(v22);
                    v14 = extract128_256(v22, 128);
                } while ((v7 & 0xfffffffffffffff8) != v12);
                v23 = v_select32x8(v_shuffle64x4(v17, v17, 0, 2, 1, 3), v21, v22);
                v24 = trunc128_256(v23);
                v25 = extract128_256(v23, 128);
                v3 = as_f32((uint32_t)a3);
                xmm7 = trunc128_256(v17);
                ymm7h = extract128_256(v17, 128);
            } else {
                v26 = xor256(v9, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v27 = u128(0x1, 0x0);
                v28 = u128(0x3, 0x2);
                v29 = u128(0x5, 0x4);
                v30 = u128(0x7, 0x6);
                v31 = u128(0x300000002, 0x100000000);
                v32 = u128(0x700000006, 0x500000004);
                v33 = 0;
                v34 = 0;
                v35 = 0;
                do {
                    v36 = concat256_128(v28, v27);
                    v37 = concat256_128(v30, v29);
                    v38 = v_add64x4(v36, v256(0x8, 0x8, 0x8, 0x8));
                    v39 = v_add64x4(v37, v256(0x8, 0x8, 0x8, 0x8));
                    v40 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v37, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v26)), v_truncsats32to16x8(v_sgt64x4(xor256(v36, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v26)));
                    v41 = v_shuffle64x4(v40, v40, 0, 2, 1, 3);
                    v42 = xor256(v41, *(v256_u *)&g_145fc7000);
                    v43 = ((uint128_t)v_truncsats32to16x4(extract128_256(v42, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v42));
                    v44 = concat256_128(v32, v31);
                    v45 = v_add32x8(v44, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                    v46 = v_select32x8(v_eq32x8(v_sub32x8(v44, v_shuffle32x8(zext256_32((uint32_t)v1), zext256_32((uint32_t)v1), 0, 0, 0, 0, 0, 0, 0, 0)), v256(0xfffffffbfffffffb, 0xfffffffbfffffffb, 0xfffffffbfffffffb, 0xfffffffbfffffffb)), v256(0x3f8ccccd3f8ccccd, 0x3f8ccccd3f8ccccd, 0x3f8ccccd3f8ccccd, 0x3f8ccccd3f8ccccd), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
                    v47 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v43, v43, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vmaskmovps mem=rw",   local_d8,   v33,   trunc128_256(v47),   trunc128_256(v46),   extract128_256(v47, 128),   extract128_256(v46, 128));
                    v48 = concat256_128(v35, v34);
                    v49 = v_fadd32x8(v46, v48);
                    v33 = v33 + 32;
                    v27 = trunc128_256(v38);
                    v28 = extract128_256(v38, 128);
                    v29 = trunc128_256(v39);
                    v30 = extract128_256(v39, 128);
                    v31 = trunc128_256(v45);
                    v32 = extract128_256(v45, 128);
                    v34 = trunc128_256(v49);
                    v35 = extract128_256(v49, 128);
                } while (v7 >> 3 << 5 != v33);
                v50 = v_select32x8(v_shuffle64x4(v41, v41, 0, 2, 1, 3), v48, v49);
                v24 = trunc128_256(v50);
                v25 = extract128_256(v50, 128);
                v3 = as_f32((uint32_t)a3);
                xmm7 = trunc128_256(v26);
                ymm7h = extract128_256(v26, 128);
            }
        } else {
            *(uint128_t *)&local_d8[16] = a3;
            v51 = zext256_64(v5 - 1);
            v52 = (uint8_t)((v4 & 0x20) >> 5);
            v53 = v_shuffle8x16(v52, v52, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            v54 = xor256(v_shuffle64x4(v51, v51, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            *(uint128_t *)&local_d8[32] = v53;
            v55 = u128(0x1, 0x0);
            v56 = u128(0x3, 0x2);
            v57 = u128(0x5, 0x4);
            v58 = u128(0x7, 0x6);
            v59 = 0;
            v60 = u128(0x300000002, 0x100000000);
            v61 = u128(0x700000006, 0x500000004);
            v62 = 0;
            v63 = 0;
            v64 = 0;
            do {
                v65 = concat256_128(v56, v55);
                v66 = concat256_128(v58, v57);
                v67 = concat256_128(v59, v53);
                v68 = v_eq32x8(v67, v67);
                v69 = v_add64x4(v65, v256(0x8, 0x8, 0x8, 0x8));
                v70 = v_add64x4(v66, v256(0x8, 0x8, 0x8, 0x8));
                v71 = concat256_128(v_truncsats32to16x8(v_eq64x4(v66, v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(v65, v256(0, 0, 0, 0))));
                v72 = xor256(v_shuffle64x4(v71, v71, 0, 2, 1, 3), v68);
                v73 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v66, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v54)), v_truncsats32to16x8(v_sgt64x4(xor256(v65, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v54)));
                v74 = v_shuffle64x4(v73, v73, 0, 2, 1, 3);
                v75 = xor256(v74, v68);
                v76 = ((uint128_t)v_truncsats32to16x4(extract128_256(v72, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v72));
                v77 = ((uint128_t)v_truncsats32to16x4(extract128_256(v75, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v75));
                v78 = concat256_128(v61, v60);
                v79 = v_add32x8(v78, v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                v80 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v77, v77, 0, 2, 1, 3)), 31);
                v81 = v_select32x8(v_eq32x8(or256(or256(v_shuffle32x8(zext256_32(v6), zext256_32(v6), 0, 0, 0, 0, 0, 0, 0, 0), v78), and256(v_zext16to32x8(v_shuffle32x4(v76, v76, 0, 2, 1, 3) & *(uint128_u *)&local_d8[32]), v256(0x100000001, 0x100000001, 0x100000001, 0x100000001))), v256(0, 0, 0, 0)), v256(0x3f8ccccd3f8ccccd, 0x3f8ccccd3f8ccccd, 0x3f8ccccd3f8ccccd, 0x3f8ccccd3f8ccccd), v256(0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000, 0x3f8000003f800000));
                __unknown("unlifted vmaskmovps mem=rw",   local_d8,   v64,   trunc128_256(v81),   trunc128_256(v80),   extract128_256(v81, 128),   extract128_256(v80, 128));
                v82 = concat256_128(v63, v62);
                v83 = v_fadd32x8(v81, v82);
                v64 = v64 + 32;
                v55 = trunc128_256(v69);
                v56 = extract128_256(v69, 128);
                v57 = trunc128_256(v70);
                v58 = extract128_256(v70, 128);
                v53 = u128(0x3f8ccccd3f8ccccd, 0x3f8ccccd3f8ccccd);
                v59 = u128(0x3f8ccccd3f8ccccd, 0x3f8ccccd3f8ccccd);
                v60 = trunc128_256(v79);
                v61 = extract128_256(v79, 128);
                v62 = trunc128_256(v83);
                v63 = extract128_256(v83, 128);
            } while ((uint64_t)((uint32_t)(v1 + 6) >> 3) << 5 != v64);
            v84 = v_select32x8(v_shuffle64x4(v74, v74, 0, 2, 1, 3), v82, v83);
            v24 = trunc128_256(v84);
            v25 = extract128_256(v84, 128);
            v3 = as_f32((uint32_t)*(uint128_t *)&local_d8[16]);
            xmm7 = u128(0x8000000000000000, 0x8000000000000000);
            ymm7h = u128(0x8000000000000000, 0x8000000000000000);
        }
        if (v1 != 2) {
            v85 = v_fadd32x4(v_shuffle32x4(v25, v24, 0, 2, 4, 6), v_shuffle32x4(v25, v24, 1, 3, 5, 7));
            v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
            v87 = as_f32(a2->f0x0_32);
            v88 = 0;
            do {
                v89 = v88 << 2;
                v90 = f32_fma(1.0f / as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7))), *(float_u *)(local_d8 + v89), v87);
                *(float_u *)((void *)a2 + v89 + 4) = v90;
                v88 = v88 + 1;
                v87 = v90;
            } while (v5 - 1 != v88);
        }
    }
    if (((v3 > 0.0f) & (v2 == 0)) == 0) {
        return;
    }
    v91 = a2->f0x4_f32;
    if (v3 > v91) {
        a2->f0x4_f32 = v3;
        if (v1 >= 4) {
            v92 = (void *)a2 + 8;
            v93 = concat256_128(ymm7h, xmm7);
            v94 = zext256_64((uint64_t)((int64_t)v1 - 4));
            v95 = xor256(v_shuffle64x4(v94, v94, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v96 = zext256_32(as_u32((1.0f - v3) / (1.0f - v91)));
            v97 = 0;
            do {
                v98 = v_shuffle64x4(zext256_64(v97), zext256_64(v97), 0, 0, 0, 0);
                v99 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v98, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v95)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v98, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v95)));
                v100 = xor256(v_shuffle64x4(v99, v99, 0, 2, 1, 3), v_eq32x8(v93, v93));
                v101 = ((uint128_t)v_truncsats32to16x4(extract128_256(v100, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v100));
                v102 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v101, v101, 0, 2, 1, 3)), 31);
                __unknown("unlifted vmaskmovps mem=read",   v97,   v92,   trunc128_256(v102),   extract128_256(v102, 128),   &v103,   &v104);
                v105 = v_fmuladd32x8(v_shuffle32x8(v96, v96, 0, 0, 0, 0, 0, 0, 0, 0), v_fsub32x8(concat256_128(v103, v104), v_shuffle32x8(zext256_32(as_u32(v91)), zext256_32(as_u32(v91)), 0, 0, 0, 0, 0, 0, 0, 0)), v_shuffle32x8(zext256_32(as_u32(v3)), zext256_32(as_u32(v3)), 0, 0, 0, 0, 0, 0, 0, 0));
                __unknown("unlifted vmaskmovps mem=rw",   v97,   v92,   trunc128_256(v102),   trunc128_256(v105),   extract128_256(v102, 128),   extract128_256(v105, 128));
                v97 = v97 + 8;
            } while (((uint32_t)(v1 + 4) & 0xfffffff8) != v97);
        }
    }
    return;
}
