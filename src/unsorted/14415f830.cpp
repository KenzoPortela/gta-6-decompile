#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14415f830.h"
#include "unsorted/140003340.h"
#include "unsorted/140007de0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140014650.h"
#include "unsorted/140014c20.h"
#include "unsorted/1400189b0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/1400525e0.h"
#include "unsorted/140073530.h"
#include "unsorted/140092750.h"
#include "unsorted/14013b300.h"
#include "unsorted/14015c7e0.h"
#include "unsorted/1401ea720.h"
#include "unsorted/1401ef860.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1406b7620.h"
#include "unsorted/140a88b20.h"
#include "unsorted/140a88d60.h"
#include "unsorted/142be1d80.h"
#include "unsorted/143ddc830.h"
#include "unsorted/1440aeb60.h"
#include "unsorted/144395210.h"
#include "unsorted/144395250.h"
#include "unsorted/1443952d0.h"
#include "unsorted/1443953d0.h"
#include "unsorted/144a1e1b0.h"
#include "unsorted/144a240b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9e2f0.h"
#include "unsorted/144da3550.h"
#include "unsorted/144dd5cf0.h"
#include "unsorted/144deb740.h"
#include "unsorted/14525fbb0.h"
#include "unsorted/14549f490.h"
#include "unsorted/1454f86a0.h"

void sub_14415f830(struct s_144d9e2f0_0 *a1, void *a2)
{
    sub_144395210(a1, a2); return;
}

