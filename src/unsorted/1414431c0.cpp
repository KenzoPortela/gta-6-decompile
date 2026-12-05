#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414431c0.h"
#include "unsorted/140001000.h"
#include "unsorted/14005b720.h"
#include "unsorted/140233970.h"
#include "unsorted/1402e0b20.h"
#include "unsorted/140334fa0.h"
#include "unsorted/140be6a90.h"
#include "unsorted/140db7a80.h"
#include "unsorted/1447b6a70.h"
#include "unsorted/1447b6ac0.h"
#include "unsorted/1447b6e60.h"
#include "unsorted/1448a1e50.h"
#include "unsorted/144fd8de0.h"
#include "unsorted/1451ee910.h"
#include "unsorted/1451eebf0.h"
#include "unsorted/1453226a0.h"
#include "unsorted/145336410.h"
#include "unsorted/1453e9150.h"
#include "unsorted/145456270.h"
#include "unsorted/1454c1060.h"
#include "unsorted/14559e070.h"
#include "unsorted/14559e330.h"
#include "unsorted/14559e550.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"
#include "unsorted/1401edba0.h"

float class_14667ad00::vf10()
{
    struct class_14667ad00 *self = this;
    uint128_t v1, v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55;
    void *v4;
    float v56, v57, v58;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = *(uint128_t *)&self->f0x90_32;
    v2 = *(uint128_t *)&self->f0xa0_32;
    v3 = *(uint128_t *)&self->f0xb0_32;
    v4 = ((char *)((void *)self)) + 192;
    v5 = *(uint128_t *)v4;
    local_98 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    sub_141443600(self, &local_98);
    v6 = self->f0x90_32;
    v7 = self->f0xa0_32;
    v8 = self->f0xb0_32;
    v9 = self->f0xa4_32;
    v10 = self->f0xb4_32;
    v11 = self->f0xb8_32;
    v12 = *(uint128_t *)v4;
    v13 = self->f0x94_32;
    v14 = v_fmuladd32x4(v3, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v2, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmul32x4(v1, v_shuffle32x4(v6, v6, 0, 0, 0, 0))));
    v15 = self->f0x98_32;
    v16 = v_fmuladd32x4(v3, v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_fmuladd32x4(v2, v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_fmul32x4(v1, v_shuffle32x4(v13, v13, 0, 0, 0, 0))));
    v17 = self->f0xa8_32;
    v18 = v_fmuladd32x4(v3, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_fmuladd32x4(v2, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v_fmul32x4(v1, v_shuffle32x4(v15, v15, 0, 0, 0, 0))));
    v19 = v_shuffle32x4(v18, v_shuffle32x4(v14, v16, 0, 5, 2, 3), 4, 5, 2, 3);
    v20 = v_shuffle32x4(v_shuffle32x4(v14, v16, 4, 5, 2, 3), v18, 0, 5, 2, 3);
    v21 = v_shuffle32x4(v20, v20, 1, 2, 4, 4);
    v22 = v_fadd32x4(v_shuffle32x4(v19, v19, 2, 0, 5, 6), v_shuffle32x4(v19, v19, 1, 2, 4, 5));
    v23 = v_fadd32x4(v22, v_shuffle32x4(v19, v19, 0, 1, 6, 4));
    v24 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v19, v22), v23, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v25 = rsqrtps(v24);
    v26 = v_shuffle32x4(v16, v16, 1, 1, 5, 5);
    v27 = v_shuffle32x4(v18, v18, 2, 2, 6, 6);
    v28 = v_shuffle32x4(v_shuffle32x4(v16, v18, 4, 5, 2, 3), v14, 2, 0, 5, 4);
    v29 = (uint32_t)v14;
    v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
    v31 = v_fadd32x4(v28, v21);
    v32 = v_fsub32x4(v28, v21);
    v33 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v24, v_fmul32x4(v25, v25)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v34 = v_shuffle32x4(v31, v32, 4, 1, 2, 3);
    v35 = v_shuffle32x4(v31, v32, 0, 5, 2, 3);
    v36 = (uint32_t)v33;
    v37 = (uint32_t)v_fcmp_olt32x4(0, v23);
    v38 = v_select32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v33, v33, 3, 3, 7, 7), v_shuffle32x4(v32, v24, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v30, v27) & v_fcmp_olt32x4(v26, v27), v_fmul32x4(v_shuffle32x4(v33, v33, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v31, v32, 1, 0, 6, 6), v24, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v30, v26), v_fmul32x4(v_shuffle32x4(v33, v33, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v35, v35, 1, 2), v24, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v34, v34, 0, 2, 5, 4), v24, 4, 1, 2, 3)))));
    v39 = v_shuffle32x4(v_fmul32x4(v38, v38), 0, 0, 1, 2, 7);
    v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
    v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
    v42 = rsqrtps(v41);
    v43 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v41) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v42, v42), v41), u128(0x3f0000003f000000, 0x3f0000003f000000)), v42, v42), v38);
    v44 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v38, v38, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v45 = v44 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v46 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v45);
    v47 = rsqrtps(v46);
    v48 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v46) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v47, v47), v46), u128(0x3f0000003f000000, 0x3f0000003f000000)), v47, v47), v46);
    v49 = v_fmul32x4(v44, v44);
    v50 = v_fmuladd32x4(v_fmul32x4(v49, v49), v_fmuladd32x4(v45, v_fmuladd32x4(v45, v_fmuladd32x4(v45, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v45, v_fmuladd32x4(v45, v_fmuladd32x4(v45, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v51 = v_fmul32x4(v_select32x4(v44, v_fmuladd32x4(v_fneg32x4(v50), v48, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v50, v48)), v_fadd32x4(v43, v43));
    *(uint128_t *)(((char *)((void *)self)) + 704) = v51;
    local_a8 = v_sub16x8(v12, v5);
    v52 = v_shuffle32x4(v_fsub32x4(v12, v5), local_a8, 0, 1, 2, 7);
    v53 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v52, v52, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v54 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
    v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
    *(uint128_t *)(((char *)((void *)self)) + 688) = v_fmuladd32x4(v_shuffle64x2(v53, v53, 1, 3), 0x4200000042000000, v52);
    v56 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7)));
    v57 = as_f32(rsqrtss(as_u32(v56)));
    v58 = f32_max_x86(0.0f, self->f0x2fc_f32 - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v56) & as_u32(f32_fma(f32_fma(v57 * v57 * v56, -0.5f, 0.5f), v57, v57) * v56)));
    self->f0x2fc_f32 = v58;
    self->f0x26e_8 = self->f0x26e_8 | 0x10;
    return v58;
}

