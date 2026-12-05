#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14485dba0.h"
#include "unsorted/140001000.h"
#include "unsorted/140017050.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140078fe0.h"
#include "unsorted/140127220.h"
#include "unsorted/14016a500.h"
#include "unsorted/14018d860.h"
#include "unsorted/1401a2420.h"
#include "unsorted/1402094f0.h"
#include "unsorted/1403032c0.h"
#include "unsorted/1403534f0.h"
#include "unsorted/1404a6900.h"
#include "unsorted/1406b9ef0.h"
#include "unsorted/1407e7e40.h"
#include "unsorted/140835770.h"
#include "unsorted/140932010.h"
#include "unsorted/1409517a0.h"
#include "unsorted/140c02730.h"
#include "unsorted/140f55980.h"
#include "unsorted/1411cd990.h"
#include "unsorted/141dcae60.h"
#include "unsorted/14246faf0.h"
#include "unsorted/144580770.h"
#include "unsorted/144d9d7a0.h"
#include "unsorted/144d9fbe0.h"
#include "unsorted/144da31b0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144dda430.h"
#include "unsorted/144dece10.h"
#include "unsorted/144e63040.h"
#include "unsorted/144e7e0f0.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144f3cc90.h"
#include "unsorted/14501fbc0.h"
#include "unsorted/1450c1db0.h"
#include "unsorted/1450de3c0.h"
#include "unsorted/1451fcd90.h"
#include "unsorted/1451fcdb0.h"
#include "unsorted/145213ee0.h"
#include "unsorted/145213f90.h"
#include "unsorted/1452b3070.h"

uint128_t sub_14485dba0(uint8_t a1)
{
    if (a1 > 3) {
        return 0;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_1448604b0)(a1);
}