uint64_t sub_14415f840(uint128_t a1, uint128_t a2, uint128_t a3)
{
    uint64_t v1;
    uint32_t v2;

    if (!(as_f32((uint32_t)a2) > as_f32((uint32_t)a1))) {
        if (!(as_f32((uint32_t)a1) > as_f32((uint32_t)a2))) {
            v1 = as_f32((uint32_t)a1) == as_f32((uint32_t)a3);
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v2 = v_fcmp_ole32x4(a3, a2) | v_fcmp_ole32x4(a1, a3);
    } else {
        v2 = v_fcmp_ole32x4(a3, a2) & v_fcmp_ole32x4(a1, a3);
    }
    v1 = v2;
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

uint128_t sub_14415f880(struct s_14415f880_0 *a1, float a2)
{
    uint64_t v1, v2;
    uint128_t v3, v4, v5;
    float v6, v7;

    v1 = sub_144debca0(a1);
    v2 = sub_144debcd0(a1);
    ((void (*)(FD_ANYARGS))sub_144debdd0)(a1,   &v3);
    ((void (*)(FD_ANYARGS))sub_144debd00)(a1,   &v4);
    ((void (*)(FD_ANYARGS))sub_144debda0)(a1,   &v5);
    if (a2 > 1.0f) {
        return 0;
    }
    if (0.0f > a2) {
        return 0;
    }
    v6 = a1->f0x48_f32;
    v7 = a1->f0x4c_f32;
    if (v6 == v7) {
        return v3;
    }
    if (!f32_lessgreater(as_f32((uint32_t)v4), 0.0f) && !f32_unordered(as_f32((uint32_t)v4), 0.0f)) {
        if (!f32_lessgreater(as_f32((uint32_t)v5), 0.0f) && !f32_unordered(as_f32((uint32_t)v5), 0.0f)) {
            return v3;
        }
    }
    if (!(as_f32((uint32_t)v5) > a2)) {
        if (a2 > 1.0f - as_f32((uint32_t)v4) && (uint8_t)v1 == 0) {
            v3 = insert128(v3, as_u32(as_f32((uint32_t)v3) * (1.0f - a2) / as_f32((uint32_t)v4)), 0, 32);
        }
    } else if ((uint8_t)v2 == 0) {
        v3 = insert128(v3, as_u32(as_f32((uint32_t)v3) * a2 / as_f32((uint32_t)v5)), 0, 32);
    }
    return v3;
}

void sub_14415f970(struct s_144d9e2f0_0 *a1, void *a2, uint128_t a3)
{
    sub_1443953d0(a1, a2, a3); return;
}

int8_t sub_14415f980(struct s_144d9e2f0_0 *a1, struct s_14415f9b0_0 *a2, void *a3)
{
    uint32_t local_1c;

    sub_144395250(a1, &local_1c);
    return sub_14415f9b0(a2, local_1c, a3);
}

int8_t sub_14415f9b0(struct s_14415f9b0_0 *a1, uint32_t a2, void *a3)
{
    uint8_t v1;
    uint8_t local_58[64];

    v1 = a1->f0x30_8;
    if (v1 == 3) {
        *(uint128_t *)&local_58[48] = 0;
        sub_144a1e1b0(((struct s_1400016d0_33 *)(a1)), a2, local_58);
        *(uint128_t *)a3 = *(uint128_t *)&local_58[48];
    }
    return v1 == 3;
}

void sub_14415f9f0(struct s_144d9e2f0_0 *a1, void *a2)
{
    sub_1443952d0(a1, a2); return;
}

int32_t sub_14415fa00(struct s_144d9e2f0_0 *a1, struct s_1401ef860_0 *a2, uint64_t a3)
{
    return sub_142be1fb0(a1, a2, a3);
}

struct class_1465adbf0 *class_1465adbf0::ctor(struct s_140007de0_32 *a2)
{
    uint64_t local_18;

    ((struct class_146187b70 *)((struct class_146187b70 *)this))->ctor_13();
    this->vt = ((struct class_1465adbf0_vtbl *)((void *)&g_1465adbf0));
    sub_14525fbb0(((char *)((void *)this)) + 8);
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    sub_1454f86a0(((struct s_140005030_32 *)(&local_18)), a2->f0x60_32, 0);
    this->f0x8_64 = local_18;
    return this;
}

struct class_1465adbf0 *class_1465adbf0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    v1 = this->f0x18_64;
    this->f0x14_32 = 0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

void class_1465adbf0::vf1(struct s_14000b810_32 *a2, uint128_t a3, uint64_t a4)
{
    uint32_t v1, v2, v10, v13, v14, v20, v25, v27, v31, v33, v34, v45, v47, v48, v51, v54, v56, v58, v89;
    struct s_14415fac0_32 *v3;
    struct s_14415fac0_33 *v4;
    int32_t v5, v6, v7, v8, v18, v19;
    uint64_t v9, v11, v12, v16, v22, v24, v32, v59, v64, v88;
    void *v15, *v17, *v23, *v26, *v28, *v46, *v49, *v57, *v67;
    struct s_14415fac0_34 *v21;
    struct s_14415fac0_35 *v29;
    struct s_14415f9b0_0 *v30;
    struct s_14415fac0_36 *v35;
    uint128_t v36, v37, v38, v39, v40, v41, v42, v43, v50, v52, v53, v55, v61, v62, v63, v65, v66, v68,
        v69, v70, v71, v72, v73, v74, v75, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87;
    float v44, v76;
    struct s_144a241e0_0 *v60;
    uint32_t local_1c0;
    uint32_t local_1bc;
    uint8_t local_1b8[16];
    uint8_t local_1a8[40];
    uint32_t local_17c;
    uint8_t local_178[16];
    uint8_t local_168[40];
    uint8_t local_13c[52];
    uint128_t local_108;
    uint8_t local_f8[44];
    uint8_t local_c8[16];

    v1 = this->f0x8_32;
    v2 = this->f0xc_32;
    *(uint64_u *)&local_1a8[32] = a4;
    sub_140073530(((struct class_14670d520 *)(local_c8)), v1, v2);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_c8[8]) == 0) {
        return;
    }
    this->f0x14_32 = 0;
    v3 = (struct s_14415fac0_32 *)sub_140a88d60(((struct s_140014c20_0 *)(local_c8)));
    if (v3 != NULL) {
        v3->f0x10_32 = v3->f0x10_32 + 1;
    }
    *(ptr_u *)&local_1a8[16] = v3;
    *(uint64_u *)local_f8 = a2->f0x40_64;
    *(uint64_u *)&local_f8[8] = 0xffffffff;
    *(uint64_u *)&local_f8[16] = 0xffffffffffffffff;
    *(uint64_u *)&local_f8[24] = 0;
    *(uint32_u *)&local_f8[32] = a3;
    *(uint32_u *)&local_f8[36] = a3;
    *(uint32_u *)&local_f8[40] = 0xff123881;
    sub_144dd6e40(((struct s_144dd6e40_0 *)(local_f8)));
    v4 = ((struct s_140014650_34 *)(*(ptr_u *)local_f8));
    v5 = *(uint32_u *)&local_f8[8];
    v6 = v4->f0x1c_32 & 0x7fffffff;
    if (((v5 >= v6) | (v5 < *(int32_u *)&local_f8[16])) == 0) {
        v7 = v5;
        v8 = v6;
        do {
            v9 = v4->f0x20_64;
            if (v9 == 1 || v9 == 0xffffffffffffffe0 - (uint64_t)v4) break;
            sub_140092750(local_1a8, ((uint64_t)(((char *)((void *)v4)) + 32 + v9 + (uint64_t)(uint32_t)((int32_t)(v7 + *(uint32_u *)&local_f8[12]) % v8) * 80)));
            v10 = this->f0x14_32;
            if (v10 != this->f0x10_32) {
                v11 = v10;
                v12 = this->f0x18_64;
            } else {
                v13 = (v10 < 2 ? 1 : v10 >> 1) + v10;
                v12 = sub_144d9c140(8, (uint64_t)v13 << 3);
                v14 = this->f0x14_32;
                v15 = (void *)this->f0x18_64;
                if (v14 != 0) {
                    v16 = 0;
                    do {
                        v17 = (void *)(v12 + v16);
                        if (v17 != NULL) {
                            *(uint64_u *)v17 = *(uint64_u *)(((char *)(v15)) + v16);
                        }
                        v16 = v16 + 8;
                    } while ((uint64_t)v14 << 3 != v16);
                    v15 = (void *)this->f0x18_64;
                }
                if (v15 == NULL) {
                    v11 = v14;
                } else {
                    sub_144d9c130(((uint64_t)(v15)));
                    v11 = this->f0x14_32;
                }
                this->f0x18_64 = v12;
                this->f0x10_32 = v13;
            }
            this->f0x14_32 = v11 + 1;
            if (v12 != 0) {
                *(uint64_u *)(v12 + ((uint64_t)(uint32_t)v11 << 3)) = *(uint64_u *)local_1a8;
            }
            sub_14549f490(((struct s_14549f490_0 *)(local_f8)));
            v18 = *(uint32_u *)&local_f8[8];
            if (v18 < *(int32_u *)&local_f8[16]) break;
            v4 = ((struct s_140014650_34 *)(*(ptr_u *)local_f8));
            v19 = v4->f0x1c_32 & 0x7fffffff;
            v7 = v18;
            v8 = v19;
        } while (v7 < v8);
    }
    v20 = this->f0x14_32;
    if (v20 == 0) {
        v21 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_1a8[16]));
    } else {
        v22 = (uint64_t)v20 << 3;
        *(uint64_u *)&local_1a8[24] = 0;
        *(uint64_u *)&local_168[24] = 0;
        local_1c0 = 0;
        *(uint128_t *)local_1a8 = 0;
        *(uint128_t *)local_1b8 = 0;
        *(uint64_u *)&local_168[32] = v22;
        v23 = (void *)this->f0x18_64;
        v24 = 0;
        v25 = 0;
        v26 = NULL;
        v27 = 0;
        do {
            v28 = ((char *)(v23)) + v24;
            v29 = ((struct s_1400525e0_35 *)(*(ptr_u *)v28));
            if ((uint8_t)sub_14415f840(v29->f0x48_32, v29->f0x4c_32, a3) == 0) goto continue_b49;
            sub_14415f830(v29, &local_17c);
            v30 = (struct s_14415f9b0_0 *)sub_1441602e0(this->f0x8_32, this->f0xc_32, local_17c);
            if (v30 == NULL) goto continue_b49;
            sub_14415f9f0(((struct s_1400525e0_35 *)(*(uint64_u *)v28)), &local_1bc);
            v31 = local_1bc;
            if (v31 == 0xb33942be || v31 == 0x2d87846e) {
                v32 = sub_14415fa00(((struct s_1400525e0_35 *)(*(uint64_u *)v28)), ((struct s_1401ea720_1 *)(*(uint64_u *)&local_1a8[16])), ((uint64_t)(local_168)));
            } else {
                if (v31 != 0x6720592) {
                    v33 = v25;
                    v22 = *(uint64_u *)&local_168[32];
                    v25 = v33;
                    goto continue_b49;
                }
                v32 = sub_14415f980(((struct s_1400525e0_35 *)(*(uint64_u *)v28)), v30, local_168);
            }
            if ((uint8_t)v32 == 0) {
                v34 = v25;
                v22 = *(uint64_u *)&local_168[32];
                v25 = v34;
            } else {
                sub_14415f970(((struct s_1400525e0_35 *)(*(uint64_u *)v28)), local_178, a3);
                v35 = ((struct s_1403b85a0_0 *)(*(ptr_u *)&local_1a8[32]));
                v36 = *(uint128_t *)(((char *)((void *)v35)) + 48);
                v37 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v36, v36, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v38 = *(uint128_t *)local_168;
                v39 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v38, v38, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v40 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v37, v37, 1, 3), v36), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v39, v39, 1, 3), v_fneg32x4(v38)));
                v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
                v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                v44 = as_f32(rsqrtss((uint32_t)v43));
                *(float_u *)&local_178[8] = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v43)), 0, 32) & insert128(v43, as_u32(f32_fma(f32_fma(-0.5f, v44 * v44 * as_f32((uint32_t)v43), 0.5f), v44, v44) * as_f32((uint32_t)v43)), 0, 32))) - v35->f0x54_f32;
                if (local_1c0 != v25) {
                    v45 = local_1c0;
                    v46 = *(ptr_u *)&local_1a8[24];
                    v47 = v25;
                } else {
                    v48 = (v25 < 2 ? 1 : v25 >> 1) + v25;
                    v46 = (void *)sub_144d9c140(16, (uint64_t)v48 << 4);
                    v49 = *(ptr_u *)&local_168[24];
                    if (v25 != 0) {
                        memcpy(v46, v49, (uint64_t)v25 << 4);
                    }
                    if (v49 != NULL) {
                        sub_144d9c130(((uint64_t)(v49)));
                    }
                    *(ptr_u *)&local_1a8[8] = v46;
                    *(uint32_u *)local_1a8 = v48;
                    v45 = *(uint32_u *)&local_1a8[4];
                    v47 = v48;
                }
                v50 = *(uint128_t *)local_178;
                v51 = v45 + 1;
                *(ptr_u *)&local_1a8[24] = v46;
                *(uint32_u *)&local_1a8[4] = v51;
                local_1c0 = v51;
                *(uint128_t *)(((char *)(v46)) + ((uint64_t)v45 << 4)) = v50;
                local_108 = *(uint128_t *)local_178;
                v52 = sub_14415f880(((struct s_1400525e0_35 *)(*(uint64_u *)v28)), a3);
                sub_144160320(((void *)(*(uint64_u *)&local_1a8[32])), v52, ((struct s_140014c20_0 *)(&local_108)), local_168);
                v53 = *(uint128_t *)local_168;
                v54 = *(uint32_u *)&local_1b8[4];
                v55 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v53, v53, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                if (v54 != *(uint32_u *)local_1b8) {
                    v26 = *(ptr_u *)&local_1b8[8];
                } else {
                    v56 = (v54 < 2 ? 1 : v54 >> 1) + v54;
                    v26 = (void *)sub_144d9c140(16, (uint64_t)v56 << 4);
                    v57 = *(ptr_u *)&local_1b8[8];
                    if (v54 != 0) {
                        memcpy(v26, v57, (uint64_t)v54 << 4);
                    }
                    if (v57 != NULL) {
                        sub_144d9c130(((uint64_t)(v57)));
                    }
                    *(ptr_u *)&local_1b8[8] = v26;
                    *(uint32_u *)local_1b8 = v56;
                }
                v58 = v54 + 1;
                *(uint32_u *)&local_1b8[4] = v58;
                v59 = *(uint64_u *)&local_1a8[24];
                *(uint128_t *)(((char *)(v26)) + ((uint64_t)v54 << 4)) = v_fmuladd32x4(v_shuffle64x2(v55, v55, 1, 3), 0x4200000042000000, v53);
                *(uint64_u *)&local_168[24] = v59;
                v27 = v58;
                v22 = *(uint64_u *)&local_168[32];
                v25 = v47;
            }
        continue_b49:
            v24 = v24 + 8;
        } while (v22 != v24);
        if (*(uint32_u *)&local_1a8[4] == v27) {
            v60 = ((struct s_14013b300_32 *)(*(ptr_u *)&local_1a8[32]));
            v61 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v62 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v61), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v61, v61);
            v63 = v_fround_rtz32x4(v_fmul32x4(v62, 0));
            v64 = v_truncsats32to16x4(v_ftosi_rtz32x4(v63));
            v65 = v_shuffle32x4(v_fmul32x4(v63, u128(0xc2000000c2000000, 0xc2000000c2000000)), ((uint128_t)v64 << 64) | v64, 0, 1, -1, 4);
            *(uint128_t *)local_168 = v65;
            *(uint128_t *)local_178 = v65;
            sub_144a246a0(((struct s_1400095e0_32 *)(local_1a8)), v60, &local_1bc, ((uint64_t)(local_168)));
            sub_144a240b0(((struct s_1400095e0_32 *)(local_1b8)), v60, 0.0, local_13c, ((uint64_t)(local_178)));
            v66 = *(uint128_t *)local_168;
            v67 = ((char *)((void *)v60)) + 48;
            v68 = *(uint128_t *)v67;
            v69 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v66, v66, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v70 = *(uint128_t *)(((char *)((void *)v60)) + 16);
            v71 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v68, v68, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v72 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v69, v69, 1, 3), v_fneg32x4(v66)), v70), 0, 0, 1, 2, 7);
            v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7));
            v74 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v71, v71, 1, 3), v_fneg32x4(v68)), v70), 0, 0, 1, 2, 7);
            v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
            v76 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7))) - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7))) + *(float_u *)local_13c;
            *(uint128_t *)&local_13c[36] = v_sub16x8(v68, v66);
            v77 = v_shuffle32x4(v_fsub32x4(v68, v66), *(uint128_u *)&local_13c[36], 0, 1, 2, 7);
            v78 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v77, v77, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v79 = *(uint128_t *)local_178;
            v80 = (uint128_t)as_u32(f32_max_x86(v76, 0.0f));
            *(uint128_t *)&local_13c[20] = v79;
            v81 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v78, v78, 1, 3), v77), v79), *(uint128_u *)&local_13c[20], 0, 1, 2, 7);
            v82 = v_fround_rtz32x4(v_fmul32x4(v62, v81));
            v83 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v82));
            v84 = v_shuffle32x4(v_shuffle32x4(v81, v_fmuladd32x4(v_fneg32x4(v82), u128(0x4200000042000000, 0x4200000042000000), v81), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v83, v83, 0, 0, 0, 0), v81), 0, 1, 2, 7);
            *(uint128_t *)&local_13c[4] = v84;
            v85 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v70), v_shuffle32x4(v80, v80, 0, 0, 0, 0), v84), *(uint128_u *)&local_13c[4], 0, 1, 2, 7);
            v86 = v_fround_rtz32x4(v_fmul32x4(v62, v85));
            v87 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v86));
            *(uint128_t *)v67 = v_shuffle32x4(v_shuffle32x4(v85, v_fmuladd32x4(v_fneg32x4(v86), u128(0x4200000042000000, 0x4200000042000000), v85), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v87, v87, 0, 0, 0, 0), v85), 0, 1, 2, 7);
            v26 = *(ptr_u *)&local_1b8[8];
        }
        v21 = ((struct s_1400189b0_35 *)(*(ptr_u *)&local_1a8[16]));
        *(uint32_u *)&local_1b8[4] = 0;
        if (v26 != NULL) {
            sub_144d9c130(((uint64_t)(v26)));
        }
        v88 = *(uint64_u *)&local_1a8[8];
        if (v88 != 0) {
            sub_144d9c130(v88);
        }
    }
    if (v21 != NULL) {
        v89 = v21->f0x10_32;
        v21->f0x10_32 = v89 - 1;
        if (v89 == 1) {
            VCALL(v21, 0)(v21, 1);
        }
    }
    return;
}

void *sub_1441602e0(uint32_t a1, uint32_t a2, uint32_t a3)
{
    void *v1;
    uint8_t local_20[16];

    sub_140073530(((struct class_14670d520 *)(local_20)), a1, a2);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_20[8]) == 0) {
        v1 = NULL;
    } else {
        v1 = (void *)sub_140a88b20(((struct class_14670d520 *)(local_20)), a3);
    }
    return v1;
}

void sub_144160320(void *a1, uint128_t a2, struct s_144160320_2 *a3, void *a4)
{
    uint128_t v1, v2;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a3->f0x8_32;
    local_48 = *(uint128_t *)a3;
    sub_143ddc9c0(&local_38, a1, &local_48, v1);
    v2 = local_38;
    local_78 = *(uint128_t *)a4;
    local_68 = v2;
    sub_1406b76f0(&local_58, a2, &local_68, &local_78);
    *(uint128_t *)a4 = local_58;
    return;
}
