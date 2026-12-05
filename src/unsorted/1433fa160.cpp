#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1433fa160.h"
#include "unsorted/140001000.h"
#include "unsorted/1400076c0.h"
#include "unsorted/140007d30.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140031a00.h"
#include "unsorted/14003bd80.h"
#include "unsorted/14006afe0.h"
#include "unsorted/14006feb0.h"
#include "unsorted/1400746e0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1400f1480.h"
#include "unsorted/1401a7520.h"
#include "unsorted/1401f1940.h"
#include "unsorted/140253370.h"
#include "unsorted/1402769a0.h"
#include "unsorted/1404e2c40.h"
#include "unsorted/1407926a0.h"
#include "unsorted/1408734d0.h"
#include "unsorted/141b2e3d0.h"
#include "unsorted/14300af80.h"
#include "unsorted/1433f4e20.h"
#include "unsorted/144787580.h"
#include "unsorted/144d9fa40.h"
#include "unsorted/144dd11b0.h"
#include "unsorted/144de6230.h"
#include "unsorted/144e2a0d0.h"
#include "unsorted/144e4cd10.h"
#include "unsorted/144ebf810.h"
#include "unsorted/144ee2e60.h"
#include "unsorted/144f11ef0.h"
#include "unsorted/144faa1d0.h"
#include "unsorted/144fe4690.h"
#include "unsorted/144fe4850.h"
#include "unsorted/144ffa950.h"
#include "unsorted/1451cc460.h"
#include "unsorted/145247300.h"
#include "unsorted/145299ca0.h"
#include "unsorted/145306040.h"
#include "unsorted/1453fe500.h"
#include "unsorted/14547cdc0.h"

int8_t class_146401af0::vf2(struct s_14006aff0_33 *a2)
{
    struct s_1433fa160_34 *v1;
    struct s_1433fa160_35 *v2;
    struct s_1433fa160_36 *v3;
    int32_t v4, v5;
    uint64_t v6, v8, v9;
    uint8_t v7;

    if (a2->f0x0_32 != 10) {
        return 0;
    }
    v1 = (struct s_1433fa160_34 *)sub_145247300(((struct class_14651e490 *)(sub_144f12500(*(uint32_u *)(*(uint64_u *)(this->f0x8_64 + 160) + 156)))));
    v2 = ((struct s_1433fa160_35 *)(*(ptr_u *)&g_14abbef18));
    if ((void *)v2 == v1) {
        v3 = (struct s_1433fa160_36 *)v1->f0x18_64;
        if (v3 == NULL) {
            return 0;
        }
    } else {
        v3 = (struct s_1433fa160_36 *)v1->f0x18_64;
        if (v3 == NULL) {
            v4 = v1->f0x88_32;
            v5 = 0;
            for (;;) {
                if (v5 < v4) {
                    v1 = (struct s_1433fa160_34 *)v1->f0x80_64;
                    if (v1 != NULL) {
                        v3 = (struct s_1433fa160_36 *)v1->f0x18_64;
                        if (v3 != NULL) break;
                        goto continue_1433fa243;
                    }
                }
                v3 = (struct s_1433fa160_36 *)v2->f0x18_64;
                if (v3 != NULL) break;
                return 0;
            continue_1433fa243:
                v5 = v5 + 1;
            }
        }
    }
    if ((v3->f0x1_8 & 8) == 0) {
        v6 = sub_1433fb8e0(((struct s_1433fa370_0 *)(((char *)((void *)this)) + 32)), ((struct s_140253370_32 *)(a2)));
        v7 = (uint8_t)sub_1433fb8e0(((struct s_1433fa370_0 *)(((char *)((void *)this)) + 192)), ((struct s_140253370_32 *)(a2))) | (uint8_t)v6;
        v8 = sub_1433fb8e0(((struct s_1433fa370_0 *)(((char *)((void *)this)) + 352)), ((struct s_140253370_32 *)(a2)));
        v9 = sub_1433fb8e0(((struct s_1433fa370_0 *)(((char *)((void *)this)) + 512)), ((struct s_140253370_32 *)(a2)));
        return (uint8_t)v9 | (uint8_t)v8 | v7;
    }
    return 0;
}

int32_t class_146401af0::vf6()
{
    this->f0xb0_8 = 0;
    this->f0x150_8 = 0;
    this->f0x1f0_8 = 0;
    this->f0x290_8 = 0;
    return 0;
}

void class_146401af0::vf7(int8_t a2)
{
    struct s_1433fa280_32 *v1;
    struct s_144787580_0 *v2;
    uint64_t v3;

    v1 = (struct s_1433fa280_32 *)this->f0x8_64;
    v2 = (struct s_144787580_0 *)sub_145306040(((void *)(v1->f0x8_64)), (uint8_t)a2);
    v3 = v1->f0xa0_64;
    sub_1433fa370(((struct s_1433fa370_0 *)(((char *)((void *)this)) + 32)), (uint8_t)a2, v2, v3, ((uint64_t)(v1)));
    sub_1433fa370(((struct s_1433fa370_0 *)(((char *)((void *)this)) + 192)), (uint8_t)a2, v2, v3, this->f0x8_64);
    sub_1433fa370(((struct s_1433fa370_0 *)(((char *)((void *)this)) + 352)), (uint8_t)a2, v2, v3, this->f0x8_64);
    sub_1433fa370(((struct s_1433fa370_0 *)(((char *)((void *)this)) + 512)), (uint8_t)a2, v2, v3, this->f0x8_64);
    return;
}

void class_146401af0::vf11()
{
    this->sub_1433fa340(); return;
}

int8_t class_146401af0::sub_1433fa340()
{
    uint8_t v1;

    v1 = 1;
    if (this->f0xb0_8 == 0 && this->f0x150_8 == 0 && this->f0x1f0_8 == 0) {
        v1 = this->f0x290_8;
    }
    return v1;
}