uint64_t sub_14485dbc0(uint8_t a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v5, v6, v7, v8, v24, v26, v27, v28, v29, v33, v34, v35, v40, v41, v46, v83, v84,
        v90, v106, v111, v114, v115, v119, v123, v124, v128, v129;
    struct s_14485dbc0_32 *v4, *v51, *v53, *v57, *v63, *v65, *v69, *v75, *v77, *v81, *v88;
    uint32_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25, v52, v54,
        v56, v58, v64, v66, v68, v70, v76, v78, v80, v82, v87, v89, v94, v110, v113, v116, v117, v118,
        v121, v122, v125, v126, v127;
    uint128_t v30, v32, v42, v43, v44, v45, v97, v100, v104, v108, v109;
    void *v31, *v36, *v37, *v38, *v48, *v49, *v59, *v60, *v61, *v71, *v72, *v73, *v85, *v86, *v93, *v96;
    struct s_14485dbc0_33 *v39;
    struct s_144da31b0_0 *v47;
    uint8_t v50, v62, v74, v130;
    struct s_14485dbc0_36 *v55;
    struct s_14485dbc0_37 *v67;
    struct s_14485dbc0_38 *v79;
    float v91, v92, v95, v98, v99, v101, v102, v103, v105, v107;
    struct s_1451fcd90_0 *v112, *v120;
    struct s_14485dbc0_34 *v131;
    uint8_t local_488[64];
    uint8_t local_448[48];
    uint8_t local_418[48];
    uint8_t local_3e8[768];

    v1 = a1;
    *(uint64_u *)&local_418[16] = a2;
    *(uint8_t *)&local_448[40] = a1;
    v2 = *(uint8_t *)(g_14aa47e2c + (v1 << 3));
    v3 = v2 * 196;
    *(uint64_u *)&local_418[8] = v2;
    v4 = (void *)g_14aa47e4c + v3;
    v5 = v3 + (uint64_t)g_14aa47f0c;
    v6 = *(int32_u *)v5;
    memset(v4, 0, (v6 << 2) + (v6 << 3));
    memset(local_3e8, 0, 768);
    v7 = 0;
    v8 = (uint64_t)local_3e8;
    do {
        sub_1450c4eb0(local_448, 0, (uint32_t)v7);
        v9 = *(uint32_u *)&local_448[8];
        *(uint64_u *)v8 = *(uint64_u *)local_448;
        *(uint32_u *)(v8 + 8) = v9;
        sub_1450c4eb0(local_448, 1, (uint32_t)v7);
        v10 = *(uint32_u *)&local_448[8];
        *(uint64_u *)(v8 + 12) = *(uint64_u *)local_448;
        *(uint32_u *)(v8 + 20) = v10;
        sub_1450c4eb0(local_448, 2, (uint32_t)v7);
        v11 = *(uint32_u *)&local_448[8];
        *(uint64_u *)(v8 + 24) = *(uint64_u *)local_448;
        *(uint32_u *)(v8 + 32) = v11;
        sub_1450c4eb0(local_448, 3, (uint32_t)v7);
        v12 = *(uint32_u *)&local_448[8];
        *(uint64_u *)(v8 + 36) = *(uint64_u *)local_448;
        *(uint32_u *)(v8 + 44) = v12;
        sub_1450c4eb0(local_448, 4, (uint32_t)v7);
        v13 = *(uint32_u *)&local_448[8];
        *(uint64_u *)(v8 + 48) = *(uint64_u *)local_448;
        *(uint32_u *)(v8 + 56) = v13;
        sub_1450c4eb0(local_448, 5, (uint32_t)v7);
        v14 = *(uint32_u *)&local_448[8];
        *(uint64_u *)(v8 + 60) = *(uint64_u *)local_448;
        *(uint32_u *)(v8 + 68) = v14;
        sub_1450c4eb0(local_448, 6, (uint32_t)v7);
        v15 = *(uint32_u *)&local_448[8];
        *(uint64_u *)(v8 + 72) = *(uint64_u *)local_448;
        *(uint32_u *)(v8 + 80) = v15;
        sub_1450c4eb0(local_448, 7, (uint32_t)v7);
        v16 = *(uint32_u *)&local_448[8];
        *(uint64_u *)(v8 + 84) = *(uint64_u *)local_448;
        *(uint32_u *)(v8 + 92) = v16;
        sub_1450c4eb0(local_448, 8, (uint32_t)v7);
        v17 = *(uint32_u *)&local_448[8];
        *(uint64_u *)(v8 + 96) = *(uint64_u *)local_448;
        *(uint32_u *)(v8 + 104) = v17;
        sub_1450c4eb0(local_448, 9, (uint32_t)v7);
        v18 = *(uint32_u *)&local_448[8];
        *(uint64_u *)(v8 + 108) = *(uint64_u *)local_448;
        *(uint32_u *)(v8 + 116) = v18;
        sub_1450c4eb0(local_448, 10, (uint32_t)v7);
        v19 = *(uint32_u *)&local_448[8];
        *(uint64_u *)(v8 + 120) = *(uint64_u *)local_448;
        *(uint32_u *)(v8 + 128) = v19;
        sub_1450c4eb0(local_448, 11, (uint32_t)v7);
        v20 = *(uint32_u *)&local_448[8];
        *(uint64_u *)(v8 + 132) = *(uint64_u *)local_448;
        *(uint32_u *)(v8 + 140) = v20;
        sub_1450c4eb0(local_448, 12, (uint32_t)v7);
        v21 = *(uint32_u *)&local_448[8];
        *(uint64_u *)(v8 + 144) = *(uint64_u *)local_448;
        *(uint32_u *)(v8 + 152) = v21;
        sub_1450c4eb0(local_448, 13, (uint32_t)v7);
        v22 = *(uint32_u *)&local_448[8];
        *(uint64_u *)(v8 + 156) = *(uint64_u *)local_448;
        *(uint32_u *)(v8 + 164) = v22;
        sub_1450c4eb0(local_448, 14, (uint32_t)v7);
        v23 = *(uint32_u *)&local_448[8];
        *(uint64_u *)(v8 + 168) = *(uint64_u *)local_448;
        *(uint32_u *)(v8 + 176) = v23;
        sub_1450c4eb0(local_448, 15, (uint32_t)v7);
        v24 = *(uint64_u *)local_448;
        *(uint32_u *)(v8 + 188) = *(uint32_u *)&local_448[8];
        *(uint64_u *)(v8 + 180) = v24;
        v7 = v7 + 1;
        v8 = v8 + 192;
    } while (v7 != 4);
    v25 = *(uint64_u *)&local_418[8] * 3;
    v26 = (uint64_t)local_488 + (v25 << 6);
    v27 = v3 + (uint64_t)g_14aa47e50;
    v28 = 0;
    v29 = 0;
    do {
        v30 = sub_144d9ff70(&g_14aa481c8, insert128(__clobbered_xmm2, as_u32((float)(int32_t)(int8_t)v28), 0, 32));
        v31 = (void *)(v27 + v29);
        *(float_u *)(v31 - 4) = as_f32((uint32_t)v30) * *(float_u *)(v26 + 160 + v29);
        *(uint8_t *)v31 = v28;
        if ((uint8_t)v28 == 7) {
            *(uint32_u *)(g_14aa47ea0 + v3) = 0;
        } else if ((uint8_t)v28 == 6) {
            v32 = sub_144d9ff70(&g_14aa481c8, 7.0f);
            v33 = v3 + (uint64_t)g_14aa47e94;
            *(float_u *)v33 = f32_max_x86(*(float_u *)v33, as_f32((uint32_t)v32) * *(float_u *)(v26 + 244));
        }
        v28 = v28 + 1;
        v29 = v29 + 12;
    } while (v28 != 16);
    if (*(uint8_t *)&local_448[40] != 0) {
        v34 = 0;
        do {
            v35 = (uint32_t)((uint64_t)*(uint8_t *)(g_14aa47e2c + (v34 << 3)) * 3) << 4;
            if (sub_144da31b0((void *)&g_14aa47428 + v35) != 0) {
                v36 = (void *)v4 + (uint64_t)*(uint8_t *)(g_14aa47430 + v35) * 12;
                *(float_u *)v36 = 0.5f * *(float_u *)v36;
            }
            if (sub_144da31b0((void *)&g_14aa47438 + v35) != 0) {
                v37 = (void *)v4 + (uint64_t)*(uint8_t *)(g_14aa47440 + v35) * 12;
                *(float_u *)v37 = 0.5f * *(float_u *)v37;
            }
            if (sub_144da31b0((void *)&g_14aa47448 + v35) != 0) {
                v38 = (void *)v4 + (uint64_t)*(uint8_t *)(g_14aa47450 + v35) * 12;
                *(float_u *)v38 = 0.5f * *(float_u *)v38;
            }
            v34 = v34 + 1;
        } while (v1 != v34);
    }
    qsort(v4, (int64_t)*(int32_u *)v5, 12, sub_144860490);
    v39 = *(ptr_u *)&local_418[16];
    *(uint128_t *)local_448 = 0;
    *(uint32_u *)local_448 = v4->f0x0_32;
    v40 = v3 + (uint64_t)g_14aa47e58;
    *(uint32_u *)&local_448[4] = *(uint32_u *)v40;
    v41 = v3 + (uint64_t)g_14aa47e64;
    *(uint32_u *)&local_448[8] = *(uint32_u *)v41;
    v42 = *(uint128_t *)local_448;
    if ((v_fcmp_ugt32x4(v42, u128(0x2edbe6ff2edbe6ff, 0x2edbe6ff2edbe6ff)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
        v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
        v45 = rcpps(v44);
        *(uint128_t *)local_448 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v45, v44, u128(0xbf800000bf800000, 0xbf800000bf800000))), v45, v45), v42);
    }
    v46 = v25 << 4;
    v47 = (void *)&g_14aa47428 + v46;
    *(uint64_u *)&local_448[24] = v41;
    *(uint64_u *)&local_448[32] = v40;
    if (sub_144da31b0(v47) != 0) {
        v48 = (void *)g_14aa47434 + v46;
        *(uint32_u *)v48 = 0xffffffff;
        v49 = (void *)g_14aa47430 + v46;
        v50 = *(uint8_t *)v49;
        if (v50 == *(uint8_t *)v27) {
            v51 = v4;
            v52 = 0;
            v51->f0x8_8 = 1;
            *(uint32_u *)v48 = v52;
        } else if (v50 == *(uint8_t *)(g_14aa47e5c + v3)) {
            v53 = *(ptr_u *)&local_448[32];
            v54 = 1;
            v53->f0x8_8 = 1;
            *(uint32_u *)v48 = v54;
        } else if (v50 != *(uint8_t *)(g_14aa47e68 + v3)) {
            v55 = (struct s_14485dbc0_36 *)sub_144da31b0(v47);
            if (v55 != NULL) {
                *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v55->f0x7e_8 * 0x8ad0 + 0x8ac0) + v55->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 3000;
                sub_1409519a0(sub_144da31b0(v47), 1, 0x7585d45d);
            }
            *(uint8_t *)v49 = 8;
            v56 = 0xffffffff;
            *(uint32_u *)v48 = v56;
        } else {
            v57 = *(ptr_u *)&local_448[24];
            v58 = 2;
            v57->f0x8_8 = 1;
            *(uint32_u *)v48 = v58;
        }
    }
    v59 = (void *)&g_14aa47438 + v46;
    if (sub_144da31b0(v59) != 0) {
        v60 = (void *)g_14aa47444 + v46;
        *(uint32_u *)v60 = 0xffffffff;
        v61 = (void *)g_14aa47440 + v46;
        v62 = *(uint8_t *)v61;
        if (v62 == *(uint8_t *)v27) {
            v63 = v4;
            v64 = 0;
            v63->f0x8_8 = 1;
            *(uint32_u *)v60 = v64;
        } else if (v62 == *(uint8_t *)(g_14aa47e5c + v3)) {
            v65 = *(ptr_u *)&local_448[32];
            v66 = 1;
            v65->f0x8_8 = 1;
            *(uint32_u *)v60 = v66;
        } else if (v62 != *(uint8_t *)(g_14aa47e68 + v3)) {
            v67 = (struct s_14485dbc0_37 *)sub_144da31b0(v59);
            if (v67 != NULL) {
                *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v67->f0x7e_8 * 0x8ad0 + 0x8ac0) + v67->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 3000;
                sub_1409519a0(sub_144da31b0(v59), 1, 0x7585d45d);
            }
            *(uint8_t *)v61 = 8;
            v68 = 0xffffffff;
            *(uint32_u *)v60 = v68;
        } else {
            v69 = *(ptr_u *)&local_448[24];
            v70 = 2;
            v69->f0x8_8 = 1;
            *(uint32_u *)v60 = v70;
        }
    }
    v71 = (void *)&g_14aa47448 + v46;
    if (sub_144da31b0(v71) != 0) {
        v72 = (void *)g_14aa47454 + v46;
        *(uint32_u *)v72 = 0xffffffff;
        v73 = (void *)g_14aa47450 + v46;
        v74 = *(uint8_t *)v73;
        if (v74 == *(uint8_t *)v27) {
            v75 = v4;
            v76 = 0;
            v75->f0x8_8 = 1;
            *(uint32_u *)v72 = v76;
        } else if (v74 == *(uint8_t *)(g_14aa47e5c + v3)) {
            v77 = *(ptr_u *)&local_448[32];
            v78 = 1;
            v77->f0x8_8 = 1;
            *(uint32_u *)v72 = v78;
        } else if (v74 != *(uint8_t *)(g_14aa47e68 + v3)) {
            v79 = (struct s_14485dbc0_38 *)sub_144da31b0(v71);
            if (v79 != NULL) {
                *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v79->f0x7e_8 * 0x8ad0 + 0x8ac0) + v79->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 3000;
                sub_1409519a0(sub_144da31b0(v71), 1, 0x7585d45d);
            }
            *(uint8_t *)v73 = 8;
            v80 = 0xffffffff;
            *(uint32_u *)v72 = v80;
        } else {
            v81 = *(ptr_u *)&local_448[24];
            v82 = 2;
            v81->f0x8_8 = 1;
            *(uint32_u *)v72 = v82;
        }
    }
    v83 = *(uint64_u *)&local_418[8];
    *(ptr_u *)&local_418[24] = v47;
    *(uint64_u *)&local_418[40] = (uint64_t)((uint32_t)(v83 * 9) << 4) + 0x14aa474e8;
    v84 = 0;
    do {
        v85 = (void *)v47 + (v84 << 4);
        v86 = v85 + 12;
        v87 = *(uint32_u *)v86;
        if (v87 == -1) {
            if (*(uint8_t *)(g_14aa47e54 + v3) == 0) {
                if (v4->f0x0_f32 > 0.0f) {
                    v88 = v4;
                    v89 = 0;
                    goto L_b47;
                }
            }
            if (*(uint8_t *)(g_14aa47e60 + v3) == 0) {
                v88 = *(ptr_u *)&local_448[32];
                if (v88->f0x0_f32 > 0.0f) {
                    v89 = 1;
                    goto L_b47;
                }
            }
            if (*(uint8_t *)(g_14aa47e6c + v3) != 0) goto L_b63;
            v88 = *(ptr_u *)&local_448[24];
            if (!(v88->f0x0_f32 > 0.0f)) goto L_b63;
            v89 = 2;
        L_b47:
            v88->f0x8_8 = 1;
            *(uint32_u *)v86 = v89;
        } else {
            if (v87 >= 3) goto L_b63;
            v89 = v87;
        }
        v90 = v89;
        v91 = v39->f0x8_f32;
        v92 = v39->f0xc_f32;
        v93 = *(ptr_u *)&local_418[40];
        v94 = *(uint32_u *)&g_14abbef40;
        v95 = *(float_u *)(local_488 + (v90 << 2) + 64);
        *(uint64_u *)&local_448[40] = v90;
        v96 = v93 + v84 * 48;
        ((int8_t (*)(FD_ANYARGS))sub_1450de3c0)(v96, v95 * v39->f0x0_f32, v94,   &v97);
        v98 = v91 * 5e-5f;
        v99 = as_f32((as_u32(v98) & 0x7fffff) | 0x3f800000);
        ((int8_t (*)(FD_ANYARGS))sub_1450de3c0)(v96 + 16, (uint128_t)(uint32_t)-(int32_t)(0.0f < v91) & insert128(0xbfd6633d, as_u32(f32_fma(0.08685557f, f32_fma(v99, f32_fma(v99, -0.34484765f, 2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v98) >> 23) - 127)), 1.0f)), 0, 32), v94,   &v100);
        if (!(as_f32((uint32_t)v100) > 0.0f)) {
            v101 = 0.0f;
        } else {
            v101 = as_f32((uint32_t)as_u128(exp2f(f32_fma(as_f32((uint32_t)v100), 11.513367f, -11.513367f)))) * 20000.0f;
        }
        v102 = 5e-5f * v92;
        v103 = as_f32((as_u32(v102) & 0x7fffff) | 0x3f800000);
        ((int8_t (*)(FD_ANYARGS))sub_1450de3c0)(v96 + 32, (uint128_t)(uint32_t)-(int32_t)(0.0f < v92) & insert128(0xbfd6633d, as_u32(f32_fma(0.08685557f, f32_fma(v103, f32_fma(v103, -0.34484765f, 2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v102) >> 23) - 127)), 1.0f)), 0, 32), v94,   &v104);
        if (!(as_f32((uint32_t)v104) > 0.0f)) {
            v105 = 0.0f;
        } else {
            v105 = as_f32((uint32_t)as_u128(exp2f(f32_fma(as_f32((uint32_t)v104), 11.513367f, -11.513367f)))) * 20000.0f;
        }
        if (as_f32((uint32_t)v97) > 1e-5f) {
            v106 = *(uint64_u *)&local_418[8];
            *(uint16_u *)&local_448[22] = (uint16_t)sub_1450c2a70((uint8_t)v106);
            v107 = as_f32(((uint32_t)v97 & 0x7fffff) | 0x3f800000);
            v108 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v97) + -1e-5f), insert128(0xbfd6633d, as_u32(f32_fma(v107, f32_fma(v107, -0.34484765f, 2.024681f), -1.6749035f + (float)(int32_t)(((uint32_t)v97 >> 23) - 127)) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
            v109 = insert128(v108, as_u32(as_f32((uint32_t)v108) + v39->f0x4_f32), 0, 32);
            if (*(uint8_t *)&g_14aa48950 != 1) {
                v110 = *(uint32_u *)(g_146682c50 + (v106 << 2));
                v111 = (uint64_t)*(uint8_t *)((void *)v4 + *(uint64_u *)&local_448[40] * 12 + 4) * 24 + (uint64_t)g_14aa47728;
                v112 = *(ptr_u *)v111;
                v113 = (uint32_t)sub_1451fcdb0(v112);
                if (v113 == 0) {
                    *(uint64_u *)local_418 = 0xffffffffffffffff;
                } else if (v112 == NULL) {
                    *(uint64_u *)local_418 = 0xffffffffffffffff;
                } else {
                    *(uint64_u *)&local_418[32] = v111;
                    v114 = 0;
                    v115 = v113 - 1;
                    do {
                        v116 = (uint32_t)(v114 + v115) >> 1;
                        v117 = (uint32_t)sub_1451fcd90(v112, v116);
                        if (v117 < v110) {
                            v114 = v116 + 1;
                        } else {
                            if (v117 <= v110) {
                                v118 = v116;
                                v119 = *(uint32_u *)(*(uint64_u *)&local_418[32] + 12);
                                sub_145213f90(local_418, v112, v119, v118);
                                goto L_b77;
                            }
                            v115 = v116 - 1;
                        }
                    } while ((int32_t)v114 <= (int32_t)v115);
                    *(uint64_u *)local_418 = 0xffffffffffffffff;
                }
            } else {
                v120 = *(ptr_u *)&g_14aa48180;
                v121 = *(uint32_u *)(g_146682c50 + (v106 << 2));
                v122 = (uint32_t)sub_1451fcdb0(v120);
                if (v122 == 0) {
                    *(uint64_u *)local_418 = 0xffffffffffffffff;
                } else if (v120 == NULL) {
                    *(uint64_u *)local_418 = 0xffffffffffffffff;
                } else {
                    v123 = 0;
                    v124 = v122 - 1;
                    do {
                        v125 = (uint32_t)(v123 + v124) >> 1;
                        v126 = (uint32_t)sub_1451fcd90(v120, v125);
                        if (v126 < v121) {
                            v123 = v125 + 1;
                        } else {
                            if (v126 <= v121) {
                                v127 = v125;
                                v128 = *(uint32_u *)&g_14aa4818c;
                                sub_145213f90(local_418, v120, v128, v127);
                                goto L_b77;
                            }
                            v124 = v125 - 1;
                        }
                    } while ((int32_t)v123 <= (int32_t)v124);
                    *(uint64_u *)local_418 = 0xffffffffffffffff;
                }
            }
        L_b77:
            sub_14485f6d0(*(uint64_u *)local_418, v85, v109, f32_to_i64_trunc(v101), (uint32_t)f32_to_i64_trunc(v105), (int32_t)*(int16_u *)&local_448[22], 0);
            v129 = *(uint64_u *)&local_448[40];
            v39 = *(ptr_u *)&local_418[16];
            v47 = *(ptr_u *)&local_418[24];
            v130 = *(uint8_t *)((void *)v4 + v129 * 12 + 4);
            *(uint8_t *)(v85 + 8) = v130;
            v131 = (struct s_14485dbc0_34 *)(((v129 * 3) & 0xffffffffffffff00) | v130);
            goto continue_b78;
        }
        v47 = *(ptr_u *)&local_418[24];
    L_b63:
        v131 = (struct s_14485dbc0_34 *)sub_144da31b0(v85);
        if (v131 != NULL) {
            *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v131->f0x7e_8 * 0x8ad0 + 0x8ac0) + v131->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 3000;
            v131 = (struct s_14485dbc0_34 *)sub_1409519a0(sub_144da31b0(v85), 1, 0x7585d45d);
        }
        *(uint8_t *)(v85 + 8) = 8;
        *(uint32_u *)v86 = 0xffffffff;
    continue_b78:
        v84 = v84 + 1;
    } while (v84 != 3);
    return (uint64_t)v131;
}

