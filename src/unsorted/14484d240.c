#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14484d240.h"
#include "unsorted/140001000.h"
#include "unsorted/140004ce0.h"
#include "unsorted/140005030.h"
#include "unsorted/140006180.h"
#include "unsorted/140006c10.h"
#include "unsorted/1400095a0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002eb40.h"
#include "unsorted/140039400.h"
#include "unsorted/14003ef50.h"
#include "unsorted/1400668b0.h"
#include "unsorted/1400b1370.h"
#include "unsorted/1400b2080.h"
#include "unsorted/140299fc0.h"
#include "unsorted/140323580.h"
#include "unsorted/140358c00.h"
#include "unsorted/1403dc2f0.h"
#include "unsorted/140465670.h"
#include "unsorted/1404670d0.h"
#include "unsorted/1404ed900.h"
#include "unsorted/140c9b750.h"
#include "unsorted/1412f9610.h"
#include "unsorted/14211dc70.h"
#include "unsorted/14211dcf0.h"
#include "unsorted/14483ba20.h"
#include "unsorted/14483e080.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e659e0.h"
#include "unsorted/144e98590.h"
#include "unsorted/144ea5f40.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144ffdb10.h"
#include "unsorted/145086440.h"
#include "unsorted/1450864d0.h"
#include "unsorted/145647140.h"

void sub_14484d240(struct s_14484d240_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    v1 = a1->f0x34_32;
    v2 = (void *)a1 + 56;
    v3 = (uint64_t)v1 << 2;
    v4 = (void *)a1 + v3 + 56;
    if (v1 != 0) {
        while (*(uint32_u *)v2 != a2) {
            if (v3 == 4) {
                v2 = v4;
                break;
            }
            v2 = v2 + 4;
            v3 = v3 - 4;
        }
    }
    if (v2 == v4 && v1 != a1->f0x30_32) {
        a1->f0x34_32 = v1 + 1;
        *(uint32_u *)v4 = a2;
    }
    return;
}

void sub_14484d280(struct s_14484d280_0 *a1, uint32_t a2)
{
    uint32_t v1, v6;
    void *v2, *v5, *v7;
    uint64_t v3, v4;

    v1 = a1->f0x34_32;
    v2 = (void *)a1 + 56;
    if (v1 != 0) {
        v3 = (uint64_t)v1 << 2;
        v4 = 0;
        for (;;) {
            v5 = v2 + v4;
            if (*(uint32_u *)v5 == a2) break;
            v4 = v4 + 4;
            if (v3 == v4) {
                return;
            }
        }
        for (; v3 - 4 != v4; v4 = v4 + 4) {
            v6 = *(uint32_u *)((void *)a1 + v4 + 60);
            if (v6 != a2) {
                *(uint32_u *)v5 = v6;
                v5 = v5 + 4;
            }
        }
        v2 = v5;
    }
    v7 = (void *)a1 + ((uint64_t)v1 << 2) + 56;
    if (v2 == v7) {
        return;
    }
    memmove(v2, v7, (a1->f0x34_32 - (uint64_t)v1) << 2);
    a1->f0x34_32 = a1->f0x34_32 - (uint32_t)(((uint64_t)v7 - (uint64_t)v2) >> 2);
    return;
}

void sub_14484d310(void)
{
    sub_14484d320(); return;
}

void sub_14484d320(void)
{
    uint32_t v1, v2, v7, v10, v12, v13, v14, v15, v16, v19, v21, v23;
    bool v3, v17, v20, v25, v29;
    void *v4;
    uint64_t v5, v6, v8, v9, v11, v18;
    int64_t v22, v24, v26, v27, v28;
    uint64_t local_30;

    v1 = *(uint32_u *)&g_149e540c0;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = *(uint32_u *)&g_149e540c0;
            v3 = v1 == v2;
            *(uint32_u *)&g_149e540c0 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            if (*(uint32_u *)&g_149e537c4 == 0) {
                v4 = *(ptr_u *)&g_149e537c8;
            } else {
                v5 = 120;
                v6 = 0;
                do {
                    sub_140c9bb60(*(uint64_u *)&g_149e537c8 + v5, 0);
                    v7 = *(uint32_u *)&g_149e537c4;
                    v6 = v6 + 1;
                    v5 = v5 + 160;
                } while (v6 < v7);
                v4 = *(ptr_u *)&g_149e537c8;
                if (v7 != 0) {
                    v8 = 0;
                    do {
                        *(uint64_u *)(v4 + v8 + 48) = 16;
                        v8 = v8 + 160;
                    } while (((uint64_t)v7 << 5) + ((uint64_t)v7 << 7) != v8);
                }
            }
            *(uint32_u *)&g_149e537c4 = 0;
            if (v4 != NULL) {
                sub_144d9c130(v4);
            }
            *(uint64_u *)&g_149e537c8 = 0;
            *(uint32_u *)&g_149e54094 = 0;
            *(uint32_u *)&g_149e537c0 = 0;
            v9 = *(uint64_u *)&g_149e54098;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            v10 = *(uint32_u *)&g_149e54070;
            *(uint64_u *)&g_149e54098 = 0;
            *(uint32_u *)&g_149e54090 = 0;
            if (v10 == 0) {
                *(uint32_u *)&g_149e540a0 = 0;
                sub_140323580(&g_149e540c0); return;
            }
            if (*(uint32_u *)&g_149e54074 == *(uint32_u *)&g_149e54078) {
                *(uint32_u *)&g_149e540a0 = 0;
                sub_140323580(&g_149e540c0); return;
            }
            v11 = v10;
            for (;;) {
                do {
                    v12 = *(uint32_u *)&g_149e54074;
                    v13 = v12 + 1;
                    v14 = v11 - 1;
                    v15 = *(uint32_u *)(*(uint64_u *)&g_149e54080 + ((uint64_t)(v12 & v14) << 2));
                    if (v15 != v13) continue;
                    v16 = *(uint32_u *)&g_149e54074;
                    v17 = v12 == v16;
                    *(uint32_u *)&g_149e54074 = v17 ? v13 : v16;
                    if (v17) {
                        *(uint32_u *)(*(uint64_u *)&g_149e54080 + ((uint64_t)((uint32_t)(v17 ? (uint64_t)v12 : (uint64_t)v16) & v14) << 2)) = v12 + (uint32_t)v11;
                        break;
                    }
                } while (v13 <= v15);
                if (*(uint32_u *)&g_149e54074 == *(uint32_u *)&g_149e54078) break;
                v11 = *(uint32_u *)&g_149e54070;
            }
            *(uint32_u *)&g_149e540a0 = 0;
            sub_140323580(&g_149e540c0); return;
        }
        v18 = v1;
        v19 = *(uint32_u *)&g_149e540c0;
        v20 = v1 == v19;
        *(uint32_u *)&g_149e540c0 = v20 ? v1 + 256 : v19;
        if (v1 != v19) {
            v1 = v20 ? v18 : (uint64_t)v19;
            continue;
        }
        v21 = ((uint32_t)*(uint64_u *)&g_149e540c8 >> 7) & 0xffffff;
        if (v21 != 0) {
            v22 = *(uint64_u *)&g_149e540c8;
            v23 = v21;
            for (;;) {
                if (v22 < 4294967296) {
                    pause();
                    v22 = *(uint64_u *)&g_149e540c8;
                } else {
                    v24 = *(uint64_u *)&g_149e540c8;
                    v25 = v22 == v24;
                    *(uint64_u *)&g_149e540c8 = v25 ? v22 + -4294967296 : v24;
                    v26 = v25 ? v22 : v24;
                    if (v22 == v26) goto L_b17;
                    v22 = v26;
                }
                if (v23 == 1) break;
                v23 = v23 - 1;
            }
        }
        v27 = *(uint64_u *)&g_149e540c8;
        do {
            local_30 = v27;
            for (; v27 <= 4294967295; v27 = local_30) {
                if ((uint8_t)sub_140006180(&g_149e540c8, 1, &local_30) != 0) goto L_b17;
            }
            v28 = *(uint64_u *)&g_149e540c8;
            v29 = v27 == v28;
            *(uint64_u *)&g_149e540c8 = v29 ? v27 + -4294967296 : v28;
            v27 = v29 ? v27 : v28;
        } while (local_30 != (uint64_t)v27);
    L_b17:
        v1 = v18;
    }
}