void sub_1433fa370(struct s_1433fa370_0 *a1, uint8_t a2, struct s_144787580_0 *a3, uint64_t a4, uint64_t a5)
{
    struct class_146401200 *v1;
    uint64_t v2, v5, v7, v81, v82;
    uint8_t v3, v6, v9, v12, v14, v15;
    struct s_1433fa370_32 *v4;
    uint32_t v8;
    struct s_1433fa370_33 *v10;
    uint128_t v11, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73,
        v74, v75, v76, v77, v78, v79, v80;
    struct s_1433fa370_34 *v13;
    int32_t v16;
    v256_t v17;
    struct s_1433fa370_35 *v57;
    uint8_t local_1c8[16];
    uint8_t local_1b8[16];
    uint64_t local_1a0;
    uint8_t local_198[64];
    uint8_t local_158[112];

    local_1a0 = a4;
    v1 = (struct class_146401200 *)a5;
    v2 = sub_1408734d0(a2);
    v3 = (uint8_t)v2 & a1->f0x90_8;
    v4 = (struct s_1433fa370_32 *)sub_1433fab50(a1->f0x0_32);
    v5 = a1->f0x60_64;
    v6 = a1->f0x91_8;
    *(uint64_u *)local_1b8 = v5;
    v7 = sub_144ee2e60(v1, 11);
    *(ptr_u *)local_1c8 = v1;
    if ((uint8_t)v7 == 0) {
        v8 = 0;
    } else {
        v8 = (uint32_t)sub_14529a9c0(v1->f0x5b4_32, 11);
    }
    v9 = ((uint8_t)v8 ^ 1) & v3 & ((v6 ^ 1) | (v5 != 0));
    if (v9 == (uint8_t)(((uint32_t)a1->f0x92_8 >> ((uint32_t)a2 & 0x1f)) & 1)) {
        if (v9 == 0) {
            return;
        }
        v10 = ((struct s_1433fa370_33 *)(*(ptr_u *)local_1b8));
    } else {
        sub_144ffb0b0(a3, v4->f0x0_32, v9);
        if ((uint8_t)v8 != 0) {
            v11 = 0;
        } else {
            v11 = a1->f0x54_32;
        }
        v12 = (uint32_t)1 << (a2 & 0x1f);
        sub_144e4df00(a3, v4->f0x18_32, v11);
        if (v9 == 0) {
            sub_144e4e150(a3, v4->f0x28_32, (a1->f0x58_8 & 4) >> 2);
            a1->f0x92_8 = a1->f0x92_8 & ~v12;
            return;
        }
        a1->f0x92_8 = a1->f0x92_8 | v12;
        v10 = (struct s_1433fa370_33 *)a1->f0x60_64;
    }
    v13 = (struct s_1433fa370_34 *)local_1a0;
    if ((void *)v10 != v13 || a1->f0x20_32 == 0) {
        if (v10 == NULL) {
            v14 = 1;
        } else {
            v14 = v10->f0x30_8 != 3;
        }
        if (a2 != 3) {
            v15 = 0;
        } else {
            v16 = a1->f0x0_32;
            if (v16 > -1285899646) {
                if (v16 == -1285899645) {
                    v15 = *(uint8_t *)(*(uint64_u *)local_1c8 + 1600) >> 7;
                } else if (v16 != 1053014839) {
                    v15 = 0;
                } else {
                    v15 = *(uint8_t *)(*(uint64_u *)local_1c8 + 1601);
                }
            } else if (v16 == -1533297341) {
                v15 = (*(uint8_t *)(*(uint64_u *)local_1c8 + 1600) & 0x40) >> 6;
            } else if (v16 != -1345440909) {
                v15 = 0;
            } else {
                v15 = (*(uint8_t *)(*(uint64_u *)local_1c8 + 1601) & 2) >> 1;
            }
        }
        sub_1433faba0(a1, local_158, v15 & 1, ((struct s_1401af780_32 *)(v13)));
        *(uint64_u *)local_198 = 0x3f800000;
        *(uint64_u *)&local_198[8] = 0;
        *(uint64_u *)&local_198[16] = 0x3f80000000000000;
        *(uint64_u *)&local_198[24] = 0;
        *(uint64_u *)&local_198[32] = 0;
        *(uint64_u *)&local_198[40] = 0x3f800000;
        *(uint128_t *)&local_198[48] = 0;
        if ((uint8_t)sub_144dd11b0(v13->f0x9c_32) != 0) {
            if ((uint8_t)sub_144faa1d0(v13, local_198, 1) != 0) goto L_1433fa65b;
        }
        v17 = *(v256_u *)(((char *)((void *)v13)) + 64);
        *(v256_u *)&local_198[32] = *(v256_u *)(((char *)((void *)v13)) + 96);
        *(v256_u *)local_198 = v17;
    L_1433fa65b:
        v18 = *(uint128_t *)&local_198[16];
        v19 = *(uint128_t *)&local_198[48];
        v20 = *(uint128_t *)local_198;
        v21 = *(uint128_t *)&local_198[32];
        v22 = *(uint32_u *)&local_158[20];
        v23 = *(uint32_u *)&local_158[36];
        v24 = v_shuffle32x4(v18, v18, 2, 0, 1, 3);
        v25 = v_shuffle32x4(v18, v18, 1, 2, 0, 3);
        v26 = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
        v27 = v_shuffle32x4(v21, v21, 2, 0, 5, 7);
        v28 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v19, v19, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v29 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v28, v28, 1, 3)), 0x4200000042000000, v_fneg32x4(v19)), *(uint128_u *)&local_158[48]);
        v30 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
        v31 = v_shuffle32x4(v20, v20, 2, 0, 5, 7);
        v32 = v_fmuladd32x4(v_fneg32x4(v25), v31, v_fmul32x4(v24, v30));
        v33 = v_fmuladd32x4(v_fneg32x4(v30), v27, v_fmul32x4(v26, v31));
        v34 = v_fmuladd32x4(v_fneg32x4(v26), v24, v_fmul32x4(v27, v25));
        v35 = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v18, v_shuffle32x4(v21, v18, 3, 0, 7, 4), 3, 3, 4, 6));
        v36 = v_shuffle32x4(v_fmul32x4(v32, v21), 0, 0, 1, 2, 7);
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = rcpps(v35);
        v39 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v40 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v38, v35, u128(0xbf800000bf800000, 0xbf800000bf800000))), v38, v38);
        v41 = rcpps(v39);
        v42 = v_shuffle32x4(v33, 0, 0, 4, 1, 5);
        v43 = v_shuffle32x4(v34, v32, 0, 4, 1, 5);
        v44 = *(uint32_u *)&local_158[4];
        v45 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v39, v41, u128(0xbf800000bf800000, 0xbf800000bf800000))), v41, v41) & v_fcmp_une32x4(v39 ^ u128(0x8000000080000000, 0x8000000080000000), v39);
        v46 = v_fmul32x4(v45, v_shuffle32x4(v_shuffle32x4(v34, v32, 2, 6, 3, 7), v_shuffle32x4(v33, 0, 2, 6, 3, 7), 0, 4, 1, 5));
        v47 = *(uint32_u *)local_158;
        v48 = v_fmul32x4(v45, v_shuffle32x4(v43, v42, 0, 4, 1, 5));
        v49 = v_fmul32x4(v45, v_shuffle32x4(v43, v42, 2, 6, 3, 7));
        v50 = *(uint32_u *)&local_158[40];
        *(uint128_t *)&local_158[96] = v_shuffle32x4(v47, v47, 0, 0, 0, 0);
        v51 = *(uint32_u *)&local_158[8];
        *(uint128_t *)local_1b8 = v_shuffle32x4(v51, v51, 0, 0, 0, 0);
        v52 = *(uint32_u *)&local_158[16];
        *(uint128_t *)&local_158[80] = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
        v53 = *(uint32_u *)&local_158[24];
        *(uint128_t *)local_1c8 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
        v54 = (uint32_t)v29;
        v55 = *(uint32_u *)&local_158[32];
        *(uint128_t *)&local_158[64] = v_shuffle32x4(v55, v55, 0, 0, 0, 0);
        v56 = v_fmul32x4(v40, v_fmuladd32x4(v46, v_shuffle32x4(v29, v29, 2, 2, 6, 6), v_fmuladd32x4(v49, v_shuffle32x4(v29, v29, 1, 1, 5, 5), v_fmul32x4(v48, v_shuffle32x4(v54, v54, 0, 0, 0, 0)))));
        *(uint128_t *)(((char *)((void *)a1)) + 112) = v56;
        if (((v14 | ~v15) & 1) == 0) {
            v57 = (struct s_1433fa370_35 *)sub_1451cc460(*(uint32_u *)(a1->f0x60_64 + 156));
            if (v57 != NULL) {
                a1->f0x78_f32 = as_f32((uint32_t)v_shuffle64x2(v56, v56, 1, 2)) + as_f32((uint32_t)sub_1400e2fa0(((struct s_1400776a0_33 *)(v57->f0xd0_64)), v57->f0x5f0_32, 0));
            }
        }
        if ((a1->f0x58_8 & 2) != 0) {
            v58 = v_fmul32x4(v40, v_fmuladd32x4(v46, v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_fmuladd32x4(v49, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmul32x4(v48, *(uint128_u *)&local_158[64]))));
            v59 = v_fmul32x4(v40, v_fmuladd32x4(v46, *(uint128_t *)local_1c8, v_fmuladd32x4(v49, v_shuffle32x4(v22, v22, 0, 0, 0, 0), v_fmul32x4(v48, *(uint128_u *)&local_158[80]))));
            v60 = v_fmul32x4(v40, v_fmuladd32x4(v46, *(uint128_t *)local_1b8, v_fmuladd32x4(v49, v_shuffle32x4(v44, v44, 0, 0, 0, 0), v_fmul32x4(v48, *(uint128_u *)&local_158[96]))));
            v61 = v_shuffle32x4(v58, v_shuffle32x4(v60, v59, 0, 5, 2, 3), 4, 5, 2, 3);
            v62 = v_shuffle32x4(v_shuffle32x4(v60, v59, 4, 5, 2, 3), v58, 0, 5, 2, 3);
            v63 = v_shuffle32x4(v62, v62, 1, 2, 4, 4);
            v64 = v_fadd32x4(v_shuffle32x4(v61, v61, 2, 0, 5, 6), v_shuffle32x4(v61, v61, 1, 2, 4, 5));
            v65 = v_fadd32x4(v64, v_shuffle32x4(v61, v61, 0, 1, 6, 4));
            v66 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v61, v64), v65, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v67 = rsqrtps(v66);
            v68 = v_shuffle32x4(v59, v59, 1, 1, 5, 5);
            v69 = v_shuffle32x4(v58, v58, 2, 2, 6, 6);
            v70 = v_shuffle32x4(v_shuffle32x4(v59, v58, 4, 5, 2, 3), v60, 2, 0, 5, 4);
            v71 = (uint32_t)v60;
            v72 = v_shuffle32x4(v71, v71, 0, 0, 0, 0);
            v73 = v_fadd32x4(v63, v70);
            v74 = v_fsub32x4(v70, v63);
            v75 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v67, v67), v66), u128(0x3f0000003f000000, 0x3f0000003f000000)), v67, v67), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v76 = v_shuffle32x4(v73, v74, 4, 1, 2, 3);
            v77 = v_shuffle32x4(v73, v74, 0, 5, 2, 3);
            v78 = (uint32_t)v75;
            v79 = (uint32_t)v_fcmp_olt32x4(0, v65);
            v80 = v_select32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v75, v75, 3, 3, 7, 7), v_shuffle32x4(v74, v66, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v72, v69) & v_fcmp_olt32x4(v68, v69), v_fmul32x4(v_shuffle32x4(v75, v75, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v73, v74, 1, 0, 6, 6), v66, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v72, v68), v_fmul32x4(v_shuffle32x4(v_shuffle64x2(v77, v77, 1, 2), v66, 0, 5, 2, 3), v_shuffle32x4(v75, v75, 1, 1, 5, 5)), v_fmul32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v76, v76, 0, 2, 5, 4), v66, 4, 1, 2, 3)))));
        } else {
            v80 = *(uint128_t *)(((char *)((void *)a1)) + 64);
        }
        *(uint128_t *)(((char *)((void *)a1)) + 128) = v80;
    } else {
        *(v256_u *)(((char *)((void *)a1)) + 112) = *(v256_u *)(((char *)((void *)a1)) + 48);
    }
    sub_144fe4690(a3, v4->f0x4_32, ((char *)((void *)a1)) + 112);
    sub_144fe4850(a3, v4->f0x8_32, ((char *)((void *)a1)) + 128);
    sub_141b2fb80(a3, v4->f0x10_32, a1->f0x18_32);
    sub_141b2fb80(a3, v4->f0xc_32, a1->f0x0_32);
    sub_144e4df00(a3, v4->f0x14_32, a1->f0x50_32);
    sub_144e4e150(a3, v4->f0x1c_32, a1->f0x58_8 & 1);
    sub_144e4e150(a3, v4->f0x20_32, (a1->f0x58_8 & 2) >> 1);
    sub_144e4e150(a3, v4->f0x28_32, (a1->f0x58_8 & 4) >> 2);
    if ((void *)v10 == v13) {
        v81 = v4->f0x24_32;
        v82 = a1->f0x20_32;
    } else {
        v81 = v4->f0x24_32;
        v82 = 0;
    }
    sub_141b2fb80(a3, v81, v82); return;
}