uint64_t sub_14485e800(uint8_t a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v5, v9, v15, v70, v72, v73, v74, v76, v78, v80, v82, v83, v87, v92, v94, v120,
        v127, v129, v132, v151, v153, v156, v157, v161, v164, v165, v166, v170;
    void *v4, *v8, *v84, *v85, *v86, *v103, *v104, *v107, *v110, *v111, *v112, *v115, *v118, *v121, *v122,
        *v133, *v137;
    float v6, v7, v11, v12, v13, v14, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28,
        v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47,
        v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v128, v130, v135, v136, v139, v140, v142, v143, v144, v146, v148;
    uint32_t v10, v71, v96, v98, v100, v102, v106, v109, v114, v117, v123, v124, v134, v152, v155, v158,
        v159, v160, v163, v167, v168, v169;
    uint128_t v75, v77, v88, v89, v90, v91, v138, v141, v145, v149, v150;
    uint8_t v79, v95, v105, v113, v171;
    struct s_14485e800_34 *v81, *v97, *v101;
    struct s_14485e800_35 *v93;
    struct s_14485e800_41 *v99;
    struct s_14485e800_42 *v108;
    struct s_14485e800_43 *v116;
    struct s_14485e800_36 *v119, *v125, *v126;
    struct s_14485e800_37 *v131;
    struct s_14485e800_39 *v147;
    struct s_1451fcd90_0 *v154, *v162;
    uint8_t local_498[104];
    uint8_t local_430[72];
    uint8_t local_3e8[768];

    v1 = a1;
    *(uint8_t *)&local_498[63] = a1;
    v2 = *(uint8_t *)(g_14aa47e2c + (v1 << 3));
    v3 = v2 * 196;
    *(uint64_u *)&local_430[8] = v2;
    v4 = (void *)&g_14aa47e4c + v3;
    v5 = *(int32_u *)(g_14aa47f0c + v3);
    memset(v4, 0, (v5 << 2) + (v5 << 3));
    memset(local_3e8, 0, 768);
    v6 = *(float_u *)&g_14aa48918;
    v7 = 1.0f / v6;
    v8 = (void *)&g_149e70820;
    v9 = 0;
    do {
        v10 = *(uint32_u *)(v8 + 4);
        if (v10 == 0) {
            v11 = *(float_u *)v8;
            *(float_u *)(local_498 + (v9 << 3) + 176) = f32_fma(-v7, as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v11 < 0.0f) & (uint128_t)as_u32(f32_min_x86(v6, v11)))), 1.0f);
            v12 = 0.0f;
            *(float_u *)(local_498 + (v9 << 3) + 188) = v12;
            v13 = 0.0f;
            *(float_u *)(local_498 + (v9 << 3) + 200) = v13;
            v14 = 0.0f;
        } else {
            v15 = (uint64_t)local_498 + (v9 << 3);
            *(uint32_u *)(v15 + 176) = 0;
            if (v10 != 1) {
                *(uint32_u *)(v15 + 188) = 0;
                if (v10 == 2) {
                    v16 = *(float_u *)v8;
                    v17 = f32_fma(-v7, as_f32((uint32_t)~(int32_t)-(int32_t)(v16 < 0.0f) & as_u32(f32_min_x86(v6, v16))), 1.0f);
                    *(float_u *)(local_498 + (v9 << 3) + 200) = v17;
                    v18 = 0.0f;
                    *(float_u *)(local_498 + (v9 << 3) + 212) = v18;
                    v19 = 0.0f;
                    goto L_b8;
                }
                *(uint32_u *)(v15 + 200) = 0;
                if (v10 == 3) {
                    v20 = *(float_u *)v8;
                    v21 = f32_fma(-v7, as_f32((uint32_t)~(int32_t)-(int32_t)(v20 < 0.0f) & as_u32(f32_min_x86(v6, v20))), 1.0f);
                    *(float_u *)(local_498 + (v9 << 3) + 212) = v21;
                    v22 = 0.0f;
                    *(float_u *)(local_498 + (v9 << 3) + 224) = v22;
                    v23 = 0.0f;
                    goto L_b9;
                }
                *(uint32_u *)(v15 + 212) = 0;
                if (v10 == 4) {
                    v24 = *(float_u *)v8;
                    v25 = f32_fma(-v7, as_f32((uint32_t)~(int32_t)-(int32_t)(v24 < 0.0f) & as_u32(f32_min_x86(v6, v24))), 1.0f);
                    *(float_u *)(local_498 + (v9 << 3) + 224) = v25;
                    v26 = 0.0f;
                    *(float_u *)(local_498 + (v9 << 3) + 236) = v26;
                    v27 = 0.0f;
                    goto L_b10;
                }
                *(uint32_u *)(v15 + 224) = 0;
                if (v10 == 5) {
                    v28 = *(float_u *)v8;
                    v29 = f32_fma(-v7, as_f32((uint32_t)~(int32_t)-(int32_t)(v28 < 0.0f) & as_u32(f32_min_x86(v6, v28))), 1.0f);
                    *(float_u *)(local_498 + (v9 << 3) + 236) = v29;
                    v30 = 0.0f;
                    *(float_u *)(local_498 + (v9 << 3) + 248) = v30;
                    v31 = 0.0f;
                    goto L_b11;
                }
                *(uint32_u *)(v15 + 236) = 0;
                if (v10 == 6) {
                    v32 = *(float_u *)v8;
                    v33 = f32_fma(-v7, as_f32((uint32_t)~(int32_t)-(int32_t)(v32 < 0.0f) & as_u32(f32_min_x86(v6, v32))), 1.0f);
                    *(float_u *)(local_498 + (v9 << 3) + 248) = v33;
                    v34 = 0.0f;
                    *(float_u *)(local_498 + (v9 << 3) + 260) = v34;
                    v35 = 0.0f;
                    goto L_b12;
                }
                *(uint32_u *)(v15 + 248) = 0;
                if (v10 == 7) {
                    v36 = *(float_u *)v8;
                    v37 = f32_fma(-v7, as_f32((uint32_t)~(int32_t)-(int32_t)(v36 < 0.0f) & as_u32(f32_min_x86(v6, v36))), 1.0f);
                    *(float_u *)(local_498 + (v9 << 3) + 260) = v37;
                    v38 = 0.0f;
                    *(float_u *)(local_498 + (v9 << 3) + 272) = v38;
                    v39 = 0.0f;
                    goto L_b13;
                }
                *(uint32_u *)(v15 + 260) = 0;
                if (v10 == 8) {
                    v40 = *(float_u *)v8;
                    v41 = f32_fma(-v7, as_f32((uint32_t)~(int32_t)-(int32_t)(v40 < 0.0f) & as_u32(f32_min_x86(v6, v40))), 1.0f);
                    *(float_u *)(local_498 + (v9 << 3) + 272) = v41;
                    v42 = 0.0f;
                    *(float_u *)(local_498 + (v9 << 3) + 284) = v42;
                    v43 = 0.0f;
                    goto L_b14;
                }
                *(uint32_u *)(v15 + 272) = 0;
                if (v10 == 9) {
                    v44 = *(float_u *)v8;
                    v45 = f32_fma(-v7, as_f32((uint32_t)~(int32_t)-(int32_t)(v44 < 0.0f) & as_u32(f32_min_x86(v6, v44))), 1.0f);
                    *(float_u *)(local_498 + (v9 << 3) + 284) = v45;
                    v46 = 0.0f;
                    *(float_u *)(local_498 + (v9 << 3) + 296) = v46;
                    v47 = 0.0f;
                    goto L_b15;
                }
                *(uint32_u *)(v15 + 284) = 0;
                if (v10 == 10) {
                    v48 = *(float_u *)v8;
                    v49 = f32_fma(-v7, as_f32((uint32_t)~(int32_t)-(int32_t)(v48 < 0.0f) & as_u32(f32_min_x86(v6, v48))), 1.0f);
                    *(float_u *)(local_498 + (v9 << 3) + 296) = v49;
                    v50 = 0.0f;
                    *(float_u *)(local_498 + (v9 << 3) + 308) = v50;
                    v51 = 0.0f;
                    goto L_b16;
                }
                *(uint32_u *)(v15 + 296) = 0;
                if (v10 == 11) {
                    v52 = *(float_u *)v8;
                    v53 = f32_fma(-v7, as_f32((uint32_t)~(int32_t)-(int32_t)(v52 < 0.0f) & as_u32(f32_min_x86(v6, v52))), 1.0f);
                    *(float_u *)(local_498 + (v9 << 3) + 308) = v53;
                    v54 = 0.0f;
                    *(float_u *)(local_498 + (v9 << 3) + 320) = v54;
                    v55 = 0.0f;
                    goto L_b17;
                }
                *(uint32_u *)(v15 + 308) = 0;
                if (v10 == 12) {
                    v56 = *(float_u *)v8;
                    v57 = f32_fma(-v7, as_f32((uint32_t)~(int32_t)-(int32_t)(v56 < 0.0f) & as_u32(f32_min_x86(v6, v56))), 1.0f);
                    *(float_u *)(local_498 + (v9 << 3) + 320) = v57;
                    v58 = 0.0f;
                    *(float_u *)(local_498 + (v9 << 3) + 332) = v58;
                    v59 = 0.0f;
                    goto L_b18;
                }
                *(uint32_u *)(v15 + 320) = 0;
                if (v10 == 13) {
                    v60 = *(float_u *)v8;
                    v61 = f32_fma(-v7, as_f32((uint32_t)~(int32_t)-(int32_t)(v60 < 0.0f) & as_u32(f32_min_x86(v6, v60))), 1.0f);
                    *(float_u *)(local_498 + (v9 << 3) + 332) = v61;
                    v62 = 0.0f;
                    *(float_u *)(local_498 + (v9 << 3) + 344) = v62;
                    v63 = 0.0f;
                    goto continue_b19;
                }
                *(uint32_u *)(v15 + 332) = 0;
                if (v10 != 14) {
                    *(uint32_u *)(v15 + 344) = 0;
                    if (v10 != 15) {
                        v63 = 0.0f;
                        goto continue_b19;
                    }
                    v64 = *(float_u *)v8;
                    v63 = f32_fma(-v7, as_f32((uint32_t)~(int32_t)-(int32_t)(v64 < 0.0f) & as_u32(f32_min_x86(v6, v64))), 1.0f);
                    goto continue_b19;
                }
                v65 = *(float_u *)v8;
                v66 = f32_fma(-v7, as_f32((uint32_t)~(int32_t)-(int32_t)(v65 < 0.0f) & as_u32(f32_min_x86(v6, v65))), 1.0f);
                *(float_u *)(local_498 + (v9 << 3) + 344) = v66;
                v63 = 0.0f;
                goto continue_b19;
            }
            v67 = *(float_u *)v8;
            v68 = f32_fma(-v7, as_f32((uint32_t)~(int32_t)-(int32_t)(v67 < 0.0f) & as_u32(f32_min_x86(v6, v67))), 1.0f);
            *(float_u *)(local_498 + (v9 << 3) + 188) = v68;
            v69 = 0.0f;
            *(float_u *)(local_498 + (v9 << 3) + 200) = v69;
            v14 = 0.0f;
        }
        *(float_u *)(local_498 + (v9 << 3) + 212) = v14;
        v19 = 0.0f;
    L_b8:
        *(float_u *)(local_498 + (v9 << 3) + 224) = v19;
        v23 = 0.0f;
    L_b9:
        *(float_u *)(local_498 + (v9 << 3) + 236) = v23;
        v27 = 0.0f;
    L_b10:
        *(float_u *)(local_498 + (v9 << 3) + 248) = v27;
        v31 = 0.0f;
    L_b11:
        *(float_u *)(local_498 + (v9 << 3) + 260) = v31;
        v35 = 0.0f;
    L_b12:
        *(float_u *)(local_498 + (v9 << 3) + 272) = v35;
        v39 = 0.0f;
    L_b13:
        *(float_u *)(local_498 + (v9 << 3) + 284) = v39;
        v43 = 0.0f;
    L_b14:
        *(float_u *)(local_498 + (v9 << 3) + 296) = v43;
        v47 = 0.0f;
    L_b15:
        *(float_u *)(local_498 + (v9 << 3) + 308) = v47;
        v51 = 0.0f;
    L_b16:
        *(float_u *)(local_498 + (v9 << 3) + 320) = v51;
        v55 = 0.0f;
    L_b17:
        *(float_u *)(local_498 + (v9 << 3) + 332) = v55;
        v59 = 0.0f;
    L_b18:
        *(float_u *)(local_498 + (v9 << 3) + 344) = v59;
        v63 = 0.0f;
    continue_b19:
        *(float_u *)(local_498 + (v9 << 3) + 356) = v63;
        v8 = v8 + 8;
        v9 = v9 + 24;
    } while (v9 != 96);
    v70 = *(uint64_u *)&local_430[8];
    *(ptr_u *)&local_498[72] = v4;
    *(uint64_u *)&local_430[16] = v1;
    v71 = v70 * 3;
    v72 = (uint64_t)local_498 + (v71 << 6);
    v73 = 0;
    v74 = 0;
    do {
        v75 = sub_144d9ff70(&g_14aa481c8, (float)(int32_t)(int8_t)v73);
        v76 = v3 + (uint64_t)&g_14aa47e50 + v74;
        *(float_u *)(v76 - 4) = as_f32((uint32_t)v75) * *(float_u *)(v72 + 176 + v74);
        *(uint8_t *)v76 = v73;
        if ((uint8_t)v73 == 7) {
            *(uint32_u *)(*(uint64_u *)&local_498[72] + 84) = 0;
        } else if ((uint8_t)v73 == 6) {
            v77 = sub_144d9ff70(&g_14aa481c8, 7.0f);
            v78 = *(uint64_u *)&local_498[72] + 72;
            *(float_u *)v78 = f32_max_x86(*(float_u *)v78, as_f32((uint32_t)v77) * *(float_u *)(v72 + 260));
        }
        v73 = v73 + 1;
        v74 = v74 + 12;
    } while (v73 != 16);
    v79 = *(uint8_t *)&local_498[63];
    *(uint64_u *)&local_430[64] = a2;
    v80 = *(uint64_u *)&local_430[16];
    v81 = *(ptr_u *)&local_498[72];
    if (v79 != 0) {
        v82 = 0;
        do {
            v83 = (uint32_t)((uint64_t)*(uint8_t *)(g_14aa47e2c + (v82 << 3)) * 3) << 4;
            if (sub_144da31b0((void *)&g_14aa478a8 + v83) != 0) {
                v84 = (void *)v81 + (uint64_t)*(uint8_t *)(g_14aa478b0 + v83) * 12;
                *(float_u *)v84 = 0.5f * *(float_u *)v84;
            }
            if (sub_144da31b0((void *)&g_14aa478b8 + v83) != 0) {
                v85 = (void *)v81 + (uint64_t)*(uint8_t *)(g_14aa478c0 + v83) * 12;
                *(float_u *)v85 = 0.5f * *(float_u *)v85;
            }
            if (sub_144da31b0((void *)&g_14aa478c8 + v83) != 0) {
                v86 = (void *)v81 + (uint64_t)*(uint8_t *)(g_14aa478d0 + v83) * 12;
                *(float_u *)v86 = 0.5f * *(float_u *)v86;
            }
            v82 = v82 + 1;
        } while (v80 != v82);
    }
    qsort(v81, (int64_t)(int32_t)v81->f0xc0_32, 12, sub_144860490);
    v87 = *(uint64_u *)&local_430[8];
    *(uint128_t *)&local_430[24] = 0;
    *(uint32_u *)&local_430[24] = v81->f0x0_32;
    *(uint32_u *)&local_430[28] = v81->f0xc_32;
    *(uint32_u *)&local_430[32] = v81->f0x18_32;
    v88 = *(uint128_t *)&local_430[24];
    if ((v_fcmp_ugt32x4(v88, u128(0x2edbe6ff2edbe6ff, 0x2edbe6ff2edbe6ff)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
        v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
        v90 = v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7));
        v91 = rcpps(v90);
        *(uint128_t *)&local_430[24] = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v91, v90, u128(0xbf800000bf800000, 0xbf800000bf800000))), v91, v91), v88);
    }
    v92 = v71 << 4;
    v93 = (void *)&g_14aa478a8 + v92;
    *(ptr_u *)&local_498[88] = (void *)v81 + 24;
    *(ptr_u *)&local_498[96] = (void *)v81 + 12;
    v94 = sub_144da31b0(v93);
    *(ptr_u *)&local_498[64] = v93;
    if (v94 != 0) {
        *(uint32_u *)(g_14aa478b4 + v92) = 0xffffffff;
        v95 = *(uint8_t *)(g_14aa478b0 + v92);
        if (v95 == v81->f0x4_8) {
            v96 = 0;
            v93 = *(ptr_u *)&local_498[64];
            v81->f0x8_8 = 1;
            v93->f0xc_32 = v96;
        } else if (v95 == v81->f0x10_8) {
            v97 = *(ptr_u *)&local_498[96];
            v98 = 1;
            v93 = *(ptr_u *)&local_498[64];
            v97->f0x8_8 = 1;
            v93->f0xc_32 = v98;
        } else if (v95 != v81->f0x1c_8) {
            v93 = *(ptr_u *)&local_498[64];
            v99 = (struct s_14485e800_41 *)sub_144da31b0(v93);
            if (v99 != NULL) {
                *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v99->f0x7e_8 * 0x8ad0 + 0x8ac0) + v99->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 3000;
                sub_1409519a0(sub_144da31b0(v93), 1, 0x7585d45d);
            }
            v93->f0x8_8 = 8;
            v100 = 0xffffffff;
            v93->f0xc_32 = v100;
        } else {
            v101 = *(ptr_u *)&local_498[88];
            v102 = 2;
            v93 = *(ptr_u *)&local_498[64];
            v101->f0x8_8 = 1;
            v93->f0xc_32 = v102;
        }
    }
    v103 = (void *)v93 + 16;
    if (sub_144da31b0(v103) != 0) {
        v93->f0x1c_32 = 0xffffffff;
        v104 = *(ptr_u *)&local_498[72];
        v105 = v93->f0x18_8;
        if (v105 == *(uint8_t *)(v104 + 4)) {
            v106 = 0;
            v93 = *(ptr_u *)&local_498[64];
            *(uint8_t *)(v104 + 8) = 1;
        } else if (v105 == *(uint8_t *)(v104 + 16)) {
            v107 = *(ptr_u *)&local_498[96];
            v106 = 1;
            v93 = *(ptr_u *)&local_498[64];
            *(uint8_t *)(v107 + 8) = 1;
        } else {
            if (v105 != *(uint8_t *)(v104 + 28)) {
                v108 = (struct s_14485e800_42 *)sub_144da31b0(v103);
                if (v108 != NULL) {
                    *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v108->f0x7e_8 * 0x8ad0 + 0x8ac0) + v108->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 3000;
                    sub_1409519a0(sub_144da31b0(v103), 1, 0x7585d45d);
                }
                v93 = *(ptr_u *)&local_498[64];
                v93->f0x18_8 = 8;
                v109 = 0xffffffff;
                v93->f0x1c_32 = v109;
                goto L_b77;
            }
            v110 = *(ptr_u *)&local_498[88];
            v106 = 2;
            v93 = *(ptr_u *)&local_498[64];
            *(uint8_t *)(v110 + 8) = 1;
        }
        v93->f0x1c_32 = v106;
    }
