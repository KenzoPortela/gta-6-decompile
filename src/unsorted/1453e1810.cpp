#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1453e1810.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140079d80.h"
#include "unsorted/14008eee0.h"
#include "unsorted/1400aea90.h"
#include "unsorted/1402956d0.h"
#include "unsorted/140d44340.h"
#include "unsorted/1435a1af0.h"
#include "unsorted/144216cb0.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/1450ed6c0.h"
#include "unsorted/1451ab980.h"
#include "unsorted/1453c0060.h"
#include "unsorted/145647140.h"

void class_14646ee70::vf2(struct s_1400016d0_33 *a2, uint32_t a3, uint64_t a4)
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
    struct s_1453e1810_32 *v1;
    struct s_1453e1810_33 *v2;
    void *v3, *v66, *v70, *v78;
    uint32_t v4, v14, v17, v54, v62, v65, v71, v72, v73, v74, v75;
    struct s_1453e1810_35 *v5;
    float v6, v7, v9, v10, v25, v29, v33;
    uint128_t v8, v19, v22, v30, v31, v32, v34, v36, v37, v38, v39, v40, v41, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v56, v60, v68;
    int64_t v11, v21, v23;
    int32_t v12, v13, v15, v18;
    uint64_t v16, v20, v24, v28, v35, v42, v55, v57, v58, v59, v64, v77, v79;
    bool v26, v63;
    uint8_t v27;
    struct s_1453e1810_37 *v61, *v76;
    struct s_1453e1810_38 *v67;
    v256_t v69;
    uint8_t local_4198[64];
    uint32_t local_411c;
    uint8_t local_4118[16256];
    uint8_t local_198[16];
    uint8_t local_178[64];
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[48];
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
    __chkstk();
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
    ((struct class_1464711f0 *)((struct class_1464711f0 *)this))->vf2(a2, a3, a4);
    v1 = (struct s_1453e1810_32 *)sub_1453c0100(a2->f0x9c_32);
    if (v1 == NULL) {
        this->f0x41f8_8 = this->f0x41f8_8 & 0xfe;
    } else {
        v2 = (struct s_1453e1810_33 *)v1->f0x18_64;
        v3 = ((char *)((void *)v2)) + (int64_t)*(int32_u *)(*(uint64_u *)&g_14ab6c900 + 12) * 48;
        v4 = *(uint32_u *)(((char *)(v3)) + 484);
        this->f0x41f8_8 = (this->f0x41f8_8 & 0xfe) | (v4 > 1);
        if (v4 < 2) {
            return;
        }
        v5 = (struct s_1453e1810_35 *)this->f0x1e0_64;
        *(ptr_u *)&local_118[32] = this;
        v6 = v5->f0x14_f32;
        v7 = v5->f0x38_f32;
        v8 = (uint128_t)(uint32_t)-(int32_t)(0.0f != v6) & insert128(0x3f800000, as_u32(1.0f / v6), 0, 32);
        v9 = as_f32((uint32_t)v8) * *(float_u *)(((char *)(v3)) + 472);
        *(uint128_t *)local_198 = 0;
        sub_1451ab980(((struct s_1402eac80_32 *)(local_198)), local_4198, ((struct s_1451ab980_2 *)(((char *)(v3)) + 448)), 1.0f);
        v10 = *(float_u *)&local_4198[60];
        v11 = (int64_t)*(int32_u *)&local_198[12] - 1;
        v12 = f32_to_i32_trunc(f32_round_floor(v10));
        v13 = f32_to_i32_trunc(f32_round_ceil(*(float_u *)(local_4118 + (v11 << 6) - 68)));
        v14 = v13 - v12;
        v15 = v12 - v13;
        __chkstk();
        v16 = (uint64_t)local_4198 - ((uint64_t)((v15 < 0 ? v14 : (uint32_t)v15) + 1) << 4);
        if (v13 < v12) {
            return;
        }
        v17 = v14 + 1;
        v18 = v12;
        v19 = local_411c;
        v20 = __clobbered_r11;
        v21 = 1;
        v22 = (uint128_t)as_u32(v10);
        v23 = 0;
        v24 = 0;
        do {
            v25 = (float)v18;
            v26 = v25 > as_f32((uint32_t)v19);
            v27 = v26;
            if ((int32_t)v21 < (int32_t)v11 && v26) {
                v23 = (int32_t)v21;
                v28 = (v23 << 6) + (uint64_t)&local_411c;
                for (;;) {
                    v29 = *(float_u *)v28;
                    v21 = v23 + 1;
                    v27 = v25 > v29;
                    if (v21 >= v11) {
                        v22 = v19;
                        v19 = (uint128_t)as_u32(v29);
                        break;
                    }
                    if (!(v25 > v29)) {
                        v22 = v19;
                        v19 = (uint128_t)as_u32(v29);
                        break;
                    }
                    v19 = (uint128_t)as_u32(v29);
                    v28 = v28 + 64;
                    v23 = v21;
                }
            }
            if (v27 != 0) {
                v30 = v19;
            } else {
                v30 = insert128(v8, as_u32(v25), 0, 32);
            }
            v31 = v_select32x4(insert128(v8, (uint32_t)-(int32_t)(v25 < as_f32((uint32_t)v22)), 0, 32), v22, v30);
            v32 = v_select32x4(insert128(v22, (uint32_t)-(int32_t)(as_f32((uint32_t)v22) == as_f32((uint32_t)v19)), 0, 32), 0x3f800000, insert128(v31, as_u32((as_f32((uint32_t)v31) - as_f32((uint32_t)v22)) / (as_f32((uint32_t)v19) - as_f32((uint32_t)v22))), 0, 32));
            v33 = as_f32((uint32_t)v32) * as_f32((uint32_t)v32);
            v34 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(0x3f800000, v32, 0, 4, 1, 5), insert128(v32, as_u32(v33), 0, 32), 0, 1, 4, 3), insert128(v32, as_u32(v33 * as_f32((uint32_t)v32)), 0, 32), 0, 1, 2, 4);
            v35 = (uint64_t)local_4118 + ((int64_t)(int32_t)v23 << 6);
            v36 = v_fmul32x4(v34, *(uint128_u *)(v35 - 96));
            v37 = v_fmul32x4(v34, *(uint128_u *)(v35 - 112));
            v38 = v_fmul32x4(v34, *(uint128_u *)(v35 - 128));
            v39 = v_fadd32x4(v_shuffle32x4(v36, v37, 0, 2, 4, 6), v_shuffle32x4(v36, v37, 1, 3, 5, 7));
            v40 = v_fadd32x4(v_shuffle32x4(v38, v37, 0, 2, 4, 6), v_shuffle32x4(v38, v37, 1, 3, 5, 7));
            v41 = v_fadd32x4(v_shuffle32x4(v40, v39, 0, 2, 4, 6), v_shuffle32x4(v40, v39, 1, 3, 5, 7));
            if (f32_lessgreater(as_f32((uint32_t)v31), v25) || f32_unordered(as_f32((uint32_t)v31), v25)) {
                *(float_u *)&local_118[44] = v7 * v9;
                v42 = (uint64_t)local_4118 + ((int64_t)(int32_t)(v25 > as_f32((uint32_t)v31) ? (uint32_t)v21 : (uint32_t)v23) << 6);
                v43 = v_fmul32x4(0x3f80000000000000, *(uint128_u *)(v42 - 96));
                v44 = v_fmul32x4(0x3f80000000000000, *(uint128_u *)(v42 - 112));
                v45 = v_fmul32x4(0x3f80000000000000, *(uint128_u *)(v42 - 128));
                v46 = v_fadd32x4(v_shuffle32x4(v43, v44, 0, 2, 4, 6), v_shuffle32x4(v43, v44, 1, 3, 5, 7));
                v47 = v_fadd32x4(v_shuffle32x4(v45, v44, 0, 2, 4, 6), v_shuffle32x4(v45, v44, 1, 3, 5, 7));
                v48 = v_fadd32x4(v_shuffle32x4(v47, v46, 0, 2, 4, 6), v_shuffle32x4(v47, v46, 1, 3, 5, 7));
                v49 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
                v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
                v52 = rsqrtps(v51);
                v53 = (uint128_t)as_u32((v25 - as_f32((uint32_t)v31)) * *(float_u *)&local_118[44]);
                v41 = v_fmuladd32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v51) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v51, v_fmul32x4(v52, v52)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52), v48), v_shuffle32x4(v53, v53, 0, 0, 0, 0), v41);
            }
            v20 = v24 + 1;
            *(uint128_t *)(v16 + (v24 << 4)) = v41;
            v18 = v18 + 1;
            v24 = v20;
        } while (v17 != (uint32_t)v24);
        if (v17 < 2) {
            return;
        }
        v54 = v2->f0x258_32 | 0xff000000;
        v55 = *(uint64_u *)&local_118[32] + 488;
        *(uint64_u *)&local_118[24] = v55;
        if (*(uint32_u *)v55 < v14) {
            sub_1435a71a0(((struct s_140003fc0_0 *)(*(uint64_u *)&local_118[24])), v14);
        }
        v56 = *(uint128_t *)v16;
        *(uint32_u *)&local_118[44] = v14;
        v57 = v16 + 16;
        v58 = 0;
        v59 = 0;
        do {
            v60 = *(uint128_t *)v57;
            local_128 = v56;
            local_138 = 0x3f800000;
            *(uint128_t *)local_118 = v60;
            *(uint32_u *)(v16 - 16) = (uint32_t)-(int32_t)(v7 != 0.0f) & as_u32(1.0f / v7);
            *(float_u *)(v16 - 24) = v9;
            *(uint32_u *)(v16 - 32) = (uint32_t)v12 + v58;
            sub_1453e1f00(local_178, &local_138, &local_128, local_118, __unset(stack_28), __unset(stack_30), __unset(stack_38));
            v61 = ((struct s_144216d10_1 *)(*(ptr_u *)&local_118[32]));
            v62 = v61->f0x1ec_32;
            v63 = v58 >= v62;
            if (v63) {
                if (v62 == *(uint32_u *)*(uint64_u *)&local_118[24]) {
                    sub_1435a71a0(((struct s_140003fc0_0 *)(*(uint64_u *)&local_118[24])), (v62 > 1 ? v62 >> 1 : 1) + v62);
                    v61 = ((struct s_144216d10_1 *)(*(ptr_u *)&local_118[32]));
                    v64 = v61->f0x1ec_32;
                    v65 = v64;
                } else {
                    v64 = v62;
                    v65 = v62;
                }
                v66 = (void *)v61->f0x1f0_64;
                v61->f0x1ec_32 = v65 + 1;
                v67 = ((struct s_1453e1810_38 *)(((char *)(v66)) + (v64 << 7)));
                if (v66 != NULL) {
                    *(v256_u *)&v67->f0x60_32 = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v67)) + 64) = v256(0, 0, 0, 0);
                    *(v256_u *)(((char *)((void *)v67)) + 32) = v256(0, 0, 0, 0);
                    *(v256_u *)v67 = v256(0, 0, 0, 0);
                }
                v68 = *(uint128_t *)&local_178[48];
            } else {
                v68 = *(uint128_t *)&local_178[48];
                v67 = (struct s_1453e1810_38 *)(v61->f0x1f0_64 + v59);
                *(v256_u *)(((char *)((void *)v67)) + 48) = *(v256_u *)v67;
                *(uint128_u *)(((char *)((void *)v67)) + 80) = *(uint128_u *)(((char *)((void *)v67)) + 32);
            }
            v69 = zext256_128(v_shuffle32x4(v68, v68, 0, 0, 6, 5));
            *(v256_u *)v67 = v_shuffle32x8(v_shuffle64x4(v69, v69, 0, 0, 2, 1), *(v256_u *)local_178, 8, 9, 10, 3, 12, 13, 14, 7);
            v70 = ((char *)((void *)v67)) + 32;
            *(uint128_u *)v70 = v_shuffle32x4(*(uint128_t *)&local_178[32], v68, 0, 1, 2, 6);
            if (v63) {
                *(v256_u *)(((char *)((void *)v67)) + 48) = *(v256_u *)v67;
                *(uint128_u *)(((char *)((void *)v67)) + 80) = *(uint128_u *)v70;
            }
            v58 = v58 + 1;
            v67->f0x60_32 = 0x3f800000;
            *(uint128_u *)(((char *)((void *)v67)) + 100) = 0;
            v67->f0x74_32 = v54;
            v67->f0x78_64 = 0xffffffff;
            v56 = v60;
            v57 = v57 + 16;
            v59 = v59 + 128;
        } while (v14 != v58);
        v71 = v61->f0x1ec_32;
        v72 = *(uint32_u *)&local_118[44];
        if (v71 >= v72) {
            v73 = v72;
            v61->f0x1ec_32 = v73;
            return;
        }
        if (*(uint32_u *)*(uint64_u *)&local_118[24] >= v72) {
            v74 = v71;
        } else {
            sub_1435a71a0(((struct s_140003fc0_0 *)(*(uint64_u *)&local_118[24])), *(uint32_u *)&local_118[44]);
            v74 = *(uint32_u *)(*(uint64_u *)&local_118[32] + 492);
        }
        v75 = *(uint32_u *)&local_118[44];
        v61 = ((struct s_144216d10_1 *)(*(ptr_u *)&local_118[32]));
        if (v74 == v75) {
            v73 = v75;
            v61->f0x1ec_32 = v73;
            return;
        }
        v76 = ((struct s_144216d10_1 *)(*(ptr_u *)&local_118[32]));
        v77 = (uint64_t)v74 << 7;
        v73 = *(uint32_u *)&local_118[44];
        v78 = (void *)(v61->f0x1f0_64 + v77);
        v79 = ((uint64_t)v14 << 7) - v77;
        do {
            if (v78 != NULL) {
                *(v256_u *)(((char *)(v78)) + 96) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)(v78)) + 64) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)(v78)) + 32) = v256(0, 0, 0, 0);
                *(v256_u *)v78 = v256(0, 0, 0, 0);
            }
            v78 = ((char *)(v78)) + 128;
            v79 = v79 - 128;
        } while (v79 != 0);
        v61 = v76;
        v61->f0x1ec_32 = v73;
    }
    return;
}