void sub_141443600(struct class_14667ad00 *a1, void *a2)
{
    void *v1, *v2, *v4;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v11, v12;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[64];

    v1 = ((char *)((void *)a1)) + 768;
    if (a1->f0x518_8 != 0) {
        local_88 = *(uint128_t *)a2;
        sub_1414437a0(((struct s_140233fd0_0 *)(v1)), local_78, &local_88);
    } else {
        local_a8 = *(uint128_t *)a2;
        sub_1414437a0(((struct s_140233fd0_0 *)(v1)), &local_98, &local_a8);
        v2 = ((char *)((void *)a1)) + 192;
        v3 = *(uint128_t *)v2;
        v4 = (void *)a1->f0x310_64;
        v5 = v_fadd32x4(v3, local_98);
        v6 = *(uint128_t *)v4;
        v7 = v_shuffle32x4(0, *(uint128_u *)(((char *)(v4)) + 16), 4, 5, 6, 3);
        v8 = v_shuffle32x4(0, *(uint128_u *)(((char *)(v4)) + 32), 4, 5, 6, 3);
        local_b8 = v3;
        v9 = v_shuffle32x4(v5, local_b8, 0, 1, 2, 7);
        *(uint128_t *)(((char *)((void *)a1)) + 144) = v6;
        *(uint128_t *)(((char *)((void *)a1)) + 160) = v7;
        *(uint128_t *)(((char *)((void *)a1)) + 176) = v8;
        v10 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v11 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v10, v10), v9));
        v12 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v11));
        *(uint128_t *)v2 = v_shuffle32x4(v_shuffle32x4(v9, v_fmuladd32x4(v_fneg32x4(v11), u128(0x4200000042000000, 0x4200000042000000), v9), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v9), 0, 1, 2, 7);
        *(uint64_u *)local_78 = 0x3f800000;
        *(uint64_u *)&local_78[8] = 0;
        *(uint64_u *)&local_78[16] = 0x3f80000000000000;
        *(uint64_u *)&local_78[24] = 0;
        *(uint64_u *)&local_78[32] = 0;
        *(uint64_u *)&local_78[40] = 0x3f800000;
        *(uint128_t *)&local_78[48] = 0;
        ((struct class_146622660 *)(a1))->sub_1453e9150(local_78);
        sub_140db8cc0(((struct s_14002cd70_0 *)(a1->f0x8_64)), local_78);
    }
    a1->f0x560_8 = a1->f0x560_8 & 0xfd;
    sub_1454c1060(a1->f0x524_32, ((void *)(a1->f0x528_64)));
    sub_140db9190(a1);
    sub_1451ee910(a1); return;
}