void sub_14484d570(void *a1, uint32_t a2, uint128_t a3)
{
    uint32_t v1, v2, v3;
    uint128_t v4, v5, v6;

    v1 = *(uint32_u *)&g_149e540b0;
    v2 = *(uint32_u *)&g_149e540b4 * v1 - 1;
    v3 = v2 < a2 ? v2 : a2;
    v4 = *(uint64_u *)&g_149e540b8;
    v5 = v_fmuladd32x4(v4, (uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2((uint64_t)v_umin32x4(v_shuffle32x4((uint128_t)v2, (uint128_t)v2, 0, 0, 0, 0), insert128((uint128_t)(v3 % v1), v3 / v1, 32, 32))) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))), (uint128_t)*(uint64_u *)&g_149e540a8);
    v6 = v_fadd32x4(v5, v4);
    *(uint128_t *)a1 = v_shuffle32x4(v_shuffle32x4(v5, v5, 0, 1, 6, 4), insert128(a3, as_u32(as_f32((uint32_t)a3) + -2.0f), 0, 32), 0, 1, 4, 3);
    *(uint128_t *)(a1 + 16) = v_shuffle32x4(v_shuffle32x4(v6, insert128(a3, as_u32(as_f32((uint32_t)a3) + 2.0f), 0, 32), 0, 1, 4, 3), v6, 0, 1, 2, 4);
    return;
}

void sub_14484d610(struct s_14484d610_0 *a1, void *a2, uint32_t a3, uint8_t a4, uint64_t a5, uint64_t a6)
{
    struct s_14484d610_33 *v1;
    uint64_t v2, v3, v9, v22, v23, v24, v29, v36, v37, v45, v47;
    struct s_14484d610_36 *v4;
    struct s_14484d610_34 *v5;
    uint16_t v6, v7, v27;
    uint32_t v8, v12, v18, v19, v20, v21, v26, v28, v46, v55;
    void *v10, *v14;
    struct s_1404670d0_3 *v11;
    struct s_14484d610_37 *v13;
    v256_t v15;
    uint128_t v16, v17, v25, v30, v31, v32, v33, v35, v38, v39, v40, v41, v42, v43, v44, v48, v49, v50,
        v51, v52, v53;
    bool v34;
    int32_t v54;
    uint8_t local_1bd8[48];
    uint8_t local_1ba8[64];
    uint8_t local_1b60[8];
    uint8_t local_1858[8];
    uint8_t local_1848[6152];

    __chkstk();
    v1 = (struct s_14484d610_33 *)a6;
    v2 = *(uint64_u *)(*(uint64_u *)a1->f0x0_64 + ((uint64_t)a1->f0x8_32 << 6) + 32);
    v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v2 << 4);
    if (*(uint16_u *)(v3 + 8) != (uint16_t)(v2 >> 16)) {
        v4 = NULL;
    } else {
        v5 = *(ptr_u *)v3;
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            v4 = *(ptr_u *)(v5->f0x8_64 + 32);
            if (v4 != NULL) {
                if ((uint16_t)(v2 >> 32) != 0xfffe && v4->f0x10_8 == 6) {
                    v6 = (uint16_t)sub_1403dc2f0(v5, v2 >> 32);
                    if (v6 == 0xffff) {
                        v4 = NULL;
                    } else if (v6 >= v4->f0x9a_16) {
                        v4 = NULL;
                    } else {
                        v4 = *(ptr_u *)(v4->f0x70_64 + ((uint64_t)v6 << 3));
                    }
                }
            }
        }
    }
    v7 = *(uint16_u *)(*(uint64_u *)a1->f0x0_64 + ((uint64_t)a1->f0x8_32 << 6) + 38);
    v8 = v1->f0x4_32;
    if (v8 != 0) {
        v9 = 0;
        do {
            v10 = (void *)v1 + v9;
            if (*(uint16_u *)(v10 + 16) == v7 && *(uint64_u *)(v10 + 8) == (uint64_t)v4) {
                return;
            }
            v9 = v9 + 16;
        } while ((uint64_t)v8 << 4 != v9);
    }
    v11 = (struct s_1404670d0_3 *)a5;
    *(uint32_u *)&local_1bd8[44] = a3;
    *(uint64_u *)local_1b60 = 384;
    sub_1404670d0(v4, local_1b60, v7, v11);
    v12 = *(uint32_u *)&local_1b60[4];
    if (v12 == 0) {
        return;
    }
    v13 = *(ptr_u *)&g_14abbf348;
    *(uint64_u *)local_1858 = 384;
    v14 = *(ptr_u *)(v13->f0x28_64 + ((uint32_t)*(uint16_u *)(*(uint64_u *)a1->f0x0_64 + ((uint64_t)a1->f0x8_32 << 6) + 32) << 4));
    v15 = *(v256_u *)(v14 + 80);
    *(v256_u *)&local_1ba8[16] = *(v256_u *)(v14 + 96);
    *(v256_u *)local_1ba8 = v15;
    v16 = *(uint128_t *)(v14 + 128);
    v17 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_1ba8[48] = v_fmuladd32x4(v_shuffle64x2(v17, v17, 1, 3), 0x4200000042000000, v16);
    sub_14484ebc0(v4, local_1ba8, local_1858, local_1b60);
    v18 = *(uint32_u *)&local_1858[4];
    if (v18 == 0) {
        v19 = 0xffffffff;
    } else {
        v20 = v1->f0x0_32;
        v21 = v1->f0x4_32;
        if (v21 != v20) {
            v22 = v21;
            v23 = 0;
            v24 = (uint64_t)local_1848;
            v25 = 0;
            v19 = 0xffffffff;
            do {
                if ((uint32_t)v22 == v20) {
                    v26 = v20;
                } else {
                    v27 = *(uint16_u *)(local_1bd8 + (v23 << 1) + 128);
                    v28 = v22 + 1;
                    v1->f0x4_32 = v28;
                    v29 = (uint64_t)v1 + 8 + ((uint64_t)(uint32_t)v22 << 4);
                    *(ptr_u *)v29 = v4;
                    *(uint16_u *)(v29 + 8) = v27;
                    v26 = v28;
                }
                v30 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)v24);
                v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
                v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                v34 = (v_fcmp_uge32x4(v25, v33) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
                v19 = v34 ? (uint32_t)v23 : v19;
                if (v34) {
                    v25 = v33;
                }
                v23 = v23 + 1;
                v22 = v26;
                v24 = v24 + 16;
            } while (v18 != v23);
        } else {
            v35 = *(uint128_t *)a2;
            v36 = (uint64_t)local_1848;
            v19 = 0xffffffff;
            v37 = 0;
            v38 = 0;
            do {
                v39 = v_fsub32x4(v35, *(uint128_u *)v36);
                v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
                v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
                v43 = v_fcmp_uge32x4(v38, v42) & u128(0x8000000080000000, 0x8000000080000000);
                v19 = v43 != 0 ? v19 : (uint32_t)v37;
                if (v43 == 0) {
                    v38 = v42;
                }
                v37 = v37 + 1;
                v36 = v36 + 16;
            } while (v18 != v37);
        }
    }
    v44 = *(uint128_t *)(local_1bd8 + ((uint64_t)v19 << 4) + 912);
    v45 = (uint64_t)local_1848;
    v46 = 0xffffffff;
    v47 = 0;
    v48 = 0;
    do {
        v49 = v_fsub32x4(v44, *(uint128_u *)v45);
        v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
        v51 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
        v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
        v53 = v_fcmp_uge32x4(v48, v52) & u128(0x8000000080000000, 0x8000000080000000);
        v54 = v53 != 0 ? v46 : (uint32_t)v47;
        if (v53 == 0) {
            v48 = v52;
        }
        v47 = v47 + 1;
        v45 = v45 + 16;
        v46 = v54;
    } while (v12 != v47);
    if (v54 < 0) {
        return;
    }
    *(uint32_u *)&local_1ba8[32] = 0;
    *(uint128_t *)local_1ba8 = v44;
    v55 = *(uint32_u *)&local_1bd8[44];
    *(uint128_t *)&local_1ba8[16] = *(uint128_t *)(local_1848 + ((uint64_t)(uint32_t)v54 << 4));
    *(uint8_t *)&local_1ba8[36] = a4 & 0x3f;
    sub_14484e470(local_1ba8, v55);
    return;
}

