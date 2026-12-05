#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ad8d90.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140037fc0.h"
#include "unsorted/14003aff0.h"
#include "unsorted/14004c170.h"
#include "unsorted/14014a510.h"
#include "unsorted/14017ec10.h"
#include "unsorted/1401ea5c0.h"
#include "unsorted/140264220.h"
#include "unsorted/1402e0b20.h"
#include "unsorted/140397460.h"
#include "unsorted/1403a8f50.h"
#include "unsorted/1404f9e80.h"
#include "unsorted/14052fa30.h"
#include "unsorted/1405e5c30.h"
#include "unsorted/140673090.h"
#include "unsorted/1407b8090.h"
#include "unsorted/14082ad00.h"
#include "unsorted/14115bde0.h"
#include "unsorted/14213e230.h"
#include "unsorted/14435b750.h"
#include "unsorted/144986900.h"
#include "unsorted/144acf8d0.h"
#include "unsorted/144daa2b0.h"
#include "unsorted/144dad2c0.h"
#include "unsorted/144de5260.h"
#include "unsorted/144e35ec0.h"
#include "unsorted/144e4be50.h"
#include "unsorted/144e4bf10.h"
#include "unsorted/144eb8b20.h"
#include "unsorted/144f3d510.h"
#include "unsorted/144fd2f00.h"
#include "unsorted/144fd37b0.h"
#include "unsorted/144fd37c0.h"
#include "unsorted/144fd3880.h"
#include "unsorted/14500c5c0.h"
#include "unsorted/145037a40.h"
#include "unsorted/1450985c0.h"
#include "unsorted/1450e1e20.h"
#include "unsorted/145125940.h"
#include "unsorted/1452e44b0.h"
#include "unsorted/1453b1b60.h"
#include "unsorted/1453db640.h"
#include "unsorted/1454a6f30.h"
#include "unsorted/1454fb9c0.h"
#include "unsorted/1455a5ba0.h"
#include "unsorted/1455a5cb0.h"
#include "unsorted/1455d89b0.h"
#include "unsorted/1455d9940.h"
#include "unsorted/1455db8cc.h"

void sub_144ad8d90(struct s_144ad8d90_0 *a1, struct s_144ad8d90_1 *a2, struct s_144fd2f00_2 *a3, uint128_t a4)
{
    uint8_t v1;
    uint8_t local_48[16];

    sub_144daa2b0(local_48);
    if (a1->f0x380_32 != 0) {
        return;
    }
    v1 = a2->f0x2c2_8;
    sub_14017fcf0(a1->f0x90_64, a2, a1, a3, (uint32_t)a4);
    if (v1 != 1) {
        sub_144fd2f00(a1, a2, a3, a4);
    } else {
        sub_14213e230(a1);
    }
    sub_144ad8e20(a1, a2, a3, a4);
    return;
}

