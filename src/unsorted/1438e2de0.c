#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438e2de0.h"
#include "unsorted/140001000.h"
#include "unsorted/14002cb00.h"
#include "unsorted/140066af0.h"
#include "unsorted/140238170.h"
#include "unsorted/14048ec90.h"
#include "unsorted/1405d1f50.h"
#include "unsorted/1406141f0.h"
#include "unsorted/140fb0490.h"
#include "unsorted/141747240.h"
#include "unsorted/141adf090.h"
#include "unsorted/141dc1cc0.h"
#include "unsorted/143cfdd80.h"
#include "unsorted/1447f1460.h"
#include "unsorted/144db7a10.h"
#include "unsorted/144fc2180.h"
#include "unsorted/145318170.h"
#include "unsorted/145647140.h"

void sub_1438e2de0(struct s_1438e2de0_0 *a1, struct s_1438e2de0_1 *a2, struct s_1438e3690_1 *a3, struct s_1438e2de0_3 *a4)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint32_t v1, v7, v9, v10, v13, v30, v52, v58, v63;
    uint64_t v2, v4, v5, v11, v15, v16, v18, v20, v25, v38, v39, v47, v48, v60, v67, v68, v71, v72, v75,
        v76, v77, v84, v85, v86;
    uint16_t v3, v6, v24, v27, v29, v34, v61, v62;
    void *v8, *v26, *v28, *v31, *v51, *v64, *v70, *v83;
    int64_t v12;
    float v14, v17, v19, v21, v35, v37, v44;
    uint128_t v22, v23, v32, v33, v36, v40, v41, v42, v43, v45, v46, v53, v54, v55, v56, v57, v65, v66,
        v73, v74, v82, v87, v88;
    struct s_1438e2de0_33 *v49, *v78;
    struct s_143cfdd80_0 *v50;
    struct s_1438e2de0_32 *v59, *v81;
    uint8_t v69;
    struct s_140fb0490_0 *v79;
    int32_t v80;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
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
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbx;
    local_48 = xmm9;
    local_58 = xmm8;
    local_68 = xmm7;
    local_78 = xmm6;
    if (a4 == NULL) {
        return;
    }
    v1 = (uint32_t)VCALL(a4, 1)(a4);
    if (v1 > 7) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = *(uint64_u *)(a1->f0x78_64 + 48) + (uint64_t)a1->f0x98_16 * 22;
        v3 = *(uint16_u *)(v2 + 4);
        v4 = (uint32_t)v3 << 4;
        __chkstk();
        v5 = (uint64_t)&local_d8 - v4;
        v6 = *(uint16_u *)(v2 + 6);
        v7 = a1->f0x13c_32;
        v8 = (void *)a1->f0x140_64;
        *(uint32_u *)(v5 - 16) = v3;
        sub_141dc1fa0(v7, v8, v5, v6, __unset(stack_28));
        if (v3 == 0) {
            v9 = v6;
            v10 = v3;
            v11 = v9;
            v12 = v10;
            sub_1447f7130(a1, v5, v11, v12);
            return;
        }
        v13 = a4->f0x8_32;
        v14 = 1.0f - a4->f0xc_f32;
        v15 = 0;
        do {
            if (((uint8_t)v13 & 3) != 0) {
                v16 = v5 + v15;
                v17 = *(float_u *)v16;
                if ((((uint32_t)!(0.0f > v17) + 1) & v13) != 0) {
                    *(float_u *)v16 = v17 * v14;
                }
            }
            if (((uint8_t)v13 & 0xc) != 0) {
                v18 = v5 + v15 + 4;
                v19 = *(float_u *)v18;
                if (((uint32_t)(((uint64_t)!(0.0f > v19) << 2) + 4) & v13) != 0) {
                    *(float_u *)v18 = v19 * v14;
                }
            }
            if (((uint8_t)v13 & 0x30) == 0) goto continue_1438e2f4e;
            v20 = v5 + v15 + 8;
            v21 = *(float_u *)v20;
            if (((((uint32_t)!(0.0f > v21) << 4) + 16) & v13) != 0) {
                *(float_u *)v20 = v21 * v14;
            }
        continue_1438e2f4e:
            v15 = v15 + 16;
        } while (v4 != v15);
        v9 = v6;
        v10 = v3;
        v11 = v9;
        v12 = v10;
        sub_1447f7130(a1, v5, v11, v12);
        break;
    case 1:
        v22 = a4->f0x30_32;
        v23 = v_fmul32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)&a4->f0x20_32);
        *(uint32_u *)&local_88[12] = 0xffffffff;
        if (a4->f0x34_32 != 1) {
            local_98 = *(uint128_t *)&a4->f0x10_32;
            local_d8 = v_fadd32x4(v23, *(uint128_u *)&a4->f0x10_32);
            sub_1438e3630(a1, a1->f0x98_16, &local_98, local_88);
            sub_1438e3630(a1, a1->f0x98_16, &local_d8, 0);
            v23 = v_fsub32x4(local_d8, local_98);
        } else {
            sub_141747240(a1->f0x78_64, a1->f0x140_64, a1->f0x98_16, (void *)a4 + 16, local_88);
        }
        local_a8 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        local_b8 = v23;
        sub_141adf090(a1, local_88, &local_b8, 3.4028235e38f, &local_a8);
        break;
    case 2:
        v24 = a1->f0x98_16;
        v25 = *(uint64_u *)(a1->f0x78_64 + 48) + (uint64_t)v24 * 22;
        v26 = (void *)(v25 + 4);
        v27 = *(uint16_u *)v26;
        __chkstk();
        v5 = (uint64_t)&local_d8 - ((uint32_t)v27 << 4);
        v28 = (void *)(v25 + 6);
        v29 = *(uint16_u *)v28;
        v30 = a1->f0x13c_32;
        v31 = (void *)a1->f0x140_64;
        *(uint32_u *)(v5 - 16) = v27;
        sub_141dc1fa0(v30, v31, v5, v29, __unset(stack_28));
        v32 = a4->f0x30_32;
        v33 = v_fmul32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), *(uint128_u *)&a4->f0x20_32);
        *(uint128_t *)local_88 = *(uint128_t *)&a4->f0x10_32;
        local_98 = v_fadd32x4(v33, *(uint128_u *)&a4->f0x10_32);
        if (a4->f0x38_32 != 0) {
            v34 = v27;
        } else {
            sub_1438e3630(a1, v24, local_88, 0);
            sub_1438e3630(a1, a1->f0x98_16, &local_98, 0);
            v34 = *(uint16_u *)v26;
            v33 = v_fsub32x4(local_98, *(uint128_u *)local_88);
        }
        if (v34 == 0) {
            v12 = 0;
        } else {
            v35 = a4->f0x34_f32;
            v36 = *(uint128_t *)local_88;
            v37 = v35 * v35;
            v38 = 0;
            do {
                v39 = v5 + v38;
                v40 = *(uint128_t *)v39;
                v41 = v_fsub32x4(v40, v36);
                v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
                v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                v44 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7)));
                if (v37 >= v44) {
                    v45 = v_fadd32x4(v40, v33);
                } else {
                    if (!(v37 * 2.25f >= v44)) goto continue_1438e328b;
                    v46 = (uint128_t)as_u32(f32_fma(1.0f / (v35 * 0.5f), v35 - f32_sqrt(v44), 1.0f));
                    v45 = v_fmuladd32x4(v33, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v40);
                }
                *(uint128_t *)v39 = v45;
            continue_1438e328b:
                v38 = v38 + 16;
            } while ((uint32_t)v34 << 4 != v38);
            v12 = v34;
        }
        v11 = *(uint16_u *)v28;
        sub_1447f7130(a1, v5, v11, v12);
        break;
    case 3:
        if ((uint8_t)sub_1438e3690(a4->f0x24_32, a3, local_88) == 0) {
            return;
        }
        v47 = sub_145318170(a1->f0x78_64, *(uint32_u *)local_88);
        if ((uint32_t)v47 == 0xffff) {
            return;
        }
        v48 = sub_140615870(a1, (uint32_t)v47);
        if (a2 != NULL && (uint8_t)v48 != 0) {
            v49 = (struct s_1438e2de0_33 *)a2->f0x48_64;
            if (((v49 == NULL) | ((a2->f0x154_8 & 1) == 0)) == 0) {
                v50 = (struct s_143cfdd80_0 *)sub_144db7a10(v49->f0x9c_32);
                if (v50 != NULL) {
                    sub_143cfdd80(v50, (uint32_t)v47, 0);
                }
            }
        }
        v51 = (void *)a1->f0x130_64;
        if ((uint8_t)sub_14048f6d0(a1->f0x12c_32, v51, (uint32_t)v47) != 0) {
            v52 = (uint32_t)sub_1405d55f0(a1->f0x78_64, (uint32_t)v47, a4->f0x28_32);
            if (v52 != 0xffff) {
                sub_1447f6700(a1->f0xe0_64, v51, (uint32_t)v47, v52);
                return;
            }
            v53 = *(uint128_t *)((void *)a2 + 128);
            v54 = a4->f0x14_32;
            v55 = a4->f0x18_32;
            v56 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v53, v53, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v57 = a4->f0x10_32;
            v58 = a4->f0x20_32;
            local_c8 = v_fmuladd32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 112), v_fmuladd32x4(v_shuffle32x4(v54, v54, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 96), v_fmuladd32x4(v_shuffle32x4(v57, v57, 0, 0, 0, 0), *(uint128_u *)((void *)a2 + 80), v_fmuladd32x4(v_shuffle64x2(v56, v56, 1, 3), 0x4200000042000000, v53))));
            sub_1447f6730(a1->f0xe0_64, v51, (uint32_t)v47, a2, &local_c8, v58, 0x7f7fffff, 0, 0, 0);
        }
        break;
    case 4:
        v59 = (struct s_1438e2de0_32 *)a1->f0x78_64;
        v60 = v59->f0x30_64 + (uint64_t)a1->f0x98_16 * 22;
        v61 = *(uint16_u *)(v60 + 4);
        __chkstk();
        v5 = (uint64_t)&local_d8 - ((uint32_t)v61 << 4);
        v62 = *(uint16_u *)(v60 + 6);
        v63 = a1->f0x13c_32;
        v64 = (void *)a1->f0x140_64;
        *(uint32_u *)(v5 - 16) = v61;
        sub_141dc1fa0(v63, v64, v5, v62, __unset(stack_28));
        if (v61 == 0) {
            return;
        }
        v65 = *(uint128_t *)&a4->f0x10_32;
        v66 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)&a4->f0x20_32);
        v67 = v59->f0x40_64 + (uint64_t)v62 * 12 + 4;
        v68 = 0;
        v69 = 0;
        do {
            v70 = (void *)(v67 + v68 * 12);
            v71 = v68;
            for (;;) {
                v72 = *(uint64_u *)v70;
                v73 = *(uint32_u *)(v70 - 4);
                v74 = v_shuffle32x4(v_shuffle32x4(insert128(v73, v72, 64, 64), (uint128_t)v72, 0, 2, 5, 7), v73, 0, 1, 2, 4);
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fsub32x4(v65, v66), v74) & v_fcmp_ole32x4(v74, v_fadd32x4(v66, v65))) & 7) == 0) break;
                v71 = v71 + 1;
                if (v71 >= v61) {
                    if ((v69 & 1) == 0) {
                        return;
                    }
                    v9 = v62;
                    v10 = v61;
                    v11 = v9;
                    v12 = v10;
                    sub_1447f7130(a1, v5, v11, v12);
                    return;
                }
                v70 = v70 + 12;
            }
            v68 = v71 + 1;
            v75 = v71 << 4;
            *(uint128_t *)(v5 + v75) = v74;
            v69 = 1;
        } while (v68 < v61);
        v9 = v62;
        v10 = v61;
        v11 = v9;
        v12 = v10;
        sub_1447f7130(a1, v5, v11, v12);
        break;
    case 5:
        if ((uint8_t)sub_1438e3690(a4->f0x8_32, a3, local_88) == 0) {
            return;
        }
        v76 = sub_145318170(a1->f0x78_64, *(uint32_u *)local_88);
        if ((uint32_t)v76 == 0xffff) {
            return;
        }
        v77 = sub_14048f6d0(a1->f0x12c_32, a1->f0x130_64, (uint32_t)v76);
        if (a2 != NULL && (uint8_t)v77 != 0) {
            v78 = (struct s_1438e2de0_33 *)a2->f0x48_64;
            if (((v78 == NULL) | ((a2->f0x154_8 & 1) == 0)) == 0) {
                v79 = (struct s_140fb0490_0 *)sub_144db7a10(v78->f0x9c_32);
                if (v79 != NULL) {
                    sub_140fb0490(v79, (uint32_t)v76, 0);
                }
            }
        }
        break;
    case 6:
        break;
    case 7:
        v80 = a1->f0x13c_32;
        __chkstk();
        v5 = (uint64_t)&local_d8 - ((int64_t)v80 << 4);
        if (v80 >= 1) {
            v81 = (struct s_1438e2de0_32 *)a1->f0x78_64;
            v82 = *(uint128_t *)v81->f0x108_64;
            v83 = (void *)(v81->f0x40_64 + 4);
            v84 = v5;
            v85 = v80;
            do {
                v86 = *(uint64_u *)v83;
                v87 = *(uint32_u *)(v83 - 4);
                v88 = v_shuffle32x4(v_shuffle32x4(insert128(v87, v86, 64, 64), (uint128_t)v86, 0, 2, 5, 7), v87, 0, 1, 2, 4);
                *(uint128_t *)v84 = v_fmuladd32x4(v_fneg32x4(v_fcmp_une32x4(v88, 0) & ((v88 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000))), v_fmin_x86_32x4(v88 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v82), v88);
                v83 = v83 + 12;
                v84 = v84 + 16;
                v85 = v85 - 1;
            } while (v85 != 0);
        }
        v11 = 0;
        v12 = 0x7fffffff;
        sub_1447f7130(a1, v5, v11, v12);
        break;
    default:
        __unreachable();
    }
    return;
}