void sub_14484d960(struct s_14484d960_0 *a1, uint32_t a2, uint8_t a3, struct s_1404670d0_3 *a4, uint64_t a5)
{
    uint128_t xmm10;
    uint128_t xmm6;
    struct s_14484d960_33 *v1;
    uint64_t v2, v3, v9, v14, v23, v33, v39, v71, v83, v104, v105, v111, v124, v149, v151, v154;
    struct s_14484d960_36 *v4;
    struct s_14484d960_34 *v5;
    uint16_t v6, v7, v35, v107;
    uint32_t v8, v12, v31, v43, v45, v48, v103, v106, v108, v110;
    void *v10, *v13, *v15, *v22, *v24, *v26, *v28, *v29, *v36, *v40, *v42, *v44, *v49, *v109, *v112, *v115,
        *v120, *v127, *v130, *v134, *v135, *v136, *v139;
    uint128_t v11, v16, v17, v18, v19, v20, v21, v25, v27, v32, v34, v37, v38, v41, v51, v53, v56, v59,
        v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70, v72, v73, v74, v75, v76, v77, v78, v79,
        v80, v81, v82, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99,
        v100, v101, v113, v114, v118, v119, v123, v125, v126, v128, v129, v131, v138, v141, v142, v143,
        v144, v148, v150, v152, v153, v155, v156, v157, v158, v159, v160, v161, v162, v163;
    double v30, v50, v52, v54, v55, v116, v117, v121, v122, v132, v133, v137, v140, v145;
    int16_t v46, v47;
    v256_t v57, v58, v146, v147;
    uint8_t v102;
    uint8_t local_488[96];
    uint8_t local_428[37];
    uint8_t local_3f0[10];

    v1 = (struct s_14484d960_33 *)a5;
    v2 = *(uint64_u *)(*(uint64_u *)a1->f0x0_64 + ((uint64_t)a1->f0x8_32 << 6) + 32);
    v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v2 << 4);
    if (*(uint16_u *)(v3 + 8) != (uint16_t)(v2 >> 16)) {
        v4 = NULL;
    } else {
        v5 = *(ptr_u *)v3;
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            v4 = *(ptr_u *)(v5->f0x8_64 + 32);
            if (v4 != NULL) {
                if ((uint16_t)(v2 >> 32) != 0xfffe && v4->f0x10_8 == 6) {
                    v6 = (uint16_t)sub_1403dc2f0(v5, v2 >> 32);
                    if (v6 == 0xffff) {
                        v4 = NULL;
                    } else if (v6 >= v4->f0x9a_16) {
                        v4 = NULL;
                    } else {
                        v4 = *(ptr_u *)(v4->f0x70_64 + ((uint64_t)v6 << 3));
                    }
                }
            }
        }
    }
    v7 = *(uint16_u *)(*(uint64_u *)a1->f0x0_64 + ((uint64_t)a1->f0x8_32 << 6) + 38);
    v8 = v1->f0x4_32;
    if (v8 != 0) {
        v9 = 0;
        do {
            v10 = (void *)v1 + v9;
            if (*(uint16_u *)(v10 + 16) == v7 && *(uint64_u *)(v10 + 8) == (uint64_t)v4) {
                return;
            }
            v9 = v9 + 16;
        } while ((uint64_t)v8 << 4 != v9);
    }
    *(uint64_u *)local_3f0 = 384;
    ((void (*)(FD_ANYARGS))sub_1404670d0)(v4, local_3f0, v7, a4,   &v11);
    v12 = *(uint32_u *)&local_3f0[4];
    if (v12 == 0) {
        return;
    }
    v13 = (void *)v1 + 8;
    v14 = v4->f0x88_64 + ((uint32_t)*(uint16_u *)&local_3f0[8] << 4);
    v15 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)*(uint16_u *)(*(uint64_u *)a1->f0x0_64 + ((uint64_t)a1->f0x8_32 << 6) + 32) << 4));
    v16 = *(uint128_t *)(v15 + 128);
    v17 = *(uint128_t *)(v15 + 80);
    v18 = *(uint128_t *)(v15 + 96);
    v19 = *(uint128_t *)(v15 + 112);
    *(uint32_u *)&local_428[32] = 0;
    v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v16, v16, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v21 = v_fmuladd32x4(v_shuffle64x2(v20, v20, 1, 3), 0x4200000042000000, v16);
    *(v256_u *)local_428 = v256(0, 0, 0, 0);
    v22 = (void *)(v14 + 3);
    if ((*(uint8_t *)v22 & 7) == 0) {
        v23 = *(uint16_u *)(v14 + 4);
        v24 = (void *)v4 + 144;
        v25 = *(uint128_t *)v24;
        v26 = (void *)v4 + 160;
        v27 = *(uint128_t *)v26;
        v28 = (void *)v4->f0xb0_64;
        *(uint128_t *)&local_488[32] = v21;
        *(uint128_t *)&local_488[48] = v17;
        *(uint128_t *)&local_488[64] = v19;
        *(uint128_t *)&local_488[80] = v18;
        v29 = v28 + v23 * 6;
        v30 = f64_fma((double)(int32_t)*(int16_u *)v29, (double)as_f32((uint32_t)v25), (double)as_f32((uint32_t)v27));
        v31 = v1->f0x0_32;
        v32 = v_shuffle32x4(v_shuffle32x4(insert128(insert128(v27, as_u64(v30), 0, 64), as_u32((float)v30), 0, 32), u128(0x3dcccccd00000000, 0x0), 0, 1, 6, 7), (uint128_t)v_fconvert64to32x2(v_fmuladd64x2(v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(v29 + 2))), v_fconvert32to64x2((uint64_t)v_shuffle32x4(v25, v25, 1, 2, 6, 7)), v_fconvert32to64x2((uint64_t)v_shuffle32x4(v27, v27, 1, 2, 6, 7)))), 0, 3, 4, 5);
        v33 = 0;
        v34 = v_shuffle32x4(v32, v32, 0, 2, 7, 5);
        do {
            v35 = *(uint16_u *)(local_488 + (v33 << 1) + 160);
            v36 = (void *)v4->f0xb0_64;
            v37 = *(uint128_t *)v24;
            v38 = *(uint128_t *)v26;
            v39 = v4->f0x88_64 + ((uint32_t)v35 << 4);
            v40 = v36 + (uint64_t)*(uint16_u *)(v39 + 4) * 6;
            v41 = insert128((uint128_t)*(uint32_u *)v40, *(uint16_u *)(v40 + 4), 32, 16);
            v42 = v36 + (uint64_t)*(uint16_u *)(v39 + 6) * 6;
            v43 = *(uint32_u *)(v42 + 2);
            v44 = v36 + (uint64_t)*(uint16_u *)(v39 + 8) * 6;
            v45 = *(uint32_u *)(v44 + 2);
            v46 = *(uint16_u *)v44;
            v47 = *(uint16_u *)v42;
            v48 = v1->f0x4_32;
            if (v48 != v31) {
                v1->f0x4_32 = v48 + 1;
                v49 = v13 + ((uint64_t)v48 << 4);
                *(ptr_u *)v49 = v4;
                *(uint16_u *)(v49 + 8) = v35;
            }
            v50 = (double)as_f32((uint32_t)v37);
            v33 = v33 + 1;
            v51 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v37, v37, 1, 2, 6, 7));
            v52 = (double)as_f32((uint32_t)v38);
            v53 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v38, v38, 1, 2, 6, 7));
            v54 = f64_fma(v50, (double)(int32_t)v47, v52);
            v55 = f64_fma(v50, (double)(int32_t)v46, v52);
            v56 = insert128(xmm10, as_u64(v55), 0, 64);
            v57 = v_shuffle64x4(v_shuffle64x4(zext256_128(v51), zext256_128(v51), 0, 0, 1, 3), zext256_128(insert128(v37, as_u64(v50), 0, 64)), 4, 1, 2, 3);
            v58 = v_shuffle64x4(v_shuffle64x4(zext256_128(v53), zext256_128(v53), 0, 0, 1, 3), zext256_128(insert128(v38, as_u64(v52), 0, 64)), 4, 1, 2, 3);
            v59 = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v41, v41, 0, 1, 2, 0, 4, 5, 6, 7))), v_shuffle64x4(v57, v57, 0, 1, 2, 0), v_shuffle64x4(v58, v58, 0, 1, 2, 0)));
            v60 = v_fsub32x4(v34, v59);
            v61 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
            v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
            v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
            v64 = rsqrtps(v63);
            v65 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v63) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v64, v64), v63), u128(0x3f0000003f000000, 0x3f0000003f000000)), v64, v64), v63);
            v66 = rcpps(v65);
            v67 = insert128(insert128(xmm10, as_u64(v54), 0, 64), as_u32((float)v54), 0, 32);
            v68 = v_fmul32x4(v_fadd32x4(v34, v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v60), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v65, v66, u128(0xbf800000bf800000, 0xbf800000bf800000)), v66, v_fneg32x4(v66)), v_shuffle32x4(v34, v34, 3, 3, 7, 7)), v59), v65, 0, 1, 2, 7)), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v69 = v_fcmp_olt32x4(v68, v34);
            v70 = v_select32x4(v_shuffle32x4(v69, v69, 3, 3, 7, 7), v34, v68);
            v71 = v_fconvert64to32x2(v_fmuladd64x2(v51, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)v43)), v53));
            v72 = v_shuffle32x4(v_shuffle32x4(insert128(v67, v71, 64, 64), (uint128_t)v71, 0, 2, 5, 7), v67, 0, 1, 2, 4);
            v73 = v_fsub32x4(v70, v72);
            v74 = v_shuffle32x4(v_fmul32x4(v73, v73), 0, 0, 1, 2, 7);
            v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
            v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
            v77 = rsqrtps(v76);
            v78 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v76) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v77, v77), v76), u128(0x3f0000003f000000, 0x3f0000003f000000)), v77, v77), v76);
            v79 = rcpps(v78);
            v80 = v_fmul32x4(v_fadd32x4(v70, v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v73), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v78, v79, u128(0xbf800000bf800000, 0xbf800000bf800000)), v79, v_fneg32x4(v79)), v_shuffle32x4(v70, v70, 3, 3, 7, 7)), v72), v78, 0, 1, 2, 7)), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v81 = v_fcmp_olt32x4(v80, v70);
            v82 = v_select32x4(v_shuffle32x4(v81, v81, 3, 3, 7, 7), v70, v80);
            v83 = v_fconvert64to32x2(v_fmuladd64x2(v51, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)v45)), v53));
            v84 = insert128(v56, as_u32((float)v55), 0, 32);
            v85 = v_shuffle32x4(v_shuffle32x4(insert128(v84, v83, 64, 64), (uint128_t)v83, 0, 2, 5, 7), v84, 0, 1, 2, 4);
            v86 = v_fsub32x4(v82, v85);
            v87 = v_shuffle32x4(v_fmul32x4(v86, v86), 0, 0, 1, 2, 7);
            v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
            v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
            v90 = rsqrtps(v89);
            v91 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v89) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v90, v90), v89), u128(0x3f0000003f000000, 0x3f0000003f000000)), v90, v90), v89);
            v92 = rcpps(v91);
            v93 = v_fmul32x4(v_fadd32x4(v82, v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v86), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v91, v92, u128(0xbf800000bf800000, 0xbf800000bf800000)), v92, v_fneg32x4(v92)), v_shuffle32x4(v82, v82, 3, 3, 7, 7)), v85), v91, 0, 1, 2, 7)), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v94 = v_fcmp_olt32x4(v93, v82);
            v34 = v_select32x4(v_shuffle32x4(v94, v94, 3, 3, 7, 7), v82, v93);
            xmm10 = v56;
        } while (v12 != v33);
        v95 = *(uint128_t *)&local_488[80];
        v96 = *(uint128_t *)&local_488[64];
        v97 = *(uint128_t *)&local_488[48];
        v98 = *(uint128_t *)&local_488[32];
        if (as_f32((uint32_t)v_shuffle32x4(v34, v34, 3, 3, 7, 7)) > 2.0f) {
            return;
        }
        v99 = (uint32_t)v34;
        v100 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v34, v34, 2, 2, 6, 6), v96, v_fmuladd32x4(v_shuffle32x4(v34, v34, 1, 1, 5, 5), v95, v_fmuladd32x4(v_shuffle32x4(v99, v99, 0, 0, 0, 0), v97, v98))), v34, 0, 1, 2, 7);
        *(uint128_t *)local_428 = v100;
        v101 = v_shuffle32x4(v100, v34, 7, -1, -1, -1);
        v102 = 64;
    } else {
        v103 = v1->f0x0_32;
        v104 = v1->f0x4_32;
        v105 = 0;
        do {
            if ((uint32_t)v104 == v103) {
                v106 = v103;
            } else {
                v107 = *(uint16_u *)(local_488 + (v105 << 1) + 160);
                v108 = v104 + 1;
                v1->f0x4_32 = v108;
                v109 = v13 + ((uint64_t)(uint32_t)v104 << 4);
                *(ptr_u *)v109 = v4;
                *(uint16_u *)(v109 + 8) = v107;
                v106 = v108;
            }
            v105 = v105 + 1;
            v104 = v106;
        } while (v12 != v105);
        v110 = (uint32_t)*(uint8_t *)v22 & 7;
        if (v110 == 4) {
            v111 = *(uint16_u *)v14;
            v112 = (void *)v4->f0xb0_64;
            v113 = *(uint128_t *)((void *)v4 + 144);
            v114 = *(uint128_t *)((void *)v4 + 160);
            v115 = v112 + v111 * 6;
            v116 = (double)as_f32((uint32_t)v113);
            v117 = (double)as_f32((uint32_t)v114);
            v118 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v113, v113, 1, 2, 6, 7));
            v119 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v114, v114, 1, 2, 6, 7));
            v120 = v112 + (uint64_t)*(uint16_u *)(v14 + 8) * 6;
            v121 = f64_fma(v116, (double)(int32_t)*(int16_u *)v115, v117);
            v122 = f64_fma(v116, (double)(int32_t)*(int16_u *)v120, v117);
            v123 = v_fconvert64to32x2(v_fmuladd64x2(v118, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(v115 + 2))), v119));
            v124 = v_fconvert64to32x2(v_fmuladd64x2(v118, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(v120 + 2))), v119));
            v125 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(insert128(insert128(insert128(__clobbered_xmm5, as_u64(v122), 0, 64), as_u32((float)v122), 0, 32), v124, 64, 64), (uint128_t)v124, 0, 2, 5, 7), v_shuffle32x4(v_shuffle64x2(insert128(insert128(v11, as_u64(v121), 0, 64), as_u32((float)v121), 0, 32), v123, 0, 2), v123, 0, 2, 5, 7)), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v126 = (uint32_t)v125;
            v127 = (void *)(v14 + 4);
            v101 = *(uint32_u *)v127;
            *(uint128_t *)local_428 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4(v125, v125, 2, 2, 6, 6), v19, v_fmuladd32x4(v_shuffle32x4(v125, v125, 1, 1, 5, 5), v18, v_fmuladd32x4(v_shuffle32x4(v126, v126, 0, 0, 0, 0), v17, v21))), (uint128_t)*(uint32_u *)v127, 0, 1, 2, 4);
            v102 = 64;
        } else {
            if (v110 != 3) {
                return;
            }
            v128 = *(uint128_t *)((void *)v4 + 144);
            v129 = *(uint128_t *)((void *)v4 + 160);
            v130 = (void *)v4->f0xb0_64;
            v131 = v_mul32x4(v_zext16to32x4(*(uint64_u *)(v14 + 4)), u128(0x600000006, 0x600000006));
            v132 = (double)as_f32((uint32_t)v128);
            v133 = (double)as_f32((uint32_t)v129);
            v134 = v130 + (uint32_t)(v131 >> 32);
            v135 = v130 + (uint32_t)v131;
            v136 = v130 + (uint32_t)(v131 >> 64);
            v137 = f64_fma(v132, (double)(int32_t)*(int16_u *)v134, v133);
            v138 = insert128(insert128(__clobbered_xmm5, as_u64(v137), 0, 64), as_u32((float)v137), 0, 32);
            v139 = v130 + (uint32_t)(v131 >> 96);
            v140 = f64_fma(v132, (double)(int32_t)*(int16_u *)v136, v133);
            v141 = insert128(insert128(__clobbered_xmm5, as_u64(v140), 0, 64), as_u32((float)v140), 0, 32);
            v142 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v128, v128, 1, 2, 6, 7));
            v143 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v129, v129, 1, 2, 6, 7));
            v144 = insert128((uint128_t)*(uint32_u *)v135, *(uint16_u *)(v135 + 4), 32, 16);
            v145 = f64_fma(v132, (double)(int32_t)*(int16_u *)v139, v133);
            v146 = v_shuffle64x4(v_shuffle64x4(zext256_128(v142), zext256_128(v142), 0, 0, 1, 3), zext256_128(insert128(v128, as_u64(v132), 0, 64)), 4, 1, 2, 3);
            v147 = v_shuffle64x4(v_shuffle64x4(zext256_128(v143), zext256_128(v143), 0, 0, 1, 3), zext256_128(insert128(v129, as_u64(v133), 0, 64)), 4, 1, 2, 3);
            v148 = v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v144, v144, 0, 1, 2, 0, 4, 5, 6, 7))), v_shuffle64x4(v146, v146, 0, 1, 2, 0), v_shuffle64x4(v147, v147, 0, 1, 2, 0)));
            v149 = v_fconvert64to32x2(v_fmuladd64x2(v142, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(v134 + 2))), v143));
            v150 = v_shuffle32x4(v_shuffle32x4(insert128(v138, v149, 64, 64), (uint128_t)v149, 0, 2, 5, 7), v138, 0, 1, 2, 4);
            v151 = v_fconvert64to32x2(v_fmuladd64x2(v142, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(v136 + 2))), v143));
            v152 = v_shuffle32x4(v_shuffle32x4(insert128(v141, v151, 64, 64), (uint128_t)v151, 0, 2, 5, 7), v141, 0, 1, 2, 4);
            v153 = insert128(insert128(xmm6, as_u64(v145), 0, 64), as_u32((float)v145), 0, 32);
            v154 = v_fconvert64to32x2(v_fmuladd64x2(v142, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(v139 + 2))), v143));
            v155 = v_shuffle32x4(v_shuffle32x4(insert128(v153, v154, 64, 64), (uint128_t)v154, 0, 2, 5, 7), v153, 0, 1, 2, 4);
            v156 = v_fmin_x86_32x4(v155, v_fmin_x86_32x4(v152, v_fmin_x86_32x4(v150, v_fmin_x86_32x4(v148, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff)))));
            v157 = v_fmax_x86_32x4(v155, v_fmax_x86_32x4(v152, v_fmax_x86_32x4(v150, v_fmax_x86_32x4(v148, u128(0xff7fffffff7fffff, 0xff7fffffff7fffff)))));
            v158 = v_fmul32x4(v_fadd32x4(v157, v156), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v159 = v_fmul32x4(v_fsub32x4(v157, v156), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v160 = (uint32_t)v158;
            v161 = (uint32_t)v159;
            v162 = v_fmuladd32x4(v19, v_shuffle32x4(v158, v158, 2, 2, 6, 6), v_fmuladd32x4(v18, v_shuffle32x4(v158, v158, 1, 1, 5, 5), v_fmuladd32x4(v17, v_shuffle32x4(v160, v160, 0, 0, 0, 0), v21)));
            v163 = v_fmuladd32x4(v19 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v159, v159, 2, 2, 6, 6), v_fmuladd32x4(v18 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_shuffle32x4(v159, v159, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v161, v161, 0, 0, 0, 0), v17 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))));
            *(uint128_t *)local_428 = v_fsub32x4(v162, v163);
            v102 = 128;
            v101 = v_fadd32x4(v162, v163);
        }
    }
    *(uint128_t *)&local_428[16] = v101;
    *(uint8_t *)&local_428[36] = (a3 & 0x3f) | v102;
    sub_14484e470(local_428, a2);
    return;
}

