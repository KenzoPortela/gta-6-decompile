#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1424e8b10.h"
#include "unsorted/140001000.h"
#include "unsorted/1400056a0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002cb00.h"
#include "unsorted/14002eb40.h"
#include "unsorted/1400c8190.h"
#include "unsorted/140461c60.h"
#include "unsorted/14084c290.h"
#include "unsorted/141f800e0.h"
#include "unsorted/141f80350.h"
#include "unsorted/143d6d040.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/14515d910.h"
#include "unsorted/1452a8bf0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

void sub_1424e8b10(void *a1, struct s_1424e8b10_1 *a2, void *a3)
{
    struct s_141f800e0_0 *v1;
    struct s_144e25cf0_0 *v2;
    uint64_t v3, v4;
    uint8_t local_d8[32];
    uint128_t local_b8;
    uint8_t local_a8[136];

    *(uint128_t *)a1 = 0;
    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(sub_144e25990(a2->f0x9c_32) + 24) + 8) + 32);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(v256_u *)&local_a8[104] = v256(0, 0, 0, 0);
        *(v256_u *)&local_a8[72] = v256(0, 0, 0, 0);
        *(v256_u *)&local_a8[40] = v256(0, 0, 0, 0);
        *(v256_u *)&local_a8[8] = v256(0, 0, 0, 0);
    }
    v2 = *(ptr_u *)(sub_144e25990(a2->f0x9c_32) + 24);
    *(ptr_u *)local_a8 = v2;
    v3 = sub_144e25cf0(v2, (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(a2->f0x20_64 + 248) + 4));
    if ((uint16_t)v3 != 0xffff) {
        v4 = (uint64_t)local_d8 + ((uint64_t)((uint32_t)(int16_t)v3 >> 5) << 2) + 56;
        *(uint32_u *)v4 = *(uint32_u *)v4 | ((uint32_t)1 << ((uint8_t)v3 & 0x1f));
    }
    local_b8 = *(uint128_t *)a3;
    sub_141f800e0(v1, &local_b8, local_a8, a1);
    *(uint32_u *)a1 = 0;
    return;
}

