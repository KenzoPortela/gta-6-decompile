#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144c687b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003ab0.h"
#include "unsorted/1400053d0.h"
#include "unsorted/140014250.h"
#include "unsorted/1400189b0.h"
#include "unsorted/140051d40.h"
#include "unsorted/1400525e0.h"
#include "unsorted/1400c0dc0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f0e10.h"
#include "unsorted/14023cba0.h"
#include "unsorted/14037ffb0.h"
#include "unsorted/140531240.h"
#include "unsorted/140661a20.h"
#include "unsorted/14067b160.h"
#include "unsorted/1408248e0.h"
#include "unsorted/1409f27c0.h"
#include "unsorted/140a21470.h"
#include "unsorted/140b37f20.h"
#include "unsorted/141061200.h"
#include "unsorted/141147e20.h"
#include "unsorted/141301850.h"
#include "unsorted/1413ef620.h"
#include "unsorted/141a0e180.h"
#include "unsorted/14235f710.h"
#include "unsorted/142bdc110.h"
#include "unsorted/144c68340.h"
#include "unsorted/144d9fa40.h"
#include "unsorted/144dd0bd0.h"
#include "unsorted/144e4cd10.h"
#include "unsorted/144f11ef0.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/145159970.h"
#include "unsorted/145227760.h"
#include "unsorted/145229410.h"
#include "unsorted/1453587f0.h"
#include "unsorted/145359980.h"
#include "unsorted/145359990.h"
#include "unsorted/14544ed30.h"