void sub_14484e330(struct s_14484e330_0 *a1, uint32_t a2, struct s_14484e330_2 *a3)
{
    uint32_t v1, v18;
    uint64_t v2;
    void *v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint8_t local_68[37];

    if (a1 == NULL) {
        return;
    }
    v1 = a3->f0x4_32;
    if (v1 != 0) {
        v2 = 0;
        do {
            if (*(uint64_u *)((void *)a3 + v2 + 8) == (uint64_t)a1) {
                return;
            }
            v2 = v2 + 8;
        } while ((uint64_t)v1 << 3 != v2);
    }
    v3 = (void *)a1->f0x20_64;
    v4 = *(uint128_t *)(v3 + 48);
    v5 = *(uint128_t *)(v3 + 64);
    v6 = v_fmul32x4(v_fsub32x4(v5, v4), u128(0x3f0000003f000000, 0x3f0000003f000000));
    if (as_f32((uint32_t)v6) > as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 3, 3))) {
        v7 = v_shuffle32x4(v5, v_fsub32x4(v5, v6), 0, 5, 2, 3);
        v8 = v_shuffle32x4(v4, v_fadd32x4(v6, v4), 0, 5, 2, 3);
    } else {
        v7 = insert128(v5, as_u32(as_f32((uint32_t)v5) - as_f32((uint32_t)v6)), 0, 32);
        v8 = insert128(v4, as_u32(as_f32((uint32_t)v4) + as_f32((uint32_t)v6)), 0, 32);
    }
    v9 = *(uint128_t *)((void *)a1 + 112);
    v10 = *(uint128_t *)((void *)a1 + 64);
    v11 = *(uint128_t *)((void *)a1 + 80);
    v12 = *(uint128_t *)((void *)a1 + 96);
    v13 = v_shuffle32x4(v7, v7, 2, 2, 6, 6);
    *(uint32_u *)&local_68[32] = 0;
    v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v9, v9, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v15 = v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v9);
    v16 = (uint32_t)v8;
    v17 = (uint32_t)v7;
    *(uint128_t *)local_68 = v_fmuladd32x4(v13, v12, v_fmuladd32x4(v11, v_shuffle32x4(v8, v8, 1, 1, 5, 5), v_fmuladd32x4(v10, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v15)));
    *(uint128_t *)&local_68[16] = v_fmuladd32x4(v13, v12, v_fmuladd32x4(v11, v_shuffle32x4(v7, v7, 1, 1, 5, 5), v_fmuladd32x4(v10, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v15)));
    *(uint8_t *)&local_68[36] = 8;
    sub_14484e470(local_68, a2);
    v18 = a3->f0x4_32;
    a3->f0x4_32 = v18 + 1;
    *(ptr_u *)((void *)a3 + ((uint64_t)v18 << 3) + 8) = a1;
    return;
}