L_b77:
    v111 = (void *)v93 + 32;
    if (sub_144da31b0(v111) != 0) {
        v93->f0x2c_32 = 0xffffffff;
        v112 = *(ptr_u *)&local_498[72];
        v113 = v93->f0x28_8;
        if (v113 == *(uint8_t *)(v112 + 4)) {
            v114 = 0;
            v93 = *(ptr_u *)&local_498[64];
            *(uint8_t *)(v112 + 8) = 1;
        } else if (v113 == *(uint8_t *)(v112 + 16)) {
            v115 = *(ptr_u *)&local_498[96];
            v114 = 1;
            v93 = *(ptr_u *)&local_498[64];
            *(uint8_t *)(v115 + 8) = 1;
        } else {
            if (v113 != *(uint8_t *)(v112 + 28)) {
                v116 = (struct s_14485e800_43 *)sub_144da31b0(v111);
                if (v116 != NULL) {
                    *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v116->f0x7e_8 * 0x8ad0 + 0x8ac0) + v116->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 3000;
                    sub_1409519a0(sub_144da31b0(v111), 1, 0x7585d45d);
                }
                v93 = *(ptr_u *)&local_498[64];
                v93->f0x28_8 = 8;
                v117 = 0xffffffff;
                v93->f0x2c_32 = v117;
                goto L_b83;
            }
            v118 = *(ptr_u *)&local_498[88];
            v114 = 2;
            v93 = *(ptr_u *)&local_498[64];
            *(uint8_t *)(v118 + 8) = 1;
        }
        v93->f0x2c_32 = v114;
    }
