#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c530a0.h"
#include "unsorted/140014650.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/140450d10.h"
#include "unsorted/141532f10.h"
#include "unsorted/1420016b0.h"
#include "unsorted/144c49e00.h"
#include "unsorted/144c4a480.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd5cf0.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/145227760.h"
#include "unsorted/145229410.h"
#include "unsorted/14549f490.h"

int32_t class_146714000::sub_144c530a0(uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_144c530a0_32 *v1;
    struct s_144c530a0_33 *v2;
    uint8_t v3, v92;
    struct s_144c530a0_34 *v4;
    struct s_144c530a0_35 *v5;
    struct s_144c530a0_36 *v6;
    uint128_t v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v66,
        v67, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v89, v90, v91, v93, v96,
        v97, v102;
    uint64_t v36, v86, v87, v94, v101, v104, v108, v113, v116, v120;
    float v64, v65;
    struct s_144c530a0_39 *v68;
    int32_t v69, v70, v85, v121, v122;
    uint32_t v84, v95, v99, v100, v103, v106, v107, v114, v115, v118, v119;
    void *v88, *v98, *v105, *v117;
    struct s_144c530a0_40 *v109;
    int64_t v110, v111, v112;
    uint8_t local_188[48];
    uint32_t local_150;
    uint32_t local_14c;
    uint8_t local_148[80];
    uint8_t local_f8[64];

    v1 = (struct s_144c530a0_32 *)sub_145229410(((struct s_140188290_32 *)(this->f0xa0_64)), __noarg, __noarg, ((void *)(a4)));
    v2 = (struct s_144c530a0_33 *)sub_144c4c080(this);
    v3 = v1 == NULL;
    if (((v2 == NULL) | v3) != 0) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | v3;
    }
    this->f0x22c_32 = 0;
    this->f0x23c_32 = 0;
    this->f0x24c_32 = 0;
    sub_140381eb0(((struct class_146705a30 *)(this)), local_188);
    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), local_f8);
    v4 = ((struct s_144c530a0_34 *)(*(ptr_u *)local_f8));
    if (v4 != NULL) {
        if ((uint8_t)VCALL(v4, 17)(v4)   != 0) {
            v5 = (struct s_144c530a0_35 *)v4->f0x180_64;
            if (v5 != NULL) {
                v6 = (struct s_144c530a0_36 *)v5->f0x8_64;
                v7 = *(uint128_t *)&v6->f0x10_32;
                v8 = *(uint128_t *)(((char *)((void *)v6)) + 32);
                v9 = *(uint128_t *)(((char *)((void *)v6)) + 48);
                v10 = *(uint128_t *)(((char *)((void *)v6)) + 64);
                v11 = v_shuffle32x4(v9, v_shuffle32x4(v7, v8, 0, 5, 2, 3), 4, 5, 2, 3);
                v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 6), v_shuffle32x4(v11, v11, 1, 2, 4, 5));
                v13 = v_fadd32x4(v12, v_shuffle32x4(v11, v11, 0, 1, 6, 4));
                v14 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v11, v12), v13, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v15 = rsqrtps(v14);
                v16 = v_shuffle32x4(v_shuffle32x4(v8, v9, 4, 5, 2, 3), v7, 2, 0, 5, 4);
                v17 = v_shuffle32x4(v_shuffle32x4(v7, v8, 4, 5, 2, 3), v9, 0, 5, 2, 3);
                v18 = v_shuffle32x4(v17, v17, 1, 2, 4, 4);
                v19 = v_fadd32x4(v16, v18);
                v20 = v_fsub32x4(v16, v18);
                v21 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v22 = v6->f0x38_32;
                v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
                v24 = v_shuffle32x4(v19, v20, 4, 1, 2, 3);
                v25 = v_shuffle32x4(v19, v20, 0, 5, 2, 3);
                v26 = (uint32_t)v21;
                v27 = v6->f0x10_32;
                v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
                v29 = v6->f0x24_32;
                v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
                v31 = (uint32_t)v_fcmp_olt32x4(0, v13);
                v32 = v_select32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v21, v21, 3, 3, 7, 7), v_shuffle32x4(v20, v14, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v28, v23) & v_fcmp_olt32x4(v30, v23), v_fmul32x4(v_shuffle32x4(v21, v21, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v19, v20, 1, 0, 6, 6), v14, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v28, v30), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v25, v25, 1, 2), v14, 0, 5, 2, 3), v_shuffle32x4(v21, v21, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v24, v24, 0, 2, 5, 4), v14, 4, 1, 2, 3)))));
                v33 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v34 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v33), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v33, v33);
                v35 = v_fround_rtz32x4(v_fmul32x4(v34, v10));
                v36 = v_truncsats32to16x4(v_ftosi_rtz32x4(v35));
                v37 = *(uint128_t *)&local_188[16];
                v38 = v_shuffle32x4(v_shuffle32x4(v10, v_fmuladd32x4(v_fneg32x4(v35), u128(0x4200000042000000, 0x4200000042000000), v10), 4, 5, 2, 3), ((uint128_t)v36 << 64) | v36, 0, 1, 2, 4);
                v39 = *(uint128_t *)local_188;
                v40 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v38, v38, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v41 = v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v40, v40, 1, 3), 0x4200000042000000, v38), *(uint128_u *)&local_188[32]);
                v42 = v_shuffle32x4(v39, v39, 1, 2, 4, 7);
                v43 = v_fneg32x4(v_shuffle32x4(v39, v39, 2, 0, 5, 7));
                v44 = v_fmuladd32x4(v43, v_shuffle32x4(v41, v41, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v41, v41, 2, 0, 5, 7), v42));
                v45 = v_fadd32x4(v44, v44);
                v46 = *(uint32_u *)&local_188[12];
                v47 = v_shuffle32x4(v46, v46, 0, 0, 0, 0);
                *(uint128_t *)&local_148[64] = v37;
                v48 = *(uint32_u *)local_188;
                v49 = *(uint32_u *)&local_188[4];
                v50 = *(uint32_u *)&local_188[8];
                v51 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v47, v45, v_fadd32x4(v41, v37)), v_fmuladd32x4(v43, v_shuffle32x4(v45, v45, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v45, v45, 2, 0, 5, 7), v42))), *(uint128_u *)&local_148[64], 0, 1, 2, 7);
                v52 = v_fround_rtz32x4(v_fmul32x4(v51, v34));
                v53 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v52));
                *(uint128_t *)&local_188[16] = v_shuffle32x4(v_shuffle32x4(v51, v_fmuladd32x4(v_fneg32x4(v52), u128(0x4200000042000000, 0x4200000042000000), v51), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v51), 0, 1, 2, 7);
                v54 = v32 ^ u128(0x8000000080000000, 0x8000000080000000);
                v55 = v_shuffle32x4(v54, v32, 0, 5, 2, 7);
                v56 = v_shuffle32x4(v54, v32, 4, 1, 2, 7);
                *(uint128_t *)local_188 = v_fmuladd32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_shuffle32x4(v56, v56, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_shuffle64x2(v32, v54, 1, 2), v_fmuladd32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_shuffle32x4(v55, v55, 3, 2, 5, 4), v_fmul32x4(v47, v32))));
            }
        }
    }
    local_14c = 0;
    local_150 = 0;
    sub_1404532b0(*(uint32_u *)(v2->f0x20_64 + 92), &local_14c, &local_150);
    v57 = *(uint128_t *)&local_188[16];
    v58 = (uint128_t)as_u32(f32_fma(as_f32(local_150) + as_f32(local_14c), -0.5f, *(float_u *)&local_188[24]));
    *(uint128_t *)&local_148[48] = v_shuffle32x4(v58, v58, 0, 0, 0, 0);
    v59 = v_shuffle32x4(v57, *(uint128_u *)&local_148[48], 0, 1, 6, 3);
    ((void (*)(FD_ANYARGS))sub_1403850c0)(this,   &v60);
    v61 = VCALL(v1, 4)(v1);
    sub_145100b40(((struct class_146707380 *)(this)));
    sub_145100b00(((struct class_146707380 *)(this)));
    this->vt->vf53(this);
    v62 = sub_145100b40(((struct class_146707380 *)(this)));
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v63);
    v64 = as_f32((uint32_t)v62) - as_f32((uint32_t)v63) + as_f32((uint32_t)this->vt->vf53(this));
    v65 = *(float_u *)(this->f0x8_64 + 92);
    ((void (*)(FD_ANYARGS))sub_1403850c0)(this,   &v66);
    v67 = v_shuffle32x4(v61, VCALL(v1, 4)(v1), 0, 4, 2, 3);
    *(uint64_u *)local_148 = v1->f0x40_64;
    *(uint64_u *)&local_148[8] = 0xffffffff;
    *(uint64_u *)&local_148[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_148[24] = 0;
    *(uint64_u *)&local_148[32] = (uint64_t)v_fcmp_olt32x4(0, v67) & (uint64_t)v_fdiv32x4(v_shuffle32x4(v60, insert128(v66, as_u32(f32_fma(v64, v65, as_f32((uint32_t)v66))), 0, 32), 0, 4, 2, 3), v67);
    *(uint32_u *)&local_148[40] = 0x1f30dca7;
    sub_144dd6e40(((struct s_144dd6e40_0 *)(local_148)));
    v68 = ((struct s_140014650_34 *)(*(ptr_u *)local_148));
    v69 = *(uint32_u *)&local_148[8];
    v70 = v68->f0x1c_32 & 0x7fffffff;
    if (((v69 >= v70) | (v69 < *(int32_u *)&local_148[16])) != 0) {
        return v69;
    }
    v71 = *(uint128_t *)local_188;
    v72 = *(uint32_u *)&local_188[12];
    v73 = v_shuffle32x4(v72, v72, 0, 0, 0, 0);
    v74 = *(uint128_t *)&local_188[32];
    v75 = v_fadd32x4(v71, v71);
    v76 = v_shuffle32x4(v71, v71, 1, 2, 4, 7);
    v77 = v_shuffle32x4(v71, v71, 2, 0, 5, 7);
    v78 = v_shuffle32x4(v75, v75, 1, 2, 4, 7);
    v79 = v_shuffle32x4(v75, v75, 2, 0, 5, 7);
    v80 = v_fmuladd32x4(v77, v75, v_fmul32x4(v78, v73));
    v81 = v_fmuladd32x4(v_fneg32x4(v73), v79, v_fmul32x4(v76, v75));
    v82 = v_fmuladd32x4(v_fneg32x4(v79), v77, v_fneg32x4(v_fmuladd32x4(v76, v78, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v83 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v59, v59, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v84 = v69;
    v85 = v70;
    for (;;) {
        v86 = v68->f0x20_64;
        if (v86 == 1 || v86 == 0xffffffffffffffe0 - (uint64_t)v68) break;
        v87 = (uint32_t)((int32_t)(v84 + *(uint32_u *)&local_148[12]) % v85);
        *(v256_u *)&local_f8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_f8 = v256(0, 0, 0, 0);
        v88 = ((char *)((void *)v68)) + 32 + v86 + v87 * 80;
        sub_141532f10(((struct s_1400525e0_35 *)(v88)), local_f8);
        v89 = *(uint32_u *)&local_f8[48];
        v90 = *(uint32_u *)&local_f8[52];
        v91 = *(uint32_u *)&local_f8[56];
        v92 = v2->f0xfa_8;
        v93 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v82, v_shuffle32x4(v80, v81, 0, 5, 2, 3), 4, 5, 2, 3), v74), v_shuffle32x4(v91, v91, 0, 0, 0, 0), v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v80, v_shuffle32x4(v81, v82, 0, 5, 2, 3), 4, 5, 2, 3), v74), v_shuffle32x4(v90, v90, 0, 0, 0, 0), v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v81, v_shuffle32x4(v82, v80, 0, 5, 2, 3), 4, 5, 2, 3), v74), v_shuffle32x4(v89, v89, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v83, v83, 1, 3), 0x4200000042000000, v59))));
        if (v92 > 14 || !(((uint32_t)0x718d >> ((uint32_t)v92 & 0x1f)) & 1)) {
            v94 = this->f0x22c_32;
        } else {
            v95 = this->f0x22c_32;
            if (((v95 == 0) | ((uint8_t)(v92 - 12) < 3)) != 0) {
                v94 = v95;
            } else {
                v96 = v_fsub32x4((uint128_t)*(uint64_u *)(this->f0x230_64 + ((uint64_t)(v95 - 1) << 4)), v93);
                v97 = v_fmul32x4(v96, v96);
                if (0.0025000002f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7)))) goto L_144c53902;
                v94 = v95;
            }
        }
        if ((uint32_t)v94 != this->f0x228_32) {
            v98 = (void *)this->f0x230_64;
        } else {
            v99 = ((uint32_t)v94 < 2 ? 1 : (uint32_t)v94 >> 1) + (uint32_t)v94;
            v98 = (void *)sub_144d9c140(16, (uint64_t)v99 << 4);
            v100 = this->f0x22c_32;
            if (v100 != 0) {
                memcpy(v98, ((void *)(this->f0x230_64)), (uint64_t)v100 << 4);
            }
            v101 = this->f0x230_64;
            if (v101 != 0) {
                sub_144d9c130(v101);
            }
            this->f0x230_64 = (uint64_t)v98;
            this->f0x228_32 = v99;
            v94 = this->f0x22c_32;
        }
        this->f0x22c_32 = v94 + 1;
        *(uint128_t *)(((char *)(v98)) + ((uint64_t)(uint32_t)v94 << 4)) = v_shuffle64x2(v93, v_shuffle64x2(v93, v93, 1, 2), 0, 2);
        v102 = sub_1420016b0(((struct s_1400525e0_35 *)(v88)));
        v103 = this->f0x23c_32;
        if (v103 != this->f0x238_32) {
            v104 = v103;
            v105 = (void *)this->f0x240_64;
        } else {
            v106 = (v103 < 2 ? 1 : v103 >> 1) + v103;
            v105 = (void *)sub_144d9c140(4, (uint64_t)v106 << 2);
            v107 = this->f0x23c_32;
            if (v107 != 0) {
                memcpy(v105, ((void *)(this->f0x240_64)), (uint64_t)v107 << 2);
            }
            v108 = this->f0x240_64;
            if (v108 != 0) {
                sub_144d9c130(v108);
            }
            this->f0x240_64 = (uint64_t)v105;
            this->f0x238_32 = v106;
            v104 = this->f0x23c_32;
        }
        this->f0x23c_32 = v104 + 1;
        *(float_u *)(((char *)(v105)) + ((uint64_t)(uint32_t)v104 << 2)) = f32_max_x86(as_f32((uint32_t)v102), 1.0f);
        v109 = ((struct s_140014650_34 *)(*(ptr_u *)local_148));
        v110 = (int32_t)(*(uint32_u *)&local_148[12] + *(uint32_u *)&local_148[8]);
        v111 = v109->f0x1c_32 & 0x7fffffff;
        v112 = v110 / v111;
        if ((int32_t)v112 != v112) __trap("de");
        v113 = v109->f0x20_64;
        v114 = *(uint32_u *)((v113 == 1 ? 0 : v113 + (uint64_t)v109 + 32) + (uint64_t)(uint32_t)(v110 % v111) * 80 + 72);
        v115 = this->f0x24c_32;
        if (v115 != this->f0x248_32) {
            v116 = v115;
            v117 = (void *)this->f0x250_64;
        } else {
            v118 = (v115 < 2 ? 1 : v115 >> 1) + v115;
            v117 = (void *)sub_144d9c140(4, (uint64_t)v118 << 2);
            v119 = this->f0x24c_32;
            if (v119 != 0) {
                memcpy(v117, ((void *)(this->f0x250_64)), (uint64_t)v119 << 2);
            }
            v120 = this->f0x250_64;
            if (v120 != 0) {
                sub_144d9c130(v120);
            }
            this->f0x250_64 = (uint64_t)v117;
            this->f0x248_32 = v118;
            v116 = this->f0x24c_32;
        }
        this->f0x24c_32 = v116 + 1;
        *(uint32_u *)(((char *)(v117)) + ((uint64_t)(uint32_t)v116 << 2)) = v114;
    L_144c53902:
        sub_14549f490(((struct s_14549f490_0 *)(local_148)));
        v121 = *(uint32_u *)&local_148[8];
        if (v121 < *(int32_u *)&local_148[16]) {
            v84 = v121;
            break;
        }
        v68 = ((struct s_140014650_34 *)(*(ptr_u *)local_148));
        v122 = v68->f0x1c_32 & 0x7fffffff;
        if (v121 >= v122) {
            v84 = v121;
            break;
        }
        v84 = v121;
        v85 = v122;
    }
    return v84;
}