void sub_14484e470(struct s_14484e470_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v4, v5, v11, v12, v48, v51, v53, v67, v69, v71;
    uint64_t v3, v15, v19, v47, v56;
    bool v6, v68, v73, v77;
    uint8_t v7, v20, v21, v22, v23, v54;
    struct s_14484e470_0 *v8, *v10, *v13, *v14;
    uint128_t v9, v16, v17, v18, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37,
        v38, v39, v40, v41, v42, v44, v45, v46, v52, v57, v58, v59;
    void *v43, *v49, *v60;
    v256_t v50;
    struct s_14484e470_32 *v55;
    struct s_14484e470_33 *v61;
    struct s_144dd3390_0 *v62;
    struct s_14484e470_34 *v63;
    struct s_144dd33e0_1 *v64;
    float v65, v66;
    int64_t v70, v72, v74, v75, v76;
    uint8_t local_158[32];
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[16];
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a2;
    v2 = *(uint32_u *)&g_149e540c0;
    for (;;) {
        v3 = v2;
        if ((v2 & 0x10000ff) == 0) {
            v4 = v2 | 0x1000000;
            v5 = *(uint32_u *)&g_149e540c0;
            v6 = v2 == v5;
            *(uint32_u *)&g_149e540c0 = v6 ? v4 : v5;
            if (v2 != v5) {
                v2 = v6 ? v3 : (uint64_t)v5;
                continue;
            }
            v7 = a1->f0x24_8;
            if (v7 < 64) {
                v8 = (struct s_14484e470_0 *)(uint64_t)v4;
                v9 = 0;
            } else {
                sub_1404f0530(a1, &local_88);
                sub_144e98590(a1, &local_98);
                v8 = a1;
                v9 = v_shuffle32x4(local_98, local_88, 0, 1, 2, 7);
            }
            v10 = *(ptr_u *)&g_149e537c8;
            v11 = *(uint32_u *)&g_149e537c4;
            if (v11 == 0) {
                v12 = 0;
                v13 = v10;
            } else {
                *(ptr_u *)&local_158[16] = v10;
                v14 = (void *)v10 + (uint64_t)v11 * 160;
                if ((v7 & 0xc0) != 64) {
                    *(uint32_u *)&local_158[28] = a2;
                    v15 = ((uint64_t)v11 << 5) + ((uint64_t)v11 << 7);
                    for (;;) {
                        if (((v10->f0x24_8 ^ v7) & 0x3f) == 0) {
                            sub_144e98590(a1, &local_128);
                            sub_144e98590(v10, &local_138);
                            v16 = v_fsub32x4(local_138, local_128);
                            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
                            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)), u128(0x3e8000003e800000, 0x3e8000003e800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                        }
                        if (v15 == 160) {
                            v10 = v14;
                            break;
                        }
                        v10 = (void *)v10 + 160;
                        v15 = v15 - 160;
                    }
                    v1 = *(uint32_u *)&local_158[28];
                } else {
                    v19 = ((uint64_t)v11 << 5) + ((uint64_t)v11 << 7);
                    for (;;) {
                        v20 = v10->f0x24_8;
                        v21 = v20 ^ v7;
                        v22 = ((v20 & 0xc0) ^ 0x40) | (v21 & 0x3f);
                        if (v22 != 0) {
                            v23 = v21;
                            v8 = (struct s_14484e470_0 *)(((uint64_t)v8 & 0xffffffffffffff00) | v22);
                        } else {
                            sub_1404f0530(v10, local_158);
                            sub_144e98590(v10, local_118);
                            v24 = v_shuffle32x4(*(uint128_t *)local_118, *(uint128_u *)local_158, 0, 1, 2, 7);
                            v25 = v_fsub32x4(v24, v9);
                            v26 = v_fadd32x4(v24, v9);
                            v27 = v_fmul32x4(v26, v26);
                            v28 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
                            if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)), v_shuffle32x4(v27, v27, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                sub_1404f0530(v10, &local_a8);
                                sub_144e98590(v10, &local_b8);
                                v30 = v_shuffle32x4(local_b8, local_a8, 0, 1, 2, 7);
                                sub_1404f0530(a1, &local_c8);
                                sub_144e98590(a1, &local_d8);
                                v31 = v_shuffle32x4(local_d8, local_c8, 0, 1, 2, 7);
                                v32 = v_fsub32x4(v30, v31);
                                v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
                                v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                                v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
                                v36 = rsqrtps(v35);
                                v37 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v36, v36), v35), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36);
                                v38 = v_fmul32x4(v_fadd32x4(v_fadd32x4(v31, v30), v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v35) & v_fmul32x4(v37, v32), v_shuffle32x4(v32, v32, 3, 3, 7, 7)), v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v35) & v_fmul32x4(v37, v35), 0, 1, 2, 7)), u128(0x3f0000003f000000, 0x3f0000003f000000));
                                v39 = v_fcmp_olt32x4(v38, v30);
                                v40 = v_select32x4(v_shuffle32x4(v39, v39, 3, 3, 7, 7), v30, v38);
                                v41 = v_fcmp_olt32x4(v40, v31);
                                v42 = v_select32x4(v_shuffle32x4(v41, v41, 3, 3, 7, 7), v31, v40);
                                *(uint128_t *)v10 = v42;
                                v43 = (void *)v10 + 16;
                                *(uint128_t *)v43 = v_shuffle32x4(*(uint128_t *)v43, v42, 7, 1, 2, 3);
                                break;
                            }
                            v23 = v10->f0x24_8 ^ v7;
                            v8 = v10;
                        }
                        if ((v23 & 0x3f) == 0) {
                            sub_144e98590(a1, &local_128);
                            sub_144e98590(v10, &local_138);
                            v44 = v_fsub32x4(local_138, local_128);
                            v45 = v_shuffle32x4(v_fmul32x4(v44, v44), 0, 0, 1, 2, 7);
                            v46 = v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7));
                            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7)), u128(0x3e8000003e800000, 0x3e8000003e800000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                            v8 = v10;
                        }
                        if (v19 == 160) {
                            v10 = v14;
                            break;
                        }
                        v10 = (void *)v10 + 160;
                        v19 = v19 - 160;
                    }
                }
                v12 = v11;
                v13 = v10;
                v10 = *(ptr_u *)&local_158[16];
            }
            v47 = v12;
            if ((uint64_t)v13 == v47 * 160 + (uint64_t)v10) {
                v48 = *(uint32_u *)&g_149e540a0 + 1;
                *(uint32_u *)&g_149e540a0 = v48;
                a1->f0x20_32 = v48;
                if (v12 == *(uint32_u *)&g_149e537c0) {
                    sub_14211dcf0((v12 > 1 ? v12 >> 1 : 1) + v12);
                    v47 = *(uint32_u *)&g_149e537c4;
                    v12 = v47;
                    v10 = *(ptr_u *)&g_149e537c8;
                }
                *(uint32_u *)&g_149e537c4 = v12 + 1;
                v49 = (void *)v10 + v47 * 160;
                if (v10 != NULL) {
                    *(uint32_u *)(v49 + 32) = 0;
                    *(v256_u *)v49 = v256(0, 0, 0, 0);
                    *(uint8_t *)(v49 + 36) = 201;
                    *(uint64_u *)(v49 + 48) = 16;
                    *(uint64_u *)(v49 + 136) = 0;
                    *(uint128_u *)(v49 + 120) = 0;
                }
                v50 = *(v256_u *)a1;
                *(v256_u *)(v49 + 16) = *(v256_u *)((void *)a1 + 16);
                *(v256_u *)v49 = v50;
                sub_14484d240(v49, v1);
                v51 = (uint32_t)a1->f0x24_8 & 0x3f;
                if (v51 != 7 && v51 != 1) {
                    sub_140465670(&g_149e540c0); return;
                }
                sub_144e98590(a1, local_e8);
                ((uint64_t (*)(FD_ANYARGS))sub_144ea5f40)(local_e8,   &v52);
                sub_14211dc70(a1, local_158);
                if (!(as_f32((uint32_t)v52) > 0.0f)) {
                    sub_140465670(&g_149e540c0); return;
                }
                if (!(*(float_u *)local_158 > 0.4f)) {
                    sub_140465670(&g_149e540c0); return;
                }
                v53 = *(uint32_u *)&g_149e537c4;
                v54 = a1->f0x24_8;
                if (v53 != 0) {
                    v55 = *(ptr_u *)&g_149e537c8;
                    v56 = ((uint64_t)v53 << 5) + ((uint64_t)v53 << 7);
                    do {
                        if (v55->f0x80_64 != 0 && ((v55->f0x24_8 ^ v54) & 0x3f) == 0) {
                            sub_144e98590(a1, &local_f8);
                            sub_144e98590(v55, &local_108);
                            v57 = v_fsub32x4(local_108, local_f8);
                            v58 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
                            v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
                            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7)), u128(0x41c8000041c80000, 0x41c8000041c80000)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                sub_140465670(&g_149e540c0); return;
                            }
                        }
                        v55 = (void *)v55 + 160;
                        v56 = v56 - 160;
                    } while (v56 != 0);
                }
                v60 = (v54 & 0x3f) == 1 ? (void *)&g_149e54240 : (void *)&g_149e54250;
                sub_1450864d0(v60, local_158);
                if ((uint32_t)sub_144e66270(*(uint32_u *)local_158) == 0) {
                    sub_140465670(&g_149e540c0); return;
                }
                sub_1450864d0(v60, local_118);
                v61 = (struct s_14484e470_33 *)sub_145086440(*(uint32_u *)local_118, local_158, 250);
                *(uint128_t *)local_158 = 0;
                v62 = (struct s_144dd3390_0 *)sub_144ddb100(0);
                if ((uint8_t)sub_144ffdf80(v62, v61->f0xc_32, local_158) == 0) {
                    sub_140465670(&g_149e540c0); return;
                }
                v63 = *(ptr_u *)local_158;
                v64 = *(ptr_u *)&local_158[8];
                if ((uint32_t)sub_144dd3460(v63, v64) != 44) {
                    v65 = 10.0f;
                } else {
                    v66 = *(float_u *)(((uint8_t)sub_144dd33e0(v63, v64, 44, 0) != 0 ? (uint64_t)v63 : 0) + 64) + 10.0f;
                    if (!(v66 > 0.0f)) {
                        sub_140465670(&g_149e540c0); return;
                    }
                    v65 = v66;
                }
                *(float_u *)(v49 + 144) = v65 * v65;
                *(ptr_u *)(v49 + 128) = v61;
            } else {
                sub_14484d240(v13, v1);
            }
            sub_140465670(&g_149e540c0); return;
        }
        v67 = *(uint32_u *)&g_149e540c0;
        v68 = v2 == v67;
        *(uint32_u *)&g_149e540c0 = v68 ? v2 + 0x10000 : v67;
        if (v2 != v67) {
            v2 = v68 ? v3 : (uint64_t)v67;
            continue;
        }
        v69 = ((uint32_t)*(uint64_u *)&g_149e540d0 >> 7) & 0xffffff;
        v70 = *(uint64_u *)&g_149e540d0;
        v71 = v69;
        while (v71 != 0) {
            if (v70 < 4294967296) {
                pause();
                v70 = *(uint64_u *)&g_149e540d0;
            } else {
                v72 = *(uint64_u *)&g_149e540d0;
                v73 = v70 == v72;
                *(uint64_u *)&g_149e540d0 = v73 ? v70 + -4294967296 : v72;
                v74 = v73 ? v70 : v72;
                if (v70 == v74) goto L_b16;
                v70 = v74;
            }
            v71 = v71 - 1;
        }
        v75 = *(uint64_u *)&g_149e540d0;
        do {
            *(uint64_u *)local_158 = v75;
            for (; v75 <= 4294967295; v75 = *(uint64_u *)local_158) {
                if ((uint8_t)sub_140006180(&g_149e540d0, 1, local_158) != 0) goto L_b16;
            }
            v76 = *(uint64_u *)&g_149e540d0;
            v77 = v75 == v76;
            *(uint64_u *)&g_149e540d0 = v77 ? v75 + -4294967296 : v76;
            v75 = v77 ? v75 : v76;
        } while (*(uint64_u *)local_158 != (uint64_t)v75);
    L_b16:
        v2 = v3;
    }
}