void class_146712980::vf40(struct s_140b37f20_1 *a2, uint32_t a3, uint64_t a4)
{
    struct s_142bdef50_1 *v1;
    struct s_144c687b0_32 *v2;
    uint64_t v3, v4, v23, v24;
    void *v5;
    uint8_t v6, v7, v8, v9, v10, v11, v12, v17, v19;
    struct s_142bdee80_0 *v13;
    struct s_144c687b0_33 *v14;
    float v15;
    uint128_t v16, v18, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44,
        v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79;
    struct s_144c687b0_34 *v20;
    uint32_t v21, v22, v28;
    struct s_144c687b0_35 *v25, *v27;
    struct s_144c687b0_36 *v26;
    uint64_t local_e8;
    uint8_t local_e0[16];
    uint8_t local_d0[17];

    if (a3 != 1) {
        return;
    }
    this->f0xfc_32 = 0;
    v1 = (struct s_142bdef50_1 *)sub_145229410(((struct s_140188290_32 *)(this->f0xa0_64)), __noarg, __noarg, ((void *)(a4)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144c687b0_32 *)sub_145228e00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
    if (v2 == NULL) {
        return;
    }
    if (v2->f0x30_8 == 3) {
        v3 = sub_144d9fa40(v2->f0x9c_32);
        if (v3 != 0) {
            v4 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83b10 << 1) * 3;
            v5 = (void *)(v3 + v4);
            v6 = *(uint8_t *)(((char *)(v5)) + 24);
            if (v6 != 30) {
                v7 = v6;
            } else {
                v8 = *(uint8_t *)(((char *)(v5)) + 25);
                if (v8 != 30) {
                    v7 = v8;
                } else {
                    v9 = *(uint8_t *)(((char *)(v5)) + 26);
                    if (v9 != 30) {
                        v7 = v9;
                    } else {
                        v10 = *(uint8_t *)(((char *)(v5)) + 27);
                        if (v10 != 30) {
                            v7 = v10;
                        } else {
                            v11 = *(uint8_t *)(((char *)(v5)) + 28);
                            if (v11 != 30) {
                                v7 = v11;
                            } else {
                                v12 = *(uint8_t *)(((char *)(v5)) + 29);
                                if (v12 == 30) goto L_b13;
                                v7 = v12;
                            }
                        }
                    }
                }
            }
            v13 = ((struct s_140003ab0_36 *)(*(ptr_u *)(v3 + ((uint64_t)v7 << 3) + 160)));
            if (v13 != NULL) {
                v14 = (struct s_144c687b0_33 *)this->f0x8_64;
                v15 = a2->f0x474_f32 * a2->f0x470_f32 * v14->f0x60_f32;
                v16 = v14->f0x5c_32;
                v17 = v14->f0x68_8;
                ((void (*)(FD_ANYARGS))class_146712b10__vf53)((struct class_146712b10 *)this,   &v18);
                sub_142bdee80(v13, v1, v18, v16, v15, v17 & 1);
                this->f0xf8_32 = *(uint32_u *)(this->f0x8_64 + 92);
            }
        L_b13:
            v19 = *(uint8_t *)(v3 + (uint64_t)*(uint8_t *)&g_14abbe908 * 6 + 25);
            if (v19 != 30) {
                v20 = ((struct s_144c687b0_34 *)(*(ptr_u *)(v3 + ((uint64_t)v19 << 3) + 160)));
                if (v20 != NULL) {
                    sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), &local_e8);
                    sub_145359990(sub_145359980(((void *)(local_e8))), ((struct s_1453599b0_0 *)(local_e0)));
                    sub_140665c20(((struct s_1400056a0_0 *)(*(uint64_u *)&local_e0[8] + 16)), ((struct s_1400155c0_1 *)(local_d0)), ((void *)(&g_146705378)));
                    v21 = *(uint32_u *)&local_d0[12];
                    v22 = v21 & 0xf;
                    v23 = v21 >> 4;
                    if (*(uint8_t *)&local_d0[16] != 0) {
                        v24 = (v22 << 4) + (v23 * 272 + *(uint64_u *)local_d0);
                        *(uint32_u *)(v24 + 16) = 0xffffffff;
                        *(uint64_u *)(v24 + 24) = 0;
                        v25 = NULL;
                    } else {
                        v25 = ((struct s_1400189b0_35 *)(*(ptr_u *)((v22 << 4) + (v23 * 272 + *(uint64_u *)local_d0) + 24)));
                    }
                    sub_14515ada0(((struct s_140004b40_0 *)(*(uint64_u *)local_e0)));
                    v26 = (struct s_144c687b0_36 *)v20->f0x18_64;
                    if (v25 != NULL) {
                        v25->f0x10_32 = v25->f0x10_32 + 1;
                    }
                    v27 = (struct s_144c687b0_35 *)v26->f0x200_64;
                    if (v27 != NULL) {
                        v28 = v27->f0x10_32;
                        v27->f0x10_32 = v28 - 1;
                        if (v28 == 1) {
                            VCALL(v27, 0)(v27, 1);
                        }
                    }
                    v26->f0x200_64 = (uint64_t)v25;
                }
            }
        }
    }
    if ((*(uint8_t *)(this->f0x8_64 + 104) & 2) == 0) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_144c69e20)(this,   &v29);
    if (!(as_f32((uint32_t)v29) > 0.0f)) {
        return;
    }
    v30 = *(uint128_t *)(((char *)((void *)v2)) + 96);
    v31 = *(uint128_t *)(((char *)((void *)v2)) + 80);
    v32 = v_shuffle32x4(v31, v31, 1, 2, 4, 7);
    v33 = v_shuffle32x4(v31, v31, 2, 0, 5, 7);
    v34 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
    v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = rsqrtps(v36);
    v38 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v36), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37), v30), u128(0x3f800000, 0x0));
    v39 = v_shuffle32x4(v38, v38, 2, 0, 5, 7);
    v40 = v_shuffle32x4(v38, v38, 1, 2, 4, 7);
    v41 = v_fmuladd32x4(v_fneg32x4(v40), v33, v_fmul32x4(v32, v39));
    v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
    v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v44) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        v45 = rsqrtps(v44);
        v46 = v_fmul32x4(v44, v_fmul32x4(v45, v45));
        v47 = v_fmul32x4(v41, v_fmuladd32x4(v_fmuladd32x4(v46, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45));
    } else {
        v48 = v_fmuladd32x4(u128(0x3f800000, 0x0), v40 ^ u128(0x8000000080000000, 0x8000000080000000), v_fmul32x4(0x3f800000, v39));
        v49 = v_shuffle32x4(v_fmul32x4(v48, v48), 0, 0, 1, 2, 7);
        v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
        v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v51) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v52 = rsqrtps(v51);
            v53 = v_fmul32x4(v51, v_fmul32x4(v52, v52));
            v47 = v_fmul32x4(v48, v_fmuladd32x4(v_fmuladd32x4(v53, u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v52, v52));
        } else {
            v54 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v33, v_fmul32x4(v32, 0x3f800000));
            v55 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
            v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
            v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
            v58 = rsqrtps(v57);
            v47 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v57), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v58, v58), v57), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58), v54), 0x3f800000);
        }
    }
    v59 = *(uint128_t *)(((char *)((void *)v2)) + 112);
    v60 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v47, v47, 1, 2, 4, 7)), v39, v_fmul32x4(v_shuffle32x4(v47, v47, 2, 0, 5, 7), v40));
    v61 = v_shuffle32x4(v38, v_shuffle32x4(v47, v60, 0, 5, 2, 3), 4, 5, 2, 3);
    v62 = v_shuffle32x4(v_shuffle32x4(v47, v60, 4, 5, 2, 3), v38, 0, 5, 2, 3);
    v63 = v_shuffle32x4(v62, v62, 1, 2, 4, 4);
    v64 = v_fadd32x4(v_shuffle32x4(v61, v61, 2, 0, 5, 6), v_shuffle32x4(v61, v61, 1, 2, 4, 5));
    v65 = v_fadd32x4(v64, v_shuffle32x4(v61, v61, 0, 1, 6, 4));
    v66 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v_fsub32x4(v61, v64), v65, 0, 1, 2, 7));
    v67 = rsqrtps(v66);
    v68 = v_shuffle32x4(v60, v60, 1, 1, 5, 5);
    v69 = v_shuffle32x4(v38, v38, 2, 2, 6, 6);
    v70 = v_shuffle32x4(v_shuffle32x4(v60, v38, 4, 5, 2, 3), v47, 2, 0, 5, 4);
    v71 = (uint32_t)v47;
    v72 = v_shuffle32x4(v71, v71, 0, 0, 0, 0);
    v73 = v_fadd32x4(v70, v63);
    v74 = v_fsub32x4(v70, v63);
    v75 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v67, v67), v66), u128(0x3f0000003f000000, 0x3f0000003f000000)), v67, v67), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v76 = v_shuffle32x4(v73, v74, 4, 1, 2, 3);
    v77 = v_shuffle32x4(v73, v74, 0, 5, 2, 3);
    v78 = (uint32_t)v75;
    v79 = (uint32_t)v_fcmp_olt32x4(0, v65);
    *(uint128_t *)(((char *)((void *)this)) + 256) = v_select32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v75, v75, 3, 3, 7, 7), v_shuffle32x4(v74, v66, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v68, v69) & v_fcmp_olt32x4(v72, v69), v_fmul32x4(v_shuffle32x4(v75, v75, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v73, v74, 1, 0, 6, 6), v66, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v72, v68), v_fmul32x4(v_shuffle32x4(v75, v75, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v77, v77, 1, 2), v66, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v76, v76, 0, 2, 5, 4), v66, 4, 1, 2, 3)))));
    *(uint128_t *)(((char *)((void *)this)) + 272) = v59;
    *(uint128_t *)(((char *)((void *)this)) + 288) = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v31, v_shuffle32x4(v30, v31, 3, 0, 7, 4), 3, 3, 4, 6));
    this->f0xfc_32 = *(uint32_u *)&g_14ab5d010;
    return;
}

