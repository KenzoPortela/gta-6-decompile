#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a7a670.h"
#include "unsorted/140006000.h"
#include "unsorted/140052c00.h"
#include "unsorted/140095400.h"
#include "unsorted/140759c40.h"
#include "unsorted/145647140.h"

void sub_144a7a670(uint64_t a1, uint32_t a2, uint64_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2;
    void *v3;
    uint64_t local_10;

    v1 = a6;
    v2 = a7;
    v3 = (void *)a5;
    local_10 = a1;
    sub_144a7a6c0(&local_10, a2, a4, v3, v1, a3, v2);
    return;
}

uint64_t sub_144a7a6c0(void *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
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
    uint128_t xmm5;
    uint128_t ymm5h;
    struct s_144a7a6c0_32 *v1;
    struct s_144a7a6c0_33 *v2;
    int32_t v3, v29, v59, v89;
    void *v4, *v33, *v37, *v43, *v45, *v62, *v67, *v71, *v74;
    float v5, v30, v42, v70, v76, v79, v81, v82, v85, v90, v118;
    v256_t v6, v7, v8, v12, v13, v14, v15, v17, v20, v21, v22, v31, v39, v40, v41, v46, v47, v48, v49,
        v51, v54;
    uint64_t v9, v25, v26, v27, v28, v32, v35, v36, v38, v44, v55, v57, v60, v61, v63, v64, v66, v68,
        v72, v73, v75, v78, v80, v86, v87, v88, v94, v95, v96, v110, v113, v117;
    uint128_t v10, v11, v16, v18, v19, v23, v24, v50, v52, v53, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v106, v107, v108, v109, v111, v112, v115, v116;
    struct s_144a7a6c0_35 *v34;
    uint8_t v56, v69, v91;
    struct s_144a7a6c0_37 *v58;
    uint32_t v65, v83, v84, v114;
    uint16_t v77;
    struct s_144a7a6c0_38 *v92;
    struct s_144a7a6c0_39 *v93;
    uint8_t local_158[96];
    uint32_t local_f8;
    uint8_t local_f4[12];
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
    v1 = *(ptr_u *)a1;
    *(uint32_u *)&local_f4[8] = a2;
    *(ptr_u *)&local_158[72] = a1;
    v2 = (struct s_144a7a6c0_33 *)v1->f0x8_64;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v3 = *(uint32_u *)&local_f4[8];
    v4 = (void *)a6;
    if (v3 < 1) {
        v5 = 0.0f;
    } else {
        v6 = concat256_128(ymm5h, xmm5);
        v7 = zext256_64((uint64_t)(uint32_t)v3 - 1);
        v8 = xor256(v_shuffle64x4(v7, v7, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v9 = 0;
        v10 = 0;
        v11 = 0;
        do {
            v12 = v_shuffle64x4(zext256_64(v9), zext256_64(v9), 0, 0, 0, 0);
            v13 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v12, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v12, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v8)));
            v14 = v_shuffle64x4(v13, v13, 0, 2, 1, 3);
            v15 = xor256(v14, v_eq32x8(v6, v6));
            v16 = ((uint128_t)v_truncsats32to16x4(extract128_256(v15, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v15));
            v17 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v16, v16, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=read",   v9,   v4,   trunc128_256(v17),   extract128_256(v17, 128),   &v18,   &v19);
            v9 = v9 + 8;
            v20 = concat256_128(v11, v10);
            v21 = v_fadd32x8(concat256_128(v18, v19), v20);
            v10 = trunc128_256(v21);
            v11 = extract128_256(v21, 128);
        } while (((uint32_t)(v3 + 7) & 0xfffffff8) != v9);
        v22 = v_select32x8(v_shuffle64x4(v14, v14, 0, 2, 1, 3), v20, v21);
        v23 = v_fadd32x4(v_shuffle32x4(extract128_256(v22, 128), trunc128_256(v22), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v22, 128), trunc128_256(v22), 1, 3, 5, 7));
        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
        v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)));
    }
    v25 = (uint64_t)(uint32_t)v3 << 2;
    v26 = (v25 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v27 = (uint64_t)local_158 - v26;
    __chkstk();
    v28 = v27 - v26;
    v29 = v2->f0x30_32;
    *(uint64_u *)&local_158[32] = v29;
    if (v29 < 1) {
        return v29;
    }
    *(ptr_u *)&local_158[48] = a4;
    *(uint64_u *)&local_158[80] = v27;
    *(uint64_u *)&local_158[40] = v25;
    *(uint64_u *)&local_158[56] = ((uint64_t)(uint32_t)v3 + 7) & 0xfffffffffffffff8;
    v30 = f32_min_x86(v5, 1.0f);
    v31 = zext256_64((uint64_t)(uint32_t)v3 - 1);
    *(v256_u *)local_158 = v_shuffle64x4(v31, v31, 0, 0, 0, 0);
    v32 = 0;
    do {
        v33 = *(ptr_u *)&local_158[72];
        *(uint64_u *)&local_158[88] = v32;
        v34 = (struct s_144a7a6c0_35 *)(v32 * 12 + *(uint64_u *)*(uint64_u *)(*(uint64_u *)v33 + 8));
        local_f8 = 0x3f800000;
        if (a4 == NULL) {
            v1 = (struct s_144a7a6c0_32 *)memcpy(v27, v4, *(uint64_u *)&local_158[40]);
        } else {
            v35 = v34->f0x0_32;
            v36 = v34->f0x4_32;
            v37 = *(ptr_u *)a4;
            v38 = a7;
            *(ptr_u *)(v28 - 16) = &local_f8;
            v1 = (struct s_144a7a6c0_32 *)VTCALL(v37, 5)(a4, v36, v35, v38);
            v39 = *(v256_u *)local_158;
            v40 = concat256_128(__clobbered_ymm15h, xmm15);
            v41 = v_eq32x8(v40, v40);
            if ((uint8_t)(uint64_t)v1 == 0) {
                xmm15 = trunc128_256(v41);
                goto continue_b66;
            }
            v42 = as_f32(local_f8);
            v43 = (void *)a6;
            if (v42 != 1.0f) {
                if (*(uint32_u *)&local_f4[8] == 0) {
                    xmm15 = trunc128_256(v41);
                    goto continue_b66;
                }
                v44 = a6;
                v45 = *(ptr_u *)&local_158[56];
                v1 = NULL;
                do {
                    v46 = v_shuffle64x4(zext256_64((uint64_t)v1), zext256_64((uint64_t)v1), 0, 0, 0, 0);
                    v47 = xor256(v39, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                    v48 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v46, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v47)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v46, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v47)));
                    v49 = xor256(v41, v_shuffle64x4(v48, v48, 0, 2, 1, 3));
                    v50 = ((uint128_t)v_truncsats32to16x4(extract128_256(v49, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v49));
                    v51 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v50, v50, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vmaskmovps mem=read",   v1,   v44,   trunc128_256(v51),   extract128_256(v51, 128),   &v52,   &v53);
                    v54 = v_fmul32x8(v_shuffle32x8(zext256_32(as_u32(v42)), zext256_32(as_u32(v42)), 0, 0, 0, 0, 0, 0, 0, 0), concat256_128(v52, v53));
                    __unknown("unlifted vmaskmovps mem=rw",   v1,   v27,   trunc128_256(v51),   trunc128_256(v54),   extract128_256(v51, 128),   extract128_256(v54, 128));
                    v1 = (void *)v1 + 8;
                } while (v45 != v1);
                xmm15 = trunc128_256(v41);
            } else {
                xmm15 = trunc128_256(v41);
                v1 = (struct s_144a7a6c0_32 *)memcpy(v27, v43, *(uint64_u *)&local_158[40]);
            }
        }
        if (*(uint32_u *)&local_f4[8] == 0) goto continue_b66;
        *(ptr_u *)&local_158[64] = v34;
        *(uint32_u *)&local_f4[4] = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        v55 = 0;
        v56 = __clobbered_r8;
        do {
            v57 = v55 << 3;
            v1 = *(ptr_u *)(a3 + v57);
            v58 = (struct s_144a7a6c0_37 *)v1->f0x8_64;
            if (v58 == NULL) {
                *(uint32_u *)(v28 + (v55 << 2)) = 0xffffffff;
                *(uint32_u *)(v27 + (v55 << 2)) = 0;
            } else {
                v59 = v58->f0x30_32;
                v60 = v55 << 2;
                v61 = v28 + v60;
                *(uint32_u *)v61 = 0;
                if (v59 < 1) {
                    *(uint32_u *)(v28 + (v55 << 2)) = 0xffffffff;
                    *(uint32_u *)(v27 + (v55 << 2)) = 0;
                } else {
                    v62 = (void *)v58->f0x0_64;
                    v63 = v34->f0x0_64;
                    v64 = *(uint64_u *)v62;
                    v56 = v64 != v63;
                    if (v64 >= v63) {
                        if (v64 != v63) {
                            *(uint32_u *)(v28 + (v55 << 2)) = 0xffffffff;
                            *(uint32_u *)(v27 + (v55 << 2)) = 0;
                            goto continue_b39;
                        }
                        v65 = 0;
                    } else {
                        v66 = 0;
                        v67 = v62 + 16;
                        for (;;) {
                            if ((uint64_t)(uint32_t)v59 - 1 != v66) goto continue_144a7aa4b;
                            v27 = *(uint64_u *)&local_158[80];
                            v34 = *(ptr_u *)&local_158[64];
                            *(uint32_u *)v61 = v59;
                            if ((v56 & 1) == 0) {
                                v65 = v59;
                                break;
                            }
                            *(uint32_u *)(v28 + (v55 << 2)) = 0xffffffff;
                            *(uint32_u *)(v27 + (v55 << 2)) = 0;
                            goto continue_b39;
                        continue_144a7aa4b:
                            v68 = *(uint64_u *)(v67 - 4);
                            v66 = v66 + 1;
                            v69 = v56 & (v68 != v63);
                            v56 = v69;
                            if (v68 >= v63) {
                                v27 = *(uint64_u *)&local_158[80];
                                v34 = *(ptr_u *)&local_158[64];
                                *(uint32_u *)v61 = v66;
                                if (v69 == 0) {
                                    v65 = v66;
                                    break;
                                }
                                *(uint32_u *)(v28 + (v55 << 2)) = 0xffffffff;
                                *(uint32_u *)(v27 + (v55 << 2)) = 0;
                                goto continue_b39;
                            }
                            v67 = v67 + 12;
                        }
                        if ((int32_t)v65 < 0) {
                            *(uint32_u *)(v27 + (v55 << 2)) = 0;
                            goto continue_b39;
                        }
                    }
                    *(uint32_u *)local_f4 = 0x3f800000;
                    v1 = *(ptr_u *)v1;
                    if (*(uint32_u *)((void *)v1 + ((uint64_t)*(uint16_u *)(v62 + (uint64_t)v65 * 12 + 10) << 2)) == -1) {
                        *(uint32_u *)(v28 + (v55 << 2)) = 0xffffffff;
                        *(uint32_u *)(v27 + (v55 << 2)) = 0;
                    } else {
                        if (a5 == 0) {
                            v70 = 1.0f;
                        } else {
                            v1 = (struct s_144a7a6c0_32 *)a5;
                            v71 = *(ptr_u *)((void *)v1 + v57);
                            if (v71 == NULL) {
                                v70 = 1.0f;
                            } else {
                                v72 = v34->f0x0_32;
                                v73 = v34->f0x4_32;
                                v74 = *(ptr_u *)v71;
                                *(ptr_u *)(v28 - 16) = local_f4;
                                v1 = (struct s_144a7a6c0_32 *)VTCALL(v74, 5)(v71, v73, v72, a7);
                                if ((uint8_t)(uint64_t)v1 == 0) {
                                    v56 = __clobbered_r8;
                                    *(uint32_u *)(v28 + (v55 << 2)) = 0xffffffff;
                                    *(uint32_u *)(v27 + (v55 << 2)) = 0;
                                    goto continue_b39;
                                }
                                v70 = *(float_u *)local_f4;
                                v56 = __clobbered_r8;
                            }
                        }
                        v75 = v27 + v60;
                        v76 = v70 * *(float_u *)v75;
                        *(uint32_u *)&local_f4[4] = 0;
                        *(float_u *)v75 = v76;
                    }
                }
            }
        continue_b39:
            v55 = v55 + 1;
        } while (v55 != (uint32_t)v3);
        a4 = *(ptr_u *)&local_158[48];
        if ((*(uint8_t *)&local_f4[4] & 1) != 0) goto continue_b66;
        v77 = *(uint64_u *)&local_158[88];
        if (*(int32_u *)&local_f4[8] >= 1) {
            v78 = 0;
            v79 = as_f32((uint32_t)~(int32_t)-(int32_t)(0.999f < v30) & as_u32(1.0f - v30));
            do {
                v80 = v27 + (v78 << 2);
                v81 = *(float_u *)v80;
                v82 = v81 + v79;
                if (!(v82 >= 0.001f)) {
                    v83 = 0;
                    v84 = 0;
                } else {
                    v85 = v81 / v82;
                    v83 = ~(uint128_t)(uint32_t)-(int32_t)(v85 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v85)), 0, 32);
                    v84 = as_u32(v82);
                }
                *(uint32_u *)v80 = v83;
                v78 = v78 + 1;
                v79 = as_f32(v84);
            } while ((uint32_t)v3 != v78);
        }
        v86 = v77;
        v87 = 0;
        do {
            v88 = v87 << 2;
            v89 = *(uint32_u *)(v28 + v88);
            if (v89 < 0) goto continue_b65;
            v90 = *(float_u *)(v27 + v88);
            if (!(v90 > 0.0f)) goto continue_b65;
            v91 = v34->f0x8_8;
            if (v91 > 4) goto continue_b65;
            v92 = *(ptr_u *)(a3 + (v87 << 3));
            v93 = *(ptr_u *)*(uint64_u *)&local_158[72];
            v94 = *(uint16_u *)(*(uint64_u *)v92->f0x8_64 + (uint64_t)(uint16_t)v89 * 12 + 10);
            v95 = *(uint16_u *)(*(uint64_u *)v93->f0x8_64 + v86 * 12 + 10);
            switch ((uint64_t)v91) {
            case 0:
                v96 = v93->f0x0_64 + (v95 << 2);
                if (*(uint32_u *)v96 == -1) break;
                v97 = *(uint128_t *)v96;
                v98 = (uint128_t)as_u32(f32_min_x86(1.0f, v90));
                v99 = *(uint128_t *)(v92->f0x0_64 + (v94 << 2));
                v100 = v_fmul32x4(v97, v99);
                v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
                v102 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7)), 0), v97 ^ u128(0x8000000080000000, 0x8000000080000000), v97);
                v103 = v_fmuladd32x4(v_shuffle32x4(v98, v98, 0, 0, 0, 0), v_fsub32x4(v99, v102), v102);
                v104 = v_fmul32x4(v103, v103);
                v105 = v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7));
                v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
                v107 = rsqrtps(v106);
                *(uint128_t *)v96 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v107, v107), v106), u128(0x3f0000003f000000, 0x3f0000003f000000)), v107, v107), v103);
                goto continue_b65;
            case 1:
                v96 = v93->f0x0_64 + (v95 << 2);
                if (*(uint32_u *)v96 == -1) break;
                v108 = *(uint128_t *)v96;
                v109 = (uint128_t)as_u32(f32_min_x86(1.0f, v90));
                *(uint128_t *)v96 = v_fmuladd32x4(v_shuffle32x4(v109, v109, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)(v92->f0x0_64 + (v94 << 2)), v108), v108);
                goto continue_b65;
            case 2:
                v110 = v93->f0x0_64 + (v95 << 2);
                if (*(uint32_u *)v110 == -1) {
                    *(uint128_t *)v110 = *(uint128_t *)(v92->f0x0_64 + (v94 << 2));
                    goto continue_b65;
                }
                v111 = *(uint128_t *)v110;
                v112 = (uint128_t)as_u32(f32_min_x86(1.0f, v90));
                *(uint128_t *)v110 = v_fmuladd32x4(v_shuffle32x4(v112, v112, 0, 0, 0, 0), v_fsub32x4(*(uint128_t *)(v92->f0x0_64 + (v94 << 2)), v111), v111);
                goto continue_b65;
            case 3:
                v113 = v93->f0x0_64 + (v95 << 2);
                v114 = *(uint32_u *)v113;
                if (v114 == -1) {
                    *(uint64_u *)v113 = *(uint64_u *)(v92->f0x0_64 + (v94 << 2));
                    goto continue_b65;
                }
                v115 = v_shuffle32x4((uint128_t)v114, (uint128_t)*(uint32_u *)(v113 + 4), 0, 4, 2, 3);
                v116 = (uint128_t)as_u32(f32_min_x86(1.0f, v90));
                *(uint64_u *)v113 = v_fmuladd32x4(v_fsub32x4((uint128_t)*(uint64_u *)(v92->f0x0_64 + (v94 << 2)), v115), v_shuffle32x4(v116, v116, 0, 0, 0, 0), v115);
                goto continue_b65;
            case 4:
                v117 = v93->f0x0_64 + (v95 << 2);
                v118 = *(float_u *)v117;
                if (as_u32(v118) == 0xffffffff) {
                    *(uint32_u *)v117 = *(uint32_u *)(v92->f0x0_64 + (v94 << 2));
                    goto continue_b65;
                }
                *(float_u *)v117 = f32_fma(f32_min_x86(1.0f, v90), *(float_u *)(v92->f0x0_64 + (v94 << 2)) - v118, v118);
                goto continue_b65;
            default:
                __unreachable();
            }
            *(uint128_t *)v96 = *(uint128_t *)(v92->f0x0_64 + (v94 << 2));
        continue_b65:
            v87 = v87 + 1;
        } while ((uint32_t)v3 != (uint32_t)v87);
        v1 = (struct s_144a7a6c0_32 *)(v86 * 3);
    continue_b66:
        v32 = *(uint64_u *)&local_158[88] + 1;
        v4 = (void *)a6;
    } while (v32 != *(uint64_u *)&local_158[32]);
    return (uint64_t)v1;
}