L_b83:
    v119 = *(ptr_u *)&local_498[72];
    *(uint64_u *)&local_430[56] = (uint64_t)((uint32_t)(v87 * 9) << 4) + 0x14aa474e8;
    v120 = 0;
    do {
        v121 = (void *)v93 + (v120 << 4);
        v122 = v121 + 12;
        v123 = *(uint32_u *)v122;
        if (v123 == -1) {
            if (v119->f0x8_8 == 0) {
                if (v119->f0x0_f32 > 0.0f) {
                    v124 = 0;
                    goto L_b93;
                }
            }
            if (v119->f0x14_8 == 0) {
                v125 = *(ptr_u *)&local_498[96];
                if (v125->f0x0_f32 > 0.0f) {
                    v119 = v125;
                    v124 = 1;
                    goto L_b93;
                }
            }
            if (v119->f0x20_8 != 0) goto L_b111;
            v126 = *(ptr_u *)&local_498[88];
            if (!(v126->f0x0_f32 > 0.0f)) goto L_b111;
            v119 = v126;
            v124 = 2;
        L_b93:
            v119->f0x8_8 = 1;
            *(uint32_u *)v122 = v124;
        } else {
            if (v123 >= 3) goto L_b111;
            v124 = v123;
        }
        v127 = v87 << 2;
        v128 = *(float_u *)(g_14aa473e8 + (v80 << 2)) * *(float_u *)(g_14aa47418 + v127);
        if (*(uint8_t *)&local_498[63] > 4) {
            v129 = 4;
        } else {
            v129 = *(uint64_u *)(g_1466836f8 + (v80 << 3));
        }
        v130 = 1.0f - *(float_u *)(g_14aa473e8 + (v129 << 2));
        v131 = *(ptr_u *)&local_430[64];
        v132 = v124;
        v133 = *(ptr_u *)&local_430[56];
        v134 = *(uint32_u *)&g_14abbef40;
        *(uint64_u *)&local_430[40] = v132;
        v135 = v131->f0x8_f32;
        v136 = v131->f0xc_f32;
        v137 = v133 + v120 * 48;
        ((int8_t (*)(FD_ANYARGS))sub_1450de3c0)(v137, v128 * v130 * v131->f0x0_f32 * *(float_u *)(local_498 + (v132 << 2) + 128), v134,   &v138);
        v139 = v135 * 5e-5f;
        v140 = as_f32((as_u32(v139) & 0x7fffff) | 0x3f800000);
        ((int8_t (*)(FD_ANYARGS))sub_1450de3c0)(v137 + 16, (uint128_t)(uint32_t)-(int32_t)(0.0f < v135) & insert128(0xbfd6633d, as_u32(f32_fma(f32_fma(v140, f32_fma(v140, -0.34484765f, 2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v139) >> 23) - 127)), 0.08685557f, 1.0f)), 0, 32), v134,   &v141);
        if (!(as_f32((uint32_t)v141) > 0.0f)) {
            v142 = 0.0f;
        } else {
            v142 = as_f32((uint32_t)as_u128(exp2f(f32_fma(as_f32((uint32_t)v141), 11.513367f, -11.513367f)))) * 20000.0f;
        }
        v143 = v136 * 5e-5f;
        v144 = as_f32((as_u32(v143) & 0x7fffff) | 0x3f800000);
        ((int8_t (*)(FD_ANYARGS))sub_1450de3c0)(v137 + 32, (uint128_t)(uint32_t)-(int32_t)(0.0f < v136) & insert128(0xbfd6633d, as_u32(f32_fma(0.08685557f, f32_fma(v144, f32_fma(v144, -0.34484765f, 2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v143) >> 23) - 127)), 1.0f)), 0, 32), v134,   &v145);
        if (!(as_f32((uint32_t)v145) > 0.0f)) {
            v146 = 0.0f;
        } else {
            v146 = as_f32((uint32_t)as_u128(exp2f(f32_fma(as_f32((uint32_t)v145), 11.513367f, -11.513367f)))) * 20000.0f;
        }
        v119 = *(ptr_u *)&local_498[72];
        v93 = *(ptr_u *)&local_498[64];
        if (!(as_f32((uint32_t)v138) > 1e-5f)) {
            v147 = (struct s_14485e800_39 *)sub_144da31b0(v121);
            if (v147 != NULL) {
                *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v147->f0x7e_8 * 0x8ad0 + 0x8ac0) + v147->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 3000;
                v147 = (struct s_14485e800_39 *)sub_1409519a0(sub_144da31b0(v121), 1, 0x7585d45d);
            }
            v80 = *(uint64_u *)&local_430[16];
            goto L_b115;
        }
        *(uint16_u *)&local_498[86] = (uint16_t)sub_1450c2a70((uint8_t)v87);
        v148 = as_f32(((uint32_t)v138 & 0x7fffff) | 0x3f800000);
        v149 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v138) + -1e-5f), insert128(0xbfd6633d, as_u32(f32_fma(v148, f32_fma(v148, -0.34484765f, 2.024681f), -1.6749035f + (float)(int32_t)(((uint32_t)v138 >> 23) - 127)) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
        v150 = insert128(v149, as_u32(as_f32((uint32_t)v149) + v131->f0x4_f32), 0, 32);
        if (*(uint8_t *)&g_14aa48950 != 1) {
            v151 = *(uint64_u *)&local_430[40];
            v152 = *(uint32_u *)(g_146682c50 + v127);
            v153 = (uint64_t)*(uint8_t *)((void *)v119 + v151 * 12 + 4) * 24 + (uint64_t)g_14aa47968;
            v154 = *(ptr_u *)v153;
            v155 = (uint32_t)sub_1451fcdb0(v154);
            if (v155 == 0) {
                *(uint64_u *)local_430 = 0xffffffffffffffff;
            } else if (v154 == NULL) {
                *(uint64_u *)local_430 = 0xffffffffffffffff;
            } else {
                *(uint64_u *)&local_430[48] = v153;
                v156 = 0;
                v157 = v155 - 1;
                do {
                    v158 = (uint32_t)(v156 + v157) >> 1;
                    v159 = (uint32_t)sub_1451fcd90(v154, v158);
                    if (v159 < v152) {
                        v156 = v158 + 1;
                    } else {
                        if (v159 <= v152) {
                            v160 = v158;
                            v161 = *(uint32_u *)(*(uint64_u *)&local_430[48] + 12);
                            sub_145213f90(local_430, v154, v161, v160);
                            goto L_b128;
                        }
                        v157 = v158 - 1;
                    }
                } while ((int32_t)v156 <= (int32_t)v157);
                *(uint64_u *)local_430 = 0xffffffffffffffff;
            }
        } else {
            v162 = *(ptr_u *)&g_14aa48180;
            v163 = *(uint32_u *)(g_146682c50 + v127);
            v164 = sub_1451fcdb0(v162);
            v151 = *(uint64_u *)&local_430[40];
            if ((uint32_t)v164 == 0) {
                *(uint64_u *)local_430 = 0xffffffffffffffff;
            } else if (v162 == NULL) {
                *(uint64_u *)local_430 = 0xffffffffffffffff;
            } else {
                v165 = 0;
                v166 = (uint32_t)v164 - 1;
                do {
                    v167 = (uint32_t)(v165 + v166) >> 1;
                    v168 = (uint32_t)sub_1451fcd90(v162, v167);
                    if (v168 < v163) {
                        v165 = v167 + 1;
                    } else {
                        if (v168 <= v163) {
                            v169 = v167;
                            v170 = *(uint32_u *)&g_14aa4818c;
                            sub_145213f90(local_430, v162, v170, v169);
                            goto L_b128;
                        }
                        v166 = v167 - 1;
                    }
                } while ((int32_t)v165 <= (int32_t)v166);
                *(uint64_u *)local_430 = 0xffffffffffffffff;
            }
        }
    L_b128:
        sub_14485f6d0(*(uint64_u *)local_430, v121, v150, f32_to_i64_trunc(v142), (uint32_t)f32_to_i64_trunc(v146), (int32_t)*(int16_u *)&local_498[86], 0);
        v119 = *(ptr_u *)&local_498[72];
        v80 = *(uint64_u *)&local_430[16];
        v87 = *(uint64_u *)&local_430[8];
        v93 = *(ptr_u *)&local_498[64];
        v171 = *(uint8_t *)((void *)v119 + v151 * 12 + 4);
        *(uint8_t *)(v121 + 8) = v171;
        v147 = (struct s_14485e800_39 *)(((v151 * 3) & 0xffffffffffffff00) | v171);
        goto continue_b129;
    L_b111:
        v147 = (struct s_14485e800_39 *)sub_144da31b0(v121);
        if (v147 != NULL) {
            *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v147->f0x7e_8 * 0x8ad0 + 0x8ac0) + v147->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 3000;
            v147 = (struct s_14485e800_39 *)sub_1409519a0(sub_144da31b0(v121), 1, 0x7585d45d);
        }
    L_b115:
        *(uint8_t *)(v121 + 8) = 8;
        *(uint32_u *)v122 = 0xffffffff;
    continue_b129:
        v120 = v120 + 1;
    } while (v120 != 3);
    return (uint64_t)v147;
}