uint128_t sub_1453e1f00(void *a1, void *a2, void *a3, void *a4, uint8_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1;
    float v2, v30, v31;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v32, v33, v34;

    v1 = a6;
    v2 = as_f32(a7);
    v3 = *(uint128_t *)a4;
    v4 = *(uint128_t *)a3;
    v5 = *(uint128_t *)a2;
    v6 = v_fsub32x4(v3, v4);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = rsqrtps(v9);
    v11 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v9), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v9, v_fmul32x4(v10, v10)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v6), 0x3f800000);
    v12 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
    v13 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
    v14 = v_fmuladd32x4(v_fneg32x4(v13), v_shuffle32x4(v5, v5, 1, 2, 4, 7), v_fmul32x4(v12, v_shuffle32x4(v5, v5, 2, 0, 5, 7)));
    v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
    v18 = rsqrtps(v17);
    v19 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v17), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v18, v18), v17), u128(0x3f0000003f000000, 0x3f0000003f000000)), v18, v18), v14), u128(0x3f800000, 0x0));
    v20 = v_fmuladd32x4(v_fneg32x4(v12), v_shuffle32x4(v19, v19, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v19, v19, 1, 2, 4, 7), v13));
    v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = rsqrtps(v23);
    v25 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v23), v_fmul32x4(v20, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24)), 0x3f80000000000000);
    if ((a5 & 1) != 0) {
        v26 = v_fmuladd32x4(v19, u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), v25));
        v19 = v_fmuladd32x4(v_fneg32x4(v25), u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmul32x4(u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), v19));
        v25 = v26;
    }
    v27 = v_fsub32x4(v4, v3);
    v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
    v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
    v30 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)));
    v31 = as_f32(rsqrtss(as_u32(v30)));
    v32 = v_fmul32x4(v11, 0);
    v33 = v_shuffle32x4((uint128_t)v1, (uint128_t)v1, 0, 0, 0, 0);
    v34 = (uint128_t)as_u32(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v30) & as_u32(f32_fma(f32_fma(v31 * v31 * v30, -0.5f, 0.5f), v31, v31) * v30)) * v2);
    *(uint128_t *)a1 = v_fmuladd32x4(v19, 0, v_fmuladd32x4(v25, 0, v_fmul32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v11)));
    *(uint128_t *)(((char *)(a1)) + 16) = v_fmuladd32x4(v19, 0, v_fmuladd32x4(v33, v25, v32));
    *(uint128_t *)(((char *)(a1)) + 32) = v_fmuladd32x4(v19, v33, v_fmuladd32x4(v25, 0, v32));
    *(uint128_t *)(((char *)(a1)) + 48) = v_fmuladd32x4(v19, 0, v_fmuladd32x4(0, v25, v_fmuladd32x4(0, v11, v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v3, v4)))));
    return 0;
}