void sub_144ad8e20(struct s_144ad8e20_0 *a1, struct s_144ad8e20_1 *a2, void *a3, uint128_t a4)
{
    int32_t v1, v4, v12, v13, v21, v25, v26, v31, v32, v33, v39, v40, v41, v48, v49, v50, v58, v101;
    void *v2, *v3, *v19, *v22, *v28, *v30, *v35, *v36, *v38, *v42, *v47, *v51, *v60, *v61, *v62, *v64,
        *v66, *v69, *v102, *v103, *v106;
    v256_t v5, v6, v9, v10, v63, v65, v67, v73, v74, v75, v76, v80, v81, v82, v83, v84, v85, v86, v87,
        v88, v89, v92, v94, v95, v98, v99;
    uint16_t v7, v11, v77, v78, v90, v93, v96, v100;
    uint64_t v8, v15, v23, v24, v27, v29, v34, v37, v43, v52, v56, v59, v72, v79, v91, v97;
    struct s_144ad8e20_34 *v14;
    struct s_1454fb9c0_0 *v16;
    struct s_144ad8e20_35 *v17;
    uint8_t v18;
    uint32_t v20, v68, v71;
    uint128_t v44, v45, v46, v53, v54, v55, v105, v107;
    struct s_144ad8e20_36 *v57;
    float v70;
    struct s_144ad8e20_40 *v104;
    uint8_t local_41c[20];
    uint8_t local_408[48];
    uint8_t local_3d8[138];
    uint8_t local_348[174];
    uint128_t local_298;
    uint128_t local_288;
    uint8_t local_278[12];
    uint8_t local_268[174];
    uint8_t local_1b8[174];
    uint8_t local_108[174];

    v1 = a1->f0x3a8_32;
    v2 = (void *)a1 + 912;
    *(uint32_u *)local_41c = v1;
    if (a1->f0x70_32 == 3) {
        v3 = (void *)a1 + ((int64_t)*(int32_u *)&g_146dcc3a4 << 2);
        *(uint32_u *)(v3 + 988) = 0xffffffff;
        *(uint32_u *)(v3 + 996) = 0;
        if (v1 < 1) {
            sub_1455a5ba0(v2); return;
        }
        v4 = v1 + 1;
        do {
            v5 = *(v256_u *)&g_14a924b20;
            v6 = *(v256_u *)&g_14a924ae0;
            v7 = *(uint16_u *)&g_14a924b48;
            v8 = *(uint64_u *)&g_14a924b40;
            *(v256_u *)&local_108[64] = *(v256_u *)&g_14a924b00;
            v9 = *(v256_u *)&g_14a924ac0;
            *(v256_u *)&local_108[96] = v5;
            *(v256_u *)&local_108[32] = v6;
            *(v256_u *)local_108 = v9;
            *(uint16_u *)&local_108[136] = v7;
            *(uint64_u *)&local_108[128] = v8;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v10 = *(v256_u *)&g_14a924b4c;
            v11 = *(uint16_u *)&g_14a924b6c;
            *(uint16_u *)&local_108[138] = *(uint16_u *)&g_14a924b4a;
            *(uint16_u *)&local_108[172] = v11;
            *(v256_u *)&local_108[140] = v10;
            sub_144fd3880(v2, local_108);
            v12 = v4 - 1;
            v4 = v12;
        } while (v4 > 1);
        sub_1455a5ba0(v2); return;
    }
    sub_144dad2f0(local_348, v2);
    v13 = *(uint32_u *)&local_348[8];
    if ((a1->f0x74_8 & 1) != 0) {
        sub_1454a6f30(a1, a2, (uint32_t)v13, local_41c, a3, (uint32_t)a4);
    }
    v14 = (struct s_144ad8e20_34 *)a1->f0x90_64;
    *(ptr_u *)&local_41c[12] = a3;
    if (v14->f0x411_8 == 2) {
        sub_144dad2f0(local_348, v2);
        v15 = *(int32_u *)&local_348[8];
        v16 = *(ptr_u *)local_348;
        sub_1454fb9c0(v16, (void *)v16 + v15 * 176, v15);
    }
    v17 = (struct s_144ad8e20_35 *)sub_144fd37b0(a1);
    v18 = v17->f0x0_64;
    if ((v18 & 0x20) != 0) {
        v19 = (void *)v17->f0xc8_64;
        v20 = v17->f0xd0_32;
        sub_144dad2f0(local_348, v2);
        v21 = *(uint32_u *)&local_348[8];
        if (v21 >= 1) {
            v22 = *(ptr_u *)local_348;
            v23 = 0;
            do {
                v24 = (uint64_t)v22 + v23 + 139;
                *(uint8_t *)v24 = *(uint8_t *)v24 & 0xbf;
                v23 = v23 + 176;
            } while ((uint64_t)((int64_t)v21 * 176) != v23);
        }
        v25 = v20 << 5;
        v26 = v25 >= v21 ? v21 : v25;
        if (v26 >= 1) {
            v27 = 0;
            v28 = (void *)(*(uint64_u *)local_348 + 138);
            do {
                v29 = v27 + 1;
                *(uint16_u *)v28 = ((uint32_t)*(uint16_u *)v28 & 0xffffbfff) | ((uint32_t)((*(uint32_u *)(v19 + ((uint64_t)((uint32_t)v27 >> 5) << 2)) >> ((uint32_t)v27 & 0x1f)) & 1) << 14);
                v27 = v29;
                v28 = v28 + 176;
            } while ((uint32_t)v26 != v27);
        }
        v18 = v17->f0x0_64;
    }
    if ((v18 & 4) != 0) {
        v30 = (void *)v17->f0x98_64;
        v31 = v17->f0xa0_32;
        sub_144dad2f0(local_348, v2);
        v32 = *(uint32_u *)&local_348[8];
        v33 = v31 < v32 ? v31 : v32;
        if (v33 >= 1) {
            v34 = 0;
            v35 = (void *)(*(uint64_u *)local_348 + 16);
            do {
                v36 = v30 + v34;
                v37 = *(uint64_u *)(v36 + 4);
                v34 = v34 + 12;
                *(uint128_t *)v35 = v_shuffle32x4(v_shuffle32x4(insert128((uint128_t)*(uint32_u *)v36, v37, 64, 64), (uint128_t)v37, 0, 2, 5, 7), *(uint128_u *)v35, 0, 1, 2, 7);
                v35 = v35 + 176;
            } while (((uint64_t)(uint32_t)v33 << 2) + ((uint64_t)(uint32_t)v33 << 3) != v34);
        }
        v18 = v17->f0x0_64;
    }
    if ((v18 & 8) != 0) {
        v38 = (void *)v17->f0xa8_64;
        v39 = v17->f0xb0_32;
        sub_144dad2f0(local_348, v2);
        v40 = *(uint32_u *)&local_348[8];
        v41 = v39 < v40 ? v39 : v40;
        if (v41 >= 1) {
            v42 = (void *)(*(uint64_u *)local_348 + 88);
            v43 = 0;
            do {
                v44 = *(uint32_u *)(v38 + (v43 << 2));
                v43 = v43 + 1;
                __unknown("unlifted vcvtph2ps",   *(uint64_u *)v42,   &v45);
                __unknown("unlifted vcvtps2ph",   v_fmul32x4(v45, v_shuffle32x4(v44, v44, 0, 0, 0, 0)),   0,   &v46);
                *(uint64_u *)v42 = v46;
                v42 = v42 + 176;
            } while ((uint32_t)v41 != v43);
        }
        v18 = v17->f0x0_64;
    }
    if ((v18 & 0x10) != 0) {
        v47 = (void *)v17->f0xb8_64;
        v48 = v17->f0xc0_32;
        sub_144dad2f0(local_348, v2);
        v49 = *(uint32_u *)&local_348[8];
        v50 = v48 < v49 ? v48 : v49;
        if (v50 >= 1) {
            v51 = (void *)(*(uint64_u *)local_348 + 96);
            v52 = 0;
            do {
                v53 = *(uint32_u *)(v47 + (v52 << 2));
                v52 = v52 + 1;
                __unknown("unlifted vcvtph2ps",   *(uint64_u *)v51,   &v54);
                __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v54, v_fmul32x4(v54, v_shuffle32x4(v53, v53, 0, 0, 0, 0)), 0, 1, 2, 7),   0,   &v55);
                *(uint64_u *)v51 = v55;
                v51 = v51 + 176;
            } while ((uint32_t)v50 != v52);
        }
    }
    if (*(uint8_t *)(a1->f0x90_64 + 1041) != 2) {
        v56 = v13;
    } else {
        *(uint64_u *)&local_41c[4] = v13;
        v57 = (struct s_144ad8e20_36 *)sub_145037a40(a1);
        sub_144dad2f0(local_278, v2);
        v58 = *(uint32_u *)&local_278[8];
        v59 = *(uint64_u *)local_278 + (int64_t)v58 * 176;
        v60 = (void *)(v59 - 176);
        sub_1401803e0(a1->f0x90_64, a2, a1, v57, v58 > 0 ? (uint64_t)v60 : 0, *(uint64_u *)&local_41c[12], (uint32_t)a4, 0);
        if (v58 >= 1) {
            v61 = (void *)(v59 - 38);
            if ((*(uint16_u *)v61 & 0x6000) != 0x4000) {
                v62 = (void *)v57 + 32;
                v63 = *(v256_u *)v62;
                v64 = (void *)v57 + 64;
                v65 = *(v256_u *)v64;
                v66 = (void *)v57 + 96;
                v67 = *(v256_u *)v66;
                *(v256_u *)local_3d8 = *(v256_u *)v57;
                *(v256_u *)&local_3d8[32] = v63;
                *(v256_u *)&local_3d8[64] = v65;
                *(v256_u *)&local_3d8[96] = v67;
                *(uint64_u *)&local_3d8[128] = v57->f0x80_64;
                *(uint16_u *)&local_3d8[136] = v57->f0x88_16;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v68 = v57->f0x8a_16;
                *(uint16_u *)&local_408[32] = v57->f0xac_16;
                v69 = (void *)v57 + 140;
                *(v256_u *)local_408 = *(v256_u *)v69;
                if (1.0f >= a1->f0x60_f32) {
                    v70 = a1->f0x268_f32;
                    if (v70 > 1.0f) goto L_b46;
                    if (0.0f > v70) goto L_b46;
                }
                v71 = a1->f0x74_32;
                if (((((uint8_t)~v71 & 0x30) != 0) & (((uint8_t)v71 & 8) == 0)) == 0) {
                L_b46:
                    v72 = *(uint64_u *)&local_41c[12];
                    *(ptr_u *)&local_408[40] = v60;
                    sub_144ad9960(a1, local_348, a2, v57, v72);
                    v73 = *(v256_u *)local_348;
                    v74 = *(v256_u *)&local_348[32];
                    v75 = *(v256_u *)&local_348[64];
                    v76 = *(v256_u *)&local_348[96];
                    v77 = *(uint16_u *)&local_348[138];
                    v78 = *(uint16_u *)&local_348[136];
                    v79 = *(uint64_u *)&local_348[128];
                    *(uint16_u *)&local_408[32] = *(uint16_u *)&local_348[172];
                    *(v256_u *)local_3d8 = v73;
                    v80 = *(v256_u *)&local_348[140];
                    v60 = *(ptr_u *)&local_408[40];
                    *(v256_u *)&local_3d8[96] = v76;
                    *(v256_u *)&local_3d8[64] = v75;
                    *(v256_u *)&local_3d8[32] = v74;
                    *(uint16_u *)&local_3d8[136] = v78;
                    *(uint64_u *)&local_3d8[128] = v79;
                    *(v256_u *)local_408 = v80;
                    if ((v77 >> 13) & 1) {
                        v81 = *(v256_u *)v57;
                        v82 = *(v256_u *)v62;
                        v83 = *(v256_u *)v64;
                        *(v256_u *)&local_3d8[96] = *(v256_u *)v66;
                        *(v256_u *)&local_3d8[64] = v83;
                        *(v256_u *)&local_3d8[32] = v82;
                        *(v256_u *)local_3d8 = v81;
                        *(uint16_u *)&local_3d8[136] = v57->f0x88_16;
                        *(uint64_u *)&local_3d8[128] = v57->f0x80_64;
                        v68 = v57->f0x8a_16;
                        *(uint16_u *)&local_408[32] = v57->f0xac_16;
                        *(v256_u *)local_408 = *(v256_u *)v69;
                    } else {
                        v68 = v77;
                    }
                }
                if (*(int32_u *)local_41c < 1) {
                    v84 = *(v256_u *)local_3d8;
                    v85 = *(v256_u *)&local_3d8[32];
                    v86 = *(v256_u *)&local_3d8[64];
                    *(v256_u *)(v60 + 96) = *(v256_u *)&local_3d8[96];
                    *(v256_u *)(v60 + 64) = v86;
                    *(v256_u *)(v60 + 32) = v85;
                    *(v256_u *)v60 = v84;
                    *(uint16_u *)(v59 - 40) = *(uint16_u *)&local_3d8[136];
                    *(uint64_u *)(v59 - 48) = *(uint64_u *)&local_3d8[128];
                    *(uint16_u *)v61 = v68;
                    *(v256_u *)(v59 - 36) = *(v256_u *)local_408;
                    *(uint16_u *)(v59 - 4) = *(uint16_u *)&local_408[32];
                } else {
                    v87 = *(v256_u *)local_3d8;
                    v88 = *(v256_u *)&local_3d8[32];
                    v89 = *(v256_u *)&local_3d8[64];
                    v90 = *(uint16_u *)&local_3d8[136];
                    v91 = *(uint64_u *)&local_3d8[128];
                    *(v256_u *)&local_268[96] = *(v256_u *)&local_3d8[96];
                    *(v256_u *)&local_268[64] = v89;
                    *(v256_u *)&local_268[32] = v88;
                    *(v256_u *)local_268 = v87;
                    *(uint64_u *)&local_268[128] = v91;
                    *(uint16_u *)&local_268[136] = v90;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v68 = v68;
                    }
                    v92 = *(v256_u *)local_408;
                    v93 = *(uint16_u *)&local_408[32];
                    *(uint16_u *)&local_268[138] = v68;
                    *(uint16_u *)&local_268[172] = v93;
                    *(v256_u *)&local_268[140] = v92;
                    sub_144fd37c0(v2, local_268);
                }
                v56 = *(uint64_u *)&local_41c[4];
                goto L_b54;
            }
        }
        v56 = *(uint64_u *)&local_41c[4];
        if (*(int32_u *)local_41c >= 1) {
            v94 = *(v256_u *)&g_14a924b20;
            v95 = *(v256_u *)&g_14a924ae0;
            v96 = *(uint16_u *)&g_14a924b48;
            v97 = *(uint64_u *)&g_14a924b40;
            *(v256_u *)&local_1b8[64] = *(v256_u *)&g_14a924b00;
            v98 = *(v256_u *)&g_14a924ac0;
            *(v256_u *)&local_1b8[96] = v94;
            *(v256_u *)&local_1b8[32] = v95;
            *(v256_u *)local_1b8 = v98;
            *(uint64_u *)&local_1b8[128] = v97;
            *(uint16_u *)&local_1b8[136] = v96;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v99 = *(v256_u *)&g_14a924b4c;
            v100 = *(uint16_u *)&g_14a924b6c;
            *(uint16_u *)&local_1b8[138] = *(uint16_u *)&g_14a924b4a;
            *(uint16_u *)&local_1b8[172] = v100;
            *(v256_u *)&local_1b8[140] = v99;
            sub_144fd3880(v2, local_1b8);
        }
    }