uint64_t sub_1414437a0(struct s_1414437a0_0 *a1, void *a2, void *a3)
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
    struct s_14559e070_1 *v1;
    void *v2, *v7, *v18, *v20, *v73, *v75, *v76, *v81, *v87, *v92, *v94, *v144, *v145, *v154, *v156, *v159,
        *v162, *v169, *v170;
    uint128_t v3, v4, v5, v6, v8, v11, v12, v14, v15, v16, v17, v19, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v72, v77, v78, v79, v80, v82, v85, v88, v89, v90, v91, v93, v95, v96, v97, v98, v99, v100, v101,
        v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117,
        v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133,
        v134, v135, v136, v137, v138, v139, v140, v141, v146, v147, v148, v155, v157, v158, v160, v161,
        v163, v164, v165, v166, v171;
    uint64_t v9, v67, v68, v70, v71, v84, v151, v152, v167, v172;
    uint8_t v10, v13, v69, v83, v86, v142, v150;
    uint32_t v66;
    struct s_1414437a0_36 *v74;
    struct s_1414437a0_39 *v143;
    bool v149;
    struct s_1414437a0_40 *v153;
    struct s_1414437a0_41 *v168;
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
    sub_145336810(a1);
    v1 = (struct s_14559e070_1 *)a1->f0x10_64;
    *(uint128_t *)a2 = 0;
    if (a1->f0x218_8 == 0) {
        v2 = ((char *)((void *)v1)) + 48;
        v3 = *(uint128_t *)v2;
        v4 = *(uint128_t *)(((char *)((void *)v1)) + 224);
        v5 = *(uint128_t *)a3;
        v6 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 1, 2, 4, 7), v_shuffle32x4(v3, v3, 2, 0, 5, 7), *(uint128_u *)(((char *)((void *)v1)) + 208));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v7 = (void *)*(uint64_t __seg_gs *)0x58;
        v8 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v3, v3, 1, 2, 4, 7)), v_shuffle32x4(v4, v4, 2, 0, 5, 7), v6);
        v9 = *(uint64_u *)v7 + 4992;
        v10 = *(uint8_t *)v9;
        if (v10 == 0) {
            r14 = (r14 & 0xffffffffffffff00) | 1;
            v11 = v8 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v11, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                v12 = 0;
                goto L_b2;
            }
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v11, u128(0x47c3500047c35000, 0x47c3500047c35000))) & 7) != 0) {
                v12 = 0;
                goto L_b2;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v13 = v10;
        } else {
            sub_1455db994();
            v13 = *(uint8_t *)v9;
        }
        if ((v13 & 1) == 0) {
            r14 = (r14 & 0xffffffffffffff00) | 1;
            v14 = v4 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v14, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v14, u128(0x47c3500047c35000, 0x47c3500047c35000))) & 7) != 0) {
                v12 = 0;
                goto L_b2;
            }
        }
        v15 = *(uint128_t *)v2;
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v15 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x47c3500047c35000, 0x47c3500047c35000))) & 7) != 0) {
            r14 = (r14 & 0xffffffffffffff00) | 1;
            v12 = 0;
        } else {
            v16 = v_fmul32x4(v4, v5);
            v17 = *(uint128_t *)v1;
            v18 = ((char *)((void *)v1)) + 16;
            v19 = *(uint128_t *)v18;
            v20 = ((char *)((void *)v1)) + 32;
            v21 = *(uint128_t *)v20;
            v22 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v24) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v25 = rsqrtps(v24);
                *(uint128_t *)&local_178[112] = v16;
                v26 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v24) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v25, v25), v24), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v25, v25), v24);
                v27 = v_fmul32x4(v26, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
                v28 = v_ftosi_rtz32x4(v_fadd32x4(v27, (v27 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v29 = v_sitof32x4(v28);
                v30 = v_fmuladd32x4(v29, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v29, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v26));
                v31 = v_fmul32x4(v30, v30);
                v32 = v_fmuladd32x4(v31, v_fmuladd32x4(v31, v_fmuladd32x4(v31, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v33 = v_fmuladd32x4(v_fmul32x4(v31, v30), v_fmuladd32x4(v31, v_fmuladd32x4(v31, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v30);
                v34 = v28 & u128(0x100000001, 0x100000001);
                v35 = v_select32x4(v_eq32x4(v34, 0), v33, v32);
                v36 = v_select32x4(v_sub32x4(0, v34), v33, v32);
                v37 = v_select32x4(v_eq32x4(v28 & u128(0x200000002, 0x200000002), 0), v35, v35 ^ u128(0x8000000080000000, 0x8000000080000000));
                v38 = rcpps(v26);
                v39 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v26, v38, u128(0xbf800000bf800000, 0xbf800000bf800000))), v38, v38), *(uint128_u *)&local_178[112]);
                v40 = v_select32x4(v_eq32x4(v_sub32x4(v28, v_eq32x4(v38, v38)) & u128(0x200000002, 0x200000002), 0), v36, v36 ^ u128(0x8000000080000000, 0x8000000080000000));
                v41 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v40);
                v42 = v_fmul32x4(v37, v39);
                v43 = v_fmuladd32x4(v_fneg32x4(v39), v37, u128(0x8000000080000000, 0x8000000080000000));
                v44 = v_shuffle32x4(v42, v43, 0, 5, 2, 3);
                v45 = (uint32_t)v39;
                v46 = v_fmuladd32x4(v41, v_fmul32x4(v_shuffle32x4(v45, v45, 0, 0, 0, 0), v39), v_shuffle32x4(v_shuffle32x4(v44, v44, 0, 2, 5, 4), v40, 4, 1, 2, 3));
                v47 = v_fmuladd32x4(v41, v_fmul32x4(v_shuffle32x4(v39, v39, 1, 1, 5, 5), v39), v_shuffle32x4(v_shuffle32x4(v43, v42, 2, 2, 4, 4), v40, 0, 5, 2, 3));
                v48 = v_fmuladd32x4(v41, v_fmul32x4(v_shuffle32x4(v39, v39, 2, 2, 6, 6), v39), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v43, v42, 0, 0, 5, 4), v42, 2, 0, 6, 4), v40, 0, 1, 6, 3));
                v49 = (uint32_t)v17;
                v50 = (uint32_t)v19;
                v51 = (uint32_t)v21;
                v17 = v_fmuladd32x4(v48, v_shuffle32x4(v17, v17, 2, 2, 6, 6), v_fmuladd32x4(v47, v_shuffle32x4(v17, v17, 1, 1, 5, 5), v_fmul32x4(v46, v_shuffle32x4(v49, v49, 0, 0, 0, 0))));
                v21 = v_fmuladd32x4(v48, v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_fmuladd32x4(v47, v_shuffle32x4(v21, v21, 1, 1, 5, 5), v_fmul32x4(v46, v_shuffle32x4(v51, v51, 0, 0, 0, 0))));
                v19 = v_fmuladd32x4(v48, v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_fmuladd32x4(v47, v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_fmul32x4(v46, v_shuffle32x4(v50, v50, 0, 0, 0, 0))));
            }
            v12 = v_fmuladd32x4(v8, v5, v15);
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                v52 = 0x3f800000;
                v53 = 0x3f80000000000000;
                v54 = u128(0x3f800000, 0x0);
            } else {
                v55 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                v58 = rsqrtps(v57);
                v54 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v58, v58), v57), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58), v21);
                v59 = v_shuffle32x4(v54, v54, 2, 0, 5, 7);
                v60 = v_shuffle32x4(v54, v54, 1, 2, 4, 7);
                v61 = v_fmuladd32x4(v_fneg32x4(v60), v_shuffle32x4(v19, v19, 2, 0, 5, 7), v_fmul32x4(v59, v_shuffle32x4(v19, v19, 1, 2, 4, 7)));
                v62 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
                v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
                v65 = rsqrtps(v64);
                v52 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v65, v65), v64), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65), v61);
                v53 = v_fmuladd32x4(v_fneg32x4(v59), v_shuffle32x4(v52, v52, 1, 2, 4, 7), v_fmul32x4(v60, v_shuffle32x4(v52, v52, 2, 0, 5, 7)));
            }
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v12 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v12, u128(0x4974240049742400, 0x4974240049742400))) & 7) != 0) {
                v12 = 0;
            }
            *(uint128_t *)v1 = v52;
            *(uint128_t *)v18 = v53;
            *(uint128_t *)v20 = v54;
            *(uint128_t *)a2 = v12;
            r14 = 0;
        }
    } else {
        r14 = 0;
        v12 = 0;
    }