void sub_14484ebc0(struct s_14484ebc0_0 *a1, void *a2, struct s_14484ebc0_2 *a3, struct s_14484ebc0_3 *a4)
{
    uint128_t xmm9;
    uint64_t v1, v6, v7, v23, v24;
    uint32_t v2, v22;
    uint128_t v3, v4, v10, v12, v14, v18, v21, v25, v26, v27;
    void *v5, *v11, *v13, *v15;
    double v8, v9, v16, v17;
    v256_t v19, v20;

    if (a4->f0x4_32 != 0) {
        v1 = 0;
        v2 = a3->f0x4_32;
        do {
            v3 = *(uint128_t *)((void *)a1 + 144);
            v4 = *(uint128_t *)((void *)a1 + 160);
            v5 = (void *)a1->f0xb0_64;
            v6 = v1 + 1;
            v7 = a1->f0x88_64 + ((uint32_t)*(uint16_u *)((void *)a4 + (v1 << 1) + 8) << 4);
            v8 = (double)as_f32((uint32_t)v3);
            v9 = (double)as_f32((uint32_t)v4);
            v10 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v3, v3, 1, 2, 6, 7));
            v11 = v5 + (uint64_t)*(uint16_u *)(v7 + 4) * 6;
            v12 = v_fconvert32to64x2((uint64_t)v_shuffle32x4(v4, v4, 1, 2, 6, 7));
            v13 = v5 + (uint64_t)*(uint16_u *)(v7 + 6) * 6;
            v14 = insert128((uint128_t)*(uint32_u *)v11, *(uint16_u *)(v11 + 4), 32, 16);
            v15 = v5 + (uint64_t)*(uint16_u *)(v7 + 8) * 6;
            v16 = f64_fma(v8, (double)(int32_t)*(int16_u *)v13, v9);
            v17 = f64_fma(v8, (double)(int32_t)*(int16_u *)v15, v9);
            v18 = insert128(insert128(xmm9, as_u64(v16), 0, 64), as_u32((float)v16), 0, 32);
            v19 = v_shuffle64x4(v_shuffle64x4(zext256_128(v10), zext256_128(v10), 0, 0, 1, 3), zext256_128(insert128(v3, as_u64(v8), 0, 64)), 4, 1, 2, 3);
            v20 = v_shuffle64x4(v_shuffle64x4(zext256_128(v12), zext256_128(v12), 0, 0, 1, 3), zext256_128(insert128(v4, as_u64(v9), 0, 64)), 4, 1, 2, 3);
            v21 = insert128(insert128(xmm9, as_u64(v17), 0, 64), as_u32((float)v17), 0, 32);
            v22 = v2 + 1;
            v23 = v_fconvert64to32x2(v_fmuladd64x2(v10, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(v13 + 2))), v12));
            v24 = v_fconvert64to32x2(v_fmuladd64x2(v10, v_sitof32to64x2((uint64_t)v_sext16to32x4((uint64_t)*(uint32_u *)(v15 + 2))), v12));
            v25 = v_fmul32x4(v_fadd32x4(v_fadd32x4(v_shuffle32x4(v_shuffle32x4(insert128(v18, v23, 64, 64), (uint128_t)v23, 0, 2, 5, 7), v18, 0, 1, 2, 4), v_shuffle32x4(v_shuffle32x4(insert128(v21, v24, 64, 64), (uint128_t)v24, 0, 2, 5, 7), v21, 0, 1, 2, 4)), v_fconvert64to32x4(v_fmuladd64x4(v_sitof32to64x4(v_sext16to32x4((uint64_t)v_shuffle16x8(v14, v14, 0, 1, 2, 0, 4, 5, 6, 7))), v_shuffle64x4(v19, v19, 0, 1, 2, 0), v_shuffle64x4(v20, v20, 0, 1, 2, 0)))), u128(0x3eaaaaab3eaaaaab, 0x3eaaaaab3eaaaaab));
            v26 = (uint32_t)v25;
            v27 = v_fmuladd32x4(v_shuffle32x4(v25, v25, 2, 2, 6, 6), *(uint128_u *)(a2 + 32), v_fmuladd32x4(v_shuffle32x4(v25, v25, 1, 1, 5, 5), *(uint128_u *)(a2 + 16), v_fmuladd32x4(*(uint128_t *)a2, v_shuffle32x4(v26, v26, 0, 0, 0, 0), *(uint128_u *)(a2 + 48))));
            a3->f0x4_32 = v22;
            *(uint128_t *)((void *)a3 + 16 + ((uint64_t)v2 << 4)) = v27;
            v1 = v6;
            v2 = v22;
        } while (v1 < a4->f0x4_32);
    }
    return;
}