void sub_14485f6d0(uint64_t a1, struct s_144da31b0_0 *a2, uint128_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint16_t v1, v2;
    uint32_t v3, v5, v7;
    uint64_t v4;
    struct s_14485f6d0_32 *v6;
    void *v8;
    struct s_14485f6d0_33 *v9;
    struct s_14485f6d0_34 *v10;
    struct s_14485f6d0_35 *v11;
    uint64_t local_410;
    uint32_t local_408;
    uint32_t local_400;
    uint8_t local_3f8[796];
    uint8_t local_7e[38];

    v1 = a7;
    v2 = a6;
    v3 = a5;
    v4 = *(uint32_u *)&g_14ab4344c;
    local_410 = a1;
    sub_145213ee0(&local_410, local_3f8);
    if (*(uint32_u *)local_3f8 - 1 > 0xfffffffc) {
        return;
    }
    *(uint64_u *)local_3f8 = v4 | 0xffffffff00000000;
    sub_145213ee0(local_3f8, &local_400);
    v5 = local_400;
    sub_145213ee0(&local_410, &local_408);
    if (v5 != local_408) {
        v6 = (struct s_14485f6d0_32 *)sub_144da31b0(a2);
        if (v6 != NULL) {
            v7 = *(uint32_u *)&g_14ab73a8c;
            v8 = *(ptr_u *)&g_14ab73aa0;
            sub_145020b00(v6->f0xd4_16 * v7 + *(uint64_u *)(v8 + (uint64_t)v6->f0x7e_8 * 0x8ad0 + 0x8ac0), a4);
            v9 = (struct s_14485f6d0_33 *)sub_144da31b0(a2);
            sub_145021a20(v9->f0xd4_16 * v7 + *(uint64_u *)(v8 + (uint64_t)v9->f0x7e_8 * 0x8ad0 + 0x8ac0), v3);
            v10 = (struct s_14485f6d0_34 *)sub_144da31b0(a2);
            sub_144e63040(v10->f0xd4_16 * v7 + *(uint64_u *)(v8 + (uint64_t)v10->f0x7e_8 * 0x8ad0 + 0x8ac0), a3);
            v11 = (struct s_14485f6d0_35 *)sub_144da31b0(a2);
            sub_1450c2b40(v11->f0xd4_16 * v7 + *(uint64_u *)(v8 + (uint64_t)v11->f0x7e_8 * 0x8ad0 + 0x8ac0), v2, v1); return;
        }
        sub_1452b3070(local_3f8);
        *(uint32_u *)&local_3f8[332] = a3;
        *(uint32_u *)&local_3f8[780] = a4;
        *(uint32_u *)&local_3f8[792] = v3;
        *(uint8_t *)&local_3f8[630] = 1;
        sub_1404a75b0(&g_14aa46bb0, a1, a2, local_3f8);
        sub_144de1380(local_7e);
    }
    return;
}