int32_t sub_1424e8c20(struct s_1424e8c20_0 *a1, struct s_1424e8c20_1 *a2)
{
    struct s_1424e8c20_34 *v1;
    void *v2, *v3, *v4, *v5, *v21, *v105;
    uint128_t v6, v7, v8, v10, v11, v12, v13, v14, v15, v24, v25, v30, v31, v32, v33, v34, v35, v36, v37,
        v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56,
        v57, v58, v59, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76,
        v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95,
        v96, v97, v98, v99, v100, v101, v102, v103;
    uint32_t v9, v18, v19, v23, v26, v27, v28;
    uint64_t v16, v17, v20, v22, v29, v60;
    struct s_143d6d040_0 *v104;
    uint128_t local_15a8;
    uint128_t local_1598;
    uint128_t local_1588;
    uint8_t local_1578[160];
    uint128_t local_14d8;
    uint128_t local_14c8;
    uint128_t local_14b8;
    uint128_t local_14a8;
    uint128_t local_1498;
    uint8_t local_1488[48];
    uint128_t local_1458;
    uint128_t local_1448;
    uint128_t local_1438;
    uint128_t local_1428;
    uint128_t local_1418;
    uint128_t local_1408;
    uint8_t local_13f8[48];
    uint8_t local_13c8[24];
    uint8_t local_13a8[4800];

    __chkstk();
    v1 = *(ptr_u *)(*(uint64_u *)(sub_144e25990(a1->f0x9c_32) + 24) + 8);
    *(uint128_t *)&local_1578[96] = *(uint128_t *)a2;
    v2 = (void *)a2 + 16;
    v3 = (void *)v1->f0x20_64;
    *(uint128_t *)&local_1578[128] = *(uint128_t *)v2;
    v4 = (void *)a2 + 32;
    *(uint128_t *)&local_1578[112] = *(uint128_t *)v4;
    v5 = (void *)a2 + 48;
    v6 = *(uint128_t *)v5;
    *(ptr_u *)&local_13c8[16] = local_13a8;
    *(uint64_u *)local_13c8 = 50;
    local_1418 = 0x3f80000000000000;
    local_1588 = v6;
    sub_1424e8b10(&local_1408, a1, &local_1418);
    local_1438 = u128(0x8000000080000000, 0xbf80000080000000);
    sub_1424e8b10(&local_1428, a1, &local_1438);
    v7 = local_1408;
    v8 = local_1428;
    v9 = *(uint32_u *)&local_13c8[4];
    v10 = v_fsub32x4(v8, v7);
    *(uint64_u *)&local_1578[144] = 0x3f80000000000000;
    *(uint64_u *)&local_1578[152] = 0;
    v11 = v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v10, v10, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v10, v10, 1, 2, 4, 7), 0x3f80000000000000));
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = rsqrtps(v14);
    if (v9 != *(uint32_u *)local_13c8) {
        v16 = v9;
        v17 = *(uint64_u *)&local_13c8[16];
    } else {
        v18 = (v9 > 1 ? v9 >> 1 : 1) + v9;
        if (v18 < 51) {
            v19 = v9;
            v17 = (uint64_t)local_13a8;
        } else {
            v17 = sub_144d9c140(16, ((uint64_t)v18 << 5) + ((uint64_t)v18 << 6));
            v19 = *(uint32_u *)&local_13c8[4];
        }
        if (v19 != 0) {
            v20 = v19;
            memcpy(v17, *(uint64_u *)&local_13c8[16], (v20 << 5) + (v20 << 6));
        }
        v21 = *(ptr_u *)&local_13c8[16];
        if (((v21 == NULL) | ((void *)local_13a8 == v21)) == 0) {
            sub_144d9c130(v21);
        }
        *(uint64_u *)&local_13c8[16] = v17;
        *(uint32_u *)local_13c8 = v18;
        v16 = *(uint32_u *)&local_13c8[4];
    }
    *(uint32_u *)&local_13c8[4] = v16 + 1;
    v22 = v17 + (uint64_t)(uint32_t)v16 * 96;
    *(uint128_t *)v22 = v7;
    *(uint128_t *)(v22 + 16) = v8;
    *(uint64_u *)(v22 + 32) = 0x3f80000000000000;
    *(uint64_u *)((void *)(v22 + 32) + 8) = 0;
    *(uint64_u *)(v22 + 48) = 0xbf80000080000000;
    *(uint64_u *)((void *)(v22 + 48) + 8) = 0x8000000080000000;
    *(uint128_t *)(v22 + 64) = v10;
    *(uint128_t *)(v22 + 80) = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v14) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v15, v15), v14), u128(0x3f0000003f000000, 0x3f0000003f000000)), v15, v15), v11);
    v23 = *(uint32_u *)&local_13c8[4];
    if (v23 == 0) {
        v24 = 0;
        v25 = 0;
    } else {
        local_1598 = 0;
        local_15a8 = 0;
        v26 = v23;
        v24 = 0;
        v27 = 2;
        do {
            v28 = v26 - 1;
            v29 = *(uint64_u *)&local_13c8[16] + (uint64_t)v28 * 96;
            v30 = *(uint128_t *)(v29 + 80);
            v31 = *(uint128_t *)v29;
            v32 = *(uint128_t *)(v29 + 16);
            v33 = *(uint128_t *)(v29 + 32);
            v34 = *(uint128_t *)(v29 + 48);
            v35 = *(uint128_t *)(v29 + 64);
            *(uint32_u *)&local_13c8[4] = v28;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v30, 0)) & 7) == 0) {
                v26 = v28;
                continue;
            }
            if (!(f32_max_x86(as_f32((uint32_t)v_shuffle64x2(v33, v33, 1, 2)), as_f32((uint32_t)v_shuffle64x2(v34, v34, 1, 2))) >= as_f32((uint32_t)v_shuffle64x2(v24, v24, 1, 2)))) {
                v26 = *(uint32_u *)&local_13c8[4];
            } else {
                if (v27 <= 19) {
                    local_14d8 = v30;
                    sub_1424e8b10(local_1488, a1, &local_14d8);
                    v36 = *(uint128_t *)local_1488;
                    v27 = v27 + 1;
                    v37 = v_fadd32x4(v36, u128(0xbd23d70abd23d70a, 0xbd23d70abd23d70a));
                    v38 = v_fadd32x4(v36, u128(0x3d23d70a3d23d70a, 0x3d23d70a3d23d70a));
                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v37, v31) & v_fcmp_ole32x4(v31, v38)) & 7) != 0 && (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v37, v32) & v_fcmp_ole32x4(v32, v38)) & 7) != 0) {
                        *(uint128_t *)local_1578 = v31;
                        v39 = v_fsub32x4(v36, v31);
                        v40 = *(uint128_t *)&local_1578[144];
                        *(uint128_t *)&local_1578[16] = v36;
                        *(uint128_t *)&local_1578[32] = v33;
                        *(uint128_t *)&local_1578[48] = v30;
                        *(uint128_t *)&local_1578[64] = v39;
                        v41 = v_fmuladd32x4(u128(0x80000000bf800000, 0x8000000080000000), v_shuffle32x4(v39, v39, 2, 0, 5, 7), v_fmul32x4(v40, v_shuffle32x4(v39, v39, 1, 2, 4, 7)));
                        v42 = v_shuffle32x4(v_fmul32x4(v41, v41), 0, 0, 1, 2, 7);
                        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
                        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
                        v45 = rsqrtps(v44);
                        *(uint128_t *)&local_1578[80] = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v44) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v45, v45), v44), u128(0x3f0000003f000000, 0x3f0000003f000000)), v45, v45), v41);
                        sub_1424e9600(local_13c8, local_1578);
                        v46 = v_fsub32x4(v32, v36);
                        *(uint128_t *)local_1578 = v36;
                        *(uint128_t *)&local_1578[16] = v32;
                        *(uint128_t *)&local_1578[32] = v30;
                        *(uint128_t *)&local_1578[48] = v34;
                        *(uint128_t *)&local_1578[64] = v46;
                        v47 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v46, v46, 2, 0, 5, 7)), u128(0x3f800000, 0x0), v_fmul32x4(v40, v_shuffle32x4(v46, v46, 1, 2, 4, 7)));
                        v48 = v_shuffle32x4(v_fmul32x4(v47, v47), 0, 0, 1, 2, 7);
                        v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
                        v50 = v_fadd32x4(v_shuffle32x4(v49, v49, 0, 2, 4, 6), v_shuffle32x4(v49, v49, 1, 3, 5, 7));
                        v51 = rsqrtps(v50);
                        *(uint128_t *)&local_1578[80] = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v50) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v51, v51), v50), u128(0x3f0000003f000000, 0x3f0000003f000000)), v51, v51), v47);
                        sub_1424e9600(local_13c8, local_1578);
                        v26 = *(uint32_u *)&local_13c8[4];
                        continue;
                    }
                }
                v52 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
                v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                v55 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)(v3 + 80), v31), v35), 0, 0, 1, 2, 7);
                v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                v57 = rcpps(v54);
                v58 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v57, v54, u128(0xbf800000bf800000, 0xbf800000bf800000))), v57, v57), v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7)));
                if ((v_fcmp_ugt32x4(0, v58) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                    v26 = *(uint32_u *)&local_13c8[4];
                } else if (((uint8_t)(v_fcmp_olt32x4(v24, v30) >> 64) & 1) == 0) {
                    v26 = *(uint32_u *)&local_13c8[4];
                } else if ((uint8_t)movemask32x4(v_fcmp_ugt32x4(v58, u128(0x3f8000003f800000, 0x3f8000003f800000))) != 0) {
                    v26 = *(uint32_u *)&local_13c8[4];
                } else {
                    local_15a8 = v31;
                    local_1598 = v32;
                    v26 = *(uint32_u *)&local_13c8[4];
                    v24 = v30;
                }
            }
        } while (v26 != 0);
        v25 = v_fmul32x4(v_fadd32x4(local_15a8, local_1598), u128(0x3f0000003f000000, 0x3f0000003f000000));
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v24, 0)) & 7) == 0) {
        local_1448 = u128(0x3f800000, 0x0);
        sub_1424e8b10(local_1578, a1, &local_1448);
        v24 = u128(0x3f800000, 0x0);
        v25 = *(uint128_t *)local_1578;
    }
    v59 = local_1588;
    *(v256_u *)&local_1578[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_1578 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1578[32] = 0xffffffff00000000;
    *(uint16_u *)&local_1578[40] = 0xffff;
    local_1458 = v59;
    v60 = sub_141f80350(a1, a2, &local_1458, 1.0f, local_1578);
    if ((uint8_t)v60 != 0) {
        v61 = (uint32_t)v24;
        v62 = *(uint128_t *)&local_1578[96];
        v63 = *(uint128_t *)&local_1578[128];
        v64 = *(uint128_t *)&local_1578[112];
        v65 = *(uint128_t *)&local_1578[16];
        v66 = *(uint128_t *)local_1578;
        v67 = v65 ^ u128(0x8000000080000000, 0x8000000080000000);
        local_14a8 = v67;
        local_1498 = v_fmuladd32x4(v64, v_shuffle32x4(v24, v24, 2, 2, 6, 6), v_fmuladd32x4(v63, v_shuffle32x4(v24, v24, 1, 1, 5, 5), v_fmul32x4(v62, v_shuffle32x4(v61, v61, 0, 0, 0, 0))));
        sub_1452a8bf0(local_1488, &local_1498, &local_14a8);
        v68 = *(uint128_t *)local_1488;
        v69 = (uint32_t)v62;
        v70 = *(uint128_t *)&local_1488[16];
        v71 = *(uint128_t *)&local_1488[32];
        v72 = (uint32_t)v63;
        v73 = (uint32_t)v64;
        v74 = v_shuffle32x4(v_fmul32x4(v65, v63), 0, 0, 1, 2, 7);
        v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
        v76 = v_fmuladd32x4(v71, v_shuffle32x4(v62, v62, 2, 2, 6, 6), v_fmuladd32x4(v70, v_shuffle32x4(v62, v62, 1, 1, 5, 5), v_fmul32x4(v68, v_shuffle32x4(v69, v69, 0, 0, 0, 0))));
        v77 = v_fmuladd32x4(v71, v_shuffle32x4(v63, v63, 2, 2, 6, 6), v_fmuladd32x4(v70, v_shuffle32x4(v63, v63, 1, 1, 5, 5), v_fmul32x4(v68, v_shuffle32x4(v72, v72, 0, 0, 0, 0))));
        v78 = v_fmuladd32x4(v71, v_shuffle32x4(v64, v64, 2, 2, 6, 6), v_fmuladd32x4(v70, v_shuffle32x4(v64, v64, 1, 1, 5, 5), v_fmul32x4(v68, v_shuffle32x4(v73, v73, 0, 0, 0, 0))));
        v79 = v_fneg32x4(v65);
        v80 = v_fmuladd32x4(v79, v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7)), v63);
        v81 = v_shuffle32x4(v_fmul32x4(v80, v80), 0, 0, 1, 2, 7);
        v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
        v83 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
        v84 = rsqrtps(v83);
        v85 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v83) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v84, v84), v83), u128(0x3f0000003f000000, 0x3f0000003f000000)), v84, v84), v80);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v85)) & 7) != 0) {
            v86 = v_shuffle32x4(v_fmul32x4(v77, v65), 0, 0, 1, 2, 7);
            v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
            v88 = v_fmuladd32x4(v79, v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7)), v77);
            v89 = v_shuffle32x4(v_fmul32x4(v88, v88), 0, 0, 1, 2, 7);
            v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
            v91 = v_fadd32x4(v_shuffle32x4(v90, v90, 0, 2, 4, 6), v_shuffle32x4(v90, v90, 1, 3, 5, 7));
            v92 = rsqrtps(v91);
            v93 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v91) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v92, v92), v91), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v92, v92), v88);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, v93)) & 7) != 0) {
                local_14c8 = v85;
                local_14b8 = v93;
                sub_1452a8bf0(local_13f8, &local_14b8, &local_14c8);
                v94 = *(uint128_t *)local_13f8;
                v95 = *(uint128_t *)&local_13f8[16];
                v96 = (uint32_t)v76;
                v97 = *(uint128_t *)&local_13f8[32];
                v98 = (uint32_t)v77;
                v99 = (uint32_t)v78;
                v76 = v_fmuladd32x4(v97, v_shuffle32x4(v76, v76, 2, 2, 6, 6), v_fmuladd32x4(v95, v_shuffle32x4(v76, v76, 1, 1, 5, 5), v_fmul32x4(v94, v_shuffle32x4(v96, v96, 0, 0, 0, 0))));
                v77 = v_fmuladd32x4(v97, v_shuffle32x4(v77, v77, 2, 2, 6, 6), v_fmuladd32x4(v95, v_shuffle32x4(v77, v77, 1, 1, 5, 5), v_fmul32x4(v94, v_shuffle32x4(v98, v98, 0, 0, 0, 0))));
                v78 = v_fmuladd32x4(v97, v_shuffle32x4(v78, v78, 2, 2, 6, 6), v_fmuladd32x4(v95, v_shuffle32x4(v78, v78, 1, 1, 5, 5), v_fmul32x4(v94, v_shuffle32x4(v99, v99, 0, 0, 0, 0))));
            }
        }
        v100 = local_1588;
        v101 = (uint32_t)v25;
        v102 = v_shuffle32x4(v_fmul32x4(v65, v_fmuladd32x4(v78, v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_fmuladd32x4(v77, v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_fmuladd32x4(v76, v_shuffle32x4(v101, v101, 0, 0, 0, 0), v_fsub32x4(v100, v66))))), 0, 0, 1, 2, 7);
        v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
        v104 = (struct s_143d6d040_0 *)sub_14515d910(a1->f0x9c_32);
        if (v104 != NULL) {
            sub_143d6d040(v104);
        }
        *(uint128_t *)a2 = v76;
        *(uint128_t *)v2 = v77;
        *(uint128_t *)v4 = v78;
        *(uint128_t *)v5 = v_fmuladd32x4(v67, v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7)), v100);
        a2->f0x79_8 = 0;
    }
    *(uint32_u *)&local_13c8[4] = 0;
    v105 = *(ptr_u *)&local_13c8[16];
    if (((v105 == NULL) | ((void *)local_13a8 == v105)) == 0) {
        sub_144d9c130(v105);
    }
    return v60;
}