void class_146712980::vf41(struct s_140b37f20_1 *a2, uint32_t a3, uint64_t a4)
{
    struct s_144c68d80_32 *v1;
    struct s_144c69dd0_1 *v2;
    float v3, v5, v7, v8, v9, v10, v18;
    uint128_t v4, v13, v14, v15, v16, v17, v19;
    uint16_t v6;
    uint32_t v11;
    uint8_t v12;
    uint64_t local_70;

    if ((this->f0x88_8 & 0x20) != 0) {
        return;
    }
    if (a3 == 6) {
        sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_70);
        v1 = (struct s_144c68d80_32 *)local_70;
        if (v1 != NULL) {
            if ((uint8_t)VCALL(v1, 17)(v1)   != 0) {
                v2 = (struct s_144c69dd0_1 *)sub_144dd0bd0(v1->f0x110_32);
                if (v2 != NULL) {
                    sub_144c69230(((struct class_146712b10 *)(this)), v1);
                    sub_144c69dd0(this, v2);
                }
            }
        }
    } else {
        if (a3 != 1) {
            return;
        }
        if (sub_145229410(((struct s_140188290_32 *)(this->f0xa0_64)), __noarg, __noarg, ((void *)(a4))) == 0) {
            return;
        }
        v3 = *(float_u *)&g_14ab73144;
        ((void (*)(FD_ANYARGS))sub_144c69160)(this,   &v4);
        v5 = a2->f0x474_f32;
        v6 = this->f0x88_64;
        v7 = f32_max_x86(0.0f, as_f32((uint32_t)v4));
        v8 = a2->f0x470_f32;
        v9 = v7 - this->f0xf8_f32;
        v10 = v5 * v8;
        if (!(v10 >= 0.0f) || !(0.0f > v9)) {
            v11 = v_fcmp_ole32x4(0, (uint128_t)as_u32(v10)) | v_fcmp_uge32x4(0, (uint128_t)as_u32(v9));
            v12 = (uint8_t)v11 ^ 1;
            if (!((v6 >> 11) & 1) || ((uint8_t)v11 & 1) != 0) {
                v13 = (uint128_t)as_u32(v8);
                v14 = (uint128_t)as_u32(v5);
                goto L_b15;
            }
        } else if (!((v6 >> 11) & 1)) {
            v13 = (uint128_t)as_u32(v8);
            v12 = 1;
            v14 = (uint128_t)as_u32(v5);
            goto L_b15;
        }
        v15 = sub_145100b40(((struct class_146707380 *)(this)));
        ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(this,   &v16);
        v17 = insert128(v15, as_u32(as_f32((uint32_t)v15) - as_f32((uint32_t)v16)), 0, 32);
        v13 = a2->f0x470_32;
        v12 = 0;
        v14 = a2->f0x474_32;
        v9 = v9 + as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v10), v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000)));
    L_b15:
        v18 = as_f32((uint32_t)v13) * *(float_u *)(this->f0x8_64 + 96);
        if ((v12 & 1) != 0) {
            v19 = insert128(v14, as_u32(f32_fma(-v18, as_f32((uint32_t)v14), -0.0f)), 0, 32);
        } else {
            v19 = insert128(v13, as_u32(v18 * as_f32((uint32_t)v14)), 0, 32);
        }
        sub_144c69170(this, f32_fma(-as_f32((uint32_t)v19), v3, v9), v19);
        this->f0xf8_f32 = v7;
    }
    return;
}

void class_146712980::vf42(uint64_t a2, uint32_t a3)
{
    struct s_144c68f80_32 *v1;
    uint64_t v2, v3, v15;
    void *v4;
    uint8_t v5, v6, v7, v8, v9, v10, v11, v13;
    struct s_142bdefe0_0 *v12;
    struct s_144c68f80_34 *v14;
    struct s_144c68f80_36 *v16;
    uint32_t v17;

    if (a3 != 0) {
        return;
    }
    v1 = (struct s_144c68f80_32 *)sub_145228e00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x30_8 != 3) {
        return;
    }
    v2 = sub_144d9fa40(v1->f0x9c_32);
    if (v2 == 0) {
        sub_144c69140(((void *)(this->f0x8_64)), v1); return;
    }
    v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83b10 << 1) * 3;
    v4 = (void *)(v2 + v3);
    v5 = *(uint8_t *)(((char *)(v4)) + 24);
    if (v5 != 30) {
        v6 = v5;
    } else {
        v7 = *(uint8_t *)(((char *)(v4)) + 25);
        if (v7 != 30) {
            v6 = v7;
        } else {
            v8 = *(uint8_t *)(((char *)(v4)) + 26);
            if (v8 != 30) {
                v6 = v8;
            } else {
                v9 = *(uint8_t *)(((char *)(v4)) + 27);
                if (v9 != 30) {
                    v6 = v9;
                } else {
                    v10 = *(uint8_t *)(((char *)(v4)) + 28);
                    if (v10 != 30) {
                        v6 = v10;
                    } else {
                        v11 = *(uint8_t *)(((char *)(v4)) + 29);
                        if (v11 == 30) goto L_b13;
                        v6 = v11;
                    }
                }
            }
        }
    }
    v12 = ((struct s_140003ab0_36 *)(*(ptr_u *)(v2 + ((uint64_t)v6 << 3) + 160)));
    if (v12 != NULL) {
        sub_142bdefe0(v12, *(uint32_u *)(this->f0x8_64 + 88));
    }
