#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1442d35d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140007f90.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140064010.h"
#include "unsorted/140066af0.h"
#include "unsorted/1401ff730.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/140a53050.h"
#include "unsorted/140b952b0.h"
#include "unsorted/140bdc940.h"
#include "unsorted/140bdcb00.h"
#include "unsorted/140f7f0f0.h"
#include "unsorted/1414a32c0.h"
#include "unsorted/1417b13a0.h"
#include "unsorted/141b40fc0.h"
#include "unsorted/1442d3350.h"
#include "unsorted/1442d3d10.h"
#include "unsorted/1442d4150.h"
#include "unsorted/144db7a60.h"
#include "unsorted/144dd57c0.h"
#include "unsorted/144e2c5b0.h"
#include "unsorted/14523f890.h"

void class_1465ccbd0::vf4()
{
    struct s_1442d35d0_32 *v1;
    struct s_1442d35d0_33 *v2;
    struct class_1462f7170 *v3;
    struct s_1442d35d0_35 *v4;
    struct s_1442d35d0_34 *v5;
    uint32_t v6, v12, v13, v15, v18, v19, v20, v24, v25, v26, v29, v30;
    void *v7, *v11;
    uint64_t v8, v9, v16, v21, v27, v60, v83;
    struct s_1442d35d0_36 *v10;
    struct s_1442d35d0_37 *v14;
    struct s_1442d35d0_38 *v17;
    uint128_t v22, v31, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v58, v59, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70,
        v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v82;
    struct s_1442d35d0_40 *v23;
    struct s_1442d35d0_39 *v28;
    struct s_1442d35d0_41 *v32;
    float v33, v57;
    struct s_1442d35d0_42 *v81;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint8_t local_1d8[48];
    uint8_t local_198[64];
    uint64_t local_158;
    uint64_t local_150;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[12];
    uint8_t local_118[32];
    uint8_t local_f8[32];

    sub_140bdc940(this);
    v1 = (struct s_1442d35d0_32 *)this->f0x10_64;
    v2 = (struct s_1442d35d0_33 *)this->f0x8_64;
    v3 = (struct class_1462f7170 *)sub_144db7a60(v1);
    if (v1 == NULL) {
        v4 = NULL;
    } else {
        v5 = (struct s_1442d35d0_34 *)v1->f0x20_64;
        for (;;) {
            v6 = v5->f0xc_32;
            if (v6 == 0) goto continue_b7;
            v7 = (void *)v5->f0x10_64;
            v8 = 0;
            do {
                v4 = ((struct s_1442d35d0_35 *)(*(ptr_u *)(((char *)(v7)) + v8)));
                if (v4 != NULL) {
                    if ((uint8_t)VCALL(v4, 0)(v4, 0xc5a55dbb)   != 0) goto break_b10;
                }
                v8 = v8 + 8;
            } while ((uint64_t)v6 << 3 != v8);
        continue_b7:
            v5 = (struct s_1442d35d0_34 *)v5->f0x28_64;
            if (v5 == NULL) {
                v4 = NULL;
                break;
            }
        }
    }
break_b10:
    v9 = v4->f0x38_64;
    v10 = (struct s_1442d35d0_36 *)v4->f0x40_64;
    if (v10 == NULL) {
        this->f0x68_64 = v9;
        v11 = ((char *)((void *)this)) + 104;
    } else {
        v10->f0x8_32 = v10->f0x8_32 + 1;
        this->f0x68_64 = v9;
        v12 = v10->f0x8_32;
        v10->f0x8_32 = v12 - 1;
        if (v12 != 1) {
            v11 = ((char *)((void *)this)) + 104;
        } else {
            VCALL(v10, 1)(v10);
            v13 = v10->f0xc_32;
            v10->f0xc_32 = v13 - 1;
            if (v13 != 1) {
                v11 = ((char *)((void *)this)) + 104;
            } else {
                VCALL(v10, 2)(v10);
                v11 = ((char *)((void *)this)) + 104;
            }
        }
    }
    v14 = ((struct s_1414a3c10_33 *)(*(ptr_u *)v11));
    v15 = v14->f0x328_32;
    v16 = (uint64_t)v15 & 0x1ffff;
    if (v16 == 0x1ffff) {
        local_1f8 = *(uint128_t *)(((char *)((void *)v14)) + 48);
    } else {
        v17 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
        if (v17 == NULL) {
            local_1f8 = *(uint128_t *)(((char *)((void *)v14)) + 48);
        } else {
            v18 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
            if (((v18 >> 17) & 0x3ff) != v15 >> 22) {
                local_1f8 = *(uint128_t *)(((char *)((void *)v14)) + 48);
            } else {
                v19 = v17->f0x30_32;
                if ((v18 & v19) != v19) {
                    local_1f8 = *(uint128_t *)(((char *)((void *)v14)) + 48);
                } else if (v17->f0x0_64 == 0) {
                    local_1f8 = *(uint128_t *)(((char *)((void *)v14)) + 48);
                } else {
                    *(uint128_t *)local_198 = *(uint128_t *)(((char *)((void *)v14)) + 96);
                    sub_1417b1710(v15, v14->f0x330_64, ((struct s_140005a50_0 *)(&local_1f8)), local_198);
                    v14 = ((struct s_1414a3c10_33 *)(*(ptr_u *)v11));
                }
            }
        }
    }
    if ((v4->f0x68_8 & 4) != 0) {
        v20 = v14->f0x328_32;
        v21 = (uint64_t)v20 & 0x1ffff;
        if (v21 == 0x1ffff) {
            local_1e8 = *(uint128_t *)(((char *)((void *)v14)) + 368);
            v22 = local_1e8;
        } else {
            v23 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3))));
            if (v23 == NULL) {
                local_1e8 = *(uint128_t *)(((char *)((void *)v14)) + 368);
            } else {
                v24 = *(uint32_u *)(v23->f0x28_64 + (v21 << 2));
                if (((v24 >> 17) & 0x3ff) != v20 >> 22) {
                    local_1e8 = *(uint128_t *)(((char *)((void *)v14)) + 368);
                } else {
                    v25 = v23->f0x30_32;
                    if ((v24 & v25) != v25) {
                        local_1e8 = *(uint128_t *)(((char *)((void *)v14)) + 368);
                    } else if (v23->f0x0_64 == 0) {
                        local_1e8 = *(uint128_t *)(((char *)((void *)v14)) + 368);
                    } else {
                        *(uint128_t *)local_198 = *(uint128_t *)(((char *)((void *)v14)) + 368);
                        sub_141b40fc0(v20, v14->f0x330_64, ((struct s_140005a50_0 *)(&local_1e8)), local_198);
                    }
                }
            }
            v22 = local_1e8;
        }
    } else {
        v26 = v14->f0x328_32;
        v27 = (uint64_t)v26 & 0x1ffff;
        if (v27 == 0x1ffff) {
            *(uint128_t *)local_1d8 = *(uint128_t *)(((char *)((void *)v14)) + 64);
            v22 = *(uint128_u *)local_1d8 ^ u128(0x8000000080000000, 0x8000000080000000);
        } else {
            v28 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v26 >> 17) & 0x1f) << 3))));
            if (v28 == NULL) {
                *(uint128_t *)local_1d8 = *(uint128_t *)(((char *)((void *)v14)) + 64);
            } else {
                v29 = *(uint32_u *)(v28->f0x28_64 + (v27 << 2));
                if (((v29 >> 17) & 0x3ff) != v26 >> 22) {
                    *(uint128_t *)local_1d8 = *(uint128_t *)(((char *)((void *)v14)) + 64);
                } else {
                    v30 = v28->f0x30_32;
                    if ((v29 & v30) != v30) {
                        *(uint128_t *)local_1d8 = *(uint128_t *)(((char *)((void *)v14)) + 64);
                    } else if (v28->f0x0_64 == 0) {
                        *(uint128_t *)local_1d8 = *(uint128_t *)(((char *)((void *)v14)) + 64);
                    } else {
                        *(uint128_t *)local_198 = *(uint128_t *)(((char *)((void *)v14)) + 112);
                        sub_141b40fc0(v26, v14->f0x330_64, ((struct s_140005a50_0 *)(local_1d8)), local_198);
                    }
                }
            }
            v22 = *(uint128_u *)local_1d8 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
    }
    ((struct s_140b962f0_16 * (*)(FD_ANYARGS))sub_140b962f0)(v3,   &v31);
    v32 = (struct s_1442d35d0_41 *)this->f0x68_64;
    v33 = as_f32((uint32_t)v31) + *(float_u *)(((char *)((void *)v32)) + ((uint32_t)((v4->f0x68_8 & 4) >> 2) << 5) + 516) + v2->f0x1c_f32;
    *(v256_u *)local_198 = v256(0, 0, 0, 0);
    *(v256_u *)&local_198[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_198 = 0x3f800000;
    *(uint32_u *)&local_198[20] = 0x3f800000;
    *(uint32_u *)&local_198[40] = 0x3f800000;
    sub_1417b17d0(v32->f0x328_32, v32->f0x330_64, ((struct s_140066da0_32 *)(local_198)));
    v34 = *(uint128_t *)&local_198[16];
    v35 = *(uint128_t *)local_198;
    v36 = *(uint128_t *)&local_198[32];
    v37 = local_1f8;
    v38 = *(uint128_t *)&local_198[48];
    v39 = v_shuffle32x4(v35, v35, 1, 2, 4, 7);
    v40 = v_shuffle32x4(v34, v34, 2, 0, 5, 7);
    v41 = v_shuffle32x4(v35, v35, 2, 0, 5, 7);
    v42 = v_shuffle32x4(v34, v34, 1, 2, 4, 7);
    v43 = v_shuffle32x4(v36, v36, 1, 2, 4, 7);
    v44 = v_shuffle32x4(v36, v36, 2, 0, 5, 7);
    v45 = v_fmuladd32x4(v22, v_shuffle32x4((uint128_t)as_u32(v33), (uint128_t)as_u32(v33), 0, 0, 0, 0), v37);
    v46 = v_fmuladd32x4(v_fneg32x4(v42), v41, v_fmul32x4(v39, v40));
    v47 = v_fmuladd32x4(v_fneg32x4(v39), v44, v_fmul32x4(v43, v41));
    v48 = v_fmuladd32x4(v_fneg32x4(v43), v40, v_fmul32x4(v44, v42));
    v49 = v_shuffle32x4(v_fmul32x4(v36, v46), 0, 0, 1, 2, 7);
    v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
    v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
    v52 = rcpps(v51);
    v53 = v_shuffle32x4(v47, 0, 0, 4, 1, 5);
    v54 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v52, v51, u128(0xbf800000bf800000, 0xbf800000bf800000)), v52, v_fneg32x4(v52)), v_fsub32x4(v38, v37));
    v55 = v_shuffle32x4(v48, v46, 0, 4, 1, 5);
    v56 = (uint32_t)v54;
    *(uint128_t *)(((char *)((void *)this)) + 112) = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v48, v46, 2, 6, 3, 7), v_shuffle32x4(v47, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v54, v54, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v55, v53, 2, 6, 3, 7), v_shuffle32x4(v54, v54, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_shuffle32x4(v55, v53, 0, 4, 1, 5))));
    v57 = *(float_u *)(this->f0x68_64 + 644);
    *(v256_u *)&local_1d8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_1d8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1d8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_1d8[40] = 0xffff;
    if ((uint8_t)sub_144e2c670(0xf786ff4a) == 0) {
        v58 = v_fsub32x4(v45, v38);
    } else {
        v59 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
        local_138 = local_1f8;
        local_148 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v57), (uint128_t)as_u32(v57), 0, 0, 0, 0), u128(0x80000000bf800000, 0x8000000080000000)), v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v59), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v59, v59), v45);
        v60 = sub_1442d3d10(v3, ((uint64_t)(&local_148)), &local_138, v57 * 0.5f, ((uint64_t)(local_1d8)), 2);
        v34 = *(uint128_t *)&local_198[16];
        v36 = *(uint128_t *)&local_198[32];
        v61 = *(uint128_t *)&local_198[48];
        if ((uint8_t)v60 == 0) {
            v58 = v_fsub32x4(v45, v61);
        } else {
            v62 = (uint128_t)as_u32(as_f32((uint32_t)v31) + v2->f0x1c_f32);
            v58 = v_fmuladd32x4(v_shuffle32x4(v62, v62, 0, 0, 0, 0), v22, v_fsub32x4(v_shuffle32x4(*(uint128_t *)local_1d8, v37, 0, 1, 6, 6), v61));
        }
    }
    v63 = *(uint128_t *)local_198;
    v64 = v_shuffle32x4(v34, v34, 2, 0, 5, 7);
    v65 = v_shuffle32x4(v34, v34, 1, 2, 4, 7);
    v66 = v_shuffle32x4(v36, v36, 1, 2, 4, 7);
    v67 = v_shuffle32x4(v36, v36, 2, 0, 5, 7);
    v68 = v_shuffle32x4(v63, v63, 1, 2, 4, 7);
    v69 = v_shuffle32x4(v63, v63, 2, 0, 5, 7);
    v70 = v_fmuladd32x4(v_fneg32x4(v65), v69, v_fmul32x4(v68, v64));
    v71 = v_fmuladd32x4(v_fneg32x4(v68), v67, v_fmul32x4(v69, v66));
    v72 = v_fmuladd32x4(v_fneg32x4(v66), v64, v_fmul32x4(v65, v67));
    v73 = v_shuffle32x4(v_fmul32x4(v36, v70), 0, 0, 1, 2, 7);
    v74 = v_shuffle32x4(v71, 0, 0, 4, 1, 5);
    v75 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
    v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
    v77 = rcpps(v76);
    v78 = v_shuffle32x4(v72, v70, 0, 4, 1, 5);
    v79 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v77, v76, u128(0xbf800000bf800000, 0xbf800000bf800000))), v77, v77), v58);
    v80 = (uint32_t)v79;
    *(uint128_t *)(((char *)((void *)this)) + 128) = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v72, v70, 2, 6, 3, 7), v_shuffle32x4(v71, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_shuffle32x4(v79, v79, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle32x4(v78, v74, 2, 6, 3, 7), v_shuffle32x4(v79, v79, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v80, v80, 0, 0, 0, 0), v_shuffle32x4(v78, v74, 0, 4, 1, 5))));
    v81 = (struct s_1442d35d0_42 *)sub_14523f890(((void *)(this->f0x10_64)));
    *(ptr_u *)local_128 = (void *)sub_1442d4150;
    *(uint32_u *)&local_128[8] = 0;
    sub_144dd57c0(((struct s_1401850f0_32 *)(local_f8)), this, 0, local_128, 16);
    *(ptr_u *)&local_f8[24] = (void *)sub_1403b5120;
    v82 = *(uint128_u *)local_f8;
    v83 = *(uint64_u *)&local_f8[24];
    *(uint64_u *)&local_118[16] = *(uint64_u *)&local_f8[16];
    *(uint64_u *)&local_118[24] = v83;
    *(uint128_u *)local_118 = v82;
    sub_140a53050(((struct s_1400199d0_0 *)(v81->f0x50_64)), ((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 48)), 0x1d52ef13, local_118, 1, 0);
    local_150 = 0;
    local_158 = ((uint64_t)(sub_140bdcb00(this, ((uint64_t)(sub_1442d4170)), 0, &local_150)));
    sub_140f87d60(((void *)(this->f0x10_64)), &local_158, 0);
    return;
}
