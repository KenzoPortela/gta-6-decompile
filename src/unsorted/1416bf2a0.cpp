#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1416bf2a0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/141052e30.h"
#include "unsorted/1454f7120.h"
#include "unsorted/145647140.h"

void class_14667ca90::vf13(void *a2, uint64_t a3, struct s_1400b8f40_32 *a4, uint64_t a5)
{
    uint64_t v1, v2, v3, v4, v7;
    void *v5, *v6;

    v1 = a5;
    v2 = this->f0x8_64;
    v3 = (uint64_t)this + 16;
    v4 = this->f0x30_64;
    v5 = (void *)this->f0x40_64;
    v6 = *(ptr_u *)(this->f0x18_16 != 0 ? v3 : (v2 == 0 ? v3 : v2));
    v7 = this->vt->vf4(this);
    sub_1416bf330((uint32_t)v7, v6, v5, a2, a3, a4->f0x0_32, a4->f0xc_32, v1, v4);
    return;
}

float sub_1416bf330(int32_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint64_t a8, uint64_t a9)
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
    uint64_t v1, v3, v5, v8, v9, v10, v11, v12, v13, v14, v15, v17, v22, v23, v24, v26, v27, v29, v60,
        v61, v67, v73, v74, v75;
    void *v2, *v18, *v25, *v28, *v38, *v57;
    uint32_t v4, v6, v7, v16, v58;
    uint16_t v19, v21;
    bool v20;
    float v30, v62, v63, v72;
    uint128_t v31, v32, v33, v34, v35, v36, v37, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v59, v64, v65, v66, v68, v69, v70, v71;
    int32_t v76;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[96];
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
    if (a1 >= 1) {
        v1 = a8;
        v2 = (void *)a5;
        v3 = (uint32_t)a1;
        *(uint64_u *)&local_148[56] = v3;
        v4 = 0;
        v5 = 0;
        do {
            v6 = *(uint16_u *)(((char *)(a2)) + v5 + 2);
            v7 = v4 > v6 ? v4 : v6;
            v5 = v5 + 24;
            v4 = v7;
        } while ((v3 << 3) + (v3 << 4) != v5);
        if (v7 == 0) {
            v8 = 0;
            v9 = 0;
            v10 = 0;
            v11 = 0;
            v12 = 0;
            v13 = (uint64_t)&local_168;
        } else {
            __chkstk();
            v9 = (uint64_t)&local_168 - ((((uint64_t)v7 << 2) + 15) & 0xfffffffffffffff0);
            v14 = (uint64_t)v7 << 4;
            __chkstk();
            v10 = v9 - v14;
            __chkstk();
            v11 = v10 - v14;
            __chkstk();
            v12 = v11 - v14;
            v8 = __clobbered_r10;
            v1 = __clobbered_r11;
            v13 = v12;
        }
        *(ptr_u *)&local_148[72] = a3;
        *(ptr_u *)&local_148[88] = a2;
        for (;;) {
            *(uint64_u *)&local_148[80] = v8;
            v15 = 0;
            v16 = 0;
            do {
                v17 = v15 * 24;
                v18 = ((char *)(a2)) + v17;
                v19 = *(uint16_u *)(((char *)(v18)) + 2);
                *(ptr_u *)&local_148[64] = v18;
                v20 = v19 == 0;
                if (v20) {
                    v21 = 0;
                } else {
                    v22 = ((uint32_t)*(uint16_u *)v18 << 4) + (uint64_t)a3;
                    v23 = 0;
                    do {
                        v24 = v23 << 2;
                        v25 = (void *)(v22 + v24);
                        v26 = *(int32_u *)(((char *)(v25)) + 12);
                        v27 = v26 << 4;
                        *(uint32_u *)(v9 + v23) = *(uint32_u *)(((char *)(a4)) + (v26 << 2));
                        *(uint128_t *)(v10 + v24) = *(uint128_t *)(((char *)(v2)) + v27);
                        *(uint128_t *)(v11 + v24) = *(uint128_t *)(v1 + v27);
                        *(uint128_t *)(v12 + v24) = *(uint128_t *)v25;
                        v23 = v23 + 4;
                    } while ((uint64_t)v19 << 2 != v23);
                    v21 = v19;
                }
                v28 = *(ptr_u *)&local_148[88];
                *(uint64_u *)&local_148[48] = v15;
                v29 = v15 * 160 + a9;
                v30 = 1.0f / f32_max_x86(*(float_u *)(((char *)(v28)) + v17 + 4), 1.0f);
                *(uint64_u *)(v13 - 32) = v9;
                *(ptr_u *)(v13 - 16) = &local_168;
                *(ptr_u *)(v13 - 24) = local_148;
                *(ptr_u *)(v13 - 8) = &local_158;
                sub_1454f7120(v21, ((void *)(v12)), ((void *)(v11)), v30, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40));
                v31 = *(uint128_t *)local_148;
                v32 = *(uint128_t *)&local_148[16];
                v33 = *(uint128_t *)&local_148[32];
                v34 = *(uint32_u *)local_148;
                v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
                v36 = *(uint32_u *)&local_148[20];
                v37 = v_shuffle32x4(v36, v36, 0, 0, 0, 0);
                v38 = (void *)(v29 + 12);
                *(uint8_t *)v38 = *(uint8_t *)v38 | 2;
                v39 = v_shuffle32x4(v33, v_shuffle32x4(v31, v32, 0, 5, 2, 3), 4, 5, 2, 3);
                v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 2, 0, 5, 6), v_shuffle32x4(v39, v39, 1, 2, 4, 5));
                v41 = v_fadd32x4(v40, v_shuffle32x4(v39, v39, 0, 1, 6, 4));
                v42 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v39, v40), v41, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v43 = (uint32_t)v_fcmp_olt32x4(0, v41);
                v44 = v_shuffle32x4(v_shuffle32x4(v31, v32, 4, 5, 2, 3), v33, 0, 5, 2, 3);
                v45 = v_shuffle32x4(v44, v44, 1, 2, 4, 4);
                v46 = rsqrtps(v42);
                v47 = v_shuffle32x4(v_shuffle32x4(v32, v33, 4, 5, 2, 3), v31, 2, 0, 5, 4);
                v48 = v_fadd32x4(v47, v45);
                v49 = v_fsub32x4(v47, v45);
                v50 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v42), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v51 = v_shuffle32x4(v48, v49, 4, 1, 2, 3);
                v52 = v_shuffle32x4(v48, v49, 0, 5, 2, 3);
                v53 = (uint32_t)v50;
                v54 = *(uint32_u *)&local_148[40];
                v55 = v_shuffle32x4(v54, v54, 0, 0, 0, 0);
                v56 = local_158;
                v57 = (void *)(v29 + 32);
                *(uint128_t *)v57 = v_shuffle32x4(v56, *(uint128_u *)v57, 0, 1, 2, 7);
                *(uint128_t *)(v29 + 48) = v_select32x4(v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v50, v50, 3, 3, 7, 7), v_shuffle32x4(v49, v42, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v35, v55) & v_fcmp_olt32x4(v37, v55), v_fmul32x4(v_shuffle32x4(v50, v50, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v48, v49, 1, 0, 6, 6), v42, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v35, v37), v_fmul32x4(v_shuffle32x4(v50, v50, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v52, v52, 1, 2), v42, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v51, v51, 0, 2, 5, 4), v42, 4, 1, 2, 3)))));
                if (v20) {
                    a2 = *(ptr_u *)&local_148[88];
                    a3 = *(ptr_u *)&local_148[72];
                    v2 = (void *)a5;
                    v1 = a8;
                    v58 = *(uint64_u *)&local_148[80];
                } else {
                    v59 = local_168;
                    a3 = *(ptr_u *)&local_148[72];
                    v58 = *(uint64_u *)&local_148[80];
                    v60 = (uint32_t)v19 << 4;
                    v61 = 0;
                    v62 = as_f32(v16);
                    v63 = 0.0f;
                    do {
                        v64 = v_fsub32x4(*(uint128_t *)(v12 + v61), v59);
                        v65 = (uint32_t)v64;
                        v66 = v_fmuladd32x4(v33, v_shuffle32x4(v64, v64, 2, 2, 6, 6), v_fmuladd32x4(v32, v_shuffle32x4(v64, v64, 1, 1, 5, 5), v_fmuladd32x4(v31, v_shuffle32x4(v65, v65, 0, 0, 0, 0), v56)));
                        v67 = v11 + v61;
                        v68 = v_fsub32x4(v66, *(uint128_u *)v67);
                        *(uint128_t *)v67 = v66;
                        v61 = v61 + 16;
                        v69 = v_shuffle32x4(v_fmul32x4(v68, v68), 0, 0, 1, 2, 7);
                        v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
                        v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                        v62 = as_f32((uint32_t)v71) + v62;
                        v16 = as_u32(v62);
                        v72 = f32_max_x86(v63, as_f32((uint32_t)v71));
                        v63 = v72;
                    } while (v60 != v61);
                    a2 = *(ptr_u *)&local_148[88];
                    v1 = a8;
                    v2 = (void *)a5;
                    if (!(v72 > 1e-6f)) goto continue_b17;
                    v73 = (uint64_t)a3 + ((uint32_t)*(uint16_u *)*(uint64_u *)&local_148[64] << 4) + 12;
                    v74 = 0;
                    do {
                        v75 = v74 + 16;
                        *(uint128_t *)(v1 + ((int64_t)*(int32_u *)(v73 + v74) << 4)) = *(uint128_t *)(v11 + v74);
                        v74 = v75;
                    } while (v60 != v74);
                }
            continue_b17:
                v15 = *(uint64_u *)&local_148[48] + 1;
            } while (v15 != *(uint64_u *)&local_148[56]);
            v76 = v58 + 1;
            if (v76 >= (int32_t)a6 || !(as_f32(v16) > as_f32(a7))) {
                return as_f32(v16);
            }
            v8 = (uint32_t)v76;
        }
    }
    return 0.0f;
}