L_b13:
    v13 = *(uint8_t *)(v2 + (uint64_t)*(uint8_t *)&g_14abbe908 * 6 + 25);
    if (v13 == 30) {
        sub_144c69140(((void *)(this->f0x8_64)), v1); return;
    }
    v14 = ((struct s_144c68f80_34 *)(*(ptr_u *)(v2 + ((uint64_t)v13 << 3) + 160)));
    if (v14 == NULL) {
        sub_144c69140(((void *)(this->f0x8_64)), v1); return;
    }
    v15 = v14->f0x18_64 + 512;
    v16 = ((struct s_1400189b0_35 *)(*(ptr_u *)v15));
    if (v16 != NULL) {
        v17 = v16->f0x10_32;
        v16->f0x10_32 = v17 - 1;
        if (v17 == 1) {
            VCALL(v16, 0)(v16, 1);
        }
    }
    *(uint64_u *)v15 = 0;
    sub_144c69140(((void *)(this->f0x8_64)), v1); return;
}

void class_146712980::vf44(uint64_t a2)
{
    uint64_t v1, v2, v3, v4, v5;
    void *v6;
    struct s_144c69090_32 *v7;
    uint64_t local_20;

    v1 = sub_14544ed30(1, 2);
    v2 = sub_14544ed30((uint32_t)v1, 4);
    v3 = sub_14544ed30((uint32_t)v2, 32);
    v4 = sub_14544ed30((uint32_t)v3, 8);
    v5 = sub_14544ed30((uint32_t)v4, 16);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v5;
    v6 = ((char *)((void *)this)) + 152;
    sub_14067b3e0(((struct class_14639df50 *)(v6)), ((void *)(a2)));
    sub_140a22220(v6, ((struct class_146703960 *)(this)));
    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)), &local_20);
    v7 = (struct s_144c69090_32 *)local_20;
    if (v7 != NULL) {
        if ((uint8_t)VCALL(v7, 17)(v7)   != 0) {
            v7->f0x39f_8 = 1;
        }
    }
    return;
}

void sub_144c69140(void *a1, struct s_144c69140_1 *a2)
{
    if (a2->f0x30_8 != 3) {
        return;
    }
    sub_141148150(a2, ((char *)(a1)) + 108); return;
}

void sub_144c69160(struct class_146712980 *a1)
{
    sub_144c69ee0(a1, a1->f0x40_32); return;
}

void sub_144c69170(struct class_146712980 *a1, uint128_t a2, uint128_t a3)
{
    struct s_144c69170_32 *v1;
    struct s_144c69170_33 *v2;
    struct s_144c69170_34 *v3;
    struct s_144c69170_35 *v4;

    v1 = (struct s_144c69170_32 *)sub_145228e00(((struct s_1403805c0_0 *)(((char *)((void *)a1)) + 80)));
    if (v1 != NULL) {
        if (v1->f0x30_8 == 3) {
            v2 = (struct s_144c69170_33 *)sub_144f12500(v1->f0x9c_32);
            if (v2 != NULL) {
                v3 = (struct s_144c69170_34 *)sub_144f124c0(((void *)(v2->f0x30_64)), 0);
                sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)((void *)v3)) + (uint64_t)v3->f0x10_32 * 48 + 24)), 0xcb42fe2c, a2);
                v4 = (struct s_144c69170_35 *)sub_144f124c0(((void *)(v2->f0x30_64)), 0);
                sub_144e4df00(((struct s_14003bdc0_0 *)(((char *)((void *)v4)) + (uint64_t)v4->f0x10_32 * 48 + 24)), 0x1857395d, a3); return;
            }
        }
    }
    return;
}