uint64_t sub_14485f8d0(uint8_t a1, uint64_t a2)
{
    uint64_t v1, v3, v7, v8, v9, v10, v11, v12, v13, v14, v24, v30, v31, v32, v33, v34, v35, v40, v49,
        v50, v51, v56, v58, v59, v85, v88, v89, v92;
    uint32_t v2, v41, v48, v55, v57, v66, v84, v87, v90, v91;
    uint128_t v4, v5, v15, v16, v18, v19, v21, v22, v25, v26, v27, v28, v63, v64, v69, v72, v76, v82,
        v83;
    float v6, v17, v20, v23, v29, v61, v62, v65, v67, v70, v71, v73, v74, v75, v77, v80, v81;
    struct s_144da31b0_0 *v36;
    void *v37, *v38, *v43, *v44, *v45, *v53, *v54, *v68;
    uint8_t v39, v46, v52, v93;
    struct s_14485f8d0_32 *v42;
    struct s_14485f8d0_33 *v47;
    struct s_14485f8d0_35 *v60;
    struct s_14485f8d0_37 *v78;
    struct s_14485f8d0_36 *v79;
    struct s_1451fcd90_0 *v86;
    uint8_t local_298[68];
    uint8_t local_254[9];
    uint8_t local_248[64];
    uint8_t local_208[48];
    uint8_t local_1d8[236];

    v1 = a1;
    *(uint64_u *)&local_248[56] = a2;
    v2 = *(uint32_u *)(g_14aa47e2c + (v1 << 3));
    *(uint8_t *)&local_254[8] = 0;
    *(uint8_t *)&local_248[8] = 0;
    *(uint8_t *)&local_248[20] = 0;
    *(uint8_t *)&local_248[32] = 0;
    *(v256_u *)&local_1d8[204] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_248[36] = 4;
    *(v256_u *)&local_1d8[176] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[48] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[16] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_208[8] = v2;
    v3 = (uint8_t)v2;
    v4 = sub_1450c39c0(0, 0);
    v5 = sub_1450c39c0(7, 0);
    v6 = as_f32((uint32_t)sub_1450c39c0(2, 0));
    v7 = (uint32_t)sub_144860470(0) << 2;
    v8 = (uint64_t)local_298 + v7;
    *(uint32_u *)(v8 + 208) = v4;
    v9 = (uint32_t)sub_144860470(3) << 2;
    v10 = (uint64_t)local_298 + v9;
    *(float_u *)(v10 + 208) = v6;
    v11 = (uint32_t)sub_144860470(1) << 2;
    v12 = (uint64_t)local_298 + v11;
    *(uint32_u *)(v12 + 208) = v5;
    v13 = (uint32_t)sub_144860470(2) << 2;
    v14 = (uint64_t)local_298 + v13;
    *(uint32_u *)(v14 + 208) = -(int32_t)(as_f32((uint32_t)v4) < 0.2f) & (-(int32_t)(as_f32((uint32_t)v5) < 0.2f) & ((uint32_t)-(int32_t)(v6 < 0.2f) & as_u32(0.33333334f * (v6 + (as_f32((uint32_t)v5) + as_f32((uint32_t)v4))))));
    v15 = sub_1450c39c0(0, 1);
    v16 = sub_1450c39c0(7, 1);
    v17 = as_f32((uint32_t)sub_1450c39c0(2, 1));
    *(uint32_u *)(v8 + 252) = v15;
    *(float_u *)(v10 + 252) = v17;
    *(uint32_u *)(v12 + 252) = v16;
    *(uint32_u *)(v14 + 252) = -(int32_t)(as_f32((uint32_t)v15) < 0.2f) & (-(int32_t)(as_f32((uint32_t)v16) < 0.2f) & ((uint32_t)-(int32_t)(v17 < 0.2f) & as_u32(0.33333334f * (as_f32((uint32_t)v16) + as_f32((uint32_t)v15) + v17))));
    v18 = sub_1450c39c0(0, 2);
    v19 = sub_1450c39c0(7, 2);
    v20 = as_f32((uint32_t)sub_1450c39c0(2, 2));
    *(uint32_u *)(v8 + 296) = v18;
    *(float_u *)(v10 + 296) = v20;
    *(uint32_u *)(v12 + 296) = v19;
    *(uint32_u *)(v14 + 296) = -(int32_t)(as_f32((uint32_t)v18) < 0.2f) & (-(int32_t)(as_f32((uint32_t)v19) < 0.2f) & ((uint32_t)-(int32_t)(v20 < 0.2f) & as_u32(0.33333334f * (as_f32((uint32_t)v19) + as_f32((uint32_t)v18) + v20))));
    v21 = sub_1450c39c0(0, 3);
    v22 = sub_1450c39c0(7, 3);
    v23 = as_f32((uint32_t)sub_1450c39c0(2, 3));
    *(uint64_u *)&local_248[40] = v3;
    *(uint32_u *)(v8 + 340) = v21;
    *(float_u *)(v10 + 340) = v23;
    *(uint32_u *)(v12 + 340) = v22;
    v24 = (uint64_t)local_298 + v3 * 44 + 208;
    *(uint32_u *)(v14 + 340) = -(int32_t)(as_f32((uint32_t)v21) < 0.2f) & (-(int32_t)(as_f32((uint32_t)v22) < 0.2f) & ((uint32_t)-(int32_t)(v23 < 0.2f) & as_u32(0.33333334f * (as_f32((uint32_t)v22) + as_f32((uint32_t)v21) + v23))));
    v25 = sub_144d9ff70(&g_14aa481c8, 0.0);
    *(float_u *)local_254 = as_f32((uint32_t)v25) * *(float_u *)(v7 + v24);
    *(uint8_t *)&local_254[4] = 0;
    v26 = sub_144d9ff70(&g_14aa481c8, 1.0f);
    *(float_u *)local_248 = as_f32((uint32_t)v26) * *(float_u *)(v11 + v24);
    *(uint8_t *)&local_248[4] = 1;
    v27 = sub_144d9ff70(&g_14aa481c8, 2.0f);
    *(float_u *)&local_248[12] = as_f32((uint32_t)v27) * *(float_u *)(v13 + v24);
    *(uint8_t *)&local_248[16] = 2;
    v28 = sub_144d9ff70(&g_14aa481c8, 3.0f);
    v29 = as_f32((uint32_t)v28) * *(float_u *)(v9 + v24);
    *(uint64_u *)&local_208[40] = v24;
    *(float_u *)&local_248[24] = v29;
    *(uint8_t *)&local_248[28] = 3;
    if (a1 == 0) {
        v30 = 4;
    } else {
        v31 = 0;
        do {
            v32 = (uint32_t)*(uint8_t *)(g_14aa47e2c + (v31 << 3)) << 5;
            if (sub_144da31b0((void *)&g_14aa47bc8 + v32) != 0) {
                v33 = (uint64_t)local_298 + (uint64_t)*(uint8_t *)(g_14aa47bd0 + v32) * 12 + 68;
                *(float_u *)v33 = 0.5f * *(float_u *)v33;
            }
            if (sub_144da31b0((void *)&g_14aa47bd8 + v32) != 0) {
                v34 = (uint64_t)local_298 + (uint64_t)*(uint8_t *)(g_14aa47be0 + v32) * 12 + 68;
                *(float_u *)v34 = 0.5f * *(float_u *)v34;
            }
            v31 = v31 + 1;
        } while (v1 != v31);
        v30 = *(int32_u *)&local_248[36];
    }
    qsort(local_254, v30, 12, sub_144860490);
    v35 = (uint32_t)*(uint64_u *)&local_248[40] << 5;
    v36 = (void *)&g_14aa47bc8 + v35;
    if (sub_144da31b0(v36) != 0) {
        v37 = (void *)g_14aa47bd4 + v35;
        *(uint32_u *)v37 = 0xffffffff;
        v38 = (void *)g_14aa47bd0 + v35;
        v39 = *(uint8_t *)v38;
        if (v39 == *(uint8_t *)&local_254[4]) {
            v40 = (uint64_t)local_254;
            v41 = 0;
        } else {
            if (v39 != *(uint8_t *)&local_248[4]) {
                v42 = (struct s_14485f8d0_32 *)sub_144da31b0(v36);
                if (v42 != NULL) {
                    *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v42->f0x7e_8 * 0x8ad0 + 0x8ac0) + v42->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 3000;
                    sub_1409519a0(sub_144da31b0(v36), 1, 0x7585d45d);
                }
                *(uint8_t *)v38 = 8;
                v41 = 0xffffffff;
                goto L_b15;
            }
            v40 = (uint64_t)local_248;
            v41 = 1;
        }
        *(uint8_t *)(v40 + 8) = 1;
    L_b15:
        *(uint32_u *)v37 = v41;
    }
    v43 = (void *)&g_14aa47bd8 + v35;
    if (sub_144da31b0(v43) != 0) {
        v44 = (void *)g_14aa47be4 + v35;
        *(uint32_u *)v44 = 0xffffffff;
        v45 = (void *)g_14aa47be0 + v35;
        v46 = *(uint8_t *)v45;
        if (v46 != *(uint8_t *)&local_254[4]) {
            if (v46 != *(uint8_t *)&local_248[4]) {
                v47 = (struct s_14485f8d0_33 *)sub_144da31b0(v43);
                if (v47 != NULL) {
                    *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v47->f0x7e_8 * 0x8ad0 + 0x8ac0) + v47->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 3000;
                    sub_1409519a0(sub_144da31b0(v43), 1, 0x7585d45d);
                }
                *(uint8_t *)v45 = 8;
                v48 = 0xffffffff;
                goto L_b23;
            }
            v49 = (uint64_t)local_248;
            v48 = 1;
        } else {
            v49 = (uint64_t)local_254;
            v48 = 0;
        }
        *(uint8_t *)(v49 + 8) = 1;
    L_b23:
        *(uint32_u *)v44 = v48;
    }
    v50 = *(uint64_u *)&local_248[40];
    *(ptr_u *)&local_248[48] = v36;
    *(ptr_u *)&local_208[32] = (void *)&g_14aa47c48 + ((uint32_t)(v50 * 3) << 5);
    v51 = 0;
    v52 = 1;
    for (;;) {
        v53 = (void *)v36 + (v51 << 4);
        v54 = v53 + 12;
        v55 = *(uint32_u *)v54;
        if (v55 == -1) {
            if (*(uint8_t *)&local_254[8] == 0) {
                if (*(float_u *)local_254 > 0.0f) {
                    v56 = (uint64_t)local_254;
                    v57 = 0;
                    goto L_b33;
                }
            }
            if (*(uint8_t *)&local_248[8] != 0) goto L_b27;
            if (!(*(float_u *)local_248 > 0.0f)) goto L_b27;
            v56 = (uint64_t)local_248;
            v57 = 1;
        L_b33:
            *(uint8_t *)(v56 + 8) = 1;
            *(uint32_u *)v54 = v57;
        } else {
            if (v55 >= 2) goto L_b27;
            v57 = v55;
        }
        v58 = (uint64_t)local_298 + (uint64_t)v57 * 12 + 72;
        v59 = sub_144860470(*(uint8_t *)v58);
        v60 = *(ptr_u *)&local_248[56];
        v61 = v60->f0x8_f32;
        v62 = v60->f0xc_f32;
        v63 = (uint128_t)as_u32(v60->f0x0_f32 * *(float_u *)(*(uint64_u *)&local_208[40] + ((uint64_t)(uint32_t)v59 << 2)));
        v64 = sub_1450c39c0(8, *(uint64_u *)&local_248[40]);
        sub_144ec37c0(local_1d8);
        v65 = as_f32((uint32_t)sub_140f56400(*(uint32_u *)&local_1d8[8])) * 0.3048f;
        v66 = *(uint32_u *)&g_14abbef40;
        v67 = 0.001f * *(float_u *)(g_14aa48920 + ((uint64_t)*(uint8_t *)&g_14aa4892c << 2));
        v68 = (void *)(*(uint64_u *)&local_208[32] + v51 * 48);
        ((int8_t (*)(FD_ANYARGS))sub_1450de3c0)(v68, v63, v66,   &v69);
        v70 = v61 * 5e-5f;
        v71 = as_f32((as_u32(v70) & 0x7fffff) | 0x3f800000);
        ((int8_t (*)(FD_ANYARGS))sub_1450de3c0)(v68 + 16, (uint128_t)(uint32_t)-(int32_t)(0.0f < v61) & insert128(0xbfd6633d, as_u32(f32_fma(0.08685557f, f32_fma(v71, f32_fma(v71, -0.34484765f, 2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v70) >> 23) - 127)), 1.0f)), 0, 32), v66,   &v72);
        if (!(as_f32((uint32_t)v72) > 0.0f)) {
            v73 = 0.0f;
        } else {
            v73 = as_f32((uint32_t)as_u128(exp2f(f32_fma(as_f32((uint32_t)v72), 11.513367f, -11.513367f)))) * 20000.0f;
        }
        v74 = v62 * 5e-5f;
        v75 = as_f32((as_u32(v74) & 0x7fffff) | 0x3f800000);
        ((int8_t (*)(FD_ANYARGS))sub_1450de3c0)(v68 + 32, (uint128_t)(uint32_t)-(int32_t)(0.0f < v62) & insert128(0xbfd6633d, as_u32(f32_fma(0.08685557f, f32_fma(v75, f32_fma(v75, -0.34484765f, 2.024681f), -1.6749035f + (float)(int32_t)((as_u32(v74) >> 23) - 127)), 1.0f)), 0, 32), v66,   &v76);
        if (!(as_f32((uint32_t)v76) > 0.0f)) {
            v77 = 0.0f;
        } else {
            v77 = as_f32((uint32_t)as_u128(exp2f(f32_fma(as_f32((uint32_t)v76), 11.513367f, -11.513367f)))) * 20000.0f;
        }
        if (!(as_f32((uint32_t)v69) > 1e-5f)) {
            v78 = (struct s_14485f8d0_37 *)sub_144da31b0(v53);
            if (v78 != NULL) {
                *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v78->f0x7e_8 * 0x8ad0 + 0x8ac0) + v78->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 3000;
                v78 = (struct s_14485f8d0_37 *)sub_1409519a0(sub_144da31b0(v53), 1, 0x7585d45d);
            }
            *(uint8_t *)(v53 + 8) = 8;
            *(uint32_u *)v54 = 0xffffffff;
        } else {
            *(uint16_u *)&local_298[66] = (uint16_t)sub_1450c2a70(*(uint64_u *)&local_208[8]);
            v79 = *(ptr_u *)&local_248[56];
            v80 = *(float_u *)&g_14aa48914;
            *(uint64_u *)&local_208[24] = v58;
            v81 = as_f32(((uint32_t)v69 & 0x7fffff) | 0x3f800000);
            v82 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v69) + -1e-5f), insert128(0xbfd6633d, as_u32(f32_fma(v81, f32_fma(v81, -0.34484765f, 2.024681f), -1.6749035f + (float)(int32_t)(((uint32_t)v69 >> 23) - 127)) * 6.0206003f), 0, 32), u128(0xc2c80000c2c80000, 0xc2c80000c2c80000));
            v83 = insert128(v82, as_u32(as_f32((uint32_t)v82) + v79->f0x4_f32), 0, 32);
            v84 = *(uint32_u *)(g_146682c50 + (*(uint64_u *)&local_248[40] << 2));
            v85 = (uint64_t)*(uint8_t *)v58 * 24 + (uint64_t)g_14aa47dc8;
            v86 = *(ptr_u *)v85;
            v87 = (uint32_t)sub_1451fcdb0(v86);
            if (v87 != 0 && v86 != NULL) {
                *(uint64_u *)&local_208[16] = v85;
                v88 = 0;
                v89 = v87 - 1;
                do {
                    v90 = (uint32_t)(v88 + v89) >> 1;
                    v91 = (uint32_t)sub_1451fcd90(v86, v90);
                    if (v91 < v84) {
                        v88 = v90 + 1;
                    } else {
                        if (v91 <= v84) {
                            sub_145213f90(local_208, v86, *(uint32_u *)(*(uint64_u *)&local_208[16] + 12), v90);
                            goto L_b51;
                        }
                        v89 = v90 - 1;
                    }
                } while ((int32_t)v88 <= (int32_t)v89);
            }
            *(uint64_u *)local_208 = 0xffffffffffffffff;
        L_b51:
            sub_14485f6d0(*(uint64_u *)local_208, v53, v83, f32_to_i64_trunc(v80 * v73), (uint32_t)f32_to_i64_trunc(v80 * v77), (int32_t)*(int16_u *)&local_298[66], ((uint32_t)v59 != 7 ? 0 : f32_to_i32_trunc(as_f32((uint32_t)v64) * 45.0f)) + f32_to_i32_trunc(v67 * f32_max_x86(0.0f, as_f32((uint32_t)~(int32_t)-(int32_t)(v65 < 0.0f) & as_u32(f32_min_x86(1000.0f, v65))))));
            v92 = *(uint64_u *)&local_208[24];
            v93 = *(uint8_t *)v92;
            *(uint8_t *)(v53 + 8) = v93;
            v78 = (struct s_14485f8d0_37 *)((v92 & 0xffffffffffffff00) | v93);
        }
        v36 = *(ptr_u *)&local_248[48];
        goto continue_b53;
    L_b27:
        v78 = (struct s_14485f8d0_37 *)sub_144da31b0(v53);
        if (v78 != NULL) {
            *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v78->f0x7e_8 * 0x8ad0 + 0x8ac0) + v78->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 3000;
            v78 = (struct s_14485f8d0_37 *)sub_1409519a0(sub_144da31b0(v53), 1, 0x7585d45d);
        }
        *(uint8_t *)(v53 + 8) = 8;
        *(uint32_u *)v54 = 0xffffffff;
    continue_b53:
        if ((v52 & 1) != 0) {
            v51 = 1;
            v52 = 0;
        } else {
            break;
        }
    }
    return (uint64_t)v78;
}

int32_t sub_144860470(uint8_t a1)
{
    uint32_t v1;

    if (a1 > 3) {
        v1 = 4;
    } else {
        v1 = *(uint32_u *)(g_146683720 + ((uint64_t)a1 << 2));
    }
    return v1;
}

int32_t sub_144860490(void *a1, void *a2)
{
    return ((uint64_t)(*(float_u *)a2 > *(float_u *)a1) << 1) - 1;
}

void sub_1448604b0(uint64_t a1)
{
    sub_1409337a0(*(uint32_u *)&g_14aa49c98);
    return;
}

