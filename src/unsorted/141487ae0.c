#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141487ae0.h"
#include "unsorted/140007b80.h"
#include "unsorted/140196e10.h"
#include "unsorted/140524a00.h"
#include "unsorted/140e6db00.h"
#include "unsorted/144f97130.h"
#include "unsorted/145647140.h"

double sub_141487ae0(struct s_141487ae0_0 *a1, int32_t a2, void *a3, struct s_141487ae0_3 *a4, uint32_t a5)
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
    uint64_t v1, v2, v3, v4, v5, v14, v23, v29, v30, v31, v34, v36, v56, v58, v60, v69, v70, v85, v86,
        v87, v93, v97, v98, v99;
    float v6, v7, v9, v10, v39, v40, v41, v42, v43, v44, v47, v100, v101, v104, v106, v107, v108;
    void *v8, *v91, *v102, *v103, *v105;
    v256_t v11, v12, v13, v17, v18, v19, v21, v22, v57, v59, v61, v62, v63, v65, v71, v72, v73, v74, v76;
    uint128_t v15, v16, v20, v26, v35, v37, v38, v45, v46, v48, v49, v50, v51, v52, v54, v55, v64, v66,
        v67, v75, v77, v78, v88, v89, v92, v94, v95;
    uint32_t v24, v53, v68, v83, v96;
    int32_t v25, v27, v32, v33, v79, v80, v81, v90;
    uint8_t v28, v82, v84;
    uint8_t local_f8[16];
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
    v1 = (uint32_t)a2;
    sub_140e72c90(a1);
    v2 = a2;
    __chkstk();
    v3 = (uint64_t)local_f8 - (((v2 << 2) + 15) & 0xfffffffffffffff0);
    if (a2 < 1) {
        v4 = (int32_t)v2;
        *(uint32_u *)(v3 + (v4 << 2)) = 0;
    } else {
        v5 = 0;
        v6 = 1000000000.0f;
        v7 = 0.0f;
        do {
            v8 = a3 + (v5 << 3);
            v9 = *(float_u *)(v8 + 4);
            if (v6 > v9) {
                v7 = *(float_u *)v8;
                v6 = v9;
            } else {
                if (v9 != v6) goto continue_b9;
                v10 = *(float_u *)v8;
                if (!(v10 > v7)) goto continue_b9;
                v7 = v10;
            }
            *(uint32_u *)v3 = v5;
            v2 = (uint32_t)v5;
        continue_b9:
            v5 = v5 + 1;
        } while (v1 != v5);
        if (a2 == 1) {
            v4 = (int32_t)v2;
            *(uint32_u *)(v3 + (v4 << 2)) = 0;
        } else {
            v11 = concat256_128(__clobbered_ymm5h, __clobbered_xmm5);
            v12 = zext256_64(v1 - 2);
            v13 = xor256(v_shuffle64x4(v12, v12, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v14 = 0;
            v15 = u128(0x400000003, 0x200000001);
            v16 = u128(0x800000007, 0x600000005);
            do {
                v17 = v_shuffle64x4(zext256_64(v14), zext256_64(v14), 0, 0, 0, 0);
                v18 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v17, *(v256_u *)&g_145f437a0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v17, *(v256_u *)&g_145f43780), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13)));
                v19 = xor256(v_shuffle64x4(v18, v18, 0, 2, 1, 3), v_eq32x8(v11, v11));
                v20 = ((uint128_t)v_truncsats32to16x4(extract128_256(v19, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v19));
                v21 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v20, v20, 0, 2, 1, 3)), 31);
                __unknown("unlifted vpmaskmovd mem=rw",   v14,   v3,   trunc128_256(v21),   v15,   extract128_256(v21, 128),   v16);
                v14 = v14 + 8;
                v22 = v_add32x8(concat256_128(v16, v15), v256(0x800000008, 0x800000008, 0x800000008, 0x800000008));
                v15 = trunc128_256(v22);
                v16 = extract128_256(v22, 128);
            } while (((uint32_t)(a2 + 6) & 0xfffffff8) != v14);
            v23 = *(int32_u *)v3;
            *(uint64_u *)local_f8 = v3 + 8;
            *(uint64_u *)&local_f8[8] = v3 + 4;
            *(uint32_u *)(v3 + (v23 << 2)) = 0;
            v24 = 1;
            for (;;) {
                v25 = (uint32_t)v1 - v24;
                if (v25 < 2) {
                    v4 = (uint32_t)v25;
                    break;
                }
                v26 = *(uint64_u *)(a3 + ((int64_t)*(int32_u *)v3 << 3));
                v27 = 1;
                v28 = 0;
                do {
                    v29 = v27;
                    v30 = v29 << 2;
                    v31 = v3 + v30;
                    v32 = *(uint32_u *)v31;
                    v33 = *(uint32_u *)(v31 + 4);
                    v34 = v29 + 1;
                    v35 = *(uint64_u *)(a3 + ((int64_t)v32 << 3));
                    v36 = *(uint64_u *)(a3 + ((int64_t)v33 << 3));
                    v37 = v_fsub32x4(v35, v26);
                    v38 = v_fsub32x4((uint128_t)v36, v26);
                    v39 = as_f32((uint32_t)v_shuffle32x4(v37, v37, 1, 1, 3, 3));
                    v40 = f32_fma(v39, v39, as_f32((uint32_t)v37) * as_f32((uint32_t)v37));
                    v41 = as_f32((uint32_t)v_shuffle32x4(v38, v38, 1, 1, 3, 3));
                    v42 = f32_fma(v41, v41, as_f32((uint32_t)v38) * as_f32((uint32_t)v38));
                    v43 = f32_fma(as_f32((uint32_t)v37), v41, -(as_f32((uint32_t)v38) * v39));
                    if (!(1e-5f > as_f32(as_u32(v43) & 0x7fffffff))) {
                        v44 = as_f32(rsqrtss(as_u32(v40)));
                        v45 = (uint128_t)as_u32(v44 * -0.5f * f32_fma(v44, v40 * v44, -3.0f));
                        v46 = v40 > 0.0f;
                        v47 = as_f32(rsqrtss(as_u32(v42)));
                        v48 = (uint128_t)as_u32(f32_fma(v47, v42 * v47, -3.0f) * (v47 * -0.5f));
                        v49 = v42 > 0.0f;
                        v50 = v_fmul32x4(v_ashr32x4(v_shl32x4(v_shuffle8x16(v49, v49, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), 31) & v_fmul32x4(v38, v_shuffle32x4(v48, v48, 0, 0, 0, 0)), v_ashr32x4(v_shl32x4(v_shuffle8x16(v46, v46, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), 31) & v_fmul32x4(v37, v_shuffle32x4(v45, v45, 0, 0, 0, 0)));
                        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7))) > 0.9999f)) {
                            if (!(0.0f > v43)) goto continue_b20;
                            *(uint32_u *)(v3 + (v34 << 2)) = v32;
                            *(uint32_u *)v31 = v33;
                            v28 = 1;
                            goto continue_b20;
                        }
                    }
                    v51 = v_fsub32x4(v26, v35);
                    v52 = v_fsub32x4(v26, (uint128_t)v36);
                    v53 = v1 - 1;
                    v54 = v_fmul32x4(v51, v51);
                    v55 = v_fmul32x4(v52, v52);
                    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7)))) {
                        if (v27 < (int32_t)v53) {
                            v56 = (int32_t)v53 - v29;
                            v57 = zext256_64(v56 - 1);
                            v58 = *(uint64_u *)&local_f8[8] + v30;
                            v59 = xor256(v_shuffle64x4(v57, v57, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                            v60 = 0;
                            do {
                                v61 = v_shuffle64x4(zext256_64(v60), zext256_64(v60), 0, 0, 0, 0);
                                v62 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v61, *(v256_u *)&g_145f437a0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v59)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v61, *(v256_u *)&g_145f43780), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v59)));
                                v63 = xor256(v_eq32x8(zext256_64(v36), zext256_64(v36)), v_shuffle64x4(v62, v62, 0, 2, 1, 3));
                                v64 = ((uint128_t)v_truncsats32to16x4(extract128_256(v63, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v63));
                                v65 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v64, v64, 0, 2, 1, 3)), 31);
                                __unknown("unlifted vpmaskmovd mem=read",   v58,   v60,   trunc128_256(v65),   extract128_256(v65, 128),   &v66,   &v67);
                                __unknown("unlifted vpmaskmovd mem=rw",   v58,   v60,   trunc128_256(v65),   v67,   extract128_256(v65, 128),   v66);
                                v60 = v60 + 8;
                            } while (((v56 + 7) & 0xfffffffffffffff8) != v60);
                        }
                    } else if ((int32_t)v34 < (int32_t)v53) {
                        v68 = (uint32_t)v1 - v27 - 3;
                        v69 = *(uint64_u *)local_f8 + v30;
                        v70 = 0;
                        do {
                            v71 = or256(v_shuffle64x4(zext256_32(v68), zext256_32(v68), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                            v72 = v_shuffle64x4(zext256_64(v70), zext256_64(v70), 0, 0, 0, 0);
                            v73 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v72, *(v256_u *)&g_145f437a0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v71)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v72, *(v256_u *)&g_145f43780), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v71)));
                            v74 = xor256(v_shuffle64x4(v73, v73, 0, 2, 1, 3), *(v256_u *)&g_145fc7000);
                            v75 = ((uint128_t)v_truncsats32to16x4(extract128_256(v74, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v74));
                            v76 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v75, v75, 0, 2, 1, 3)), 31);
                            __unknown("unlifted vpmaskmovd mem=read",   v69,   v70,   trunc128_256(v76),   extract128_256(v76, 128),   &v77,   &v78);
                            __unknown("unlifted vpmaskmovd mem=rw",   v69,   v70,   trunc128_256(v76),   v78,   extract128_256(v76, 128),   v77);
                            v70 = v70 + 8;
                        } while ((((uint64_t)v68 + 8) & 0xfffffffffffffff8) != v70);
                    }
                    v1 = v53;
                    v27 = 0;
                continue_b20:
                    v79 = v27 + 1;
                    v80 = (uint32_t)v1 - v24;
                    v27 = v79;
                } while (v27 < v80);
                v81 = v24 + 1;
                v82 = v81 < (int32_t)v1;
                if ((v28 & v82) == 0) {
                    v4 = ((uint64_t)(uint32_t)v80 & 0xffffffffffffff00) | v82;
                    break;
                }
                v24 = v81;
            }
        }
    }
    if (a4 == NULL) {
        a4 = (struct s_141487ae0_3 *)sub_144f97130((int32_t)v1 > -1 ? (int64_t)(int32_t)v1 << 3 : -1);
        v83 = v1;
        v84 = 0;
    } else {
        v83 = a5;
        v84 = 1;
    }
    a1->f0x8_64 = (uint64_t)a4;
    a1->f0x4_32 = v83;
    a1->f0x20_8 = v84;
    v85 = *(uint64_u *)(a3 + ((int64_t)*(int32_u *)v3 << 3));
    a4->f0x0_64 = v85;
    a4->f0x8_64 = *(uint64_u *)(a3 + ((int64_t)*(int32_u *)(v3 + 4) << 3));
    if ((int32_t)v1 < 3) {
        a1->f0x0_32 = 2;
        a1->f0x10_64 = v85;
        v86 = a4->f0x0_64;
        a1->f0x18_64 = v86;
        v87 = 2;
        v88 = v86;
        v89 = v85;
    } else {
        v90 = 2;
        v87 = 2;
        do {
            v91 = (void *)a4 + ((int64_t)(int32_t)v87 << 3);
            v92 = *(uint64_u *)(v91 - 16);
            v93 = *(uint64_u *)(a3 + ((int64_t)*(int32_u *)(v3 + ((int64_t)v90 << 2)) << 3));
            v94 = v_fsub32x4((uint128_t)v93, v92);
            v95 = v_fmul32x4(v_shuffle32x4(v94, v94, 1, 0, 6, 7), v_fsub32x4((uint128_t)*(uint64_u *)(v91 - 8), v92));
            if (as_f32((uint32_t)v_shuffle32x4(v95, v95, 1, 1, 3, 3)) > as_f32((uint32_t)v95)) {
                v96 = v87 - 1;
                if ((int32_t)v87 > 2) {
                    v87 = v96;
                    continue;
                }
                v91 = (void *)a4 + ((int64_t)(int32_t)v96 << 3);
            } else {
                v87 = (uint32_t)v87 + 1;
            }
            *(uint64_u *)v91 = v93;
            v90 = v90 + 1;
        } while (v90 < (int32_t)v1);
        v97 = a4->f0x0_64;
        a1->f0x0_32 = v87;
        a1->f0x10_64 = v97;
        v98 = a4->f0x0_64;
        a1->f0x18_64 = v98;
        if ((int32_t)v87 < 2) {
            return as_f64((uint64_t)(uint128_t)v97);
        }
        v88 = v98;
        v89 = v97;
    }
    v99 = 0;
    v100 = as_f32((uint32_t)v_shuffle32x4(v89, v89, 1, 1, 3, 3));
    v101 = as_f32((uint32_t)v_shuffle32x4(v88, v88, 1, 1, 3, 3));
    for (;;) {
        v102 = (void *)a4 + (v99 << 3);
        v103 = v102 + 8;
        v104 = f32_min_x86(as_f32((uint32_t)v89), *(float_u *)v103);
        v89 = insert128(v89, as_u32(v104), 0, 32);
        a1->f0x10_f32 = v104;
        v105 = v102 + 12;
        v106 = f32_min_x86(v100, *(float_u *)v105);
        a1->f0x14_f32 = v106;
        v107 = f32_max_x86(as_f32((uint32_t)v88), *(float_u *)v103);
        a1->f0x18_f32 = v107;
        v108 = f32_max_x86(v101, *(float_u *)v105);
        v99 = v99 + 1;
        a1->f0x1c_f32 = v108;
        if ((uint64_t)(uint32_t)v87 - 1 == v99) {
            return as_f64((uint64_t)v89);
        }
        v100 = v106;
        v88 = insert128(v88, as_u32(v107), 0, 32);
        v101 = v108;
    }
}
