#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1457d7ba0.h"
#include "unsorted/1400059c0.h"
#include "unsorted/140014c60.h"
#include "unsorted/140c05c30.h"
#include "unsorted/1418d4750.h"
#include "unsorted/141a4a940.h"
#include "unsorted/1435e7ca0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dec2a0.h"
#include "unsorted/144df2420.h"
#include "unsorted/145074600.h"
#include "unsorted/14522d750.h"
#include "unsorted/1454b5fa0.h"
#include "unsorted/1456a2830.h"
#include "unsorted/1457d8360.h"

void sub_1457d7ba0(struct s_1457d7ba0_0 *a1, float a2)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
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
    uint32_t v1, v7, v8, v12, v15, v16, v19, v25, v28, v30, v32, v45, v47, v48, v50, v52, v57;
    uint64_t v2, v3, v13, v17, v22, v26, v33, v34, v36, v37, v39, v54, v59, v64, v67, v71, v73, v78, v81;
    struct s_1457d7ba0_32 *v4, *v5, *v49;
    struct s_1457d7ba0_33 *v6;
    uint128_t v9, v43, v70;
    float v10, v11, v20, v23, v24, v29, v55, v60, v61, v62, v63, v65, v66, v68, v69, v72, v77, v79, v80,
        v83, v85;
    void *v14, *v18, *v21, *v27, *v31, *v46, *v51, *v74, *v75, *v76, *v82, *v84, *v86;
    v256_t v35, v38, v40, v41, v42, v44;
    bool v53, v58;
    uint8_t v56;
    uint8_t local_91c[20];
    uint8_t local_908[16];
    uint8_t local_8f8[1024];
    uint8_t local_4f8[16];
    uint8_t local_4e8[1024];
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

    local_8 = r15;
    local_10 = r14;
    local_18 = r13;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbp;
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
    sub_1456a2830(a1, 0);
    *(ptr_u *)&local_908[8] = local_8f8;
    *(uint64_u *)local_908 = 256;
    v1 = a1->f0x24_32;
    if (v1 == 0) {
        v2 = (uint64_t)local_8f8;
        v3 = 0;
    } else {
        v4 = (struct s_1457d7ba0_32 *)a1->f0x28_64;
        v5 = v4;
        do {
            v6 = (struct s_1457d7ba0_33 *)v5->f0x0_64;
            v7 = *(uint32_u *)((void *)v6 + v6->f0x20_64 + 32);
            if (v7 == 0) goto continue_b6;
            v8 = 0;
            do {
                v9 = sub_145076410(v5->f0x0_64, v8);
                v10 = v5->f0x10_f32;
                v11 = v5->f0x14_f32;
                v12 = *(uint32_u *)&local_908[4];
                if (v12 == *(uint32_u *)local_908) {
                    sub_1435e7ca0(local_908, (v12 < 2 ? 1 : v12 >> 1) + v12);
                    v13 = *(uint32_u *)&local_908[4];
                } else {
                    v13 = v12;
                }
                v14 = *(ptr_u *)&local_908[8];
                v15 = v8 + 1;
                *(uint32_u *)&local_908[4] = v13 + 1;
                *(float_u *)(v14 + ((uint64_t)(uint32_t)v13 << 2)) = f32_fma(v11 - v10, as_f32((uint32_t)v9), v10);
                v8 = v15;
            } while (v7 != v8);
        continue_b6:
            v5 = (void *)v5 + 32;
        } while ((uint64_t)v5 != ((uint64_t)v1 << 5) + (uint64_t)v4);
        v2 = *(uint64_u *)&local_908[8];
        v3 = *(uint32_u *)&local_908[4];
    }
    sub_140c05c30(v2, v2 + (v3 << 2), v3);
    v16 = a1->f0x124_32;
    if (v16 != a1->f0x120_32) {
        v17 = v16;
    } else {
        sub_1454b5fa0((void *)a1 + 288, (v16 > 1 ? v16 >> 1 : 1) + v16);
        v17 = a1->f0x124_32;
    }
    v18 = (void *)a1->f0x128_64;
    a1->f0x124_32 = v17 + 1;
    *(uint32_u *)(v18 + ((uint64_t)(uint32_t)v17 << 2)) = 0;
    v19 = *(uint32_u *)&local_908[4];
    if (v19 == 0) {
        v20 = 0.0f;
    } else {
        v21 = *(ptr_u *)&local_908[8];
        v22 = 0;
        v23 = 0.0f;
        do {
            v24 = *(float_u *)(v21 + v22);
            if (!(v24 - v23 > 0.0001f)) goto continue_b16;
            v25 = a1->f0x124_32;
            if (v25 != a1->f0x120_32) {
                v26 = v25;
            } else {
                sub_1454b5fa0((void *)a1 + 288, (v25 < 2 ? 1 : v25 >> 1) + v25);
                v26 = a1->f0x124_32;
            }
            v27 = (void *)a1->f0x128_64;
            a1->f0x124_32 = v26 + 1;
            *(float_u *)(v27 + ((uint64_t)(uint32_t)v26 << 2)) = v24;
            v23 = v24;
        continue_b16:
            v22 = v22 + 4;
        } while ((uint64_t)v19 << 2 != v22);
        v20 = v23;
    }
    v28 = a1->f0x124_32;
    v29 = 1.0f - v20;
    if (!(0.0001f >= f32_max_x86(as_f32((uint32_t)(insert128(0x3f800000, as_u32(v29), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v29))) {
        if (v28 != a1->f0x120_32) {
            v30 = v28;
        } else {
            sub_1454b5fa0((void *)a1 + 288, (v28 > 1 ? v28 >> 1 : 1) + v28);
            v30 = a1->f0x124_32;
        }
        v31 = (void *)a1->f0x128_64;
        a1->f0x124_32 = v30 + 1;
        *(uint32_u *)(v31 + ((uint64_t)v30 << 2)) = 0x3f800000;
        v32 = a1->f0x124_32;
    } else {
        *(uint32_u *)(a1->f0x128_64 + ((uint64_t)(v28 - 1) << 2)) = 0x3f800000;
        v32 = v28;
    }
    *(ptr_u *)&local_4f8[8] = local_4e8;
    *(uint64_u *)local_4f8 = 256;
    if (v32 > 256) {
        sub_1435e7ca0(local_4f8, v32);
        v33 = *(uint64_u *)&local_4f8[8];
    } else {
        v33 = (uint64_t)local_4e8;
    }
    *(uint32_u *)&local_4f8[4] = v32;
    v34 = v32;
    if ((uint8_t)sub_144df8950(0x3f800000) != 0) {
        sub_14522da80(v33, v34);
    } else if (v32 != 0) {
        v35 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v36 = v34 + 0x3fffffffffffffff;
        v37 = v36 & 0x3fffffffffffffff;
        v38 = or256(v_shuffle64x4(zext256_64(v37), zext256_64(v37), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v39 = 0;
        do {
            v40 = v_shuffle64x4(zext256_64(v39), zext256_64(v39), 0, 0, 0, 0);
            v41 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v40, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v38)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v40, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v38)));
            v42 = xor256(v_shuffle64x4(v41, v41, 0, 2, 1, 3), v_eq32x8(v35, v35));
            v43 = ((uint128_t)v_truncsats32to16x4(extract128_256(v42, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v42));
            v44 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v43, v43, 0, 2, 1, 3)), 31);
            __unknown("unlifted vmaskmovps mem=rw",   v39,   v33,   u128(0x3f8000003f800000, 0x3f8000003f800000),   trunc128_256(v44),   u128(0x3f8000003f800000, 0x3f8000003f800000),   extract128_256(v44, 128));
            v39 = v39 + 8;
        } while (v37 - ((uint32_t)v36 & 7) + 8 != v39);
    }
    a1->f0x134_32 = 0;
    v45 = a1->f0x124_32;
    if (v45 != 0) {
        v46 = (void *)a1->f0x128_64;
        sub_1457d8360((void *)a1 + 304, v45);
        memcpy(a1->f0x138_64, v46, (uint64_t)v45 << 2);
        a1->f0x134_32 = v45;
    }
    v47 = a1->f0x24_32;
    if (v47 == 0) {
        v48 = v45;
    } else {
        v49 = (struct s_1457d7ba0_32 *)a1->f0x28_64;
        *(uint64_u *)&local_91c[4] = v34;
        *(ptr_u *)&local_91c[12] = (void *)v49 + ((uint64_t)v47 << 5);
        do {
            v50 = a1->f0x30_32;
            v51 = (void *)a1->f0x40_64;
            v52 = (uint32_t)sub_141a4a940(v50, v51, v49->f0x8_32);
            v53 = v52 == -1;
            v54 = v53 ? 0 : (v53 ? 0 : (uint64_t)(v52 >> 4) * 208 + (uint64_t)v51 + (uint64_t)(v52 & 0xf) * 12 + 16) + 4;
            v55 = *(float_u *)(v54 + 4);
            v56 = *(uint8_t *)v54;
            v57 = (uint32_t)sub_141a4a940(v50, v51, v49->f0xc_32);
            v58 = v57 == -1;
            v59 = v58 ? 0 : (v58 ? 0 : (uint64_t)(v57 >> 4) * 208 + (uint64_t)v51 + (uint64_t)(v57 & 0xf) * 12 + 16) + 4;
            v34 = *(uint64_u *)&local_91c[4];
            v60 = *(float_u *)(v59 + 4);
            if ((v56 & 1) != 0 || (*(uint8_t *)v59 & 1) != 0) {
                if (1e-6f > f32_max_x86(as_f32(as_u32(v55) ^ 0x80000000), v55)) {
                    v61 = f32_fma(-v60, v49->f0x18_f32, 1.0f);
                    if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v61) ^ u128(0x8000000080000000, 0x8000000080000000))), v61)) goto continue_b41;
                }
                if (v32 < 2) goto continue_b41;
                v62 = (v49->f0x14_f32 - v49->f0x10_f32) * v55;
                v63 = 0.0f;
                v64 = 1;
                do {
                    v65 = v49->f0x14_f32;
                    v66 = v49->f0x10_f32;
                    v67 = v64 << 2;
                    v68 = *(float_u *)(a1->f0x128_64 + v67);
                    if (!(v65 >= v68) || !(v68 >= v66)) {
                        v69 = v65;
                    } else {
                        *(uint32_u *)local_91c = 0x3f800000;
                        v70 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v66 == v65), u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32((v68 - v66) / (v65 - v66)));
                        if ((uint8_t)sub_144dec2a0(v49->f0x0_64, local_91c, v70) != 0) {
                            v71 = a1->f0x138_64 + v67;
                            *(float_u *)v71 = f32_fma(v62, *(float_u *)local_91c - as_f32((uint32_t)v70), *(float_u *)v71);
                        }
                        v69 = v49->f0x14_f32;
                        v66 = v49->f0x10_f32;
                    }
                    v72 = 0.5f * (v68 + v63);
                    if (v69 >= v72 && v72 >= v66) {
                        v73 = *(uint64_u *)&local_4f8[8] + v67;
                        *(float_u *)v73 = v60 * v49->f0x18_f32 * *(float_u *)v73;
                    }
                    v64 = v64 + 1;
                    v63 = v68;
                } while (v34 != v64);
            }
        continue_b41:
            v49 = (void *)v49 + 32;
        } while ((uint64_t)v49 != *(uint64_u *)&local_91c[12]);
        v48 = a1->f0x134_32;
    }
    v74 = (void *)a1->f0x138_64;
    *(uint32_u *)(v74 + ((uint64_t)(v48 - 1) << 2)) = 0x3f800000;
    v75 = (void *)a1->f0x128_64;
    v76 = *(ptr_u *)&local_4f8[8];
    if (v32 != 0) {
        v77 = 0.0f;
        v78 = 0;
        v79 = 0.0f;
        v80 = 0.0f;
        do {
            v81 = v78 << 2;
            v82 = v74 + v81;
            v83 = f32_max_x86(v77, *(float_u *)v82);
            *(float_u *)v82 = v83 * a2;
            v84 = v75 + v81;
            v85 = *(float_u *)v84;
            v80 = (v85 - v79) / f32_max_x86(0.01f, *(float_u *)(v76 + v81)) + v80;
            *(float_u *)v84 = v80 * a2;
            v78 = v78 + 1;
            v77 = v83;
            v79 = v85;
        } while (v34 != v78);
    }
    a1->f0x140_32 = *(uint32_u *)(v75 + ((uint64_t)(a1->f0x124_32 - 1) << 2));
    *(uint32_u *)&local_4f8[4] = 0;
    if ((void *)local_4e8 != v76 && v76 != NULL) {
        sub_144d9c130(v76);
    }
    *(uint32_u *)&local_908[4] = 0;
    v86 = *(ptr_u *)&local_908[8];
    if ((void *)local_8f8 != v86 && v86 != NULL) {
        sub_144d9c130(v86);
    }
    return;
}