void sub_1424e9600(struct s_1424e9600_0 *a1, struct s_1424e9600_1 *a2)
{
    void *v1, *v3, *v8, *v12, *v17, *v19, *v22, *v24, *v27, *v28;
    uint32_t v2, v9, v11, v13, v20, v21;
    float v4;
    uint64_t v5, v7, v10, v14, v18, v23, v29;
    int64_t v6;
    v256_t v15, v16, v25, v26, v30, v31;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0x4_32;
    if (v2 == 0) {
        v3 = v1;
    } else {
        v4 = a2->f0x58_f32;
        v5 = v2;
        v3 = v1;
        v6 = v2;
        do {
            v7 = v5 >> 1;
            v8 = v3 + ((v7 + (v5 & 0xfffffffffffffffe)) << 5);
            if (v4 > *(float_u *)(v8 + 88)) {
                v5 = v7;
            } else {
                v5 = ~v7 + v6;
                v3 = v8 + 96;
            }
            v6 = v5;
        } while (v6 > 0);
    }
    v9 = a1->f0x0_32;
    if ((uint64_t)v2 * 96 + (uint64_t)v1 == (uint64_t)v3) {
        if (v2 != v9) {
            v10 = v2;
        } else {
            v11 = (v2 > 1 ? v2 >> 1 : 1) + v2;
            if (v11 > 50) {
                v12 = (void *)sub_144d9c140(16, ((uint64_t)v11 << 5) + ((uint64_t)v11 << 6));
                v13 = a1->f0x4_32;
                v1 = (void *)a1->f0x10_64;
            } else {
                v13 = v2;
                v12 = (void *)a1 + 32;
            }
            if (v13 != 0) {
                v14 = v13;
                memcpy(v12, v1, (v14 << 5) + (v14 << 6));
                v1 = (void *)a1->f0x10_64;
            }
            if (((v1 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v1)) == 0) {
                sub_144d9c130(v1);
            }
            a1->f0x10_64 = (uint64_t)v12;
            a1->f0x0_32 = v11;
            v10 = a1->f0x4_32;
            v1 = v12;
        }
        a1->f0x4_32 = (uint32_t)v10 + 1;
        v15 = *(v256_u *)a2;
        v16 = *(v256_u *)((void *)a2 + 32);
        v17 = v1 + v10 * 96;
        *(v256_u *)(v17 + 64) = *(v256_u *)((void *)a2 + 64);
        *(v256_u *)(v17 + 32) = v16;
        *(v256_u *)v17 = v15;
    } else {
        if (v2 != v9) {
            v18 = v2;
            v19 = v1;
        } else {
            v20 = (v2 > 1 ? v2 >> 1 : 1) + v2;
            if (v20 > 50) {
                v19 = (void *)sub_144d9c140(16, ((uint64_t)v20 << 5) + ((uint64_t)v20 << 6));
                v21 = a1->f0x4_32;
                v22 = (void *)a1->f0x10_64;
            } else {
                v21 = v2;
                v19 = (void *)a1 + 32;
                v22 = v1;
            }
            if (v21 != 0) {
                v23 = v21;
                memcpy(v19, v22, (v23 << 5) + (v23 << 6));
                v22 = (void *)a1->f0x10_64;
            }
            if (((v22 == NULL) | ((uint64_t)a1 + 32 == (uint64_t)v22)) == 0) {
                sub_144d9c130(v22);
            }
            a1->f0x10_64 = (uint64_t)v19;
            a1->f0x0_32 = v20;
            v18 = a1->f0x4_32;
        }
        v24 = v19 + (uint64_t)((uint32_t)v18 - 1) * 96;
        v25 = *(v256_u *)v24;
        v26 = *(v256_u *)(v24 + 32);
        v27 = v19 + v18 * 96;
        v28 = v19 + (uint64_t)((uint32_t)(((uint64_t)v3 - (uint64_t)v1) >> 5) * 0xaaaaaaab) * 96;
        *(v256_u *)(v27 + 64) = *(v256_u *)(v24 + 64);
        *(v256_u *)(v27 + 32) = v26;
        *(v256_u *)v27 = v25;
        v29 = (uint64_t)v27 - (uint64_t)v28 - 96;
        memmove(v27 - v29, v28, v29);
        a1->f0x4_32 = a1->f0x4_32 + 1;
        v30 = *(v256_u *)a2;
        v31 = *(v256_u *)((void *)a2 + 32);
        *(v256_u *)(v28 + 64) = *(v256_u *)((void *)a2 + 64);
        *(v256_u *)v28 = v30;
        *(v256_u *)(v28 + 32) = v31;
    }
    return;
}
