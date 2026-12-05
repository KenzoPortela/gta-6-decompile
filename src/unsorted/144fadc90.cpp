#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144fadc90.h"
#include "unsorted/14000a040.h"
#include "unsorted/14002ca80.h"
#include "unsorted/14006bb80.h"
#include "unsorted/14006fe50.h"
#include "unsorted/140077680.h"
#include "unsorted/1400c2400.h"
#include "unsorted/140104a00.h"
#include "unsorted/140165f30.h"
#include "unsorted/1401dda30.h"
#include "unsorted/1402a9b90.h"
#include "unsorted/1405ec360.h"
#include "unsorted/14076bdc0.h"
#include "unsorted/140af7130.h"
#include "unsorted/144da0df0.h"
#include "unsorted/144e404f0.h"
#include "unsorted/144e4c850.h"
#include "unsorted/144e98af0.h"
#include "unsorted/144fab520.h"
#include "unsorted/144fad5f0.h"
#include "unsorted/144fae500.h"
#include "unsorted/144fda6a0.h"
#include "unsorted/14515d910.h"
#include "unsorted/1454e3ba0.h"

void class_146545240::vf13(uint64_t a2, struct s_140105560_1 *a3)
{
    void *v1, *v2, *v6, *v63, *v64, *v69, *v73, *v78, *v79, *v96, *v104;
    struct s_144fadc90_32 *v3;
    uint128_t v4, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v65, v81, v82, v84,
        v85, v86, v87, v88, v89, v90, v91, v92, v93, v95, v97, v98, v99, v100, v101, v102, v103, v105,
        v106, v107, v108, v109;
    uint64_t v17, v60, v70, v71, v72, v74, v76, v80;
    int32_t v59;
    struct s_144fadc90_33 *v61;
    struct class_14667b090 *v62;
    struct s_144fadc90_36 *v66;
    int16_t v67;
    struct s_144fadc90_38 *v68;
    uint16_t v75, v77;
    struct s_144fadc90_45 *v83;
    float v94;
    uint8_t local_1c8[16];
    uint8_t local_1ac[20];
    uint8_t local_198[64];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[64];

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    if ((uint8_t)(*(uint8_t *)(((char *)(v1)) + 250) - 12) < 3) {
        return;
    }
    v2 = ((char *)(v1)) + 156;
    v3 = (struct s_144fadc90_32 *)sub_14515d910(*(uint32_u *)v2);
    if (v3 != NULL) {
        if ((uint8_t)sub_144fac730(v3, (int16_t)this->f0x220_16 > -1) != 0) {
            v4 = *(uint32_u *)&g_14abbef4c;
            v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
            v6 = *(ptr_u *)((this->f0x8_64 & 0xfffffffffffffff0) + 56);
            v7 = *(uint128_t *)(((char *)(v6)) + 128);
            v8 = *(uint128_t *)(((char *)(v6)) + 112);
            v9 = *(uint128_t *)(((char *)(v6)) + 96);
            v10 = *(uint128_t *)(((char *)(v6)) + 80);
            v11 = v_shuffle32x4(v9, 0, 0, 1, 2, 7);
            v12 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v7, v7, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v13 = v_fmuladd32x4(v_shuffle64x2(v12, v12, 1, 3), 0x4200000042000000, v7);
            v14 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v15 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v14), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v14, v14);
            v16 = v_fround_rtz32x4(v_fmul32x4(v15, v13));
            v17 = v_truncsats32to16x4(v_ftosi_rtz32x4(v16));
            v18 = v_shuffle32x4(v_shuffle32x4(v13, v_fmuladd32x4(v_fneg32x4(v16), u128(0x4200000042000000, 0x4200000042000000), v13), 4, 5, 2, 3), ((uint128_t)v17 << 64) | v17, 0, 1, 2, 4);
            *(uint128_t *)local_1c8 = v_shuffle32x4(v8, 0, 0, 1, 2, 7);
            sub_144fae500(((struct class_14653e240 *)(this)), &local_138);
            sub_144e409c0(((struct class_14653e240 *)(this)), &local_148);
            v19 = local_148;
            *(uint128_t *)&local_1ac[4] = v18;
            v20 = v_shuffle32x4(v_fmuladd32x4(v19, v5, v18), *(uint128_u *)&local_1ac[4], 0, 1, 2, 7);
            v21 = v_fround_rtz32x4(v_fmul32x4(v15, v20));
            v22 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v21));
            v23 = v_fmul32x4(v5, local_138);
            v24 = v_shuffle32x4(v_shuffle32x4(v20, v_fmuladd32x4(v_fneg32x4(v21), u128(0x4200000042000000, 0x4200000042000000), v20), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v22, v22, 0, 0, 0, 0), v20), 0, 1, 2, 7);
            v25 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            if ((v_fcmp_uge32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v27) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                v28 = *(uint128_t *)local_1c8;
                v29 = v28;
                v30 = v11;
            } else {
                v31 = rsqrtps(v27);
                v32 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v27) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v31, v31), v27), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31), v27);
                v33 = v_fmul32x4(v32, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
                v34 = v_ftosi_rtz32x4(v_fadd32x4(v33, (v33 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v35 = v_sitof32x4(v34);
                v36 = v_fmuladd32x4(v35, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v35, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v32));
                v37 = v_fmul32x4(v36, v36);
                v38 = v_fmuladd32x4(v37, v_fmuladd32x4(v37, v_fmuladd32x4(v37, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v39 = v_fmuladd32x4(v_fmul32x4(v36, v37), v_fmuladd32x4(v37, v_fmuladd32x4(v37, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v36);
                v40 = v34 & u128(0x100000001, 0x100000001);
                v41 = v_select32x4(v_eq32x4(v40, 0), v39, v38);
                v42 = v_select32x4(v_sub32x4(0, v40), v39, v38);
                v43 = v_select32x4(v_eq32x4(v34 & u128(0x200000002, 0x200000002), 0), v41, v41 ^ u128(0x8000000080000000, 0x8000000080000000));
                v44 = rcpps(v32);
                v45 = v_select32x4(v_eq32x4(v_sub32x4(v34, v_eq32x4(v32, v32)) & u128(0x200000002, 0x200000002), 0), v42, v42 ^ u128(0x8000000080000000, 0x8000000080000000));
                v46 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v32, v44, u128(0xbf800000bf800000, 0xbf800000bf800000))), v44, v44), v23);
                v47 = v_fmul32x4(v43, v46);
                v48 = v_fmuladd32x4(v_fneg32x4(v46), v43, u128(0x8000000080000000, 0x8000000080000000));
                v49 = v_shuffle32x4(v47, v48, 0, 5, 2, 3);
                v50 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v45);
                v51 = (uint32_t)v46;
                v52 = v_fmuladd32x4(v50, v_fmul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v46), v_shuffle32x4(v_shuffle32x4(v49, v49, 0, 2, 5, 4), v45, 4, 1, 2, 3));
                v53 = v_fmuladd32x4(v50, v_fmul32x4(v_shuffle32x4(v46, v46, 1, 1, 5, 5), v46), v_shuffle32x4(v_shuffle32x4(v48, v47, 2, 2, 4, 4), v45, 0, 5, 2, 3));
                v54 = (uint32_t)v10;
                v55 = v_fmuladd32x4(v50, v_fmul32x4(v_shuffle32x4(v46, v46, 2, 2, 6, 6), v46), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4(v48, v47, 0, 0, 5, 4), v47, 2, 0, 6, 4), v45, 0, 1, 6, 3));
                v56 = (uint32_t)v9;
                v57 = (uint32_t)v8;
                v28 = v_fmuladd32x4(v55, v_shuffle32x4(v8, v8, 2, 2, 6, 6), v_fmuladd32x4(v53, v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_fmul32x4(v52, v_shuffle32x4(v57, v57, 0, 0, 0, 0))));
                v29 = *(uint128_t *)local_1c8;
                v30 = v_fmuladd32x4(v55, v_shuffle32x4(v9, v9, 2, 2, 6, 6), v_fmuladd32x4(v53, v_shuffle32x4(v9, v9, 1, 1, 5, 5), v_fmul32x4(v52, v_shuffle32x4(v56, v56, 0, 0, 0, 0))));
                v10 = v_fmuladd32x4(v55, v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_fmuladd32x4(v53, v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_fmul32x4(v52, v_shuffle32x4(v54, v54, 0, 0, 0, 0))));
            }
            *(uint128_t *)local_198 = v10;
            *(uint128_t *)&local_198[16] = v_shuffle32x4(v30, v11, 0, 1, 2, 7);
            *(uint128_t *)&local_198[32] = v_shuffle32x4(v28, v29, 0, 1, 2, 7);
            v58 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v24, v24, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_198[48] = v_fmuladd32x4(v_shuffle64x2(v58, v58, 1, 3), 0x4200000042000000, v24);
            v59 = v3->f0x94_32;
            if (v59 >= 1) {
                v60 = 0;
                do {
                    sub_140105560(((struct s_14002cd70_0 *)(*(uint64_u *)(v3->f0x98_64 + (v60 << 3)))), a3, local_198);
                    v60 = v60 + 1;
                } while ((uint64_t)v59 != v60);
            }
        }
    }
    v61 = (struct s_144fadc90_33 *)sub_144da0df0(*(uint32_u *)v2);
    if (v61 == NULL) {
        return;
    }
    if ((v61->f0x28_8 & 4) != 0) {
        return;
    }
    if ((uint8_t)this->vt->vf60(this)   == 0) {
        return;
    }
    v62 = (struct class_14667b090 *)((a3->f0x28_64 + 15) & 0xfffffffffffffff0);
    v63 = ((char *)((void *)v62)) + 112;
    if ((uint64_t)v63 > a3->f0x38_64) {
        v62 = NULL;
    } else {
        a3->f0x28_64 = (uint64_t)v63;
        if (v62 != NULL) {
            *(uint64_u *)local_198 = 0x3f8000003f800000;
            *(uint64_u *)&local_198[8] = 0x3f8000003f800000;
            class_14667b090__ctor(v62, local_198);
        }
    }
    v64 = *(ptr_u *)(*(uint64_u *)(VCALL(v1, 55)(v1)   + 16) + 32);
    v65 = v_fsub32x4(*(uint128_t *)(((char *)(v64)) + 32), *(uint128_u *)(((char *)(v64)) + 48));
    v66 = ((struct s_1405f1350_32 *)(*(ptr_u *)(((char *)(v1)) + 32)));
    v67 = *(uint16_u *)(*(uint64_u *)v66->f0xf8_64 + 2);
    if (v67 >= 0) {
        v68 = (struct s_144fadc90_38 *)sub_144e4c850(v66->f0x58_32, v66->f0x84_8);
        sub_14076bdc0(((void *)(*(uint64_u *)(*(uint64_u *)(v68->f0x18_64 + 24) + 40))), local_1ac, (uint32_t)v67);
        v69 = (void *)v68->f0x20_64;
        v70 = sub_14006bb80(v69, v68->f0x34_16, *(uint32_u *)local_1ac);
        if ((uint16_t)v70 != 0xffff) {
            v71 = this->f0x8_64;
            *(ptr_u *)local_1c8 = v62;
            v72 = sub_1454e3ba0(((struct s_14002cd70_38 *)(*(uint64_u *)(sub_144e98af0(v71) + 368))), (uint16_t)v70);
            v73 = ((char *)(v69)) + (int64_t)(int16_t)v70 * 112;
            v74 = (uint64_t)v73 + ((int64_t)*(int32_u *)(g_1466c7130 + ((uint64_t)(uint32_t)v72 << 2)) << 1) + 26;
            v75 = *(uint16_u *)v74;
            v76 = (uint64_t)v73 + ((int64_t)*(int32_u *)(g_146161460 + ((uint64_t)(uint32_t)sub_1454e3ba0(((struct s_14002cd70_38 *)(*(uint64_u *)(sub_144e98af0(v71) + 368))), (uint16_t)v70) << 2)) << 1) + 26;
            v77 = *(uint16_u *)v76;
            if (v75 >= v77) {
                v65 = 0;
            } else {
                v78 = (void *)(((uint32_t)((uint64_t)v75 * 5) << 4) + v68->f0x28_64 + 48);
                v79 = (void *)(((uint32_t)v75 << 6) + *(uint64_u *)(*(uint64_u *)(v68->f0x10_64 + 32) + 120) + 48);
                v80 = v77 - (uint64_t)v75;
                v81 = 0;
                v82 = 0;
                do {
                    v83 = ((struct s_1401e2cc0_36 *)(*(ptr_u *)v78));
                    v84 = *(uint128_t *)(((char *)(v79)) - 48);
                    v85 = *(uint128_t *)v79;
                    v86 = *(uint128_t *)(((char *)(v79)) - 32);
                    v87 = *(uint128_t *)(((char *)(v79)) - 16);
                    v88 = v83->f0x30_32;
                    v89 = v83->f0x34_32;
                    v90 = v83->f0x20_32;
                    v91 = v83->f0x38_32;
                    v92 = v83->f0x24_32;
                    v93 = v83->f0x28_32;
                    v81 = v_fmin_x86_32x4(v81, v_fmuladd32x4(v87, v_shuffle32x4(v91, v91, 0, 0, 0, 0), v_fmuladd32x4(v86, v_shuffle32x4(v89, v89, 0, 0, 0, 0), v_fmuladd32x4(v84, v_shuffle32x4(v88, v88, 0, 0, 0, 0), v85))));
                    v82 = v_fmax_x86_32x4(v82, v_fmuladd32x4(v87, v_shuffle32x4(v93, v93, 0, 0, 0, 0), v_fmuladd32x4(v86, v_shuffle32x4(v92, v92, 0, 0, 0, 0), v_fmuladd32x4(v84, v_shuffle32x4(v90, v90, 0, 0, 0, 0), v85))));
                    v78 = ((char *)(v78)) + 80;
                    v79 = ((char *)(v79)) + 64;
                    v80 = v80 - 1;
                } while (v80 != 0);
                v65 = v_fsub32x4(v82, v81);
            }
            v62 = ((struct class_14667b090 *)(*(ptr_u *)local_1c8));
        }
    }
    v94 = this->f0x55c_f32 - this->f0x588_f32;
    local_158 = v_shuffle32x4(v_shuffle32x4(v65, (uint128_t)as_u32(v94), 0, 1, 4, 3), v65, 0, 1, 2, 4);
    sub_144fda6a0(v62, &local_158);
    v95 = sub_140af7390(((struct s_1400016d0_33 *)(v1)), 0);
    v96 = (void *)a3->f0x10_64;
    v97 = *(uint128_t *)v96;
    v98 = *(uint128_t *)(((char *)(v96)) + 16);
    v99 = *(uint128_t *)(((char *)(v96)) + 32);
    v100 = v_fmul32x4(v97, 0);
    v101 = v_fmuladd32x4(0, v97, *(uint128_u *)(((char *)(v96)) + 48));
    v102 = (uint128_t)as_u32(f32_fma(v94, 0.5f, -as_f32((uint32_t)v95)) + this->f0x588_f32);
    v103 = v_shuffle32x4(v102, v102, 0, 0, 0, 0);
    *(uint128_t *)local_198 = v_fmuladd32x4(v99, 0, v_fmuladd32x4(v98, 0, v97));
    *(uint128_t *)&local_198[16] = v_fmuladd32x4(v99, 0, v_fadd32x4(v100, v98));
    *(uint128_t *)&local_198[32] = v_fadd32x4(v_fmuladd32x4(v98, 0, v100), v99);
    *(uint128_t *)&local_198[48] = v_fmuladd32x4(v103, v99, v_fmuladd32x4(0, v98, v101));
    v104 = (void *)a3->f0x18_64;
    v105 = *(uint128_t *)v104;
    v106 = *(uint128_t *)(((char *)(v104)) + 16);
    v107 = *(uint128_t *)(((char *)(v104)) + 32);
    v108 = v_fmul32x4(v105, 0);
    v109 = v_fmuladd32x4(0, v105, *(uint128_u *)(((char *)(v104)) + 48));
    *(uint128_t *)local_128 = v_fmuladd32x4(v107, 0, v_fmuladd32x4(v106, 0, v105));
    *(uint128_t *)&local_128[16] = v_fmuladd32x4(v107, 0, v_fadd32x4(v108, v106));
    *(uint128_t *)&local_128[32] = v_fadd32x4(v_fmuladd32x4(v106, 0, v108), v107);
    *(uint128_t *)&local_128[48] = v_fmuladd32x4(v103, v107, v_fmuladd32x4(v106, 0, v109));
    sub_144fad5f0(((struct s_144fad5f0_0 *)(a3)), 4096, ((struct s_14002eb40_35 *)(v62)), ((struct s_140118050_0 *)(local_198)), ((uint64_t)(local_128)), 64, 2560, 0);
    return;
}