uint64_t sub_1433fab50(int32_t a1)
{
    if (a1 > -1285899646) {
        if (a1 == 1053014839) {
            return (uint64_t)&g_14875f660;
        }
        if (a1 == -1285899645) {
            return (uint64_t)&g_14875f620;
        }
    } else {
        if (a1 == -1533297341) {
            return (uint64_t)&g_14875f5e0;
        }
        if (a1 == -1345440909) {
            return (uint64_t)&g_14875f6a0;
        }
    }
    return 0;
}

void sub_1433faba0(struct s_1433faba0_0 *a1, void *a2, uint8_t a3, struct s_1433faba0_3 *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v40, v41, v42, v43, v44,
        v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69,
        v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88,
        v89, v90, v91, v92, v93, v94, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109,
        v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v124, v125, v126, v127, v128, v129,
        v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145,
        v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161,
        v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177,
        v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193,
        v194;
    void *v16, *v17, *v18, *v30, *v48, *v121;
    struct s_1433faba0_32 *v19, *v25, *v27, *v45;
    uint32_t v20, v23;
    v256_t v21, v26;
    uint64_t v22, v28, v29, v50, v123;
    bool v24;
    uint8_t v31, v32, v33, v34, v35, v36, v37;
    struct s_14547cdc0_0 *v38;
    int32_t v39, v47, v49, v98, v120, v122;
    struct s_1433faba0_33 *v46;
    struct s_1433faba0_34 *v95;
    struct s_1433faba0_35 *v96;
    struct s_1433faba0_36 *v97;
    uint32_t local_1bc;
    uint8_t local_1b8[112];
    uint8_t local_148[64];
    uint8_t local_100[16];

    v1 = *(uint128_t *)(((char *)((void *)a1)) + 64);
    v2 = a1->f0x4c_32;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 48);
    v5 = v_fadd32x4(v1, v1);
    v6 = v_shuffle32x4(v1, v1, 1, 2, 4, 7);
    v7 = v_shuffle32x4(v1, v1, 2, 0, 5, 7);
    v8 = v_shuffle32x4(v5, v5, 1, 2, 4, 7);
    v9 = v_shuffle32x4(v5, v5, 2, 0, 5, 7);
    v10 = v_fmuladd32x4(v_fneg32x4(v3), v9, v_fmul32x4(v6, v5));
    v11 = v_fmuladd32x4(v7, v5, v_fmul32x4(v8, v3));
    v12 = v_fmuladd32x4(v_fneg32x4(v9), v7, v_fneg32x4(v_fmuladd32x4(v6, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v13 = v_shuffle32x4(v12, v_shuffle32x4(v11, v10, 0, 5, 2, 3), 4, 5, 2, 3);
    v14 = v_shuffle32x4(v10, v_shuffle32x4(v12, v11, 0, 5, 2, 3), 4, 5, 2, 3);
    v15 = v_shuffle32x4(v11, v_shuffle32x4(v10, v12, 0, 5, 2, 3), 4, 5, 2, 3);
    *(uint128_t *)a2 = v14;
    v16 = ((char *)(a2)) + 16;
    *(uint128_t *)v16 = v15;
    v17 = ((char *)(a2)) + 32;
    *(uint128_t *)v17 = v13;
    v18 = ((char *)(a2)) + 48;
    *(uint128_t *)v18 = v4;
    v19 = (struct s_1433faba0_32 *)a1->f0x60_64;
    if (v19 == NULL) {
        return;
    }
    *(uint64_u *)local_1b8 = 0x3f800000;
    *(uint64_u *)&local_1b8[8] = 0;
    *(uint64_u *)&local_1b8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_1b8[24] = 0;
    *(uint64_u *)&local_1b8[32] = 0;
    *(uint64_u *)&local_1b8[40] = 0x3f800000;
    *(uint128_t *)&local_1b8[48] = 0;
    v20 = v19->f0x9c_32;
    if ((uint8_t)sub_144dd11b0(v20) == 0) {
        v21 = *(v256_u *)(((char *)((void *)v19)) + 64);
        *(v256_u *)&local_1b8[32] = *(v256_u *)(((char *)((void *)v19)) + 96);
        *(v256_u *)local_1b8 = v21;
    } else {
        v22 = ((uint64_t)(sub_144de6230(v20)));
        v23 = a4->f0xec_32;
        v24 = v22 != (uint64_t)a4;
        if (!v24) {
            a4->f0xec_32 = v23 | 0x40000;
            v19 = (struct s_1433faba0_32 *)a1->f0x60_64;
        }
        if ((uint8_t)sub_144faa1d0(v19, local_1b8, 1) == 0) {
            v25 = (struct s_1433faba0_32 *)a1->f0x60_64;
            v26 = *(v256_u *)(((char *)((void *)v25)) + 64);
            *(v256_u *)&local_1b8[32] = *(v256_u *)(((char *)((void *)v25)) + 96);
            *(v256_u *)local_1b8 = v26;
        }
        if (!v24) {
            a4->f0xec_32 = (a4->f0xec_32 & 0xfffbffff) | (v23 & 0x40000);
        }
    }
    if (a1->f0x20_32 != 0) {
        v27 = (struct s_1433faba0_32 *)a1->f0x60_64;
        v28 = sub_144d9fa40(v27->f0x9c_32);
        if (((a3 ^ 1) | (v28 == 0)) == 0) {
            v29 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3ad8 << 1) * 3;
            v30 = (void *)(v28 + v29);
            v31 = *(uint8_t *)(((char *)(v30)) + 24);
            if (v31 != 30) {
                v32 = v31;
            } else {
                v33 = *(uint8_t *)(((char *)(v30)) + 25);
                if (v33 != 30) {
                    v32 = v33;
                } else {
                    v34 = *(uint8_t *)(((char *)(v30)) + 26);
                    if (v34 != 30) {
                        v32 = v34;
                    } else {
                        v35 = *(uint8_t *)(((char *)(v30)) + 27);
                        if (v35 != 30) {
                            v32 = v35;
                        } else {
                            v36 = *(uint8_t *)(((char *)(v30)) + 28);
                            if (v36 != 30) {
                                v32 = v36;
                            } else {
                                v37 = *(uint8_t *)(((char *)(v30)) + 29);
                                if (v37 == 30) goto L_b26;
                                v32 = v37;
                            }
                        }
                    }
                }
            }
            v38 = ((struct s_14300b8a0_0 *)(*(ptr_u *)(v28 + ((uint64_t)v32 << 3) + 160)));
            if (v38 != NULL) {
                sub_14547cdc0(v38, ((struct s_1400095e0_35 *)(local_100)));
                if ((uint8_t)sub_14006feb0(((struct class_146699e40 *)(*(uint64_u *)&local_100[8])), a1->f0x20_32, &local_1bc) != 0) {
                    v39 = local_1bc;
                    *(uint128_t *)&local_1b8[96] = v4;
                    sub_1453fe500(((struct s_1405668f0_0 *)(local_100)), (uint32_t)v39, local_148);
                    v40 = *(uint128_t *)local_148;
                    v41 = v_fcmp_olt32x4(v40 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000));
                    if ((~(uint8_t)movemask32x4(v41) & 7) != 0) {
                        v42 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    } else {
                        v43 = *(uint128_t *)&local_148[16];
                        v41 = v_fcmp_olt32x4(v43 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000));
                        if ((~(uint8_t)movemask32x4(v41) & 7) != 0) {
                            v42 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                        } else {
                            v41 = *(uint128_t *)&local_148[32];
                            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v41 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
                                v42 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                            } else {
                                v44 = *(uint128_t *)&local_148[48];
                                v42 = v_fcmp_olt32x4(v44 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000));
                                if ((~(uint8_t)movemask32x4(v42) & 7) == 0) goto L_b46;
                            }
                        }
                    }
                    v45 = (struct s_1433faba0_32 *)a1->f0x60_64;
                    v46 = (struct s_1433faba0_33 *)VCALL(v45, 21)(v45, v42, v41, u128(0x7f8000007f800000, 0x7f8000007f800000));
                    v47 = v46->f0x1d0_32;
                    if (v39 >= v47) {
                        v48 = ((char *)((void *)v46)) + 416;
                        v49 = v39 - v47;
                    } else {
                        v48 = (void *)(v46->f0x18_64 + 48);
                        v49 = v39;
                    }
                    v50 = *(uint64_u *)v48 + ((int64_t)v49 << 6);
                    v51 = *(uint128_t *)(v50 + 16);
                    v52 = *(uint128_t *)v50;
                    v53 = *(uint128_t *)(v50 + 32);
                    v54 = v_shuffle32x4(v51, 0, 0, 4, 1, 5);
                    v55 = *(uint32_u *)(v50 + 48);
                    v56 = v_shuffle32x4(v52, v53, 0, 4, 1, 5);
                    v41 = v_shuffle32x4(v_shuffle32x4(v52, v53, 2, 6, 3, 7), v_shuffle32x4(v51, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                    v40 = v_shuffle32x4(v56, v54, 0, 4, 1, 5);
                    v43 = v_shuffle32x4(v56, v54, 2, 6, 3, 7);
                    v57 = *(uint32_u *)(v50 + 52);
                    v58 = *(uint32_u *)(v50 + 56);
                    v44 = v_fmuladd32x4(v_fneg32x4(v41), v_shuffle32x4(v58, v58, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v43, v_shuffle32x4(v57, v57, 0, 0, 0, 0), v_fmul32x4(v40, v_shuffle32x4(v55, v55, 0, 0, 0, 0)))));
                L_b46:
                    v59 = *(uint128_t *)&local_1b8[32];
                    v60 = *(uint128_t *)&local_1b8[16];
                    v61 = *(uint128_t *)local_1b8;
                    *(uint128_t *)&local_1b8[80] = v59;
                    *(uint128_t *)&local_1b8[64] = v_fmul32x4(v44, v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v60, v_shuffle32x4(v59, v60, 3, 0, 7, 4), 3, 3, 4, 6)));
                    v62 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
                    v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                    v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
                    v65 = rsqrtps(v64);
                    v66 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v64) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v65, v65), v64), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v65, v65), v64);
                    v67 = rcpps(v66);
                    v68 = v_select32x4(v_fcmp_oeq32x4(v66, v66 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v66, v67, u128(0xbf800000bf800000, 0xbf800000bf800000))), v67, v67));
                    v69 = v_fmul32x4(v68, v40);
                    v70 = v_fmul32x4(v43, v68);
                    v71 = v_fmul32x4(v68, v41);
                    v72 = (uint32_t)v69;
                    v73 = *(uint128_t *)&local_1b8[64];
                    v74 = (uint32_t)v70;
                    v75 = (uint32_t)v71;
                    v76 = *(uint128_t *)&local_1b8[48];
                    v77 = (uint32_t)v73;
                    v78 = *(uint128_t *)&local_1b8[80];
                    v79 = v_fmuladd32x4(v78, v_shuffle32x4(v69, v69, 2, 2, 6, 6), v_fmuladd32x4(v60, v_shuffle32x4(v69, v69, 1, 1, 5, 5), v_fmul32x4(v61, v_shuffle32x4(v72, v72, 0, 0, 0, 0))));
                    v80 = v_fmuladd32x4(v78, v_shuffle32x4(v73, v73, 2, 2, 6, 6), v_fmuladd32x4(v60, v_shuffle32x4(v73, v73, 1, 1, 5, 5), v_fmuladd32x4(v61, v_shuffle32x4(v77, v77, 0, 0, 0, 0), v76)));
                    v81 = v_fadd32x4(v66, u128(0xbf800000bf800000, 0xbf800000bf800000));
                    v82 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v83 = v_shuffle32x4(v80, v76, 0, 1, 2, 7);
                    v84 = *(uint128_t *)&local_1b8[96];
                    v85 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v82), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v82, v82), v83));
                    v86 = v_shuffle32x4(v_fmuladd32x4(v78, v_shuffle32x4(v70, v70, 2, 2, 6, 6), v_fmuladd32x4(v60, v_shuffle32x4(v70, v70, 1, 1, 5, 5), v_fmul32x4(v61, v_shuffle32x4(v74, v74, 0, 0, 0, 0)))), v81, 0, 1, 2, 4);
                    v87 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v85));
                    v88 = v_shuffle32x4(v_shuffle32x4(v80, v_fmuladd32x4(v_fneg32x4(v85), u128(0x4200000042000000, 0x4200000042000000), v83), 4, 5, 2, 3), v_add16x8(v76, v_shuffle32x4(v87, v87, 0, 0, 0, 0)), 0, 1, 2, 7);
                    v89 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v88, v88, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v90 = (uint32_t)v12;
                    v91 = (uint32_t)v10;
                    v92 = (uint32_t)v84;
                    v93 = (uint32_t)v11;
                    v94 = v_shuffle32x4(v_fmuladd32x4(v78, v_shuffle32x4(v71, v71, 2, 2, 6, 6), v_fmuladd32x4(v60, v_shuffle32x4(v71, v71, 1, 1, 5, 5), v_fmul32x4(v61, v_shuffle32x4(v75, v75, 0, 0, 0, 0)))), v81, 0, 1, 2, 6);
                    *(uint128_t *)a2 = v_fmuladd32x4(v94, v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_fmuladd32x4(v86, v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v90, v90, 0, 0, 0, 0), v79)));
                    *(uint128_t *)v16 = v_fmuladd32x4(v94, v_shuffle32x4(v11, v11, 2, 2, 6, 6), v_fmuladd32x4(v86, v_shuffle32x4(v12, v12, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v91, v91, 0, 0, 0, 0), v79)));
                    *(uint128_t *)v17 = v_fmuladd32x4(v94, v_shuffle32x4(v12, v12, 2, 2, 6, 6), v_fmuladd32x4(v86, v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v93, v93, 0, 0, 0, 0), v79)));
                    *(uint128_t *)v18 = v_fmuladd32x4(v94, v_shuffle32x4(v84, v84, 2, 2, 6, 6), v_fmuladd32x4(v86, v_shuffle32x4(v84, v84, 1, 1, 5, 5), v_fmuladd32x4(v79, v_shuffle32x4(v92, v92, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v89, v89, 1, 3), 0x4200000042000000, v88))));
                    sub_144e2aa90(local_100);
                    return;
                }
                sub_144e2aa90(local_100);
                v27 = (struct s_1433faba0_32 *)a1->f0x60_64;
            }
        }
    L_b26:
        v95 = (struct s_1433faba0_34 *)VCALL(v27, 36)(v27);
        if (v95 != NULL) {
            v96 = (struct s_1433faba0_35 *)v95->f0x80_64;
            if (v96 == NULL) {
                v97 = NULL;
            } else {
                v97 = (struct s_1433faba0_36 *)v96->f0x40_64;
            }
            if ((uint8_t)sub_1400746e0(v97, a1->f0x20_32, local_100) != 0) {
                v98 = *(uint32_u *)local_100;
                sub_144ec0a70(v97, (uint32_t)v98, local_148);
                v99 = *(uint128_t *)local_148;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v99, 0)) & 7) != 0) {
                    v100 = *(uint128_t *)&local_148[16];
                    v101 = v_shuffle32x4(v100, v100, 2, 0, 5, 7);
                    v102 = v_shuffle32x4(v100, v100, 1, 2, 4, 7);
                    v103 = v_fmuladd32x4(v_fneg32x4(v102), v_shuffle32x4(v99, v99, 2, 0, 5, 7), v_fmul32x4(v101, v_shuffle32x4(v99, v99, 1, 2, 4, 7)));
                    v104 = v_fmuladd32x4(v_fneg32x4(v101), v_shuffle32x4(v103, v103, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v103, v103, 2, 0, 5, 7), v102));
                    v105 = v_shuffle32x4(v_fmul32x4(v100, v100), 0, 0, 1, 2, 7);
                    v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
                    v107 = v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7));
                    v108 = rsqrtps(v107);
                    v109 = v_shuffle32x4(v_fmul32x4(v103, v103), 0, 0, 1, 2, 7);
                    *(uint128_t *)&local_148[16] = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v108, v108), v107), u128(0x3f0000003f000000, 0x3f0000003f000000)), v108, v108), v100);
                    v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
                    v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
                    v112 = rsqrtps(v111);
                    v113 = v_shuffle32x4(v_fmul32x4(v104, v104), 0, 0, 1, 2, 7);
                    *(uint128_t *)&local_148[32] = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v112, v112), v111), u128(0x3f0000003f000000, 0x3f0000003f000000)), v112, v112), v103);
                    v114 = v_fadd32x4(v_shuffle32x4(v113, v113, 0, 2, 4, 6), v_shuffle32x4(v113, v113, 1, 3, 5, 7));
                    v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
                    v116 = rsqrtps(v115);
                    v99 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v116, v116), v115), u128(0x3f0000003f000000, 0x3f0000003f000000)), v116, v116), v104);
                }
                *(uint128_t *)&local_1b8[96] = v4;
                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v99 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                    v117 = *(uint128_t *)&local_148[16];
                    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v117 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                        v118 = *(uint128_t *)&local_148[32];
                        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v118 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
                            v119 = *(uint128_t *)&local_148[48];
                            if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v119 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) goto L_b43;
                        }
                    }
                }
                v120 = v97->f0x1d0_32;
                if (v98 >= v120) {
                    v121 = ((char *)((void *)v97)) + 416;
                    v122 = v98 - v120;
                } else {
                    v121 = (void *)(v97->f0x18_64 + 48);
                    v122 = v98;
                }
                v123 = *(uint64_u *)v121 + ((int64_t)v122 << 6);
                v124 = *(uint128_t *)(v123 + 16);
                v125 = *(uint128_t *)v123;
                v126 = *(uint128_t *)(v123 + 32);
                v127 = *(uint32_u *)(v123 + 56);
                v128 = v_shuffle32x4(v124, 0, 0, 4, 1, 5);
                v129 = *(uint32_u *)(v123 + 48);
                v130 = v_shuffle32x4(v125, v126, 0, 4, 1, 5);
                v118 = v_shuffle32x4(v_shuffle32x4(v125, v126, 2, 6, 3, 7), v_shuffle32x4(v124, 0, 2, 6, 3, 7), 0, 4, 1, 5);
                v99 = v_shuffle32x4(v130, v128, 0, 4, 1, 5);
                v117 = v_shuffle32x4(v130, v128, 2, 6, 3, 7);
                v131 = *(uint32_u *)(v123 + 52);
                v119 = v_fmuladd32x4(v_fneg32x4(v118), v_shuffle32x4(v127, v127, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v117, v_shuffle32x4(v131, v131, 0, 0, 0, 0), v_fmul32x4(v99, v_shuffle32x4(v129, v129, 0, 0, 0, 0)))));
            L_b43:
                v132 = *(uint128_t *)&local_1b8[32];
                v133 = *(uint128_t *)&local_1b8[16];
                v134 = *(uint128_t *)local_1b8;
                *(uint128_t *)&local_1b8[80] = v132;
                v135 = v_shuffle32x4(v_fmul32x4(v99, v99), 0, 0, 1, 2, 7);
                *(uint128_t *)&local_1b8[64] = v_fmul32x4(v119, v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v133, v_shuffle32x4(v132, v133, 3, 0, 7, 4), 3, 3, 4, 6)));
                v136 = v_fadd32x4(v_shuffle32x4(v135, v135, 0, 2, 4, 6), v_shuffle32x4(v135, v135, 1, 3, 5, 7));
                v137 = v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7));
                v138 = rsqrtps(v137);
                v139 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v138, v138), v137), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v138, v138), v137) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v137);
                v140 = rcpps(v139);
                v141 = v_select32x4(v_fcmp_oeq32x4(v139 ^ u128(0x8000000080000000, 0x8000000080000000), v139), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v139, v140, u128(0xbf800000bf800000, 0xbf800000bf800000))), v140, v140));
                v142 = v_fmul32x4(v141, v99);
                v143 = v_fmul32x4(v141, v117);
                v144 = v_fmul32x4(v141, v118);
                v145 = *(uint128_t *)&local_1b8[64];
                v146 = (uint32_t)v142;
                v147 = (uint32_t)v143;
                v148 = (uint32_t)v144;
                v149 = *(uint128_t *)&local_1b8[48];
                v150 = (uint32_t)v145;
                v151 = *(uint128_t *)&local_1b8[80];
                v152 = v_fmuladd32x4(v151, v_shuffle32x4(v142, v142, 2, 2, 6, 6), v_fmuladd32x4(v133, v_shuffle32x4(v142, v142, 1, 1, 5, 5), v_fmul32x4(v134, v_shuffle32x4(v146, v146, 0, 0, 0, 0))));
                v153 = v_fmuladd32x4(v151, v_shuffle32x4(v145, v145, 2, 2, 6, 6), v_fmuladd32x4(v133, v_shuffle32x4(v145, v145, 1, 1, 5, 5), v_fmuladd32x4(v134, v_shuffle32x4(v150, v150, 0, 0, 0, 0), v149)));
                v154 = v_fadd32x4(v139, u128(0xbf800000bf800000, 0xbf800000bf800000));
                v155 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v156 = v_shuffle32x4(v153, v149, 0, 1, 2, 7);
                v157 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v155), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v155, v155), v156));
                v158 = v_shuffle32x4(v_fmuladd32x4(v151, v_shuffle32x4(v143, v143, 2, 2, 6, 6), v_fmuladd32x4(v133, v_shuffle32x4(v143, v143, 1, 1, 5, 5), v_fmul32x4(v134, v_shuffle32x4(v147, v147, 0, 0, 0, 0)))), v154, 0, 1, 2, 4);
                v159 = *(uint128_t *)&local_1b8[96];
                v160 = v_shuffle32x4(v_fmuladd32x4(v151, v_shuffle32x4(v144, v144, 2, 2, 6, 6), v_fmuladd32x4(v133, v_shuffle32x4(v144, v144, 1, 1, 5, 5), v_fmul32x4(v134, v_shuffle32x4(v148, v148, 0, 0, 0, 0)))), v154, 0, 1, 2, 6);
                v161 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v157));
                v162 = v_shuffle32x4(v_shuffle32x4(v153, v_fmuladd32x4(v_fneg32x4(v157), u128(0x4200000042000000, 0x4200000042000000), v156), 4, 5, 2, 3), v_add16x8(v149, v_shuffle32x4(v161, v161, 0, 0, 0, 0)), 0, 1, 2, 7);
                v163 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v162, v162, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v164 = (uint32_t)v12;
                v165 = (uint32_t)v10;
                v166 = (uint32_t)v159;
                v167 = (uint32_t)v11;
                *(uint128_t *)a2 = v_fmuladd32x4(v160, v_shuffle32x4(v10, v10, 2, 2, 6, 6), v_fmuladd32x4(v158, v_shuffle32x4(v11, v11, 1, 1, 5, 5), v_fmul32x4(v152, v_shuffle32x4(v164, v164, 0, 0, 0, 0))));
                *(uint128_t *)v16 = v_fmuladd32x4(v160, v_shuffle32x4(v11, v11, 2, 2, 6, 6), v_fmuladd32x4(v158, v_shuffle32x4(v12, v12, 1, 1, 5, 5), v_fmul32x4(v152, v_shuffle32x4(v165, v165, 0, 0, 0, 0))));
                *(uint128_t *)v17 = v_fmuladd32x4(v160, v_shuffle32x4(v12, v12, 2, 2, 6, 6), v_fmuladd32x4(v158, v_shuffle32x4(v10, v10, 1, 1, 5, 5), v_fmul32x4(v152, v_shuffle32x4(v167, v167, 0, 0, 0, 0))));
                *(uint128_t *)v18 = v_fmuladd32x4(v160, v_shuffle32x4(v159, v159, 2, 2, 6, 6), v_fmuladd32x4(v158, v_shuffle32x4(v159, v159, 1, 1, 5, 5), v_fmuladd32x4(v152, v_shuffle32x4(v166, v166, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v163, v163, 1, 3), 0x4200000042000000, v162))));
                return;
            }
        }
    }
    v168 = *(uint128_t *)&local_1b8[16];
    v169 = *(uint128_t *)&local_1b8[32];
    v170 = *(uint128_t *)local_1b8;
    v171 = *(uint128_t *)&local_1b8[48];
    v172 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
    v173 = v_fadd32x4(v_shuffle32x4(v172, v172, 0, 2, 4, 6), v_shuffle32x4(v172, v172, 1, 3, 5, 7));
    v174 = v_fadd32x4(v_shuffle32x4(v173, v173, 0, 2, 4, 6), v_shuffle32x4(v173, v173, 1, 3, 5, 7));
    v175 = v_fmul32x4(v4, v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v168, v_shuffle32x4(v169, v168, 3, 0, 7, 4), 3, 3, 4, 6)));
    v176 = rsqrtps(v174);
    v177 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v174) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v176, v176), v174), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v176, v176), v174);
    v178 = rcpps(v177);
    v179 = v_select32x4(v_fcmp_oeq32x4(v177, v177 ^ u128(0x8000000080000000, 0x8000000080000000)), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v177, v178, u128(0xbf800000bf800000, 0xbf800000bf800000))), v178, v178));
    v180 = v_fmul32x4(v14, v179);
    v181 = v_fmul32x4(v15, v179);
    v182 = v_fmul32x4(v13, v179);
    v183 = (uint32_t)v175;
    v184 = (uint32_t)v180;
    v185 = (uint32_t)v181;
    *(uint128_t *)a2 = v_fmuladd32x4(v169, v_shuffle32x4(v180, v180, 2, 2, 6, 6), v_fmuladd32x4(v168, v_shuffle32x4(v180, v180, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v184, v184, 0, 0, 0, 0), v170)));
    v186 = (uint32_t)v182;
    v187 = v_fmuladd32x4(v169, v_shuffle32x4(v175, v175, 2, 2, 6, 6), v_fmuladd32x4(v168, v_shuffle32x4(v175, v175, 1, 1, 5, 5), v_fmuladd32x4(v170, v_shuffle32x4(v183, v183, 0, 0, 0, 0), v171)));
    v188 = v_shuffle32x4(v187, v171, 0, 1, 2, 7);
    v189 = v_fadd32x4(v177, u128(0xbf800000bf800000, 0xbf800000bf800000));
    *(uint128_t *)v16 = v_shuffle32x4(v_fmuladd32x4(v169, v_shuffle32x4(v181, v181, 2, 2, 6, 6), v_fmuladd32x4(v168, v_shuffle32x4(v181, v181, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v185, v185, 0, 0, 0, 0), v170))), v189, 0, 1, 2, 4);
    *(uint128_t *)v17 = v_shuffle32x4(v_fmuladd32x4(v169, v_shuffle32x4(v182, v182, 2, 2, 6, 6), v_fmuladd32x4(v168, v_shuffle32x4(v182, v182, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v186, v186, 0, 0, 0, 0), v170))), v189, 0, 1, 2, 6);
    v190 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v191 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v190), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v190, v190), v188));
    v192 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v191));
    v193 = v_shuffle32x4(v_shuffle32x4(v187, v_fmuladd32x4(v_fneg32x4(v191), u128(0x4200000042000000, 0x4200000042000000), v188), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v192, v192, 0, 0, 0, 0), v171), 0, 1, 2, 7);
    v194 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v193, v193, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)v18 = v_fmuladd32x4(v_shuffle64x2(v194, v194, 1, 3), 0x4200000042000000, v193);
    return;
}

int8_t sub_1433fb8e0(struct s_1433fb8e0_0 *a1, struct s_1433fb8e0_1 *a2)
{
    uint32_t v1, v2;
    v256_t v3, v4;
    void *v5;

    v1 = a2->f0x4_32;
    v2 = a1->f0x0_32;
    if (v1 == v2) {
        v3 = *(v256_u *)a2;
        v4 = *(v256_u *)(((char *)((void *)a2)) + 32);
        v5 = ((char *)((void *)a1)) + 64;
        *(v256_u *)v5 = *(v256_u *)(((char *)((void *)a2)) + 48);
        *(v256_u *)(((char *)((void *)a1)) + 48) = v4;
        *(v256_u *)(((char *)((void *)a1)) + 16) = v3;
        sub_140792c10(((char *)((void *)a1)) + 96, ((struct s_1400016d0_33 *)(sub_1404e2c40(a2->f0xc_32))));
        a1->f0x91_8 = a1->f0x60_64 != 0;
        a1->f0x90_8 = 1;
        *(uint128_t *)(((char *)((void *)a1)) + 128) = *(uint128_t *)v5;
    }
    return v1 == v2;
}