L_b54:
    sub_144dad2f0(local_348, v2);
    v101 = *(uint32_u *)&local_348[8];
    if (v101 >= 1) {
        v102 = (void *)(*(uint64_u *)local_348 + v56 * 176);
        sub_1453b1b60(a1->f0x90_64, a2, a1, v102, v101 - (uint32_t)v56, (int32_t)v56 > 0 ? (uint64_t)v102 - 176 : 0);
    }
    sub_1455a5ba0(v2);
    a1->f0x270_8 = a1->f0x270_8 & 0xfb;
    sub_144f3d510(a1, a2, *(uint64_u *)&local_41c[12], a4);
    sub_144de5390(a1, local_3d8);
    sub_144dad2c0(a1, local_408);
    v103 = (void *)a1 + 576;
    if (a2->f0xc57_8 == 0) {
        sub_1450e1e20(a1->f0x90_64, a2, a1, v103);
    }
    v104 = (struct s_144ad8e20_40 *)a1->f0x88_64;
    if (v104->f0x2f1_8 == 1) {
        v105 = *(uint128_t *)((void *)v104 + 736);
        local_298 = *(uint128_t *)((void *)a1 + 560);
        local_288 = v105;
        sub_1455d9940(&local_288, &local_298, v103);
    }
    v106 = (void *)a1 + 592;
    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)v103, *(uint128_u *)v106)) & 7) != 0) {
        v107 = v_shuffle32x4(0, *(uint128_u *)((void *)a1 + 560), 4, 5, 6, 3);
        *(uint128_t *)v103 = v107;
        *(uint128_t *)v106 = v107;
    }
    sub_145125a50(a1);
    sub_1451259d0(a1);
    if ((*(uint64_u *)&g_14a942ef0 | *(uint64_u *)&g_14a942ee0) != 0 && a1->f0x384_8 == 1) {
        *(v256_u *)local_348 = *(v256_u *)&g_14a942ee0;
        ((fn_t)*(uint64_u *)&local_348[24])(local_348, a1);
    }
    if (*(uint32_u *)&local_3d8[8] + *(uint32_u *)&local_408[8] == 0 && a2->f0x2c3_8 != 1) {
        a1->f0x70_32 = 3;
    }
    a1->f0x74_8 = a1->f0x74_8 & 0x81;
    *(uint128_t *)((void *)a1 + 1008) = 0;
    *(uint64_u *)((void *)a1 + 1024) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 1032) = 0;
    *(uint64_u *)((void *)a1 + 1040) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 1048) = 0;
    *(uint64_u *)((void *)a1 + 1056) = 0;
    *(uint64_u *)((void *)a1 + 1064) = 0x3f800000;
    *(uint128_t *)((void *)a1 + 1072) = 0;
    *(uint64_u *)((void *)a1 + 1088) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 1096) = 0;
    *(uint64_u *)((void *)a1 + 1104) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 1112) = 0;
    *(uint64_u *)((void *)a1 + 1120) = 0;
    *(uint64_u *)((void *)a1 + 1128) = 0x3f800000;
    *(v256_u *)((void *)a1 + 1200) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1136) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1168) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1216) = v256(0, 0, 0, 0);
    return;
}