void sub_1448604f0(struct s_1448604f0_0 *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v13, v14, v15, v16, v18;
    float v10, v11, v12, v17;
    uint128_t local_a8;
    uint8_t local_98[44];

    sub_1401a2b20(a1);
    *(uint128_t *)&local_98[16] = 0;
    *(uint32_u *)&local_98[32] = 0;
    *(uint64_u *)&local_98[36] = 0x3f8000003f800000;
    local_a8 = *(uint128_t *)a2;
    if ((uint8_t)sub_1402094f0(&local_a8, local_98) != 0) {
        v1 = *(uint128_t *)&local_98[16];
        v2 = *(uint128_t *)a2;
        v3 = v_fsub32x4(v1, v2);
        v4 = v_fmul32x4(v1, v1);
        v5 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)), v_shuffle32x4(v4, v4, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v7 = v_fsub32x4(v2, v1);
            v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
            v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
            v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
            v11 = as_f32(rsqrtss(as_u32(v10)));
            v12 = 1.0f - as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v10) & as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10)) / as_f32((uint32_t)v_shuffle32x4(v1, v1, 3, 3, 7, 7));
            v13 = ~insert128(0x3f800000, (uint32_t)-(int32_t)(v12 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v12)), 0, 32);
            v14 = insert128(v13, as_u32(as_f32((uint32_t)v13) * *(float_u *)&local_98[40]), 0, 32);
            v15 = sub_144d9ff70(&g_14aa48820, v14);
            v16 = sub_144d9ff70(&g_14aa487e8, v14);
            v17 = as_f32((uint32_t)sub_144d9ff70(&g_14aa487b0, v14));
            *(uint8_t *)a3 = v17 > 0.0f;
            a1->f0x0_f32 = f32_max_x86(a1->f0x0_f32, v17);
            v18 = a1->f0x8_64;
            a1->f0x8_64 = v_select32x4(v_fcmp_olt32x4(v_shuffle32x4(v18, v16, 4, 1, 2, 3), v_shuffle32x4(v18, v15, 0, 4, 2, 3)), v18, v_shuffle32x4(v16, v15, 0, 4, -1, -1));
        }
    }
    return;
}

void sub_1448606c0(uint128_t a1, void *a2)
{
    uint128_t local_18;

    if (*(uint64_u *)&g_14aa49300 != 0) {
        local_18 = *(uint128_t *)a2;
        sub_1448606f0(a1, &local_18);
    }
    return;
}

void sub_1448606f0(uint128_t a1, void *a2)
{
    uint64_t v1, v2;
    uint128_t local_48;
    uint128_t local_38;

    if (*(uint64_u *)&g_14aa49300 == 0) {
        return;
    }
    v1 = sub_144860780(0);
    local_38 = *(uint128_t *)a2;
    sub_1448607d0(0, (uint32_t)v1, a1, &local_38);
    v2 = sub_144860780(1);
    local_48 = *(uint128_t *)a2;
    sub_1448607d0(1, (uint32_t)v2, a1, &local_48);
    sub_144860a30((uint32_t)v2, a1); return;
}

int32_t sub_144860780(uint32_t a1)
{
    uint64_t v1, v3, v5;
    uint32_t v2;
    int32_t v4;
    int64_t v6, v7;

    v1 = *(uint64_u *)&g_14aa49300 + ((uint64_t)(a1 != 0) << 3);
    v2 = *(uint32_u *)(v1 + 20);
    v3 = *(uint64_u *)&g_14ab7ef38;
    v4 = *(uint32_u *)(v1 + 24) - v2 + 1;
    v5 = (uint64_t)(uint32_t)v3 * 0x5cdcfaa7 + (v3 >> 32);
    *(uint64_u *)&g_14ab7ef38 = v5;
    v6 = (uint32_t)v5 & 0x7fffffff;
    v7 = v6 / v4;
    if ((int32_t)v7 != v7) __trap("de");
    return v2 + (uint32_t)(v6 % v4);
}

uint64_t sub_1448607d0(uint32_t a1, uint32_t a2, float a3, void *a4)
{
    float v1, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22;
    uint128_t v2;
    uint32_t v3;
    struct s_1448607d0_32 *v23;

    if (*(float_u *)(g_149e70048 + ((uint64_t)*(uint8_t *)&g_149e70054 << 2)) > a3) {
        return (uint64_t)g_149e70048;
    }
    v1 = *(float_u *)&g_14aa48964;
    v2 = *(uint128_t *)a4;
    v3 = a2 + *(uint32_u *)&g_149f13f40;
    if (v1 != 0.0f) {
        v4 = *(float_u *)&g_14aa48984;
        if (v4 != 0.0f) {
            v5 = *(float_u *)&g_14aa489a4;
            if (v5 != 0.0f) {
                v6 = *(float_u *)&g_14aa489c4;
                if (v6 != 0.0f) {
                    v7 = *(float_u *)&g_14aa489e4;
                    if (v7 != 0.0f) {
                        v8 = *(float_u *)&g_14aa48a04;
                        if (v8 != 0.0f) {
                            v9 = *(float_u *)&g_14aa48a24;
                            if (v9 != 0.0f) {
                                v10 = *(float_u *)&g_14aa48a44;
                                if (v10 != 0.0f) {
                                    v11 = *(float_u *)&g_14aa48a64;
                                    if (v11 != 0.0f) {
                                        v12 = *(float_u *)&g_14aa48a84;
                                        if (v12 != 0.0f) {
                                            v13 = *(float_u *)&g_14aa48aa4;
                                            if (v13 != 0.0f) {
                                                v14 = *(float_u *)&g_14aa48ac4;
                                                if (v14 != 0.0f) {
                                                    v15 = *(float_u *)&g_14aa48ae4;
                                                    if (v15 != 0.0f) {
                                                        v16 = *(float_u *)&g_14aa48b04;
                                                        if (v16 != 0.0f) {
                                                            v17 = *(float_u *)&g_14aa48b24;
                                                            if (v17 != 0.0f) {
                                                                v18 = *(float_u *)&g_14aa48b44;
                                                                if (v18 != 0.0f) {
                                                                    v19 = *(float_u *)&g_14aa48b64;
                                                                    if (v19 != 0.0f) {
                                                                        v20 = *(float_u *)&g_14aa48b84;
                                                                        if (v20 != 0.0f) {
                                                                            v21 = *(float_u *)&g_14aa48ba4;
                                                                            if (v21 != 0.0f) {
                                                                                v22 = *(float_u *)&g_14aa48bc4;
                                                                                if (v22 != 0.0f) {
                                                                                    return (uint64_t)g_149e70048;
                                                                                }
                                                                                v23 = (struct s_1448607d0_32 *)&g_14aa48bc0;
                                                                            } else {
                                                                                v23 = (struct s_1448607d0_32 *)&g_14aa48ba0;
                                                                            }
                                                                        } else {
                                                                            v23 = (struct s_1448607d0_32 *)&g_14aa48b80;
                                                                        }
                                                                    } else {
                                                                        v23 = (struct s_1448607d0_32 *)&g_14aa48b60;
                                                                    }
                                                                } else {
                                                                    v23 = (struct s_1448607d0_32 *)&g_14aa48b40;
                                                                }
                                                            } else {
                                                                v23 = (struct s_1448607d0_32 *)&g_14aa48b20;
                                                            }
                                                        } else {
                                                            v23 = (struct s_1448607d0_32 *)&g_14aa48b00;
                                                        }
                                                    } else {
                                                        v23 = (struct s_1448607d0_32 *)&g_14aa48ae0;
                                                    }
                                                } else {
                                                    v23 = (struct s_1448607d0_32 *)&g_14aa48ac0;
                                                }
                                            } else {
                                                v23 = (struct s_1448607d0_32 *)&g_14aa48aa0;
                                            }
                                        } else {
                                            v23 = (struct s_1448607d0_32 *)&g_14aa48a80;
                                        }
                                    } else {
                                        v23 = (struct s_1448607d0_32 *)&g_14aa48a60;
                                    }
                                } else {
                                    v23 = (struct s_1448607d0_32 *)&g_14aa48a40;
                                }
                            } else {
                                v23 = (struct s_1448607d0_32 *)&g_14aa48a20;
                            }
                        } else {
                            v23 = (struct s_1448607d0_32 *)&g_14aa48a00;
                        }
                    } else {
                        v23 = (struct s_1448607d0_32 *)&g_14aa489e0;
                    }
                } else {
                    v23 = (struct s_1448607d0_32 *)&g_14aa489c0;
                }
            } else {
                v23 = (struct s_1448607d0_32 *)&g_14aa489a0;
            }
        } else {
            v23 = (struct s_1448607d0_32 *)&g_14aa48980;
        }
    } else {
        v23 = (struct s_1448607d0_32 *)&g_14aa48960;
    }
    v23->f0x0_32 = a1;
    v23->f0x4_f32 = a3;
    v23->f0x8_32 = v3;
    *(uint128_t *)((void *)v23 + 16) = v2;
    return (uint64_t)v23;
}

void sub_144860a30(uint32_t a1, uint128_t a2)
{
    struct s_144860a30_32 *v1;
    struct s_144dece10_1 *v2;
    uint128_t v3, v4;
    uint8_t local_8c[4];
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];

    v1 = (struct s_144860a30_32 *)sub_144e7e0f0(sub_144ddb100(0), 0x3d61c3cf, 170);
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14ab56e38;
        if (v2 != NULL) {
            sub_144dece10(local_8c, v2);
            if ((uint8_t)sub_144d9d7a0(*(uint16_u *)local_8c, *(uint16_u *)&local_8c[2]) != 0) {
                v3 = insert128(a2, as_u32(as_f32((uint32_t)a2) * v1->f0xc_f32), 0, 32);
                v4 = insert128(0x3a83126f, as_u32(f32_fma((float)(int64_t)(uint64_t)a1, 0.001f, v1->f0x1c_f32)), 0, 32);
                local_78 = *(uint128_t *)((void *)v2 + 112);
                sub_144dc3790(&local_78, &local_68);
                local_88 = local_68;
                sub_144f3ce30(local_58, &local_88);
                sub_14246faf0(0x3d61c3cf, local_58, v3, v4);
            }
        }
    }
    return;
}

void sub_144860b30(void *a1)
{
    uint128_t v1;
    void *v2;

    if (*(uint64_u *)&g_14aa49300 == 0) {
        return;
    }
    v1 = *(uint128_t *)a1;
    if (*(uint8_t *)&g_14aa48be0 != 1) {
        v2 = (void *)&g_14aa48be0;
    } else if (*(uint8_t *)&g_14aa48c00 != 1) {
        v2 = (void *)&g_14aa48c00;
    } else if (*(uint8_t *)&g_14aa48c20 != 1) {
        v2 = (void *)&g_14aa48c20;
    } else if (*(uint8_t *)&g_14aa48c40 != 1) {
        v2 = (void *)&g_14aa48c40;
    } else if (*(uint8_t *)&g_14aa48c60 != 1) {
        v2 = (void *)&g_14aa48c60;
    } else if (*(uint8_t *)&g_14aa48c80 != 1) {
        v2 = (void *)&g_14aa48c80;
    } else if (*(uint8_t *)&g_14aa48ca0 != 1) {
        v2 = (void *)&g_14aa48ca0;
    } else if (*(uint8_t *)&g_14aa48cc0 != 1) {
        v2 = (void *)&g_14aa48cc0;
    } else if (*(uint8_t *)&g_14aa48ce0 != 1) {
        v2 = (void *)&g_14aa48ce0;
    } else if (*(uint8_t *)&g_14aa48d00 != 1) {
        v2 = (void *)&g_14aa48d00;
    } else if (*(uint8_t *)&g_14aa48d20 != 1) {
        v2 = (void *)&g_14aa48d20;
    } else {
        if (*(uint8_t *)&g_14aa48d40 != 0) {
            return;
        }
        v2 = (void *)&g_14aa48d40;
    }
    *(uint8_t *)v2 = 1;
    *(uint128_t *)(v2 + 16) = v1;
    return;
}