uint64_t sub_144c69230(struct class_146712b10 *a1, struct s_144c69230_1 *a2)
{
    struct s_144c69230_32 *v1;
    uint8_t v2;
    void *v3;
    uint64_t v4, v41, v87, v151;
    struct s_140240750_0 *v5;
    struct class_14655f2f0 *v6;
    uint128_t v7, v8, v9, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27,
        v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86,
        v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105,
        v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123,
        v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139,
        v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v152, v153, v154, v155, v156,
        v157, v158, v159, v160, v161;
    struct s_144c69230_33 *v10;
    struct s_144c69230_34 *v11;
    uint32_t v57;
    float v106, v107;
    uint8_t local_1c8[16];
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint8_t local_158[64];
    uint8_t local_118[64];

    v1 = (struct s_144c69230_32 *)a1->f0x8_64;
    v2 = v1->f0x68_8 >> 1;
    if (((a2 != NULL) & v2) != 1) {
        return ((uint64_t)v1 & 0xffffffffffffff00) | v2;
    }
    v3 = (void *)sub_144dd0bd0(a2->f0x110_32);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v4 = sub_1453588a0(((struct class_1463cda20 *)(a1->f0x48_64)), &local_160);
    v5 = (struct s_140240750_0 *)local_160;
    if (v5 == NULL) {
        return v4;
    }
    v6 = (struct class_14655f2f0 *)sub_145229410(((struct s_140188290_32 *)(a1->f0xa0_64)), ((uint64_t)(&local_160)), __noarg, ((void *)(__noarg)));
    if (v6 == NULL) {
        return (uint64_t)v6;
    }
    sub_145100c20(((struct class_1463cda20 *)(a1->f0x48_64)), &local_168);
    sub_140240750(v5, &local_170, *(uint32_u *)(a1->f0x8_64 + 32), 1, 0);
    sub_140381f20(local_158, ((struct s_14023f840_35 *)(local_170)), ((struct s_140381f20_2 *)(v5)), ((struct s_1400010f0_32 *)(local_168)));
    v7 = *(uint128_t *)local_158;
    v8 = *(uint128_t *)&local_158[16];
    v9 = *(uint128_t *)&local_158[32];
    v10 = (struct s_144c69230_33 *)a2->f0x180_64;
    if (v10 != NULL) {
        v11 = (struct s_144c69230_34 *)v10->f0x8_64;
        v12 = *(uint128_t *)&v11->f0x10_32;
        v13 = *(uint128_t *)(((char *)((void *)v11)) + 32);
        v14 = *(uint128_t *)(((char *)((void *)v11)) + 48);
        v15 = *(uint128_t *)(((char *)((void *)v11)) + 64);
        v16 = v_shuffle32x4(v14, v_shuffle32x4(v12, v13, 0, 5, 2, 3), 4, 5, 2, 3);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 2, 0, 5, 6), v_shuffle32x4(v16, v16, 1, 2, 4, 5));
        v18 = v_fadd32x4(v17, v_shuffle32x4(v16, v16, 0, 1, 6, 4));
        v19 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v16, v17), v18, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v20 = rsqrtps(v19);
        v21 = v_shuffle32x4(v_shuffle32x4(v13, v14, 4, 5, 2, 3), v12, 2, 0, 5, 4);
        v22 = v_shuffle32x4(v_shuffle32x4(v12, v13, 4, 5, 2, 3), v14, 0, 5, 2, 3);
        v23 = v_shuffle32x4(v22, v22, 1, 2, 4, 4);
        v24 = v_fadd32x4(v21, v23);
        v25 = v_fsub32x4(v21, v23);
        v26 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v27 = v11->f0x38_32;
        v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
        v29 = v_shuffle32x4(v24, v25, 4, 1, 2, 3);
        v30 = v_shuffle32x4(v24, v25, 0, 5, 2, 3);
        v31 = (uint32_t)v26;
        v32 = v11->f0x10_32;
        v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
        v34 = v11->f0x24_32;
        v35 = v_shuffle32x4(v34, v34, 0, 0, 0, 0);
        local_188 = v8;
        v36 = (uint32_t)v_fcmp_olt32x4(0, v18);
        v37 = v_select32x4(v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v26, v26, 3, 3, 7, 7), v_shuffle32x4(v25, v19, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v35, v28) & v_fcmp_olt32x4(v33, v28), v_fmul32x4(v_shuffle32x4(v26, v26, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v24, v25, 1, 0, 6, 6), v19, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v33, v35), v_fmul32x4(v_shuffle32x4(v26, v26, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v30, v30, 1, 2), v19, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v29, v29, 0, 2, 5, 4), v19, 4, 1, 2, 3), v_shuffle32x4(v31, v31, 0, 0, 0, 0)))));
        v38 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v39 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v38), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v38, v38);
        v40 = v_fround_rtz32x4(v_fmul32x4(v39, v15));
        v41 = v_truncsats32to16x4(v_ftosi_rtz32x4(v40));
        v42 = v_shuffle32x4(v_shuffle32x4(v15, v_fmuladd32x4(v_fneg32x4(v40), u128(0x4200000042000000, 0x4200000042000000), v15), 4, 5, 2, 3), ((uint128_t)v41 << 64) | v41, 0, 1, 2, 4);
        v43 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v42, v42, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v44 = v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v43, v43, 1, 3), 0x4200000042000000, v42), v9);
        v45 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
        v46 = v_fneg32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7));
        v47 = v_fmuladd32x4(v46, v_shuffle32x4(v44, v44, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v44, v44, 2, 0, 5, 7), v45));
        v48 = v_fadd32x4(v47, v47);
        v49 = v_shuffle32x4(v7, v7, 3, 3, 7, 7);
        v50 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v49, v48, v_fadd32x4(v8, v44)), v_fmuladd32x4(v46, v_shuffle32x4(v48, v48, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v48, v48, 2, 0, 5, 7), v45))), local_188, 0, 1, 2, 7);
        v51 = v_fround_rtz32x4(v_fmul32x4(v50, v39));
        v52 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v51));
        v53 = (uint32_t)v7;
        v54 = v37 ^ u128(0x8000000080000000, 0x8000000080000000);
        v55 = v_shuffle32x4(v54, v37, 0, 5, 2, 7);
        v56 = v_shuffle32x4(v54, v37, 4, 1, 2, 7);
        v8 = v_shuffle32x4(v_shuffle32x4(v50, v_fmuladd32x4(v_fneg32x4(v51), u128(0x4200000042000000, 0x4200000042000000), v50), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v50), 0, 1, 2, 7);
        v7 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 2, 2, 6, 6), v_shuffle32x4(v56, v56, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v7, v7, 1, 1, 5, 5), v_shuffle64x2(v37, v54, 1, 2), v_fmuladd32x4(v_shuffle32x4(v53, v53, 0, 0, 0, 0), v_shuffle32x4(v55, v55, 3, 2, 5, 4), v_fmul32x4(v37, v49))));
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v9, u128(0xb727c5acb727c5ac, 0xb727c5acb727c5ac)), u128(0x3f8000003f800000, 0x3f8000003f800000)) & v_fcmp_ole32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fadd32x4(v9, u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac)))) & 7) == 0) {
        v9 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    }
    v57 = a1->f0xf8_32;
    if ((*(uint8_t *)(a1->f0x8_64 + 104) & 1) != 0) {
        fmodf(v57, v6->vt->vf4__purecall(v6));
    }
    v6->vt->vf4__purecall(v6);
    sub_1408248e0(local_158, v6, ((void *)(__noarg)), (__clobbered_r9 & 0xffffffffffffff00) | 1);
    v58 = *(uint128_t *)local_158;
    v59 = *(uint128_t *)&local_158[16];
    v60 = *(uint128_t *)&local_158[32];
    v61 = *(uint128_t *)&local_158[48];
    v62 = v_shuffle32x4(v60, v_shuffle32x4(v58, v59, 0, 5, 2, 3), 4, 5, 2, 3);
    v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 2, 0, 5, 6), v_shuffle32x4(v62, v62, 1, 2, 4, 5));
    v64 = v_fadd32x4(v63, v_shuffle32x4(v62, v62, 0, 1, 6, 4));
    v65 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v62, v63), v64, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v66 = rsqrtps(v65);
    v67 = v_shuffle32x4(v_shuffle32x4(v59, v60, 4, 5, 2, 3), v58, 2, 0, 5, 4);
    v68 = v_shuffle32x4(v_shuffle32x4(v58, v59, 4, 5, 2, 3), v60, 0, 5, 2, 3);
    v69 = v_shuffle32x4(v68, v68, 1, 2, 4, 4);
    v70 = v_fadd32x4(v67, v69);
    v71 = v_fsub32x4(v67, v69);
    v72 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v66, v66), v65), u128(0x3f0000003f000000, 0x3f0000003f000000)), v66, v66), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v73 = *(uint32_u *)&local_158[40];
    v74 = v_shuffle32x4(v73, v73, 0, 0, 0, 0);
    v75 = v_shuffle32x4(v70, v71, 4, 1, 2, 3);
    v76 = v_shuffle32x4(v70, v71, 0, 5, 2, 3);
    v77 = (uint32_t)v72;
    v78 = *(uint32_u *)local_158;
    v79 = v_shuffle32x4(v78, v78, 0, 0, 0, 0);
    v80 = *(uint32_u *)&local_158[20];
    v81 = v_shuffle32x4(v80, v80, 0, 0, 0, 0);
    local_198 = v8;
    v82 = (uint32_t)v_fcmp_olt32x4(0, v64);
    v83 = v_select32x4(v_shuffle32x4(v82, v82, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v72, v72, 3, 3, 7, 7), v_shuffle32x4(v71, v65, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v79, v74) & v_fcmp_olt32x4(v81, v74), v_fmul32x4(v_shuffle32x4(v72, v72, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v70, v71, 1, 0, 6, 6), v65, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v79, v81), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v76, v76, 1, 2), v65, 0, 5, 2, 3), v_shuffle32x4(v72, v72, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v77, v77, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v75, v75, 0, 2, 5, 4), v65, 4, 1, 2, 3)))));
    v84 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v85 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v84), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v84, v84);
    v86 = v_fround_rtz32x4(v_fmul32x4(v85, v61));
    v87 = v_truncsats32to16x4(v_ftosi_rtz32x4(v86));
    v88 = v_shuffle32x4(v_shuffle32x4(v61, v_fmuladd32x4(v_fneg32x4(v86), u128(0x4200000042000000, 0x4200000042000000), v61), 4, 5, 2, 3), ((uint128_t)v87 << 64) | v87, 0, 1, 2, 4);
    v89 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v88, v88, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v90 = v_fmul32x4(v9, v_fmuladd32x4(v_shuffle64x2(v89, v89, 1, 3), 0x4200000042000000, v88));
    v91 = v_shuffle32x4(v7, v7, 1, 2, 4, 7);
    v92 = v_fneg32x4(v_shuffle32x4(v7, v7, 2, 0, 5, 7));
    v93 = v_fmuladd32x4(v92, v_shuffle32x4(v90, v90, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v90, v90, 2, 0, 5, 7), v91));
    v94 = v_fadd32x4(v93, v93);
    v95 = v_shuffle32x4(v7, v7, 3, 3, 7, 7);
    v96 = v_shuffle32x4(v_fadd32x4(v_fmuladd32x4(v95, v94, v_fadd32x4(v8, v90)), v_fmuladd32x4(v92, v_shuffle32x4(v94, v94, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v94, v94, 2, 0, 5, 7), v91))), local_198, 0, 1, 2, 7);
    v97 = v_fround_rtz32x4(v_fmul32x4(v85, v96));
    v98 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v97));
    v99 = v_shuffle32x4(v_shuffle32x4(v96, v_fmuladd32x4(v_fneg32x4(v97), u128(0x4200000042000000, 0x4200000042000000), v96), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v98, v98, 0, 0, 0, 0), v96), 0, 1, 2, 7);
    v100 = v83 ^ u128(0x8000000080000000, 0x8000000080000000);
    v101 = (uint32_t)v7;
    v102 = v_shuffle32x4(v100, v83, 0, 5, 2, 7);
    v103 = v_shuffle32x4(v100, v83, 4, 1, 2, 7);
    v104 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 2, 2, 6, 6), v_shuffle32x4(v103, v103, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v7, v7, 1, 1, 5, 5), v_shuffle64x2(v83, v100, 1, 2), v_fmuladd32x4(v_shuffle32x4(v101, v101, 0, 0, 0, 0), v_shuffle32x4(v102, v102, 3, 2, 5, 4), v_fmul32x4(v83, v95))));
    if (a1->f0xfc_32 != 0) {
        ((void (*)(FD_ANYARGS))sub_144c69e20)(a1,   &v105);
        v106 = (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14ab5d010 - a1->f0xfc_32) / f32_round_trunc(as_f32((uint32_t)v105) * 1000.0f);
        if (v106 >= 1.0f) {
            a1->f0xfc_32 = 0;
        }
        v107 = f32_min_x86(1.0f, v106);
        v108 = *(uint128_t *)(((char *)((void *)a1)) + 272);
        *(uint128_t *)local_1c8 = insert128(0x3f800000, as_u32(v107), 0, 32);
        v109 = v_shuffle32x4((uint128_t)as_u32(v107), (uint128_t)as_u32(v107), 0, 0, 0, 0);
        local_1a8 = v_sub16x8(v99, v108);
        v110 = v_shuffle32x4(v_fsub32x4(v99, v108), local_1a8, 0, 1, 2, 7);
        local_1b8 = v108;
        v111 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v110, v110, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v112 = v_shuffle32x4(v_fmuladd32x4(v109, v_fmuladd32x4(v_shuffle64x2(v111, v111, 1, 3), 0x4200000042000000, v110), v108), local_1b8, 0, 1, 2, 7);
        v113 = *(uint128_t *)(((char *)((void *)a1)) + 256);
        v114 = v_fmul32x4(v104, v113);
        v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
        v116 = v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7));
        v117 = v116 ^ u128(0x8000000080000000, 0x8000000080000000);
        v118 = v_fmax_x86_32x4(v117, v116);
        v119 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v118), v118, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v120 = rsqrtps(v119);
        v121 = rcpps(v118);
        v122 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v119) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v120, v120), v119), u128(0x3f0000003f000000, 0x3f0000003f000000)), v120, v120), v119);
        v123 = v_fmul32x4(v122, v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v118, v121, u128(0xbf800000bf800000, 0xbf800000bf800000))), v121, v121));
        v124 = rcpps(v123);
        v125 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v123 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v126 = v_select32x4(v125, v_fmuladd32x4(v_fmuladd32x4(v123, v124, u128(0xbf800000bf800000, 0xbf800000bf800000)), v124, v_fneg32x4(v124)), v123);
        v127 = v_fmul32x4(v126, v126);
        v128 = v_fmul32x4(v127, v127);
        v129 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v128, v128), v126), v_fmuladd32x4(v127, v_fmuladd32x4(v127, v_fmuladd32x4(v127, v_fmuladd32x4(v127, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v127, v126), v_fmuladd32x4(v127, v_fmuladd32x4(v127, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(((v123 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)) & v125, v126)));
        v130 = v122 ^ u128(0x8000000080000000, 0x8000000080000000);
        v131 = (uint128_t)as_u32(1.0f - *(float_u *)local_1c8);
        v132 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v116, v117), v_select32x4(v_fcmp_olt32x4(v130, v122), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v118, v118 ^ u128(0x8000000080000000, 0x8000000080000000)), v_fadd32x4(v129, v_select32x4(v_fcmp_olt32x4(v122, v130), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v129)), v_shuffle32x4(v_shuffle32x4(v131, v131, 0, 0, 0, 0), v109, 0, 4, 1, 5));
        v133 = v_fround_rne32x4(v_fmul32x4(v132, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
        v134 = v_fmuladd32x4(v133, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v132);
        v135 = v_fmul32x4(v134, v134);
        v136 = v_fmuladd32x4(v135, v_fmuladd32x4(v135, v_fmuladd32x4(v135, v_fmuladd32x4(v135, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v137 = rcpps(v122);
        v138 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v133) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v136, v134), v_fmuladd32x4(v_fneg32x4(v134), v136, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v122, v137, u128(0xbf800000bf800000, 0xbf800000bf800000))), v137, v137));
        v139 = v_shuffle32x4(v138, v138, 1, 1, 5, 5);
        v140 = (uint32_t)v138;
        v141 = v_fmuladd32x4(v104, v_select32x4(v_fcmp_olt32x4(v116, v117), v139 ^ u128(0x8000000080000000, 0x8000000080000000), v139), v_fmul32x4(v_shuffle32x4(v140, v140, 0, 0, 0, 0), v113));
        v142 = v_fmul32x4(v141, v141);
        v143 = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
        v144 = v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7));
        v145 = rsqrtps(v144);
        v146 = v_fround_rtz32x4(v_fmul32x4(v85, v112));
        v147 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v146));
        v104 = v_select32x4(v_fcmp_oeq32x4(v130, v122), v113, v_fmul32x4(v141, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v145, v145), v144), u128(0x3f0000003f000000, 0x3f0000003f000000)), v145, v145)));
        v99 = v_shuffle32x4(v_shuffle32x4(v112, v_fmuladd32x4(v146, u128(0xc2000000c2000000, 0xc2000000c2000000), v112), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v147, v147, 0, 0, 0, 0), v112), 0, 1, 2, 7);
    }
    v148 = *(uint32_u *)(a1->f0x8_64 + 100);
    v149 = v_shuffle32x4(v148, v148, 0, 0, 0, 0);
    if (!(as_f32((uint32_t)v149) > 0.0f)) {
        v150 = *(uint128_t *)(((char *)(v3)) + 80);
        v149 = v_fadd32x4(v_shuffle32x4(v150, v_shuffle32x4(v150, *(uint128_u *)(((char *)(v3)) + 96), 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000));
    }
    v151 = sub_144c69e40(a1, ((struct s_144c69e40_1 *)(a2)));
    v152 = v_fadd32x4(v104, v104);
    v153 = v_shuffle32x4(v104, v104, 1, 2, 4, 7);
    v154 = v_shuffle32x4(v104, v104, 3, 3, 7, 7);
    v155 = v_shuffle32x4(v104, v104, 2, 0, 5, 7);
    v156 = v_shuffle32x4(v152, v152, 1, 2, 4, 7);
    v157 = v_shuffle32x4(v152, v152, 2, 0, 5, 7);
    v158 = v_fmuladd32x4(v155, v152, v_fmul32x4(v156, v154));
    v159 = v_fmuladd32x4(v_fneg32x4(v154), v157, v_fmul32x4(v153, v152));
    v160 = v_fmuladd32x4(v_fneg32x4(v157), v155, v_fneg32x4(v_fmuladd32x4(v153, v156, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    *(uint128_t *)local_118 = v_shuffle32x4(v159, v_shuffle32x4(v160, v158, 0, 5, 2, 3), 4, 5, 2, 3);
    v161 = v_fadd32x4(v149, u128(0xbf800000bf800000, 0xbf800000bf800000));
    *(uint128_t *)&local_118[16] = v_shuffle32x4(v_shuffle32x4(v158, v_shuffle32x4(v159, v160, 0, 5, 2, 3), 4, 5, 2, 3), v161, 0, 1, 2, 4);
    *(uint128_t *)&local_118[32] = v_shuffle32x4(v_shuffle32x4(v160, v_shuffle32x4(v158, v159, 0, 5, 2, 3), 4, 5, 2, 3), v161, 0, 1, 2, 6);
    *(uint128_t *)&local_118[48] = v99;
    v3 = (void *)VCALL(v3, 46)(v3, local_118, 1, 1, (uint8_t)v151);
    return (uint64_t)v3;
}

void sub_144c69dd0(struct class_146712980 *a1, struct s_144c69dd0_1 *a2)
{
    if (a2->f0x30_8 != 3) {
        return;
    }
    sub_141301de0(a2, ((struct s_141301de0_1 *)(a1->f0x8_64 + 108)), 0, 0);
    sub_1409f28a0(a2, (uint16_t)*(uint32_u *)(a1->f0x8_64 + 108)); return;
}

void sub_144c69e20(struct class_146712b10 *a1)
{
    if (!(*(float_u *)(a1->f0x8_64 + 80) >= 0.0f)) {
        class_146712b10__vf53(a1); return;
    }
    return;
}

int32_t sub_144c69e40(struct class_146712b10 *a1, struct s_144c69e40_1 *a2)
{
    uint128_t v1, v4;
    uint32_t v2;
    struct s_144c69e40_32 *v3;
    struct s_1410612d0_0 *v5;
    uint64_t local_20;

    ((void (*)(FD_ANYARGS))class_146712b10__vf53)(a1,   &v1);
    if (as_f32((uint32_t)v1) > 0.0f) {
        v2 = 0;
    } else {
        sub_1453588a0(((struct class_1463cda20 *)(a1->f0x48_64)), &local_20);
        v3 = (struct s_144c69e40_32 *)local_20;
        v2 = ((uint64_t)&local_20 & 0xffffffffffffff00) | 1;
        if (v3->f0x43c_32 == 8) {
            return v2;
        }
        if ((int8_t)v3->f0x496_8 < 0) {
            return v2;
        }
        ((void (*)(FD_ANYARGS))sub_1413f0630)(a1,   &v4);
        if (!(1e-5f > as_f32((uint32_t)v4))) {
            v5 = (struct s_1410612d0_0 *)a2->f0x48_64;
        } else {
            v5 = (struct s_1410612d0_0 *)a2->f0x48_64;
            if ((uint8_t)sub_1413f0470(v5, a2->f0x31c_32) != 0) {
                return v2;
            }
        }
        v2 = (uint32_t)sub_1410612d0(v5, a2->f0x70_32);
    }
    return v2;
}

float sub_144c69ee0(struct class_146712980 *a1, uint128_t a2)
{
    uint128_t v1, v2, v9, v10, v11;
    struct s_144c69ee0_32 *v3;
    uint64_t v4;
    float v5, v6, v7, v8, v12;

    v1 = sub_145100b40(((struct class_146707380 *)(a1)));
    ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a1,   &v2);
    v3 = (struct s_144c69ee0_32 *)a1->f0x8_64;
    v4 = *(uint64_u *)nexttowardf;
    v5 = as_f32((uint32_t)v1) - as_f32((uint32_t)v2) + v3->f0x58_f32;
    v6 = v3->f0x5c_f32;
    v7 = v3->f0x60_f32;
    v8 = f32_fma(v7, v5, v6);
    v9 = ((fn_t)v4)(v6, insert128(v1, as_u64((double)v8), 0, 64));
    v10 = ((fn_t)v4)(insert128(v1, as_u32(v8), 0, 32), 0.0);
    v11 = ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(v1, as_u32(f32_min_x86(v5, as_f32((uint32_t)a2))), 0, 32);
    v12 = f32_fma(v7, as_f32((uint32_t)v11), v6);
    return f32_max_x86(0.0f, as_f32((uint32_t)v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v12 < as_f32((uint32_t)v9)), 0, 32), v9, insert128(v10, as_u32(f32_min_x86(as_f32((uint32_t)v10), v12)), 0, 32))));
}