void sub_144ad9960(struct s_144ad9960_0 *a1, struct s_144ad9960_1 *a2, struct s_1455a5cb0_1 *a3, struct s_144ad9960_3 *a4, uint64_t a5)
{
    uint64_t v1;
    uint128_t v2, v8;
    v256_t v3;
    struct s_144ad9960_35 *v4;
    uint32_t v5;
    struct s_144ad9960_36 *v6;
    void *v7;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[64];

    a2->f0x88_16 = 0;
    a2->f0x80_64 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = a5;
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a2->f0x8a_16 = 0;
    }
    v2 = sub_1455a5cb0(a1, a3);
    v3 = *(v256_u *)((void *)a3 + 560);
    *(v256_u *)local_68 = *(v256_u *)((void *)a3 + 528);
    *(v256_u *)&local_68[32] = v3;
    local_78 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    local_88 = 0;
    sub_144ad9dd0(a1, a3, a2, v1, &local_88, (uint32_t)v2, &local_78, local_68, 1, 0);
    v4 = (struct s_144ad9960_35 *)a1->f0x90_64;
    v5 = v4->f0x180_64;
    if ((v5 >> 17) & 1) {
        v6 = *(ptr_u *)(v4->f0x188_64 + ((uint64_t)popcnt32(v5 & 0x1ffff) << 3));
        if (v6 != NULL) {
            if (v6->f0x48_32 - 1 <= 2) {
                v7 = (void *)a2 + 64;
                v8 = v_shuffle32x4(*(uint128_t *)v7, *(uint128_u *)((void *)a4 + 64), 0, 1, 2, 7);
                a2->f0x7a_16 = a4->f0x7a_16;
                *(uint128_t *)v7 = v8;
            }
        }
    }
    return;
}

int32_t sub_144ad9ac0(struct s_144ad9ac0_0 *a1, uint32_t a2, struct s_144ad9ac0_2 *a3, struct s_144ad9ac0_3 *a4)
{
    uint32_t v1, v4, v5, v6, v8, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v30, v31,
        v32, v33;
    float v2, v3, v9, v10, v28, v29;
    uint8_t v7;
    int32_t v23, v24, v26, v27;
    uint128_t v25;

    a1->f0x10_32 = 0;
    v1 = a3->f0x10_32;
    if (((uint8_t)v1 & 1) != 0) {
        v2 = a4->f0x0_f32;
        v3 = a3->f0x0_f32;
        a1->f0x10_32 = 1;
        v4 = a2 * 0x19660d + 0x2158e921;
        v5 = a2 * 0x17385ca9 + 0xfce4caf7;
        v6 = ((v5 >> 16) ^ v5) * 0x19660d + ((v4 >> 16) ^ v4);
        a1->f0x0_f32 = f32_fma(v2 - v3, as_f32(((v6 >> 9) ^ (v6 >> 25)) | 0x3f800000) + -1.0f, v3);
        v7 = a3->f0x10_32;
        v8 = 1;
    } else {
        v7 = v1;
        v8 = 0;
    }
    if ((v7 & 2) != 0) {
        v9 = a4->f0x4_f32;
        v10 = a3->f0x4_f32;
        v11 = v8 | 2;
        a1->f0x10_32 = v11;
        v12 = a2 * 0x19660d + 0xd161188d;
        v13 = a2 * 0x17385ca9 + 0xbed9d98f;
        v14 = ((v13 >> 16) ^ v13) * 0x19660d + ((v12 >> 16) ^ v12);
        a1->f0x4_f32 = f32_fma(v9 - v10, as_f32(((v14 >> 9) ^ (v14 >> 25)) | 0x3f800000) + -1.0f, v10);
        v7 = a3->f0x10_32;
        v8 = v11;
    }
    if ((v7 & 4) != 0) {
        v15 = v8 | 4;
        v16 = a2 * 0x19660d + 0xf4799672;
        v17 = a2 * 0x17385ca9 + 0x601e1569;
        v18 = (v17 >> 16) ^ v17;
        v19 = v18 * 0x19660d + ((v16 >> 16) ^ v16);
        v20 = v19 * 0x19660d + v18;
        v21 = a3->f0x8_32;
        v22 = a4->f0x8_32;
        a1->f0x10_32 = v15;
        v23 = v21 & 0xff;
        v24 = (v21 >> 8) & 0xff;
        v25 = v_fadd32x4(v_lshr32x4((uint128_t)(((uint64_t)((v20 >> 16) ^ v20) << 32) | ((v19 >> 16) ^ v19)), 9) | u128(0x3f8000003f800000, 0x3f8000003f800000), u128(0xbf800000bf800000, 0xbf800000bf800000));
        v26 = (v21 >> 16) & 0xff;
        v27 = v21 >> 24;
        a1->f0x8_32 = (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v_shuffle32x4(v25, v25, 1, 1, 3, 3)), (float)(int32_t)((v22 >> 24) - v27), (float)v27)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v25), (float)(int32_t)((v22 & 0xff) - v23), (float)v23)) & 0xff) | (uint16_t)(f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v25), (float)(int32_t)(((v22 >> 8) & 0xff) - v24), (float)v24)) << 8) | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v25), (float)(int32_t)(((v22 >> 16) & 0xff) - v26), (float)v26)) & 0xff) << 16);
        v7 = a3->f0x10_32;
        v8 = v15;
    }
    if ((v7 & 8) != 0) {
        v28 = a3->f0xc_f32;
        v29 = a4->f0xc_f32;
        v30 = v8 | 8;
        a1->f0x10_32 = v30;
        v31 = a2 * 0x19660d + 0xc3a3d102;
        v32 = a2 * 0x17385ca9 + 0x7e48ff89;
        v33 = ((v32 >> 16) ^ v32) * 0x19660d + ((v31 >> 16) ^ v31);
        a1->f0xc_f32 = f32_fma(v29 - v28, as_f32(((v33 >> 9) ^ (v33 >> 25)) | 0x3f800000) + -1.0f, v28);
        v8 = v30;
    }
    return v8;
}