void class_1464711f0::vf2(struct s_1400016d0_33 *a2, uint32_t a3, uint64_t a4)
{
    ((struct class_14646d390 *)((struct class_14646d390 *)this))->vf2(a2, a3, a4);
    this->f0x1d4_8 = (this->f0x1d4_8 & 0xfe) | ((uint8_t)(a2->f0xb0_32 >> 14) & 1);
    this->f0x123_8 = this->f0x123_8 & 0xf7;
    return;
}

void class_14646d390::vf2(struct s_1400016d0_33 *a2, uint32_t a3, uint64_t a4)
{
    uint64_t v1, v61, v62;
    uint8_t v2, v63, v64;
    v256_t v3, v4, v5, v59, v60;
    void *v6, *v7, *v18;
    struct s_1453e2300_32 *v8;
    uint128_t v9, v12, v13, v14, v15, v16, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58;
    int16_t v10;
    struct s_1453e2300_33 *v11;
    uint8_t local_108[64];

    v1 = a3;
    v2 = ((this->f0x127_8 & 4) == 0) & (this->f0x10_32 == a3 - 1);
    if (v2 == 1) {
        v3 = *(v256_u *)(((char *)((void *)this)) + 64);
        *(v256_u *)(((char *)((void *)this)) + 160) = *(v256_u *)(((char *)((void *)this)) + 96);
        *(v256_u *)(((char *)((void *)this)) + 128) = v3;
    }
    class_14646d8b0__vf2((struct class_14646d8b0 *)this, ((struct class_1462e68f0 *)(a2)), a3, a4);
    v4 = *(v256_u *)(((char *)((void *)a2)) + 64);
    v5 = *(v256_u *)(((char *)((void *)a2)) + 96);
    v6 = ((char *)((void *)this)) + 96;
    *(v256_u *)v6 = v5;
    v7 = ((char *)((void *)this)) + 64;
    *(v256_u *)v7 = v4;
    this->f0x140_8 = this->f0x140_8 & 0xf7;
    if ((a2->f0x31_8 & 0x10) != 0) {
        v8 = (struct s_1453e2300_32 *)sub_1450ed6c0(a2->f0x9c_32);
        if (v8 == NULL) {
            v9 = trunc128_256(v5);
        } else {
            v10 = v8->f0x148_16;
            v11 = (struct s_1453e2300_33 *)v8->f0x10_64;
            if (((v11 == NULL) | (v10 == -1)) != 0 || v11->f0x30_8 != 3) {
                v9 = trunc128_256(v5);
            } else {
                v12 = *(uint128_t *)(((char *)((void *)v8)) + 96);
                v13 = v8->f0x6c_32;
                v14 = v_shuffle32x4(v13, v13, 0, 0, 0, 0);
                v15 = v8->f0x50_32;
                v16 = v8->f0x54_32;
                v17 = v8->f0x58_32;
                v18 = (void *)v11->f0x0_64;
                v19 = v_fadd32x4(v12, v12);
                v20 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
                v21 = v_shuffle32x4(v12, v12, 2, 0, 5, 7);
                v22 = v_shuffle32x4(v19, v19, 1, 2, 4, 7);
                v23 = v_shuffle32x4(v19, v19, 2, 0, 5, 7);
                v24 = v_fmuladd32x4(v_fneg32x4(v14), v23, v_fmul32x4(v20, v19));
                v25 = v_fmuladd32x4(v21, v19, v_fmul32x4(v22, v14));
                v26 = v_fmuladd32x4(v_fneg32x4(v23), v21, v_fneg32x4(v_fmuladd32x4(v20, v22, u128(0xbf800000bf800000, 0xbf800000bf800000))));
                VTCALL(v18, 30)(v11, (uint32_t)v10, local_108, v18);
                v27 = *(uint128_t *)local_108;
                v28 = *(uint128_t *)&local_108[16];
                v29 = (uint32_t)v26;
                v30 = *(uint128_t *)&local_108[32];
                v31 = (uint32_t)v24;
                v32 = v_fmuladd32x4(v30, v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_fmuladd32x4(v28, v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmul32x4(v27, v_shuffle32x4(v29, v29, 0, 0, 0, 0))));
                v33 = (uint32_t)v25;
                v34 = *(uint128_t *)(((char *)((void *)v11)) + 64);
                v35 = *(uint128_t *)(((char *)((void *)v11)) + 112);
                v36 = *(uint128_t *)(((char *)((void *)v11)) + 96);
                v37 = *(uint128_t *)(((char *)((void *)v11)) + 80);
                v38 = v_fmul32x4(v_fmuladd32x4(v30, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmuladd32x4(v28, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v27, v_shuffle32x4(v15, v15, 0, 0, 0, 0), *(uint128_u *)&local_108[48]))), v_fadd32x4(v_shuffle32x4(v37, v_shuffle32x4(v36, v37, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                v39 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
                v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                v42 = rsqrtps(v41);
                v43 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v41) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v41);
                v44 = rcpps(v43);
                v45 = v_select32x4(v_fcmp_oeq32x4(v43, v43 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v43, v44, u128(0xbf800000bf800000, 0xbf800000bf800000))), v44, v44));
                v46 = v_fmul32x4(v45, v32);
                v47 = v_fmul32x4(v45, v_fmuladd32x4(v30, v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fmuladd32x4(v28, v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_fmul32x4(v27, v_shuffle32x4(v31, v31, 0, 0, 0, 0)))));
                v48 = v_fmul32x4(v45, v_fmuladd32x4(v30, v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_fmuladd32x4(v28, v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_fmul32x4(v27, v_shuffle32x4(v33, v33, 0, 0, 0, 0)))));
                v49 = (uint32_t)v46;
                v50 = (uint32_t)v47;
                v51 = (uint32_t)v38;
                v52 = (uint32_t)v48;
                *(uint128_t *)(((char *)((void *)this)) + 336) = v_fmuladd32x4(v36, v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v34)));
                v53 = v_fmuladd32x4(v36, v_shuffle32x4(v38, v38, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v38, v38, 1, 1, 5, 5), v_fmuladd32x4(v34, v_shuffle32x4(v51, v51, 0, 0, 0, 0), v35)));
                v54 = v_shuffle32x4(v53, v35, 0, 1, 2, 7);
                v55 = v_fadd32x4(v43, u128(0xbf800000bf800000, 0xbf800000bf800000));
                v56 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v9 = v_shuffle32x4(v_fmuladd32x4(v36, v_shuffle32x4(v48, v48, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v48, v48, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v34))), v55, 0, 1, 2, 6);
                *(uint128_t *)(((char *)((void *)this)) + 352) = v_shuffle32x4(v_fmuladd32x4(v36, v_shuffle32x4(v47, v47, 2, 2, 6, 6), v_fmuladd32x4(v37, v_shuffle32x4(v47, v47, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v34))), v55, 0, 1, 2, 4);
                *(uint128_t *)(((char *)((void *)this)) + 368) = v9;
                v57 = v_fround_rtz32x4(v_fmul32x4(v54, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v56), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v56, v56)));
                v58 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v57));
                *(uint128_t *)(((char *)((void *)this)) + 384) = v_shuffle32x4(v_shuffle32x4(v53, v_fmuladd32x4(v_fneg32x4(v57), u128(0x4200000042000000, 0x4200000042000000), v54), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v35), 0, 1, 2, 7);
                this->f0x140_8 = this->f0x140_8 | 8;
            }
        }
    } else {
        v9 = trunc128_256(v5);
    }
    if (v2 == 0) {
        v59 = *(v256_u *)v7;
        v60 = *(v256_u *)v6;
        *(v256_u *)(((char *)((void *)this)) + 160) = v60;
        *(v256_u *)(((char *)((void *)this)) + 128) = v59;
        v9 = trunc128_256(v60);
    }
    v61 = *(uint64_u *)(a2->f0x0_64 + 168);
    if (v61 != (uint64_t)class_1462e6510__vf21) {
        v62 = ((fn_t)v61)(a2, v9);
    } else {
        v62 = class_1462e6510__vf21((struct class_1462e6510 *)a2);
    }
    if (v62 == 0) {
        v63 = this->f0x140_8 & 0xfe;
    } else {
        sub_140079d80(((struct s_140031d50_1 *)(((char *)((void *)this)) + 400)), a2, v1, (this->f0x127_8 & 8) >> 3, (this->f0x140_32 >> 4) & 1, 0, 0);
        v63 = this->f0x140_8 | 1;
    }
    this->f0x140_8 = v63 & 0xfb;
    v64 = a2->f0x34_32;
    this->f0x140_8 = (v63 & 0xf9) | (uint8_t)((v64 & 4) != 0 ? 0 : (uint32_t)((v64 >> 3) & 2));
    return;
}
