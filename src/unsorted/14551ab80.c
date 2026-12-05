#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14551ab80.h"
#include "unsorted/14017e0b0.h"
#include "unsorted/1414740d0.h"
#include "unsorted/1414741c0.h"
#include "unsorted/1447c2ff0.h"
#include "unsorted/145647140.h"

void sub_14551ab80(struct class_14667b850 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t xmm12;
    uint32_t v1, v30, v36, v60, v106;
    uint128_t v2, v3, v13, v19, v21, v24, v25, v26, v27, v28, v29, v31, v42, v43, v49, v50, v51, v52,
        v57, v62, v64, v69, v70, v74, v76, v79, v81, v83, v87, v89, v91, v92, v93, v94, v96, v97, v98,
        v103, v108;
    uint16_t v4, v8;
    uint64_t v5, v6, v9, v10, v11, v16, v17, v23, v34, v44, v45, v46, v47, v61, v63, v65, v66, v67, v82,
        v88, v90, v107;
    bool v7;
    void *v12, *v14, *v18, *v20, *v22, *v32, *v33, *v35, *v41, *v54, *v58, *v75, *v77, *v80, *v84, *v100,
        *v104, *v109;
    v256_t v15, v37, v38, v39, v40, v55, v56, v72, v73, v101, v102;
    double v48, v53, v59, v68, v71, v78, v85, v86, v95, v99, v105;
    uint128_t local_258;
    uint8_t local_248[16];
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint8_t local_1f8[16];
    uint8_t local_1e8[16];
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[16];
    uint8_t local_168[16];
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_138[16];
    uint8_t local_128[16];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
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
    local_58 = xmm11;
    local_68 = xmm10;
    local_78 = xmm9;
    local_88 = xmm8;
    local_98 = xmm7;
    local_a8 = xmm6;
    if ((int32_t)a1->f0xd0_32 < 1) {
        v1 = 0;
        v2 = 0;
    } else {
        v3 = *(uint128_t *)((void *)a1 + 144);
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
            v1 = 0;
            v2 = 0;
        } else {
            v4 = a1->f0x84_16;
            v5 = (uint32_t)v4 << 4;
            __chkstk();
            v6 = (uint64_t)&local_258 - v5;
            v7 = v4 == 0;
            if (v7) {
                if (a1->f0x78_64 == 0) {
                    v8 = 0;
                    goto L_b29;
                }
                __chkstk();
                v9 = v6;
                v10 = v6;
                v11 = 0;
            } else {
                v12 = (void *)a1 + 160;
                v13 = *(uint128_u *)v12;
                v14 = (void *)a1->f0xb0_64;
                v15 = v_fconvert32to64x4(v_shuffle32x4(v3, v3, 0, 1, 6, 4));
                v16 = 0;
                v17 = v6;
                do {
                    v18 = v14 + v16;
                    v19 = insert128((uint128_t)*(uint32_u *)v18, *(uint16_u *)(v18 + 4), 32, 16);
                    v16 = v16 + 6;
                    *(uint128_t *)v17 = v_fconvert64to32x4(v_fmuladd64x4(v15, v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v19, v19, 0, 1, 2, 0, 4, 5, 6, 7))), v_fconvert32to64x4(v_shuffle32x4(v13, v13, 0, 1, 2, 0))));
                    v17 = v17 + 16;
                } while (((uint64_t)v4 << 1) + ((uint64_t)v4 << 2) != v16);
                v20 = (void *)a1->f0x78_64;
                if (v20 == NULL) {
                    v8 = v4;
                    goto L_b29;
                }
                __chkstk();
                v9 = v6 - v5;
                if (v7) {
                    v10 = v9;
                    v11 = 0;
                } else {
                    v21 = *(uint128_u *)v12;
                    v22 = v20 + 4;
                    v23 = 0;
                    do {
                        v24 = insert128((uint128_t)*(uint32_u *)(v22 - 4), *(uint16_u *)v22, 32, 16);
                        *(uint128_t *)(v9 + v23) = v_fconvert64to32x4(v_fmuladd64x4(v15, v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v24, v24, 0, 1, 2, 0, 4, 5, 6, 7))), v_fconvert32to64x4(v_shuffle32x4(v21, v21, 0, 1, 2, 0))));
                        v23 = v23 + 16;
                        v22 = v22 + 6;
                    } while (v5 != v23);
                    v11 = v4;
                    v10 = v9;
                }
            }
            sub_1414741c0(&local_e8, &local_d8, v6, v11);
            sub_1414741c0(local_248, &local_258, v10, v4);
            v25 = a1->f0x2c_32;
            v26 = local_d8;
            v27 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), local_258);
            local_108 = local_e8;
            local_118 = v27;
            local_f8 = v26;
            *(ptr_u *)(v9 - 16) = &local_c8;
            *(ptr_u *)(v9 - 8) = &local_b8;
            sub_1414740d0(local_248, &local_118, &local_108, &local_f8, __unset(stack_28), __unset(stack_30));
            r13 = (uint64_t)&local_258;
            goto L_b11;
        L_b29:
            sub_1414741c0(&local_e8, &local_d8, v6, v8);
            v28 = a1->f0x2c_32;
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 0, 0, 0), local_d8);
            local_c8 = local_e8;
            local_d8 = v29;
            local_b8 = local_d8;
        L_b11:
            v30 = a1->f0xd4_32;
            if ((int32_t)v30 >= 1) {
                v31 = *(uint128_t *)((void *)a1 + 160);
                v32 = (void *)a1->f0x88_64;
                v33 = (void *)a1->f0xb0_64;
                v34 = (r13 & 0xffffffffffff0000) | 1;
                for (;;) {
                    v35 = v32 + ((uint32_t)(uint16_t)(v34 - 1) << 4);
                    v36 = ((uint32_t)*(uint8_t *)(v35 + 3) & 7) - 1;
                    if (v36 >= 4) goto continue_b14;
                    switch ((uint64_t)v36) {
                    case 0:
                        v37 = zext256_128(v_fconvert32to64x2((uint64_t)v_shuffle32x4(v3, v3, 1, 2, 6, 7)));
                        v38 = v_shuffle32x8(v_shuffle64x4(v37, v37, 0, 0, 1, 3), zext256_128(insert128(v3, as_u64((double)as_f32((uint32_t)v3)), 0, 64)), 8, 9, 2, 3, 4, 5, 6, 7);
                        v39 = zext256_128(v_fconvert32to64x2((uint64_t)v_shuffle32x4(v31, v31, 1, 2, 6, 7)));
                        v40 = v_shuffle32x8(v_shuffle64x4(v39, v39, 0, 0, 1, 3), zext256_128(insert128(v31, as_u64((double)as_f32((uint32_t)v31)), 0, 64)), 8, 9, 2, 3, 4, 5, 6, 7);
                        v41 = v33 + (uint64_t)*(uint16_u *)v35 * 6;
                        v42 = insert128((uint128_t)*(uint32_u *)v41, *(uint16_u *)(v41 + 4), 32, 16);
                        v43 = *(uint32_u *)(v35 + 4);
                        local_228 = v_fconvert64to32x4(v_fmuladd64x4(v_shuffle64x4(v38, v38, 0, 1, 2, 0), v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v42, v42, 0, 1, 2, 0, 4, 5, 6, 7))), v_shuffle64x4(v40, v40, 0, 1, 2, 0)));
                        local_238 = v_shuffle32x4(v43, v43, 0, 0, 0, 0);
                        v44 = (uint64_t)&local_c8;
                        v45 = (uint64_t)&local_b8;
                        v46 = (uint64_t)&local_228;
                        v47 = (uint64_t)&local_238;
                        sub_1447c3780(v44, v45, v46, v47);
                        goto continue_b14;
                    case 1:
                        v48 = (double)as_f32((uint32_t)v3);
                        v49 = *(uint32_u *)(v35 + 4);
                        v50 = v_shuffle32x4(v49, v49, 0, 0, 0, 0);
                        v51 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v3, v3, 1, 2, 6, 7));
                        v52 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v31, v31, 1, 2, 6, 7));
                        v53 = (double)as_f32((uint32_t)v31);
                        v54 = v33 + (uint64_t)*(uint16_u *)v35 * 6;
                        v55 = v_shuffle32x8(v_shuffle64x4(zext256_128(v51), zext256_128(v51), 0, 0, 1, 3), zext256_128(insert128(v3, as_u64(v48), 0, 64)), 8, 9, 2, 3, 4, 5, 6, 7);
                        v56 = v_shuffle32x8(v_shuffle64x4(zext256_128(v52), zext256_128(v52), 0, 0, 1, 3), zext256_128(insert128(v31, as_u64(v53), 0, 64)), 8, 9, 2, 3, 4, 5, 6, 7);
                        v57 = insert128((uint128_t)*(uint32_u *)v54, *(uint16_u *)(v54 + 4), 32, 16);
                        v58 = v33 + (uint64_t)*(uint16_u *)(v35 + 8) * 6;
                        v59 = f64_fma(v48, (double)(int32_t)*(int16_u *)v58, v53);
                        v60 = *(uint32_u *)(v58 + 2);
                        local_218 = v50;
                        local_208 = v_fconvert64to32x4(v_fmuladd64x4(v_shuffle64x4(v55, v55, 0, 1, 2, 0), v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v57, v57, 0, 1, 2, 0, 4, 5, 6, 7))), v_shuffle64x4(v56, v56, 0, 1, 2, 0)));
                        v61 = v_fconvert64to32x2(v_fmuladd64x2(v51, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)v60)), v52));
                        v62 = insert128(insert128(xmm12, as_u64(v59), 0, 64), as_u32((float)v59), 0, 32);
                        sub_1447c3780(&local_c8, &local_b8, &local_208, &local_218);
                        v63 = (uint64_t)local_1f8;
                        v64 = v_shuffle32x4(v_shuffle32x4(insert128(v62, v61, 64, 64), (uint128_t)v61, 0, 2, 5, 7), v62, 0, 1, 2, 4);
                        v65 = (uint64_t)local_1e8;
                        v66 = (uint64_t)&local_c8;
                        v67 = (uint64_t)&local_b8;
                        break;
                    case 2:
                        v68 = (double)as_f32((uint32_t)v3);
                        v69 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v3, v3, 1, 2, 6, 7));
                        v70 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v31, v31, 1, 2, 6, 7));
                        v71 = (double)as_f32((uint32_t)v31);
                        v72 = v_shuffle32x8(v_shuffle64x4(zext256_128(v69), zext256_128(v69), 0, 0, 1, 3), zext256_128(insert128(v3, as_u64(v68), 0, 64)), 8, 9, 2, 3, 4, 5, 6, 7);
                        v73 = v_shuffle32x8(v_shuffle64x4(zext256_128(v70), zext256_128(v70), 0, 0, 1, 3), zext256_128(insert128(v31, as_u64(v71), 0, 64)), 8, 9, 2, 3, 4, 5, 6, 7);
                        v74 = v_mul32x4(v_zext16to32x4(*(uint64_u *)(v35 + 4)), u128(0x600000006, 0x600000006));
                        v75 = v33 + (uint32_t)v74;
                        v76 = insert128((uint128_t)*(uint32_u *)v75, *(uint16_u *)(v75 + 4), 32, 16);
                        v77 = v33 + (uint32_t)(v74 >> 32);
                        v78 = f64_fma(v68, (double)(int32_t)*(int16_u *)v77, v71);
                        v79 = v_fconvert64to32x4(v_fmuladd64x4(v_shuffle64x4(v72, v72, 0, 1, 2, 0), v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v76, v76, 0, 1, 2, 0, 4, 5, 6, 7))), v_shuffle64x4(v73, v73, 0, 1, 2, 0)));
                        v80 = v33 + (uint32_t)(v74 >> 64);
                        v81 = insert128(insert128(xmm12, as_u64(v78), 0, 64), as_u32((float)v78), 0, 32);
                        v82 = v_fconvert64to32x2(v_fmuladd64x2(v69, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(v77 + 2))), v70));
                        v83 = v_shuffle32x4(v_shuffle32x4(insert128(v81, v82, 64, 64), (uint128_t)v82, 0, 2, 5, 7), v81, 0, 1, 2, 4);
                        v84 = v33 + (uint32_t)(v74 >> 96);
                        v85 = f64_fma(v68, (double)(int32_t)*(int16_u *)v80, v71);
                        v86 = f64_fma(v68, (double)(int32_t)*(int16_u *)v84, v71);
                        v87 = insert128(insert128(xmm12, as_u64(v85), 0, 64), as_u32((float)v85), 0, 32);
                        v88 = v_fconvert64to32x2(v_fmuladd64x2(v69, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(v80 + 2))), v70));
                        v89 = v_shuffle32x4(v_shuffle32x4(insert128(v87, v88, 64, 64), (uint128_t)v88, 0, 2, 5, 7), v87, 0, 1, 2, 4);
                        v90 = v_fconvert64to32x2(v_fmuladd64x2(v69, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(v84 + 2))), v70));
                        v91 = insert128(insert128(xmm12, as_u64(v86), 0, 64), as_u32((float)v86), 0, 32);
                        v92 = v_shuffle32x4(v_shuffle32x4(insert128(v91, v90, 64, 64), (uint128_t)v90, 0, 2, 5, 7), v91, 0, 1, 2, 4);
                        v93 = v_fadd32x4(v89, v92);
                        v94 = v_fadd32x4(v83, v79);
                        local_1c8 = v_fmul32x4(v_fadd32x4(v83, v_fsub32x4(v93, v79)), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        local_1d8 = 0;
                        sub_1447c3780(&local_c8, &local_b8, &local_1c8, &local_1d8);
                        local_1b8 = 0;
                        local_1a8 = v_fmul32x4(v_fsub32x4(v_fadd32x4(v93, v79), v83), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        sub_1447c3780(&local_c8, &local_b8, &local_1a8, &local_1b8);
                        local_198 = 0;
                        local_188 = v_fmul32x4(v_fadd32x4(v_fsub32x4(v94, v89), v92), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        sub_1447c3780(&local_c8, &local_b8, &local_188, &local_198);
                        v50 = 0;
                        v63 = (uint64_t)local_178;
                        v64 = v_fmul32x4(v_fsub32x4(v_fadd32x4(v89, v94), v92), u128(0x3f0000003f000000, 0x3f0000003f000000));
                        v65 = (uint64_t)local_168;
                        v66 = (uint64_t)&local_c8;
                        v67 = (uint64_t)&local_b8;
                        break;
                    case 3:
                        v95 = (double)as_f32((uint32_t)v3);
                        v96 = *(uint32_u *)(v35 + 4);
                        v50 = v_shuffle32x4(v96, v96, 0, 0, 0, 0);
                        v97 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v3, v3, 1, 2, 6, 7));
                        v98 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v31, v31, 1, 2, 6, 7));
                        v99 = (double)as_f32((uint32_t)v31);
                        v100 = v33 + (uint64_t)*(uint16_u *)v35 * 6;
                        v101 = v_shuffle32x8(v_shuffle64x4(zext256_128(v97), zext256_128(v97), 0, 0, 1, 3), zext256_128(insert128(v3, as_u64(v95), 0, 64)), 8, 9, 2, 3, 4, 5, 6, 7);
                        v102 = v_shuffle32x8(v_shuffle64x4(zext256_128(v98), zext256_128(v98), 0, 0, 1, 3), zext256_128(insert128(v31, as_u64(v99), 0, 64)), 8, 9, 2, 3, 4, 5, 6, 7);
                        v103 = insert128((uint128_t)*(uint32_u *)v100, *(uint16_u *)(v100 + 4), 32, 16);
                        v104 = v33 + (uint64_t)*(uint16_u *)(v35 + 8) * 6;
                        v105 = f64_fma(v95, (double)(int32_t)*(int16_u *)v104, v99);
                        v106 = *(uint32_u *)(v104 + 2);
                        local_158 = v50;
                        local_148 = v_fconvert64to32x4(v_fmuladd64x4(v_shuffle64x4(v101, v101, 0, 1, 2, 0), v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v103, v103, 0, 1, 2, 0, 4, 5, 6, 7))), v_shuffle64x4(v102, v102, 0, 1, 2, 0)));
                        v107 = v_fconvert64to32x2(v_fmuladd64x2(v97, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)v106)), v98));
                        v108 = insert128(insert128(xmm12, as_u64(v105), 0, 64), as_u32((float)v105), 0, 32);
                        sub_1447c3780(&local_c8, &local_b8, &local_148, &local_158);
                        v63 = (uint64_t)local_138;
                        v64 = v_shuffle32x4(v_shuffle32x4(insert128(v108, v107, 64, 64), (uint128_t)v107, 0, 2, 5, 7), v108, 0, 1, 2, 4);
                        v65 = (uint64_t)local_128;
                        v66 = (uint64_t)&local_c8;
                        v67 = (uint64_t)&local_b8;
                        break;
                    default:
                        __unreachable();
                    }
                    *(uint128_t *)v63 = v50;
                    *(uint128_t *)v65 = v64;
                    sub_1447c3780(v66, v67, v65, v63);
                continue_b14:
                    if (v30 > (uint16_t)v34) {
                        v34 = (uint32_t)v34 + 1;
                    } else {
                        break;
                    }
                }
            }
            v1 = local_b8;
            v2 = local_c8;
        }
    }
    a1->f0x14_32 = v1;
    v109 = (void *)a1 + 64;
    *(uint128_t *)v109 = v_shuffle32x4(v2, *(uint128_u *)v109, 0, 1, 2, 7);
    return;
}