void sub_14484ed90(uint32_t a1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    if (a1 < 17) {
        v1 = (void *)&g_149e541b0;
    } else {
        v1 = (void *)sub_144d9c140(8, (uint64_t)a1 << 3);
    }
    v2 = *(uint32_u *)&g_149e541a4;
    if (v2 != 0) {
        memcpy(v1, *(uint64_u *)&g_149e541a8, (uint64_t)v2 << 3);
    }
    v3 = *(uint64_u *)&g_149e541a8;
    if (((v3 == 0) | (v3 == (uint64_t)&g_149e541b0)) == 0) {
        sub_144d9c130(v3);
    }
    *(ptr_u *)&g_149e541a8 = v1;
    *(uint32_u *)&g_149e541a0 = a1;
    return;
}

int8_t sub_14484ee10(uint16_t a1)
{
    void *v1, *v4;
    uint32_t v2;
    uint64_t v3;

    v1 = *(ptr_u *)&g_149e54238;
    v2 = *(uint32_u *)&g_149e54234;
    v3 = (uint64_t)v2 << 3;
    v4 = v1 + v3;
    if (v2 == 0) {
        return v1 != v4;
    }
    do {
        if (*(uint64_u *)v1 == a1) {
            return v1 != v4;
        }
        v1 = v1 + 8;
        v3 = v3 - 8;
    } while (v3 != 0);
    return v4 != v4;
}