void sub_144ad9dd0(struct s_144ad9dd0_0 *a1, void *a2, struct s_144ad9dd0_2 *a3, uint64_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint8_t a9, uint8_t a10)
{
    uint128_t v1, v4, v5, v6, v9, v17, v18, v19, v20, v22, v23, v27, v34, v38, v39, v40, v44, v45, v46,
        v51, v52, v53, v54, v56, v57, v61, v63, v68, v71, v72, v78, v79, v80, v83, v84, v85, v95, v96,
        v97, v98, v99, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121,
        v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v145,
        v146, v147, v148, v150, v151, v155, v161, v164, v165, v169;
    void *v2, *v3, *v25, *v26, *v28, *v59, *v60, *v62, *v77, *v100, *v101, *v102, *v153, *v154, *v156;
    uint32_t v7, v8, v21, v29, v30, v31, v36, v37, v41, v42, v43, v55, v64, v65, v70, v75, v76, v87, v88,
        v89, v90, v91, v106, v149, v157, v158, v163, v166, v167, v168;
    struct s_144e36e50_0 *v10;
    struct s_144ad9dd0_32 *v11, *v140;
    struct s_144ad9dd0_33 *v12;
    struct s_144ad9dd0_34 *v13;
    struct s_144ad9dd0_35 *v14;
    uint16_t v15, v49, v143;
    struct s_144ad9dd0_36 *v16;
    uint64_t v24, v35, v58, v69, v73, v74, v105, v138, v152, v162;
    struct s_144ad9dd0_37 *v32;
    struct s_144e4bf10_0 *v33;
    struct s_144ad9dd0_38 *v47;
    struct s_144ad9dd0_39 *v48;
    struct s_144ad9dd0_40 *v50;
    struct s_144ad9dd0_41 *v66;
    struct s_144e4bf10_0 *v67;
    struct s_144ad9dd0_42 *v81, *v104, *v139;
    uint8_t v82, v86, v93;
    int64_t v92;
    struct s_144ad9dd0_43 *v94;
    bool v103;
    struct s_144ad9dd0_44 *v107;
    struct s_144ad9dd0_45 *v137;
    struct s_144ad9dd0_46 *v141;
    struct s_144ad9dd0_47 *v142;
    struct s_144ad9dd0_48 *v144;
    struct s_144ad9dd0_49 *v159;
    struct s_144e4bf10_0 *v160;
    uint128_t local_248;
    uint64_t local_230;
    uint64_t local_228;
    uint64_t local_220;
    uint64_t local_218;
    uint64_t local_210;
    uint8_t local_208[32];
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[16];
    uint128_t local_108;
    uint8_t local_f8[12];

    local_228 = (uint64_t)a2;
    local_220 = a4;
    *(uint128_t *)&a3->f0x80_64 = 0;
    __unknown("unlifted vcvtps2ph",   u128(0x3f80000000000000, 0x0),   u128(0x3f80000000000000, 0x0),   &v1);
    a3->f0x90_64 = v1;
    *(uint64_u *)&a3->f0x98_32 = 0x3f800000;
    *(uint64_u *)((void *)a3 + 160) = 0x3f800000;
    a3->f0xa8_32 = 0xffffffff;
    a3->f0xac_16 = 0x3c00;
    *(v256_u *)a3 = v256(0, 0, 0, 0);
    v2 = (void *)a3 + 16;
    *(v256_u *)v2 = v256(0, 0, 0, 0);
    *(uint64_u *)((void *)a3 + 48) = 0;
    *(uint64_u *)((void *)a3 + 56) = 0x7fc0000000000000;
    v3 = (void *)a3 + 64;
    *(uint128_t *)v3 = 0;
    local_188 = u128(0x3f800000, 0x0);
    sub_1455d89b0(a3, &local_188);
    __unknown("unlifted vcvtps2ph",   u128(0x3f8000003f800000, 0x3f8000003f800000),   u128(0x3f8000003f800000, 0x3f8000003f800000),   &v4);
    v5 = (uint64_t)v4;
    *(uint128_u *)((void *)a3 + 88) = v_shuffle64x2(v5, v5, 0, 0);
    __unknown("unlifted vcvtps2ph",   0.0,   0,   &v6);
    a3->f0x68_64 = v6;
    a3->f0x70_64 = 0xffff000000000000;
    a3->f0x78_32 = 0xffff;
    a3->f0x7c_8 = 0;
    v7 = a1->f0x3d8_32;
    a1->f0x3d8_32 = v7 + 1;
    v8 = (a1->f0x10_32 >> 1) + v7;
    a3->f0x8c_32 = v8;
    v9 = a1->f0x268_32;
    v10 = (struct s_144e36e50_0 *)a1->f0x98_64;
    v11 = (struct s_144ad9dd0_32 *)a1->f0x88_64;
    local_248 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v12 = (struct s_144ad9dd0_33 *)sub_144e36e50(v10);
    v13 = (struct s_144ad9dd0_34 *)v11->f0x2c8_64;
    v14 = (struct s_144ad9dd0_35 *)v13->f0x10_64;
    v15 = v14->f0x10_16;
    if (v15 != 0) {
        v16 = (struct s_144ad9dd0_36 *)v14->f0x8_64;
        v17 = *(uint128_t *)((void *)v16 + ((uint64_t)(uint32_t)((uint64_t)v15 + 0xffffffff) << 5) + 16);
        if (v15 != 1) {
            v18 = v16->f0x20_32;
            v19 = *(uint128_t *)&v16->f0x20_32;
            v20 = *(uint128_t *)((void *)v16 + 48);
            if ((v_fcmp_uge32x4(local_248, v_shuffle32x4(v18, v18, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v21 = *(uint128_t *)v16;
                v22 = v20;
                v20 = *(uint128_t *)((void *)v16 + 16);
            } else {
                v23 = local_248;
                v24 = (uint64_t)v15 - 1;
                v25 = (void *)v16 + 80;
                v21 = v19;
                for (;;) {
                    if (v24 == 1) goto L_b4;
                    v26 = v25 - 16;
                    v27 = *(uint32_u *)v26;
                    v19 = *(uint128_t *)v26;
                    v22 = *(uint128_t *)v25;
                    if ((v_fcmp_uge32x4(v23, v_shuffle32x4(v27, v27, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                    v24 = v24 - 1;
                    v25 = v25 + 32;
                    v21 = v19;
                    v20 = v22;
                }
            }
            v17 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_fsub32x4(local_248, v_shuffle32x4((uint128_t)v21, (uint128_t)v21, 0, 0, 0, 0))), v_fsub32x4(v22, v20), v20);
        }
    } else {
        v28 = (void *)v14->f0x20_64;
        if (v28 == NULL) {
            v17 = 0;
        } else {
            v17 = *(uint128_t *)v28;
        }
    }
L_b4:
    v29 = a6;
    local_230 = local_228 + 944;
    if (v12 != NULL) {
        v30 = v12->f0x28_32;
        if (v30 != 0) {
            v31 = v14->f0x28_32;
            v32 = *(ptr_u *)(v12->f0x20_64 + ((uint64_t)(v31 % v30) << 3));
            for (; v32 != NULL; v32 = v32->f0x10_64) {
                if (v31 != v32->f0x0_32) continue;
                v33 = (struct s_144e4bf10_0 *)v32->f0x8_64;
                if (v33 == NULL) break;
                v34 = local_248;
                v35 = local_230;
                local_1e8 = v17;
                *(uint128_t *)local_208 = v34;
                sub_144e4bf10(v33, &local_1d8, &local_1e8, local_208, v35);
                v17 = local_1d8;
                goto L_b13;
            }
        }
    }
    local_1d8 = v17;
L_b13:
    v36 = v8 * 0x19660d;
    v37 = v8 * 0x17385ca9;
    v38 = (uint32_t)v17;
    v39 = v_shuffle32x4(v38, v38, 0, 0, 0, 0);
    v40 = v_shuffle32x4((uint128_t)v29, (uint128_t)v29, 0, 0, 0, 0);
    v41 = v36 + 0x17fba00b;
    v42 = v37 + 0x27ba82eb;
    v43 = ((v42 >> 16) ^ v42) * 0x19660d + ((v41 >> 16) ^ v41);
    v44 = (uint128_t)as_u32(as_f32(((v43 >> 9) ^ (v43 >> 25)) | 0x3f800000) + -1.0f);
    v45 = rcpps(v40);
    v46 = v_fmax_x86_32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v45, v40, u128(0xbf800000bf800000, 0xbf800000bf800000)), v45, v_fneg32x4(v45)), v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v44, v44, 0, 0, 0, 0)), v_fsub32x4(v_shuffle32x4(v17, v17, 1, 1, 5, 5), v39), v_fneg32x4(v39))));
    v47 = (struct s_144ad9dd0_38 *)sub_144e36e50(v10);
    v48 = (struct s_144ad9dd0_39 *)v13->f0x20_64;
    v49 = v48->f0x10_16;
    if (v49 != 0) {
        v50 = (struct s_144ad9dd0_40 *)v48->f0x8_64;
        v51 = *(uint128_t *)((void *)v50 + ((uint64_t)(uint32_t)((uint64_t)v49 + 0xffffffff) << 5) + 16);
        if (v49 != 1) {
            v52 = v50->f0x20_32;
            v53 = *(uint128_t *)&v50->f0x20_32;
            v54 = *(uint128_t *)((void *)v50 + 48);
            if ((v_fcmp_uge32x4(local_248, v_shuffle32x4(v52, v52, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v55 = *(uint128_t *)v50;
                v56 = v54;
                v54 = *(uint128_t *)((void *)v50 + 16);
            } else {
                v57 = local_248;
                v58 = (uint64_t)v49 - 1;
                v59 = (void *)v50 + 80;
                v55 = v53;
                for (;;) {
                    if (v58 == 1) goto L_b17;
                    v60 = v59 - 16;
                    v61 = *(uint32_u *)v60;
                    v53 = *(uint128_t *)v60;
                    v56 = *(uint128_t *)v59;
                    if ((v_fcmp_uge32x4(v57, v_shuffle32x4(v61, v61, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                    v58 = v58 - 1;
                    v59 = v59 + 32;
                    v55 = v53;
                    v54 = v56;
                }
            }
            v51 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v53, v53, 1, 1, 5, 5), v_fsub32x4(local_248, v_shuffle32x4((uint128_t)v55, (uint128_t)v55, 0, 0, 0, 0))), v_fsub32x4(v56, v54), v54);
        }
    } else {
        v62 = (void *)v48->f0x20_64;
        if (v62 == NULL) {
            v51 = 0;
        } else {
            v51 = *(uint128_t *)v62;
        }
    }
L_b17:
    v63 = rcpps(v46);
    if (v47 != NULL) {
        v64 = v47->f0x28_32;
        if (v64 != 0) {
            v65 = v48->f0x28_32;
            v66 = *(ptr_u *)(v47->f0x20_64 + ((uint64_t)(v65 % v64) << 3));
            for (; v66 != NULL; v66 = v66->f0x10_64) {
                if (v65 != v66->f0x0_32) continue;
                v67 = (struct s_144e4bf10_0 *)v66->f0x8_64;
                if (v67 == NULL) break;
                v68 = local_248;
                v69 = local_230;
                local_1e8 = v51;
                *(uint128_t *)local_208 = v68;
                sub_144e4bf10(v67, &local_108, &local_1e8, local_208, v69);
                v51 = local_108;
                goto L_b26;
            }
        }
    }
L_b26:
    v70 = v36 + 0x1e10967e;
    v71 = (uint32_t)v51;
    v72 = v_shuffle32x4(v71, v71, 0, 0, 0, 0);
    v73 = local_228;
    v74 = local_220;
    local_210 = v36;
    local_218 = v37;
    v75 = v37 + 0x83b10741;
    *(uint64_u *)local_118 = 0;
    *(uint64_u *)&local_118[8] = 0x3f800000;
    v76 = ((v75 >> 16) ^ v75) * 0x19660d + ((v70 >> 16) ^ v70);
    v77 = (void *)a8;
    v78 = (uint128_t)as_u32(as_f32(((v76 >> 9) ^ (v76 >> 25)) | 0x3f800000) + -1.0f);
    sub_1453db640(a1, &local_128, v73, v77, v7, v8, v74, local_118);
    v79 = *(uint128_t *)local_118;
    local_148 = local_128;
    sub_1452e44b0(a1, &local_138, v73, v77, &local_148, v8, v74);
    v80 = local_128;
    v81 = (struct s_144ad9dd0_42 *)a1->f0x90_64;
    v82 = v81->f0x411_8;
    v83 = v_fsub32x4(local_138, v80);
    v84 = *(uint32_u *)&local_118[12];
    v85 = v_fmuladd32x4(v79, v_shuffle32x4(v84, v84, 0, 0, 0, 0), v_fmul32x4(v83, v_fmuladd32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), v_fsub32x4(v_shuffle32x4(v51, v51, 1, 1, 5, 5), v72), v72)));
    if (v82 != 2) {
        if (v82 == 1) {
            sub_14082ad00(v81, local_f8);
            v86 = (uint8_t)sub_144adab50(*(uint64_u *)local_f8, *(uint32_u *)&local_f8[8], a3->f0x8c_32);
            goto L_b32;
        }
        if (v82 != 0) {
            v86 = 0;
            goto L_b32;
        }
    }
    v87 = v81->f0x170_32;
    v88 = v81->f0x174_32;
    v89 = (uint32_t)local_210 + 0xf53ec95b;
    v90 = (uint32_t)local_218 + 0x104bc68b;
    v91 = ((v90 >> 16) ^ v90) * 0x19660d + ((v89 >> 16) ^ v89);
    v92 = v88 - (uint64_t)v87;
    v86 = ((v91 >> 16) ^ v91) % ((uint32_t)(v92 < 0 ? v87 - (uint64_t)v88 : (uint64_t)v92) + 1) + (v87 < v88 ? v87 : v88);
L_b32:
    v93 = a9;
    v94 = (struct s_144ad9dd0_43 *)local_228;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v85, 0)) & 7) != 0) {
        local_198 = v85;
        sub_144eb9160(a3, &local_198);
    } else {
        v95 = v_shuffle32x4(v_fmul32x4(v83, v83), 0, 0, 1, 2, 7);
        v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
        v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
        v98 = rsqrtps(v97);
        local_1a8 = v_fcmp_olt32x4(0, v97) & v_fmul32x4(v83, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v98, v98), v97), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v98, v98));
        sub_1455d89b0(a3, &local_1a8);
    }
    __unknown("unlifted vcvtps2ph",   u128(0x3f8000003f800000, 0x3f8000003f800000),   &v99);
    *(uint128_t *)v2 = v_shuffle32x4(v80, *(uint128_u *)v2, 0, 1, 2, 7);
    *(uint128_t *)a3 = v_shuffle32x4(v80, *(uint128_u *)a3, 0, 1, 2, 7);
    v100 = (void *)a3 + 32;
    *(uint128_t *)v100 = v_shuffle32x4(v80, *(uint128_u *)v100, 0, 1, 2, 7);
    a3->f0x1c_32 = 0;
    a3->f0x9c_32 = a1->f0x268_32;
    a3->f0xa0_32 = v29;
    a3->f0x98_32 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v63, v46, u128(0xbf800000bf800000, 0xbf800000bf800000))), v63, v63);
    a3->f0x7c_8 = v86;
    a3->f0x7a_8 = v86;
    a3->f0x7b_8 = v86;
    a3->f0x8a_16 = ((uint32_t)a3->f0x8a_16 & 0xffffbfff) | ((uint32_t)v93 << 14);
    a3->f0xac_16 = v99;
    if ((*(uint64_u *)&g_14a942cb0 | *(uint64_u *)&g_14a942ca0) != 0) {
        *(v256_u *)local_208 = *(v256_u *)&g_14a942ca0;
        ((fn_t)*(uint64_u *)&local_208[24])(local_208, a3->f0xa8_16, v94->f0xc54_16);
    }
    v101 = (void *)a7;
    v102 = (void *)a5;
    a3->f0xa8_16 = v94->f0xc54_16;
    if (*(uint8_t *)(a1->f0x90_64 + 1041) == 0) {
        v103 = a10 != 0;
        if (v103) {
            v79 = v85;
        }
        *(uint128_t *)v3 = v_shuffle32x4(v79, *(uint128_u *)v3, 0, 1, 2, 7);
        v104 = (struct s_144ad9dd0_42 *)a1->f0x90_64;
        if (v104->f0x411_8 == 0) {
            v105 = v104->f0x180_64;
            v106 = (uint32_t)v105 & 0x38000000;
            if (popcnt32(v106) == 1) {
                v107 = *(ptr_u *)(v104->f0x188_64 + (popcnt64(((uint64_t)v106 - 1) & v105) << 3));
                if (v107 != NULL && v107->f0x1c_32 == 10) {
                    sub_14014a510(local_208);
                    v108 = *(uint128_t *)v2;
                    sub_1401ea5c0(&local_158);
                    v109 = v_fsub32x4(v108, local_158);
                    v110 = v_shuffle32x4(v_fmul32x4(v109, v109), 0, 0, 1, 2, 7);
                    v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
                    v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
                    v113 = rsqrtps(v112);
                    v114 = *(uint128_t *)local_208;
                    v115 = v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v112) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v113, v113), v112), u128(0x3f0000003f000000, 0x3f0000003f000000)), v113, v113), v109);
                    v116 = v_shuffle32x4(v115, v115, 1, 2, 4, 7);
                    v117 = v_shuffle32x4(v115, v115, 2, 0, 5, 7);
                    v118 = v_fneg32x4(v117);
                    v119 = v_fmuladd32x4(v118, v_shuffle32x4(v114, v114, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v114, v114, 2, 0, 5, 7), v116));
                    v120 = v_shuffle32x4(v_fmul32x4(v119, v119), 0, 0, 1, 2, 7);
                    v121 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
                    v122 = v_fadd32x4(v_shuffle32x4(v121, v121, 0, 2, 4, 6), v_shuffle32x4(v121, v121, 1, 3, 5, 7));
                    v123 = rsqrtps(v122);
                    v124 = v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v122) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v123, v123), v122), u128(0x3f0000003f000000, 0x3f0000003f000000)), v123, v123), v119);
                    if (!v103) {
                        v85 = u128(0x3f800000, 0x0);
                    }
                    v125 = v_fmuladd32x4(v118, v_shuffle32x4(v85, v85, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v85, v85, 2, 0, 5, 7), v116));
                    v126 = v_shuffle32x4(v_fmul32x4(v125, v125), 0, 0, 1, 2, 7);
                    v127 = v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7));
                    v128 = v_fadd32x4(v_shuffle32x4(v127, v127, 0, 2, 4, 6), v_shuffle32x4(v127, v127, 1, 3, 5, 7));
                    v129 = rsqrtps(v128);
                    v130 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v128), v_fmul32x4(v125, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v129, v129), v128), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v129, v129)), 0x3f800000);
                    v131 = v_shuffle32x4(v_fmul32x4(v130, v124), 0, 0, 1, 2, 7);
                    v132 = v_fadd32x4(v_shuffle32x4(v131, v131, 0, 2, 4, 6), v_shuffle32x4(v131, v131, 1, 3, 5, 7));
                    v133 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v116), v_shuffle32x4(v130, v130, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v130, v130, 1, 2, 4, 7), v117)), v124), 0, 0, 1, 2, 7);
                    v134 = v_fadd32x4(v_shuffle32x4(v133, v133, 0, 2, 4, 6), v_shuffle32x4(v133, v133, 1, 3, 5, 7));
                    v135 = (uint32_t)as_u128(atan2f(v_fadd32x4(v_shuffle32x4(v134, v134, 0, 2, 4, 6), v_shuffle32x4(v134, v134, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v132, v132, 0, 2, 4, 6), v_shuffle32x4(v132, v132, 1, 3, 5, 7))));
                    __unknown("unlifted vcvtps2ph",   v_shuffle32x4(v135, v135, 0, 0, 0, 0),   &v136);
                    a3->f0x90_16 = v136;
                }
            }
        }
    }
    v137 = (struct s_144ad9dd0_45 *)local_230;
    v138 = a8;
    a3->f0x88_16 = v137->f0x8_16;
    a3->f0x80_64 = v137->f0x0_64;
    v139 = (struct s_144ad9dd0_42 *)a1->f0x90_64;
    local_168 = *(uint128_t *)v102;
    local_1b8 = *(uint128_t *)v101;
    sub_1450985c0(v139, v94, a1, a3, local_220, &local_1b8, v138, &local_168);
    v140 = (struct s_144ad9dd0_32 *)a1->f0x88_64;
    v141 = (struct s_144ad9dd0_46 *)sub_144e36e50(a1->f0x98_64);
    v142 = *(ptr_u *)(v140->f0x2c8_64 + 72);
    v143 = v142->f0x10_16;
    if (v143 != 0) {
        v144 = (struct s_144ad9dd0_48 *)v142->f0x8_64;
        v145 = *(uint128_t *)((void *)v144 + ((uint64_t)((uint32_t)v143 - 1) << 5) + 16);
        if (v143 != 1) {
            v146 = v144->f0x20_32;
            v147 = *(uint128_t *)&v144->f0x20_32;
            v148 = *(uint128_t *)((void *)v144 + 48);
            if ((v_fcmp_uge32x4(local_248, v_shuffle32x4(v146, v146, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v149 = *(uint128_t *)v144;
                v150 = v148;
                v148 = *(uint128_t *)((void *)v144 + 16);
            } else {
                v151 = local_248;
                v152 = (uint64_t)v143 - 1;
                v153 = (void *)v144 + 80;
                v149 = v147;
                for (;;) {
                    if (v152 == 1) goto L_b51;
                    v154 = v153 - 16;
                    v155 = *(uint32_u *)v154;
                    v147 = *(uint128_t *)v154;
                    v150 = *(uint128_t *)v153;
                    if ((v_fcmp_uge32x4(v151, v_shuffle32x4(v155, v155, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                    v152 = v152 - 1;
                    v153 = v153 + 32;
                    v149 = v147;
                    v148 = v150;
                }
            }
            v145 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4(v147, v147, 1, 1, 5, 5), v_fsub32x4(local_248, v_shuffle32x4((uint128_t)v149, (uint128_t)v149, 0, 0, 0, 0))), v_fsub32x4(v150, v148), v148);
        }
    } else {
        v156 = (void *)v142->f0x20_64;
        if (v156 == NULL) {
            v145 = 0;
        } else {
            v145 = *(uint128_t *)v156;
        }
    }
L_b51:
    if (v141 != NULL) {
        v157 = v141->f0x28_32;
        if (v157 != 0) {
            v158 = v142->f0x28_32;
            v159 = *(ptr_u *)(v141->f0x20_64 + ((uint64_t)(v158 % v157) << 3));
            for (; v159 != NULL; v159 = v159->f0x10_64) {
                if (v158 != v159->f0x0_32) continue;
                v160 = (struct s_144e4bf10_0 *)v159->f0x8_64;
                if (v160 == NULL) break;
                v161 = local_248;
                v162 = local_230;
                local_1e8 = v145;
                *(uint128_t *)local_208 = v161;
                sub_144e4bf10(v160, &local_178, &local_1e8, local_208, v162);
                v145 = local_178;
                break;
            }
        }
    }
    v163 = a3->f0x8c_32;
    v164 = (uint32_t)v145;
    v165 = v_shuffle32x4(v164, v164, 0, 0, 0, 0);
    v166 = v163 * 0x19660d + 0xf778f69;
    v167 = v163 * 0x17385ca9 + 0x3d7aa207;
    v168 = ((v167 >> 16) ^ v167) * 0x19660d + ((v166 >> 16) ^ v166);
    v169 = (uint128_t)as_u32(as_f32(((v168 >> 9) ^ (v168 >> 25)) | 0x3f800000) + -1.0f);
    sub_14500d270(v94, local_208);
    local_1c8 = v_fmul32x4(v_fmul32x4(u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a), *(uint128_u *)local_208), v_fmuladd32x4(v_shuffle32x4(v169, v169, 0, 0, 0, 0), v_fsub32x4(v_shuffle32x4(v145, v145, 1, 1, 5, 5), v165), v165));
    sub_144eb9130(a3, &local_1c8);
    return;
}

uint64_t sub_144adab50(void *a1, uint32_t a2, uint32_t a3)
{
    uint128_t xmm5;
    uint128_t ymm5h;
    uint64_t v1, v3, v4, v6, v26;
    v256_t v2, v5, v9, v10, v11, v12, v14, v17, v18, v19;
    uint128_t v7, v8, v13, v15, v16, v22, v23;
    uint32_t v20, v21, v24;
    float v25, v27, v28;

    if (a2 == 0) {
        return 0;
    }
    v1 = a2;
    v2 = concat256_128(ymm5h, xmm5);
    v3 = v1 + 0x3fffffffffffffff;
    v4 = v3 & 0x3fffffffffffffff;
    v5 = or256(v_shuffle64x4(zext256_64(v4), zext256_64(v4), 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v6 = 0;
    v7 = 0;
    v8 = 0;
    do {
        v9 = v_shuffle64x4(zext256_64(v6), zext256_64(v6), 0, 0, 0, 0);
        v10 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v9, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v5)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v9, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v5)));
        v11 = v_shuffle64x4(v10, v10, 0, 2, 1, 3);
        v12 = xor256(v11, v_eq32x8(v2, v2));
        v13 = ((uint128_t)v_truncsats32to16x4(extract128_256(v12, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v12));
        v14 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v13, v13, 0, 2, 1, 3)), 31);
        __unknown("unlifted vmaskmovps mem=read",   a1,   v6,   trunc128_256(v14),   extract128_256(v14, 128),   &v15,   &v16);
        v6 = v6 + 8;
        v17 = concat256_128(v8, v7);
        v18 = v_fadd32x8(concat256_128(v15, v16), v17);
        v7 = trunc128_256(v18);
        v8 = extract128_256(v18, 128);
    } while (v4 - ((uint32_t)v3 & 7) + 8 != v6);
    v19 = v_select32x8(v_shuffle64x4(v11, v11, 0, 2, 1, 3), v17, v18);
    v20 = a3 * 0x19660d + 0xf2e6ce3d;
    v21 = a3 * 0x17385ca9 + 0xd39183ef;
    v22 = v_fadd32x4(v_shuffle32x4(extract128_256(v19, 128), trunc128_256(v19), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v19, 128), trunc128_256(v19), 1, 3, 5, 7));
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    v24 = ((v21 >> 16) ^ v21) * 0x19660d + ((v20 >> 16) ^ v20);
    v25 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
    if (1e-5 >= (double)v25) {
        return ((v24 >> 16) ^ v24) % a2;
    }
    v26 = 0;
    v27 = (as_f32(((v24 >> 9) ^ (v24 >> 25)) | 0x3f800000) + -1.0f) * v25;
    do {
        v28 = *(float_u *)(a1 + (v26 << 2));
        if (v28 >= v27) {
            return v26;
        }
        v26 = v26 + 1;
        v27 = v27 - v28;
    } while (v1 != v26);
    return 0;
}