void sub_1438e3630(struct s_1438e3630_0 *a1, uint32_t a2, void *a3, void *a4)
{
    uint8_t local_38[16];

    *(uint32_u *)&local_38[12] = 0xffffffff;
    sub_1447f32b0(a1->f0x78_64, a2, a3, local_38);
    sub_1447f32d0(a1->f0x78_64, a1->f0x140_64, local_38, a3);
    if (a4 != NULL) {
        *(uint128_t *)a4 = *(uint128_t *)local_38;
    }
    return;
}

int8_t sub_1438e3690(uint32_t a1, struct s_1438e3690_1 *a2, void *a3)
{
    uint32_t v1;
    uint8_t v2;
    uint16_t v3;
    uint64_t v4, v5, v6;

    if (a1 == 0) {
        v1 = 0xffffffff;
        v2 = 0;
        *(uint32_u *)a3 = v1;
        return v2;
    }
    v3 = a2->f0x6c_16;
    if (v3 == 0) {
        v1 = 0xffffffff;
        v2 = 0;
        *(uint32_u *)a3 = v1;
        return v2;
    }
    v4 = 48;
    v5 = 0;
    for (;;) {
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, *(uint64_u *)(a2->f0x28_64 + v4),   &v6);
        if ((uint32_t)v6 == a1) break;
        v5 = v5 + 1;
        if (v3 == v5) {
            v1 = 0xffffffff;
            v2 = 0;
            *(uint32_u *)a3 = v1;
            return v2;
        }
        v4 = v4 + 80;
    }
    v1 = v5;
    v2 = 1;
    *(uint32_u *)a3 = v1;
    return v2;
}