L_b2:
    *(ptr_u *)&local_178[80] = a3;
    sub_1447b6a70(v1);
    v66 = a1->f0xc_32;
    v67 = (uint8_t)v66;
    if ((uint8_t)v66 == 0) {
        v68 = 0;
    } else {
        __chkstk();
        v68 = (uint64_t)local_178 - (uint16_t)(v66 << 8);
    }
    sub_144fd8de0(((void *)(v68)), (uint8_t)v66);
    sub_14559e070(((void *)(v68)), v1);
    *(uint64_u *)&local_178[128] = v68;
    sub_14559e330(((void *)(v68)), v1);
    *(uint64_u *)&local_178[136] = v66;
    if ((uint8_t)v66 < 2) {
        v69 = 0;
    } else {
        v70 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
        *(uint64_u *)&local_178[104] = v67;
        *(uint64_u *)&local_178[96] = v67 - 1;
        *(ptr_u *)&local_178[88] = a2;
        *(uint64_u *)&local_178[64] = 0x7fffffff7fffffff;
        *(uint64_u *)&local_178[72] = 0x7fffffff7fffffff;
        *(uint64_u *)&local_178[112] = v70 + 4992;
        v71 = 0;
        v72 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v69 = 0;
        do {
            v73 = ((char *)((void *)a1)) + (v71 << 3);
            v74 = ((struct s_140be6a90_32 *)(*(ptr_u *)(((char *)(v73)) + 24)));
            v75 = (void *)*(uint64_t __seg_gs *)0x58;
            v76 = ((char *)((void *)v74)) + 48;
            v77 = *(uint128_t *)v76;
            v78 = *(uint128_t *)(((char *)((void *)v74)) + 224);
            v79 = *(uint128_t *)*(uint64_u *)&local_178[80];
            *(uint128_t *)&local_178[32] = *(uint128_t *)a2;
            v80 = v_fmuladd32x4(v_shuffle32x4(v78, v78, 1, 2, 4, 7), v_shuffle32x4(v77, v77, 2, 0, 5, 7), *(uint128_u *)(((char *)((void *)v74)) + 208));
            if (*(uint8_t *)(*(uint64_u *)(((char *)(v75)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v81 = *(ptr_u *)&local_178[112];
            v82 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v78, v78, 2, 0, 5, 7)), v_shuffle32x4(v77, v77, 1, 2, 4, 7), v80);
            v83 = *(uint8_t *)v81;
            if (v83 != 0) {
                v84 = r14;
            } else {
                v85 = v82 & v72;
                v84 = (r14 & 0xffffffffffffff00) | 1;
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v85, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                    r14 = v84;
                    goto continue_b41;
                }
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v85, u128(0x47c3500047c35000, 0x47c3500047c35000))) & 7) != 0) {
                    r14 = v84;
                    goto continue_b41;
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v86 = v83;
            } else {
                sub_1455db994();
                v87 = *(ptr_u *)&local_178[112];
                v86 = *(uint8_t *)v87;
            }
            if ((v86 & 1) == 0) {
                v88 = v78 & v72;
                v84 = (v84 & 0xffffffffffffff00) | 1;
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v88, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v88, u128(0x47c3500047c35000, 0x47c3500047c35000))) & 7) != 0) {
                    r14 = v84;
                    goto continue_b41;
                }
            }
            v89 = *(uint128_t *)v76;
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v72 & v89, u128(0x47c3500047c35000, 0x47c3500047c35000))) & 7) != 0) {
                r14 = (v84 & 0xffffffffffffff00) | 1;
                goto continue_b41;
            }
            v90 = v_fmul32x4(v78, v79);
            v91 = *(uint128_t *)v74;
            v92 = ((char *)((void *)v74)) + 16;
            v93 = *(uint128_t *)v92;
            v94 = ((char *)((void *)v74)) + 32;
            v95 = *(uint128_t *)v94;
            v96 = v_shuffle32x4(v_fmul32x4(v90, v90), 0, 0, 1, 2, 7);
            v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
            v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v98) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v99 = rsqrtps(v98);
                v100 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v98) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v99, v99), v98), u128(0x3f0000003f000000, 0x3f0000003f000000)), v99, v99), v98);
                v101 = rcpps(v100);
                *(uint128_t *)&local_178[48] = v101;
                v102 = v_fmul32x4(v100, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
                v103 = v_ftosi_rtz32x4(v_fadd32x4(v102, (v102 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v104 = v_sitof32x4(v103);
                v105 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v104, v_fmuladd32x4(v104, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v100));
                v106 = v_fmul32x4(v105, v105);
                v107 = v_fmuladd32x4(v106, v_fmuladd32x4(v106, v_fmuladd32x4(v106, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v108 = v_fmuladd32x4(v_fmul32x4(v106, v105), v_fmuladd32x4(v106, v_fmuladd32x4(v106, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v105);
                v109 = v103 & u128(0x100000001, 0x100000001);
                v110 = v_select32x4(v_eq32x4(v109, 0), v108, v107);
                v111 = v_select32x4(v_sub32x4(0, v109), v108, v107);
                v112 = *(uint128_t *)&local_178[48];
                v113 = v_select32x4(v_eq32x4(v103 & u128(0x200000002, 0x200000002), 0), v110, v110 ^ u128(0x8000000080000000, 0x8000000080000000));
                v114 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v100, v101, u128(0xbf800000bf800000, 0xbf800000bf800000))), v112, v112), v90);
                v115 = (uint32_t)v114;
                v116 = v_select32x4(v_eq32x4(v_sub32x4(v103, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v111, v111 ^ u128(0x8000000080000000, 0x8000000080000000));
                v117 = v_fmul32x4(v113, v114);
                v118 = v_fmuladd32x4(v_fneg32x4(v114), v113, u128(0x8000000080000000, 0x8000000080000000));
                v119 = v_shuffle32x4(v117, v118, 0, 5, 2, 3);
                v120 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v116);
                v121 = v_fmuladd32x4(v120, v_fmul32x4(v_shuffle32x4(v115, v115, 0, 0, 0, 0), v114), v_shuffle32x4(v_shuffle32x4(v119, v119, 0, 2, 5, 4), v116, 4, 1, 2, 3));
                v122 = v_fmuladd32x4(v120, v_fmul32x4(v_shuffle32x4(v114, v114, 1, 1, 5, 5), v114), v_shuffle32x4(v_shuffle32x4(v118, v117, 2, 2, 4, 4), v116, 0, 5, 2, 3));
                v123 = v_fmuladd32x4(v120, v_fmul32x4(v_shuffle32x4(v114, v114, 2, 2, 6, 6), v114), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v118, v117, 0, 0, 5, 4), v117, 2, 0, 6, 4), v116, 0, 1, 6, 3));
                v124 = (uint32_t)v91;
                v125 = (uint32_t)v93;
                v126 = (uint32_t)v95;
                v72 = *(uint128_t *)&local_178[64];
                v91 = v_fmuladd32x4(v123, v_shuffle32x4(v91, v91, 2, 2, 6, 6), v_fmuladd32x4(v122, v_shuffle32x4(v91, v91, 1, 1, 5, 5), v_fmul32x4(v121, v_shuffle32x4(v124, v124, 0, 0, 0, 0))));
                v95 = v_fmuladd32x4(v123, v_shuffle32x4(v95, v95, 2, 2, 6, 6), v_fmuladd32x4(v122, v_shuffle32x4(v95, v95, 1, 1, 5, 5), v_fmul32x4(v121, v_shuffle32x4(v126, v126, 0, 0, 0, 0))));
                v93 = v_fmuladd32x4(v123, v_shuffle32x4(v93, v93, 2, 2, 6, 6), v_fmuladd32x4(v122, v_shuffle32x4(v93, v93, 1, 1, 5, 5), v_fmul32x4(v121, v_shuffle32x4(v125, v125, 0, 0, 0, 0))));
            }
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v72 & v91, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                v127 = 0x3f800000;
                v128 = 0x3f80000000000000;
                v129 = u128(0x3f800000, 0x0);
            } else {
                v130 = v_shuffle32x4(v_fmul32x4(v95, v95), 0, 0, 1, 2, 7);
                v131 = v_fadd32x4(v_shuffle32x4(v130, v130, 0, 2, 4, 6), v_shuffle32x4(v130, v130, 1, 3, 5, 7));
                v132 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
                v133 = rsqrtps(v132);
                v129 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v133, v133), v132), u128(0x3f0000003f000000, 0x3f0000003f000000)), v133, v133), v95);
                v134 = v_shuffle32x4(v129, v129, 2, 0, 5, 7);
                v135 = v_shuffle32x4(v129, v129, 1, 2, 4, 7);
                v136 = v_fmuladd32x4(v_fneg32x4(v135), v_shuffle32x4(v93, v93, 2, 0, 5, 7), v_fmul32x4(v134, v_shuffle32x4(v93, v93, 1, 2, 4, 7)));
                v137 = v_shuffle32x4(v_fmul32x4(v136, v136), 0, 0, 1, 2, 7);
                v138 = v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7));
                v139 = v_fadd32x4(v_shuffle32x4(v138, v138, 0, 2, 4, 6), v_shuffle32x4(v138, v138, 1, 3, 5, 7));
                v140 = rsqrtps(v139);
                v127 = v_fmul32x4(v136, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v140, v140), v139), u128(0x3f0000003f000000, 0x3f0000003f000000)), v140, v140));
                v128 = v_fmuladd32x4(v_fneg32x4(v134), v_shuffle32x4(v127, v127, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v127, v127, 2, 0, 5, 7), v135));
            }
            v141 = v_fadd32x4(v_fmuladd32x4(v82, v79, v_fneg32x4(*(uint128_u *)&local_178[32])), v89);
            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v72 & v141, u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v141, u128(0x4974240049742400, 0x4974240049742400))) & 7) != 0) {
                v141 = 0;
            }
            *(uint128_t *)v74 = v127;
            *(uint128_t *)v92 = v128;
            *(uint128_t *)v94 = v129;
            *(uint128_t *)v76 = v141;
            r14 = (uint32_t)r14;
        continue_b41:
            sub_1447b6a70(v74);
            v142 = v74->f0x1d8_8;
            v143 = ((struct class_14667ae50 *)(*(ptr_u *)(((char *)(v73)) + 280)));
            v144 = (void *)(((uint32_t)v142 << 8) + *(uint64_u *)&local_178[128]);
            v69 = v69 | (v142 != 0);
            sub_14559e070(v144, ((struct s_1448a2620_33 *)(v74)));
            sub_145322890(v143, a1);
            VCALL(v143, 4)(v143, a1);
            sub_14559e330(v144, ((struct s_1448a2620_33 *)(v74)));
            a2 = *(ptr_u *)&local_178[88];
            v71 = v71 + 1;
        } while (*(uint64_u *)&local_178[96] != v71);
        v12 = *(uint128_t *)a2;
        v67 = *(uint64_u *)&local_178[104];
    }
    v145 = *(ptr_u *)&local_178[128];
    v146 = *(uint128_t *)v145;
    v147 = rcpps(v146);
    v148 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v147, v146, u128(0xbf800000bf800000, 0xbf800000bf800000)), v147, v_fneg32x4(v147)), v_fsub32x4(*(uint128_t *)(((char *)(v145)) + 240), *(uint128_u *)(((char *)(v145)) + 224)));
    *(uint128_t *)a2 = v_fadd32x4(v12, v148);
    v149 = (v69 & 1) == 0;
    if (!v149) {
        sub_140334fa0(a1, __noarg, __noarg, __noarg);
        v150 = a1->f0x218_8;
        if (v150 < *(uint8_t *)&local_178[136]) {
            v151 = (uint64_t)v150 + 255;
            for (;;) {
                v152 = (uint64_t)a1 + (v151 << 3) - 2024;
                v153 = ((struct s_140be6a90_32 *)(*(ptr_u *)v152));
                v154 = *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)(uint8_t)v151 << 3) + 280);
                v155 = *(uint128_t *)(((char *)((void *)v153)) + 224);
                v156 = ((char *)(v145)) + ((uint32_t)v153->f0x1d8_8 << 8);
                v157 = *(uint128_t *)v156;
                v158 = rcpps(v157);
                v159 = ((char *)((void *)v153)) + 48;
                v160 = *(uint128_t *)v159;
                v161 = v_fmuladd32x4(v_shuffle32x4(v155, v155, 1, 2, 4, 7), v_shuffle32x4(v160, v160, 2, 0, 5, 7), *(uint128_u *)(((char *)((void *)v153)) + 208));
                *(uint128_t *)v159 = v_fmuladd32x4(v_fsub32x4(*(uint128_t *)(((char *)(v156)) + 224), *(uint128_u *)(((char *)(v156)) + 240)), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v158, v157, u128(0xbf800000bf800000, 0xbf800000bf800000))), v158, v158), v_fsub32x4(v160, v148));
                v162 = *(ptr_u *)v152;
                v163 = *(uint128_t *)(((char *)(v162)) + 48);
                v164 = *(uint128_t *)(((char *)(v162)) + 224);
                v165 = v_shuffle32x4(v163, v163, 1, 2, 4, 7);
                v166 = v_fmuladd32x4(v_fneg32x4(v165), v_shuffle32x4(v164, v164, 2, 0, 5, 7), v_fmuladd32x4(v_shuffle32x4(v155, v155, 2, 0, 5, 7), v_shuffle32x4(v160, v160, 1, 2, 4, 7), v_fneg32x4(v161)));
                *(uint128_t *)(((char *)(v162)) + 208) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v163, v163, 2, 0, 5, 7)), v_shuffle32x4(v164, v164, 1, 2, 4, 7), v_fneg32x4(v166));
                VCALL(v154, 4)(v154, a1, v165, v166);
                if (v151 - (uint32_t)v67 != 254) {
                    v151 = v151 + 1;
                } else {
                    break;
                }
            }
        }
        sub_1451eedb0(a1);
        sub_145456270(a1);
    }
    sub_140334fa0(a1, __noarg, __noarg, __noarg);
    if (a1->f0x218_8 == 0) {
        if (*(uint8_t *)&local_178[136] != 0) {
            v167 = 0;
            do {
                v168 = ((struct s_140be6a90_32 *)(*(ptr_u *)(((char *)((void *)a1)) + (v167 << 3) + 16)));
                sub_14559e550(((char *)(v145)) + ((uint32_t)v168->f0x1d8_8 << 8), local_178);
                v169 = ((char *)((void *)v168)) + 224;
                v170 = ((char *)((void *)v168)) + 208;
                v171 = *(uint128_t *)v170;
                v167 = v167 + 1;
                *(uint128_t *)v169 = v_fadd32x4(*(uint128_t *)v169, *(uint128_u *)&local_178[16]);
                *(uint128_t *)v170 = v_fadd32x4(v171, *(uint128_u *)local_178);
            } while ((uint32_t)v67 != v167);
        }
        if (!v149) {
            sub_1451eedb0(a1);
            sub_1447b7300(a1);
        }
    }
    v172 = sub_1451eedb0(a1);
    if (((uint8_t)r14 & 1) != 0) {
        v172 = sub_1447b6ac0(a1);
    }
    return v172;
}