void sub_14484ee50(void)
{
    uint32_t v1, v3, v5, v7, v8, v9, v12, v13, v14, v19, v24, v30, v32, v33, v34, v39, v41, v43, v45;
    uint64_t v2, v10, v11, v21, v22, v25, v27;
    bool v4, v42, v47, v51;
    uint128_t v6, v15, v16, v17, v18;
    void *v20, *v23, *v28, *v29, *v31, *v35, *v36, *v37, *v38, *v40;
    v256_t v26;
    int64_t v44, v46, v48, v49, v50;
    uint64_t local_90;
    uint128_t local_88;

    sub_144ec37c0(&local_88);
    if (ror32(*(uint32_u *)&g_14abbef44 * 0xeeeeeeef, 1) >= 0x8888889) {
        return;
    }
    v1 = *(uint32_u *)&g_149e540c0;
    for (;;) {
    continue_b3:
        v2 = v1;
        if ((v1 & 0x10000ff) == 0) {
            v3 = *(uint32_u *)&g_149e540c0;
            v4 = v1 == v3;
            *(uint32_u *)&g_149e540c0 = v4 ? v1 | 0x1000000 : v3;
            if (v1 != v3) {
                v1 = v4 ? v2 : (uint64_t)v3;
                continue;
            }
            v5 = *(uint32_u *)&g_149e54094;
            if (v5 == 0) {
                sub_140465670(&g_149e540c0); return;
            }
            v6 = local_88;
            v7 = 0;
            v8 = v5;
            do {
                v9 = *(uint32_u *)&g_149e540b0;
                v10 = v7;
                v11 = v10 << 2;
                v12 = *(uint32_u *)(*(uint64_u *)&g_149e54098 + v11);
                v13 = *(uint32_u *)&g_149e540b4 * v9 - 1;
                v14 = v13 < v12 ? v13 : v12;
                v15 = v_fmuladd32x4(v_fadd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), (uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2((uint64_t)v_umin32x4(v_shuffle32x4((uint128_t)v13, (uint128_t)v13, 0, 0, 0, 0), insert128((uint128_t)(v14 % v9), v14 / v9, 32, 32))) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000)))), (uint128_t)*(uint64_u *)&g_149e540b8, (uint128_t)*(uint64_u *)&g_149e540a8);
                v16 = v_fsub32x4(v_shuffle32x4(v15, v15, 0, 1, 4, 4), v6);
                v17 = v_fmul32x4(v16, v16);
                v18 = (uint32_t)v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(u128(0x461c4000461c4000, 0x461c4000461c4000), v_shuffle32x4(v18, v18, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    if (*(uint32_u *)&g_149e537c4 != 0) {
                        v19 = 0;
                        v20 = *(ptr_u *)&g_149e537c8;
                        do {
                            v21 = v19;
                            v22 = (v21 << 5) + (v21 << 7);
                            sub_14484d280(v20 + v22, *(uint32_u *)(*(uint64_u *)&g_149e54098 + v11));
                            v20 = *(ptr_u *)&g_149e537c8;
                            v23 = v20 + v22;
                            if (*(uint32_u *)(v23 + 52) == 0) {
                                sub_140c9bb60(v23 + 120, 0);
                                v20 = *(ptr_u *)&g_149e537c8;
                                v24 = *(uint32_u *)&g_149e537c4 - 1;
                                v25 = (uint64_t)v24 * 160 + (uint64_t)v20;
                                if (v24 != v19) {
                                    v26 = *(v256_u *)v25;
                                    v27 = v21 * 160 + (uint64_t)v20;
                                    *(v256_u *)(v27 + 16) = *(v256_u *)(v25 + 16);
                                    *(v256_u *)v27 = v26;
                                    v28 = (void *)(v27 + 48);
                                    *(uint64_u *)v28 = 16;
                                    v29 = (void *)(v25 + 48);
                                    v30 = *(uint32_u *)v29;
                                    v31 = (void *)(v25 + 52);
                                    v32 = *(uint32_u *)v31;
                                    if (v32 == 0) {
                                        v33 = v30;
                                        v34 = v32;
                                    } else if (v30 > 16) {
                                        v33 = v30;
                                        v34 = v32;
                                    } else if (v32 > 16) {
                                        *(uint32_u *)v28 = v32;
                                        v35 = (void *)(v27 + 56);
                                        v36 = (void *)(v25 + 56);
                                        memcpy(v35, v36, (uint64_t)v32 << 2);
                                        v33 = *(uint32_u *)v29;
                                        v34 = *(uint32_u *)v31;
                                    } else {
                                        v37 = (void *)(v27 + 56);
                                        v38 = (void *)(v25 + 56);
                                        if (v32 != 1) {
                                            memcpy(v37, v38, (uint64_t)v32 << 2);
                                            v33 = *(uint32_u *)v29;
                                            v34 = *(uint32_u *)v31;
                                        } else {
                                            *(uint32_u *)v37 = *(uint32_u *)v38;
                                            v33 = v30;
                                            v34 = 1;
                                        }
                                    }
                                    *(uint32_u *)v28 = v33;
                                    *(uint32_u *)(v27 + 52) = v34;
                                    *(v256_u *)(v27 + 120) = *(v256_u *)(v25 + 120);
                                    v21 = v24;
                                }
                                *(uint32_u *)&g_149e537c4 = v21;
                                *(uint64_u *)(v25 + 48) = 16;
                            } else {
                                v19 = v19 + 1;
                                v21 = *(uint32_u *)&g_149e537c4;
                            }
                        } while (v19 < (uint32_t)v21);
                        v8 = *(uint32_u *)&g_149e54094;
                    }
                    v39 = v8 - 1;
                    if (v39 != v7) {
                        v40 = *(ptr_u *)&g_149e54098;
                        *(uint32_u *)(v40 + v11) = *(uint32_u *)(v40 + ((uint64_t)v39 << 2));
                        v10 = v39;
                    }
                    *(uint32_u *)&g_149e54094 = v10;
                    v8 = v10;
                } else {
                    v7 = v7 + 1;
                }
            } while (v7 < v8);
            sub_140465670(&g_149e540c0); return;
        }
        v41 = *(uint32_u *)&g_149e540c0;
        v42 = v1 == v41;
        *(uint32_u *)&g_149e540c0 = v42 ? v1 + 0x10000 : v41;
        if (v1 != v41) {
            v1 = v42 ? v2 : (uint64_t)v41;
            continue;
        }
        v43 = ((uint32_t)*(uint64_u *)&g_149e540d0 >> 7) & 0xffffff;
        v44 = *(uint64_u *)&g_149e540d0;
        v45 = v43;
        while (v45 != 0) {
            if (v44 < 4294967296) {
                pause();
                v44 = *(uint64_u *)&g_149e540d0;
            } else {
                v46 = *(uint64_u *)&g_149e540d0;
                v47 = v44 == v46;
                *(uint64_u *)&g_149e540d0 = v47 ? v44 + -4294967296 : v46;
                v48 = v47 ? v44 : v46;
                if (v44 == v48) {
                    v1 = v2;
                    goto continue_b3;
                }
                v44 = v48;
            }
            v45 = v45 - 1;
        }
        v49 = *(uint64_u *)&g_149e540d0;
        do {
            local_90 = v49;
            for (; v49 <= 4294967295; v49 = local_90) {
                if ((uint8_t)sub_140006180(&g_149e540d0, 1, &local_90) != 0) {
                    v1 = v2;
                    goto continue_b3;
                }
            }
            v50 = *(uint64_u *)&g_149e540d0;
            v51 = v49 == v50;
            *(uint64_u *)&g_149e540d0 = v51 ? v49 + -4294967296 : v50;
            v49 = v51 ? v49 : v50;
        } while (local_90 != (uint64_t)v49);
        v1 = v2;
    }
}
