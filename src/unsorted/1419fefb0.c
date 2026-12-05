#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419fefb0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140049600.h"
#include "unsorted/14006e840.h"
#include "unsorted/140073ea0.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400b1dd0.h"
#include "unsorted/14031ebd0.h"
#include "unsorted/14052a0c0.h"
#include "unsorted/140544050.h"
#include "unsorted/140890530.h"
#include "unsorted/140dcdec0.h"
#include "unsorted/1412854e0.h"
#include "unsorted/141bea350.h"
#include "unsorted/141c0a730.h"
#include "unsorted/1427514e0.h"
#include "unsorted/1437e8260.h"
#include "unsorted/1437e84d0.h"
#include "unsorted/144dd11b0.h"
#include "unsorted/144f3e760.h"
#include "unsorted/144f4e390.h"
#include "unsorted/145026220.h"
#include "unsorted/1455db8cc.h"

int8_t sub_1419fefb0(struct s_1419fefb0_0 *a1, struct s_1419fefb0_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    struct s_1419fefb0_34 *v1;
    uint64_t v2, v4, v78, v83;
    uint32_t v3, v6, v7, v12, v13, v14, v15, v80, v81;
    struct s_1419fefb0_38 *v5;
    struct s_1419fefb0_35 *v8;
    uint8_t v9;
    bool v10;
    struct s_1419fefb0_37 *v11;
    v256_t v16;
    uint128_t v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72,
        v73, v74, v75, v76, v77, v79;
    struct s_1437e8e70_0 *v82;
    uint8_t local_1cc[12];
    uint32_t local_1c0;
    uint32_t local_1bc;
    uint8_t local_1b8[64];
    uint8_t local_178[48];
    uint8_t local_138[107];
    uint128_t local_c8;
    uint128_t local_b8;

    sub_144f3ef00(local_178, a2);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    local_1bc = 0xffffffff;
    sub_140545750(local_178, local_138, a3, &local_1bc);
    v2 = sub_144f3f090(local_138);
    v3 = *(uint32_u *)(v2 + 8);
    v4 = (uint64_t)v3 & 0x1ffff;
    if (v4 != 0x1ffff) {
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
        if (v5 != NULL) {
            v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            if (((v6 >> 17) & 0x3ff) == v3 >> 22) {
                v7 = v5->f0x30_32;
                if ((v6 & v7) == v7 && (uint32_t)v4 * v5->f0x8_32 + v5->f0x0_64 == (uint64_t)a1) {
                    if ((*(uint32_u *)(v2 + ((uint64_t)(a4 >> 5) << 2) + 52) >> (a4 & 0x1f)) & 1) {
                        return 1;
                    }
                }
            }
        }
    }
    v8 = (struct s_1419fefb0_35 *)a5;
    v9 = v8->f0x58_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (v1->f0x1448_64 == 0) {
        *(uint32_u *)local_1cc = 0;
    }
    v10 = (v9 & 4) != 0;
    if (!v10) {
        if ((uint8_t)sub_141c0c3a0(a2, a3, a4, local_1cc, a1, 1, (void *)v8 + 92) == 0) {
            return 0;
        }
    }
    v11 = (struct s_1419fefb0_37 *)sub_140890620(a2->f0x9c_32);
    if (v11 == NULL) {
        sub_14052a0c0(*(uint64_u *)&g_14ab56e30, a2, a2->f0xc0_16, 14, 1, 1, 1, 1, 5);
        v11 = (struct s_1419fefb0_37 *)sub_140890620(a2->f0x9c_32);
        if (v11 == NULL) {
            return 0;
        }
    }
    *(ptr_u *)&local_1cc[4] = v11;
    if (a3 == 0) {
        v12 = 0;
    } else {
        sub_141bea350(*(uint64_u *)sub_140081ac0(v11->f0x30_64, v11->f0x40_64, a3), &local_1c0);
        v12 = local_1c0;
    }
    if ((uint8_t)VCALL(a2, 81)(a2)   == 0) {
        return 0;
    }
    sub_14006e840(VCALL(a2, 21)(a2), local_138, v12);
    if (*(uint8_t *)local_138 == 0) {
        return 0;
    }
    v13 = *(uint32_u *)&local_138[4];
    if (v13 == -1) {
        return 0;
    }
    if ((uint8_t)sub_144dd11b0(a1->f0x9c_32) == 0) {
        sub_140dcf0a0(local_138, a1, a2);
        v14 = *(uint32_u *)local_138;
        if (((v14 != a3) & (v14 != 0)) == 1) {
            sub_1437e8260(*(uint64_u *)&local_1cc[4], v14);
        }
    } else {
        sub_14031ebd0(a1, 1024);
    }
    *(uint32_u *)&local_138[100] = 0;
    *(uint8_t *)&local_138[106] = 0;
    *(ptr_u *)local_138 = a2;
    *(uint64_u *)&local_138[8] = 0xffffffff00000000;
    *(uint16_u *)&local_138[104] = 0;
    *(uint32_u *)&local_138[20] = 0xffffffff;
    *(uint32_u *)&local_138[96] = v8->f0x0_32;
    *(uint32_u *)&local_138[16] = v13;
    v15 = v8->f0x50_32;
    if (v15 != -1) {
        *(uint32_u *)&local_138[20] = v15;
    }
    *(uint128_t *)&local_138[64] = *(uint128_t *)((void *)v8 + 32);
    *(uint128_t *)&local_138[80] = *(uint128_t *)((void *)v8 + 16);
    *(uint128_t *)&local_138[32] = *(uint128_t *)((void *)v8 + 64);
    *(uint128_t *)&local_138[48] = *(uint128_t *)((void *)v8 + 48);
    if (a1->f0x30_8 == 4 && v8->f0x56_8 == 1) {
        sub_145026220(VCALL(a2, 21)(a2), v13, local_178);
        v16 = *(v256_u *)((void *)a1 + 64);
        *(v256_u *)&local_1b8[16] = *(v256_u *)((void *)a1 + 80);
        *(v256_u *)local_1b8 = v16;
        v17 = *(uint128_t *)((void *)a1 + 112);
        v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v17, v17, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v19 = v_fmuladd32x4(v_shuffle64x2(v18, v18, 1, 3), 0x4200000042000000, v17);
        *(uint128_t *)&local_1b8[48] = v19;
        if (v8->f0x50_32 != -1) {
            if ((uint8_t)VCALL(a1, 81)(a1, v19)   != 0) {
                VCALL(a1, 29)(a1, v8->f0x50_32, local_1b8);
            }
        }
        v20 = *(uint128_t *)local_178;
        v21 = *(uint128_t *)&local_178[16];
        v22 = *(uint128_t *)&local_178[32];
        v23 = *(uint32_u *)&local_1b8[40];
        v24 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
        v25 = v_shuffle32x4(v21, v21, 2, 0, 5, 7);
        v26 = v_shuffle32x4(v20, v20, 2, 0, 5, 7);
        v27 = v_shuffle32x4(v21, v21, 1, 2, 4, 7);
        v28 = v_shuffle32x4(v22, v22, 2, 0, 5, 7);
        v29 = v_shuffle32x4(v22, v22, 1, 2, 4, 7);
        v30 = v_fmuladd32x4(v_fneg32x4(v27), v26, v_fmul32x4(v24, v25));
        v31 = v_fmuladd32x4(v_fneg32x4(v29), v25, v_fmul32x4(v27, v28));
        v32 = v_fmuladd32x4(v_fneg32x4(v24), v28, v_fmul32x4(v26, v29));
        v33 = v_shuffle32x4(v_fmul32x4(v30, v22), 0, 0, 1, 2, 7);
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
        v36 = rcpps(v35);
        v37 = v_shuffle32x4(v32, 0, 0, 4, 1, 5);
        v38 = v_shuffle32x4(v31, v30, 0, 4, 1, 5);
        v39 = *(uint32_u *)&local_1b8[8];
        v40 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v35, v36, u128(0xbf800000bf800000, 0xbf800000bf800000))), v36, v36) & v_fcmp_une32x4(v35, v35 ^ u128(0x8000000080000000, 0x8000000080000000));
        v41 = *(uint32_u *)&local_1b8[24];
        v42 = v_fmul32x4(v40, v_shuffle32x4(v_shuffle32x4(v31, v30, 2, 6, 3, 7), v_shuffle32x4(v32, 0, 2, 6, 3, 7), 0, 4, 1, 5));
        v43 = *(uint32_u *)local_1b8;
        v44 = v_fmul32x4(v40, v_shuffle32x4(v38, v37, 0, 4, 1, 5));
        v45 = v_fmul32x4(v40, v_shuffle32x4(v38, v37, 2, 6, 3, 7));
        v46 = *(uint32_u *)&local_1b8[4];
        v47 = *(uint32_u *)&local_1b8[16];
        v48 = v_fmuladd32x4(v42, v_shuffle32x4(v39, v39, 0, 0, 0, 0), v_fmuladd32x4(v45, v_shuffle32x4(v46, v46, 0, 0, 0, 0), v_fmul32x4(v44, v_shuffle32x4(v43, v43, 0, 0, 0, 0))));
        v49 = *(uint32_u *)&local_1b8[20];
        v50 = *(uint32_u *)&local_1b8[32];
        v51 = v_fmuladd32x4(v42, v_shuffle32x4(v41, v41, 0, 0, 0, 0), v_fmuladd32x4(v45, v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_fmul32x4(v44, v_shuffle32x4(v47, v47, 0, 0, 0, 0))));
        v52 = *(uint32_u *)&local_1b8[36];
        v53 = v_fmuladd32x4(v42, v_shuffle32x4(v23, v23, 0, 0, 0, 0), v_fmuladd32x4(v45, v_shuffle32x4(v52, v52, 0, 0, 0, 0), v_fmul32x4(v44, v_shuffle32x4(v50, v50, 0, 0, 0, 0))));
        v54 = v_shuffle32x4(v53, v_shuffle32x4(v48, v51, 0, 5, 2, 3), 4, 5, 2, 3);
        v55 = v_shuffle32x4(v_shuffle32x4(v48, v51, 4, 5, 2, 3), v53, 0, 5, 2, 3);
        v56 = v_shuffle32x4(v55, v55, 1, 2, 4, 4);
        v57 = v_fadd32x4(v_shuffle32x4(v54, v54, 2, 0, 5, 6), v_shuffle32x4(v54, v54, 1, 2, 4, 5));
        v58 = v_fadd32x4(v57, v_shuffle32x4(v54, v54, 0, 1, 6, 4));
        v59 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v54, v57), v58, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v60 = (uint32_t)v_fcmp_olt32x4(0, v58);
        v61 = rsqrtps(v59);
        v62 = v_shuffle32x4(v51, v51, 1, 1, 5, 5);
        v63 = v_shuffle32x4(v53, v53, 2, 2, 6, 6);
        v64 = v_shuffle32x4(v_shuffle32x4(v51, v53, 4, 5, 2, 3), v48, 2, 0, 5, 4);
        v65 = (uint32_t)v48;
        v66 = v_shuffle32x4(v65, v65, 0, 0, 0, 0);
        v67 = v_fadd32x4(v56, v64);
        v68 = v_fsub32x4(v64, v56);
        v69 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), v59), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v70 = v_shuffle32x4(v67, v68, 4, 1, 2, 3);
        v71 = v_shuffle32x4(v67, v68, 0, 5, 2, 3);
        v72 = (uint32_t)v69;
        v73 = v_select32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v69, v69, 3, 3, 7, 7), v_shuffle32x4(v68, v59, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v66, v63) & v_fcmp_olt32x4(v62, v63), v_fmul32x4(v_shuffle32x4(v69, v69, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v67, v68, 1, 0, 6, 6), v59, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v66, v62), v_fmul32x4(v_shuffle32x4(v69, v69, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v71, v71, 1, 2), v59, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v70, v70, 0, 2, 5, 4), v59, 4, 1, 2, 3), v_shuffle32x4(v72, v72, 0, 0, 0, 0)))));
        v74 = v_fmul32x4(v73, v73);
        v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
        v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
        v77 = rsqrtps(v76);
        *(uint128_t *)&local_138[48] = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v76), v_fmul32x4(v73, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v77, v77), v76), u128(0x3f0000003f000000, 0x3f0000003f000000)), v77, v77)), u128(0x3f80000000000000, 0x0));
    }
    v78 = sub_1412854e0(a1, local_138);
    if ((uint8_t)v78 == 0) {
        return 0;
    }
    if (!v10) {
        v79 = *(uint128_t *)&local_138[32];
        v80 = v8->f0x50_32;
        v81 = v8->f0x0_32;
        v82 = *(ptr_u *)&local_1cc[4];
        local_b8 = *(uint128_t *)&local_138[48];
        local_c8 = v79;
        ((uint64_t (*)(FD_ANYARGS))sub_1437e8e70)(v82, a1, a3, a4, &local_c8, &local_b8, v80, v81,   &v78);
    }
    if (v8->f0x55_8 != 1) {
        if (v8->f0x54_8 == 1) {
            v83 = sub_144f4e390(a2, 4);
            VCALL(a1, 60)(a1, 4, (uint32_t)v83, 1,   &v78);
        }
    } else {
        ((void (*)(FD_ANYARGS))sub_1427514e0)(a1, a2,   &v78);
    }
    return 1;
}
