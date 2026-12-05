#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14138e0a0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/1400056a0.h"
#include "unsorted/14003bd80.h"
#include "unsorted/14005c700.h"
#include "unsorted/1401a0620.h"
#include "unsorted/14037f420.h"
#include "unsorted/1407721c0.h"
#include "unsorted/1410be2d0.h"
#include "unsorted/1410be4b0.h"
#include "unsorted/1410be5f0.h"
#include "unsorted/1410be730.h"
#include "unsorted/1410be900.h"
#include "unsorted/1410bead0.h"
#include "unsorted/1410becb0.h"
#include "unsorted/1410c2720.h"
#include "unsorted/1431d2ad0.h"
#include "unsorted/14399dca0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145503b80.h"
#include "unsorted/145512340.h"
#include "unsorted/145647140.h"
#include "unsorted/145755e50.h"
#include "unsorted/145755e90.h"
#include "unsorted/145755f80.h"
#include "unsorted/145755ff0.h"
#include "unsorted/145ed5e00.h"
#include "unsorted/145ed5e40.h"
#include "unsorted/145ed5e80.h"
#include "unsorted/145ed5ec0.h"

void sub_14138e0a0(struct s_14138e0a0_0 *a1)
{
    if (a1->f0x40e0_32 >= 5 && a1->f0x40e4_32 < 5) {
        sub_141390400((void *)a1 + 0x40e0);
    }
    if (a1->f0x4120_32 >= 5 && a1->f0x4124_32 < 5) {
        sub_141390400((void *)a1 + 0x4120);
    }
    if (a1->f0x4160_32 >= 5 && a1->f0x4164_32 < 5) {
        sub_141390400((void *)a1 + 0x4160);
    }
    if (a1->f0x41a0_32 >= 9 && a1->f0x41a4_32 < 9) {
        sub_14399e5d0((void *)a1 + 0x41a0);
    }
    if (a1->f0x4210_32 >= 9 && a1->f0x4214_32 < 9) {
        sub_14399e5d0((void *)a1 + 0x4210);
    }
    if (a1->f0x4280_32 >= 5 && a1->f0x4284_32 < 5) {
        sub_141390400((void *)a1 + 0x4280);
    }
    if (a1->f0x42c0_32 >= 5 && a1->f0x42c4_32 < 5) {
        sub_141390400((void *)a1 + 0x42c0);
    }
    if (a1->f0x4300_32 >= 5 && a1->f0x4304_32 < 5) {
        sub_141390400((void *)a1 + 0x4300);
    }
    sub_145512340((void *)a1 + 64); return;
}

void sub_14138e240(void)
{
    uint8_t local_278[24];
    uint128_t local_258;
    uint8_t local_148[312];

    if (*(uint32_u *)&g_14800e1b4 <= 10) {
        if (*(uint32_u *)&g_14800e1b0 * 1392 > 1399) {
            sub_1431dbd70(local_148);
            sub_1410c3490(&g_14800e1b0);
            *(ptr_u *)&local_278[16] = &local_258;
            *(uint64_u *)local_278 = 1;
            local_258 = u128(0x8080808080808080, 0x8080808080808080);
            sub_1431dc000(local_278, local_148);
            sub_1431dc230(local_278);
            sub_1431d2b10(local_278);
            sub_1410c3490(local_148);
            sub_1431d2b10(local_148);
        }
    }
    return;
}

void sub_14138e2e0(struct s_14138e2e0_0 *a1)
{
    uint8_t local_498[24];
    uint8_t local_478[288];
    uint8_t local_258[576];

    if (a1->f0x4_32 <= 21) {
        if (a1->f0x0_32 * 1392 > 2799) {
            sub_1431dc530(local_258, a1);
            sub_1410be2d0(a1);
            *(ptr_u *)&local_498[16] = local_478;
            *(uint64_u *)local_498 = 2;
            *(uint64_u *)local_478 = 0x8080808080808080;
            *(uint64_u *)&local_478[8] = 0x8080808080808080;
            *(uint64_u *)&local_478[272] = 0x8080808080808080;
            *(uint64_u *)&local_478[280] = 0x8080808080808080;
            sub_1431dc7e0(local_498, local_258);
            sub_1431dca20(a1, local_498);
            sub_145ed5ec0(local_498);
            sub_1410be2d0(local_258);
            sub_145ed5ec0(local_258);
        }
    }
    return;
}

void sub_14138e390(struct s_14138e390_0 *a1)
{
    uint8_t local_378[24];
    uint128_t local_358;
    uint8_t local_1c8[432];

    if (a1->f0x4_32 <= 10) {
        if (a1->f0x0_32 * 1392 > 1399) {
            sub_1431dd500(local_1c8, a1);
            sub_1410becb0(a1);
            *(ptr_u *)&local_378[16] = &local_358;
            *(uint64_u *)local_378 = 1;
            local_358 = u128(0x8080808080808080, 0x8080808080808080);
            sub_1431dd7a0(local_378, local_1c8);
            sub_1431dd9f0(a1, local_378);
            sub_145ed5e40(local_378);
            sub_1410becb0(local_1c8);
            sub_145ed5e40(local_1c8);
        }
    }
    return;
}

void sub_14138e430(struct s_14138e430_0 *a1)
{
    uint8_t local_3f8[24];
    uint128_t local_3d8;
    uint8_t local_208[496];

    if (a1->f0x4_32 <= 10) {
        if (a1->f0x0_32 * 1392 > 1399) {
            sub_1431dcd00(local_208, a1);
            sub_1410bead0(a1);
            *(ptr_u *)&local_3f8[16] = &local_3d8;
            *(uint64_u *)local_3f8 = 1;
            local_3d8 = u128(0x8080808080808080, 0x8080808080808080);
            sub_1431dcfb0(local_3f8, local_208);
            sub_1431dd210(a1, local_3f8);
            sub_145ed5e00(local_3f8);
            sub_1410bead0(local_208);
            sub_145ed5e00(local_208);
        }
    }
    return;
}

void sub_14138e4d0(void)
{
    uint8_t local_278[24];
    uint128_t local_258;
    uint8_t local_148[312];

    if (*(uint32_u *)&g_14800e084 <= 10) {
        if (*(uint32_u *)&g_14800e080 * 1392 > 1399) {
            sub_1431db5b0(local_148);
            sub_1410c3490(&g_14800e080);
            *(ptr_u *)&local_278[16] = &local_258;
            *(uint64_u *)local_278 = 1;
            local_258 = u128(0x8080808080808080, 0x8080808080808080);
            sub_1431db840(local_278, local_148);
            sub_1431dba70(local_278);
            sub_1431d2b10(local_278);
            sub_1410c3490(local_148);
            sub_1431d2b10(local_148);
        }
    }
    return;
}

void sub_14138e570(struct s_14138e570_0 *a1)
{
    uint8_t local_c98[24];
    uint8_t local_c78[800];
    uint8_t local_658[1600];

    if (a1->f0x4_32 <= 21) {
        if (a1->f0x0_32 * 1392 > 2799) {
            sub_145755ff0(local_658, a1);
            sub_1410be730(a1);
            *(ptr_u *)&local_c98[16] = local_c78;
            *(uint64_u *)local_c98 = 2;
            *(uint64_u *)local_c78 = 0x8080808080808080;
            *(uint64_u *)&local_c78[8] = 0x8080808080808080;
            *(uint64_u *)&local_c78[784] = 0x8080808080808080;
            *(uint64_u *)&local_c78[792] = 0x8080808080808080;
            sub_141390230(local_c98, local_658);
            sub_145755e90(a1, local_c98);
            sub_145755e50(local_c98);
            sub_1410be730(local_658);
            sub_145755e50(local_658);
        }
    }
    return;
}

void sub_14138e620(struct s_14138e620_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v17, v23, v24;
    uint64_t v4, v6, v13, v14, v15, v16, v18, v19, v25;
    void *v5, *v7, *v20, *v21, *v26, *v27;
    uint128_t v8, v22;
    struct s_14138e620_32 *v12;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x10_64;
        v6 = v4 * 208;
        v7 = v5 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v2) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v7 + 16;
            v13 = 0;
            while ((v14 = v12->f0x4_32, v15 = (((uint64_t)v12->f0x0_32 + 0x651e95c4d06fbfb1) ^ v14) * 0x9ddfea08eb382d69, v16 = ((v15 >> 47) ^ (v14 ^ v15)) * 0x9ddfea08eb382d69, v17 = ((((uint32_t)(v16 >> 47) ^ (uint32_t)v16) * 0xeb382d69) >> 7) & (v11 - 1), (v2 < v17 ? v11 : 0) + (v2 - v17) > (v1 < v17 ? v11 : 0) + (v1 - v17))) {
                v13 = v13 + 1;
                if (v10 == v13) {
                    v18 = v10;
                    goto L_b5;
                }
                v12 = (void *)v12 + 12;
            }
            v19 = v3;
            v20 = v5 + (uint64_t)v2 * 208;
            *(uint8_t *)(v20 + v19) = *(uint8_t *)(v7 + v13);
            v21 = v20 + v19 * 12;
            *(uint32_u *)(v21 + 24) = v12->f0x8_32;
            *(uint64_u *)(v21 + 16) = v12->f0x0_64;
            v7 = (void *)(a1->f0x10_64 + v6);
            v22 = *(uint128_t *)v7;
            v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
            v18 = v23 != 0 ? ctz32(v23) : 16;
        } else {
            v18 = v10;
            v13 = v3;
        }
        v24 = v18 - 1;
        if (v24 != (uint32_t)v13) {
            v25 = (uint32_t)v13;
            *(uint8_t *)(v7 + v25) = *(uint8_t *)(v7 + v24);
            v26 = v7 + (uint64_t)v24 * 12;
            v27 = v7 + v25 * 12;
            *(uint32_u *)(v27 + 24) = *(uint32_u *)(v26 + 24);
            *(uint64_u *)(v27 + 16) = *(uint64_u *)(v26 + 16);
            v2 = v4;
            v3 = v24;
        } else {
            v2 = v4;
            v3 = v13;
        }
    L_b5:
        if ((uint32_t)v18 != 16) {
            v5 = (void *)a1->f0x10_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    *(uint8_t *)(v5 + (uint64_t)v2 * 208 + v3) = 128;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}

void sub_14138e800(struct s_14138e800_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v17, v22, v23;
    uint64_t v4, v6, v13, v14, v15, v16, v18, v19, v24;
    void *v5, *v7, *v12, *v20;
    uint128_t v8, v21;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x10_64;
        v6 = v4 * 272;
        v7 = v5 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v2) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v7 + 16;
            v13 = 0;
            while ((v14 = *(uint32_u *)(v12 + 4), v15 = (((uint64_t)*(uint32_u *)v12 + 0x651e95c4d06fbfb1) ^ v14) * 0x9ddfea08eb382d69, v16 = ((v15 >> 47) ^ (v14 ^ v15)) * 0x9ddfea08eb382d69, v17 = ((((uint32_t)(v16 >> 47) ^ (uint32_t)v16) * 0xeb382d69) >> 7) & (v11 - 1), (v2 < v17 ? v11 : 0) + (v2 - v17) > (v1 < v17 ? v11 : 0) + (v1 - v17))) {
                v13 = v13 + 1;
                if (v10 == v13) {
                    v18 = v10;
                    v3 = v3;
                    goto L_b12;
                }
                v12 = v12 + 16;
            }
            v19 = v3;
            v20 = v5 + (uint64_t)v2 * 272;
            *(uint8_t *)(v20 + v19) = *(uint8_t *)(v7 + v13);
            *(uint128_u *)(v20 + (v19 << 4) + 16) = *(uint128_u *)v12;
            v7 = (void *)(a1->f0x10_64 + v6);
            v21 = *(uint128_t *)v7;
            v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
            v18 = v22 == 0 ? 16 : ctz32(v22);
        } else {
            v18 = v10;
            v13 = v3;
        }
        v23 = v18 - 1;
        if (v23 != (uint32_t)v13) {
            v24 = (uint32_t)v13;
            *(uint8_t *)(v7 + v24) = *(uint8_t *)(v7 + v23);
            *(uint128_u *)(v7 + (v24 << 4) + 16) = *(uint128_u *)(v7 + ((uint64_t)v23 << 4) + 16);
            v2 = v4;
            v3 = v23;
        } else {
            v2 = v4;
            v3 = v13;
        }
    L_b12:
        if ((uint32_t)v18 != 16) {
            v5 = (void *)a1->f0x10_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    *(uint8_t *)(v5 + (uint64_t)v2 * 272 + v3) = 128;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}

void sub_14138e9e0(struct s_14138e9e0_0 *a1)
{
    uint8_t local_1a58[24];
    uint8_t local_1a38[3136];
    uint8_t local_d38[3360];

    __chkstk();
    if (a1->f0x4_32 <= 177) {
        if (a1->f0x0_32 * 1392 > 0x571b) {
            sub_1431ddcd0(local_d38, a1);
            sub_1410be900(a1);
            *(ptr_u *)&local_1a58[16] = local_1a38;
            *(uint64_u *)local_1a58 = 16;
            *(uint64_u *)local_1a38 = 0x8080808080808080;
            *(uint64_u *)&local_1a38[8] = 0x8080808080808080;
            *(uint64_u *)&local_1a38[208] = 0x8080808080808080;
            *(uint64_u *)&local_1a38[216] = 0x8080808080808080;
            *(uint64_u *)&local_1a38[416] = 0x8080808080808080;
            *(uint64_u *)&local_1a38[424] = 0x8080808080808080;
            *(uint64_u *)&local_1a38[624] = 0x8080808080808080;
            *(uint64_u *)&local_1a38[632] = 0x8080808080808080;
            *(uint64_u *)&local_1a38[832] = 0x8080808080808080;
            *(uint64_u *)&local_1a38[840] = 0x8080808080808080;
            *(uint64_u *)&local_1a38[1040] = 0x8080808080808080;
            *(uint64_u *)&local_1a38[1048] = 0x8080808080808080;
            *(uint64_u *)&local_1a38[1248] = 0x8080808080808080;
            *(uint64_u *)&local_1a38[1256] = 0x8080808080808080;
            *(uint64_u *)&local_1a38[1456] = 0x8080808080808080;
            *(uint64_u *)&local_1a38[1464] = 0x8080808080808080;
            *(uint64_u *)&local_1a38[1664] = 0x8080808080808080;
            *(uint64_u *)&local_1a38[1672] = 0x8080808080808080;
            *(uint64_u *)&local_1a38[1872] = 0x8080808080808080;
            *(uint64_u *)&local_1a38[1880] = 0x8080808080808080;
            *(uint64_u *)&local_1a38[2080] = 0x8080808080808080;
            *(uint64_u *)&local_1a38[2088] = 0x8080808080808080;
            *(uint64_u *)&local_1a38[2288] = 0x8080808080808080;
            *(uint64_u *)&local_1a38[2296] = 0x8080808080808080;
            *(uint64_u *)&local_1a38[2496] = 0x8080808080808080;
            *(uint64_u *)&local_1a38[2504] = 0x8080808080808080;
            *(uint64_u *)&local_1a38[2704] = 0x8080808080808080;
            *(uint64_u *)&local_1a38[2712] = 0x8080808080808080;
            *(uint64_u *)&local_1a38[2912] = 0x8080808080808080;
            *(uint64_u *)&local_1a38[2920] = 0x8080808080808080;
            *(uint64_u *)&local_1a38[3120] = 0x8080808080808080;
            *(uint64_u *)&local_1a38[3128] = 0x8080808080808080;
            sub_1431de060(local_1a58, local_d38);
            sub_1431de2a0(a1, local_1a58);
            sub_145ed5e80(local_1a58);
            sub_1410be900(local_d38);
            sub_145ed5e80(local_d38);
        }
    }
    return;
}

void sub_14138eb00(struct s_14138eb00_0 *a1)
{
    uint32_t v1, v2, v14, v16, v22, v24, v28, v30, v31, v32, v44, v48, v50, v54, v56, v57, v61, v68, v75,
        v81, v83, v87;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v15, v17, v18, v19, v20, v21, v25, v29, v33,
        v34, v35, v36, v37, v38, v39, v41, v42, v43, v46, v47, v51, v55, v58, v59, v60, v62, v63, v64,
        v65, v66, v67, v69, v70, v71, v72, v73, v74, v78, v80, v82, v84, v85, v88;
    void *v23, *v26, *v45, *v49, *v52, *v76, *v77, *v79, *v89, *v90;
    uint128_t v27, v53, v86;
    bool v40;
    uint8_t local_988[24];
    uint8_t local_968[1024];
    uint8_t local_4e8[24];
    uint8_t local_4c8[1024];

    v1 = a1->f0x4_32;
    if (v1 > 88) {
        return;
    }
    v2 = a1->f0x0_32;
    if (v2 * 1392 < 0x2bc0) {
        return;
    }
    *(ptr_u *)&local_4e8[16] = local_4c8;
    *(uint64_u *)local_4e8 = 8;
    *(uint64_u *)local_4c8 = 0x8080808080808080;
    *(uint64_u *)&local_4c8[8] = 0x8080808080808080;
    *(uint64_u *)&local_4c8[144] = 0x8080808080808080;
    *(uint64_u *)&local_4c8[152] = 0x8080808080808080;
    *(uint64_u *)&local_4c8[288] = 0x8080808080808080;
    *(uint64_u *)&local_4c8[296] = 0x8080808080808080;
    *(uint64_u *)&local_4c8[432] = 0x8080808080808080;
    *(uint64_u *)&local_4c8[440] = 0x8080808080808080;
    *(uint64_u *)&local_4c8[576] = 0x8080808080808080;
    *(uint64_u *)&local_4c8[584] = 0x8080808080808080;
    *(uint64_u *)&local_4c8[720] = 0x8080808080808080;
    *(uint64_u *)&local_4c8[728] = 0x8080808080808080;
    *(uint64_u *)&local_4c8[864] = 0x8080808080808080;
    *(uint64_u *)&local_4c8[872] = 0x8080808080808080;
    *(uint64_u *)&local_4c8[1008] = 0x8080808080808080;
    *(uint64_u *)&local_4c8[1016] = 0x8080808080808080;
    if ((((v2 & 0xfffffff) != 8) | (v1 == 0)) != 0) {
        *(uint32_u *)local_4e8 = v2;
        *(uint32_u *)&local_4e8[4] = v1;
        a1->f0x4_32 = 0;
        v3 = (uint64_t)a1 + 32;
        v4 = a1->f0x10_64;
        if (v3 == v4) {
            v3 = v4;
        } else {
            *(uint64_u *)&local_4e8[16] = v4;
            a1->f0x10_64 = v3;
        }
        a1->f0x0_32 = 8;
        *(uint64_u *)v3 = 0x8080808080808080;
        *(uint64_u *)((void *)v3 + 8) = 0x8080808080808080;
        *(uint64_u *)(v3 + 144) = 0x8080808080808080;
        *(uint64_u *)((void *)(v3 + 144) + 8) = 0x8080808080808080;
        *(uint64_u *)(v3 + 288) = 0x8080808080808080;
        *(uint64_u *)((void *)(v3 + 288) + 8) = 0x8080808080808080;
        *(uint64_u *)(v3 + 432) = 0x8080808080808080;
        *(uint64_u *)((void *)(v3 + 432) + 8) = 0x8080808080808080;
        *(uint64_u *)(v3 + 576) = 0x8080808080808080;
        *(uint64_u *)((void *)(v3 + 576) + 8) = 0x8080808080808080;
        *(uint64_u *)(v3 + 720) = 0x8080808080808080;
        *(uint64_u *)((void *)(v3 + 720) + 8) = 0x8080808080808080;
        *(uint64_u *)(v3 + 864) = 0x8080808080808080;
        *(uint64_u *)((void *)(v3 + 864) + 8) = 0x8080808080808080;
        *(uint64_u *)(v3 + 1008) = 0x8080808080808080;
        *(uint64_u *)((void *)(v3 + 1008) + 8) = 0x8080808080808080;
    } else {
        if (v1 < 14) {
            v5 = 8;
            v6 = (uint64_t)local_4c8;
        } else {
            v7 = (uint64_t)((v1 * 100 + 86) / 87) - 1;
            v8 = (v7 >> 1) | v7;
            v9 = (v8 >> 2) | v8;
            v10 = (v9 >> 4) | v9;
            v11 = (v10 >> 8) | v10;
            v12 = (v11 >> 16) | v11;
            v13 = (v12 >> 32) | v12;
            if (v13 < 143) {
                v5 = 8;
                v6 = (uint64_t)local_4c8;
            } else {
                v14 = (uint32_t)((v13 + 1) >> 4);
                v6 = sub_144d9c140(16, ((uint64_t)v14 << 4) + ((uint64_t)v14 << 7));
                if (v6 == 0) {
                    v6 = (uint64_t)local_4c8;
                }
                *(uint64_u *)&local_4e8[16] = v6;
                *(uint32_u *)local_4e8 = v14;
                v5 = v14;
            }
        }
        v15 = 0;
        do {
            *(uint64_u *)(v6 + v15) = 0x8080808080808080;
            *(uint64_u *)((void *)(v6 + v15) + 8) = 0x8080808080808080;
            v15 = v15 + 144;
        } while ((v5 << 4) + (v5 << 7) != v15);
        v16 = a1->f0x0_32;
        if (v16 != 0) {
            v17 = a1->f0x10_64;
            v18 = v17;
            do {
                v19 = 0;
                do {
                    v20 = v18 + v19;
                    if (sub_overflow_s8(0, *(uint8_t *)v20)) goto continue_b20;
                    v21 = v18 + (v19 << 3) + 16;
                    v22 = *(uint32_u *)v21;
                    v23 = *(ptr_u *)&local_4e8[16];
                    v24 = *(uint32_u *)local_4e8 - 1;
                    v25 = (v22 >> 7) & v24;
                    for (;;) {
                        v26 = v23 + v25 * 144;
                        v27 = *(uint128_t *)v26;
                        v28 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                        if (v28 != 0) break;
                        v25 = ((uint32_t)v25 + 1) & v24;
                    }
                    v29 = ctz32(v28);
                    *(uint8_t *)(v26 + v29) = (uint8_t)v22 & 0x7f;
                    *(uint64_u *)(v26 + (v29 << 3) + 16) = *(uint64_u *)v21;
                    *(uint8_t *)v20 = 128;
                continue_b20:
                    v19 = v19 + 1;
                } while (v19 != 16);
                v18 = v18 + 144;
            } while (v18 != (uint64_t)v16 * 144 + v17);
        }
        *(uint32_u *)&local_4e8[4] = a1->f0x4_32;
        a1->f0x4_32 = 0;
    }
    sub_1410be5f0(a1);
    v30 = *(uint32_u *)&local_4e8[4];
    *(ptr_u *)&local_988[16] = local_968;
    *(uint64_u *)local_988 = 8;
    *(uint64_u *)local_968 = 0x8080808080808080;
    *(uint64_u *)&local_968[8] = 0x8080808080808080;
    *(uint64_u *)&local_968[144] = 0x8080808080808080;
    *(uint64_u *)&local_968[152] = 0x8080808080808080;
    *(uint64_u *)&local_968[288] = 0x8080808080808080;
    *(uint64_u *)&local_968[296] = 0x8080808080808080;
    *(uint64_u *)&local_968[432] = 0x8080808080808080;
    *(uint64_u *)&local_968[440] = 0x8080808080808080;
    *(uint64_u *)&local_968[576] = 0x8080808080808080;
    *(uint64_u *)&local_968[584] = 0x8080808080808080;
    *(uint64_u *)&local_968[720] = 0x8080808080808080;
    *(uint64_u *)&local_968[728] = 0x8080808080808080;
    *(uint64_u *)&local_968[864] = 0x8080808080808080;
    *(uint64_u *)&local_968[872] = 0x8080808080808080;
    *(uint64_u *)&local_968[1008] = 0x8080808080808080;
    *(uint64_u *)&local_968[1016] = 0x8080808080808080;
    if (v30 < 112) {
        v31 = v30;
    } else {
        if (v30 < 14) {
            v32 = 1;
        } else {
            v33 = mulhi_u64((uint64_t)v30 * 100 + 86, 0x2f149902f149903) - 1;
            v34 = (v33 >> 1) | v33;
            v35 = (v34 >> 2) | v34;
            v36 = (v35 >> 4) | v35;
            v37 = (v36 >> 8) | v36;
            v38 = (v37 >> 16) | v37;
            v32 = (((v38 >> 32) | v38) + 1) >> 4;
        }
        v39 = *(uint64_u *)&local_988[16];
        v40 = v32 < 9;
        if (v40) {
            v32 = 8;
        } else {
            if (((v39 == 0) | ((uint64_t)local_968 == v39)) == 0) {
                sub_144d9c130(v39);
            }
            *(ptr_u *)&local_988[16] = local_968;
            *(uint32_u *)local_988 = 8;
            if (v40) {
                v39 = (uint64_t)local_968;
            } else {
                v41 = v32;
                v39 = sub_144d9c140(16, (v41 << 4) + (v41 << 7));
                *(uint64_u *)&local_988[16] = v39;
                if (v39 == 0) {
                    *(ptr_u *)&local_988[16] = local_968;
                    v39 = (uint64_t)local_968;
                }
            }
            *(uint32_u *)local_988 = v32;
        }
        v42 = v32;
        v43 = 0;
        do {
            *(uint64_u *)(v39 + v43) = 0x8080808080808080;
            *(uint64_u *)((void *)(v39 + v43) + 8) = 0x8080808080808080;
            v43 = v43 + 144;
        } while ((v42 << 4) + (v42 << 7) != v43);
        v31 = *(uint32_u *)&local_4e8[4];
    }
    if (v31 == 0) {
        v44 = 0;
    } else {
        v45 = *(ptr_u *)&local_4e8[16];
        do {
            v46 = 0;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(v45 + v46))) goto continue_b45;
                v47 = (uint64_t)v45 + (v46 << 3) + 16;
                v48 = *(uint32_u *)v47;
                v49 = *(ptr_u *)&local_988[16];
                v50 = *(uint32_u *)local_988 - 1;
                v51 = (v48 >> 7) & v50;
                for (;;) {
                    v52 = v49 + v51 * 144;
                    v53 = *(uint128_t *)v52;
                    v54 = movemask8x16(v_select8x16(v53, v_neg8x16(v53), v53) & v_ne8x16(v53, 0));
                    if (v54 != 0) break;
                    v51 = ((uint32_t)v51 + 1) & v50;
                }
                v55 = ctz32(v54);
                *(uint8_t *)(v52 + v55) = (uint8_t)v48 & 0x7f;
                *(uint64_u *)(v52 + (v55 << 3) + 16) = *(uint64_u *)v47;
                v31 = v31 - 1;
            continue_b45:
                v46 = v46 + 1;
            } while (v46 != 16);
            v45 = v45 + 144;
        } while (v31 != 0);
        v44 = *(uint32_u *)&local_4e8[4];
    }
    *(uint32_u *)&local_988[4] = v44;
    if ((void *)local_988 != a1) {
        sub_1410be5f0(a1);
        v56 = *(uint32_u *)local_988;
        v57 = *(uint32_u *)&local_988[4];
        if ((((v56 & 0xfffffff) == 8) & (v57 != 0)) != 1) {
            a1->f0x0_32 = v56;
            v58 = (uint64_t)a1 + 32;
            *(uint32_u *)local_988 = 0;
            a1->f0x4_32 = v57;
            *(uint32_u *)&local_988[4] = 0;
            v59 = a1->f0x10_64;
            if (((v59 == 0) | (v58 == v59)) == 0) {
                sub_144d9c130(v59);
            }
            a1->f0x10_64 = v58;
            v60 = *(uint64_u *)&local_988[16];
            if ((uint64_t)local_968 != v60) {
                a1->f0x10_64 = v60;
                *(ptr_u *)&local_988[16] = local_968;
                v60 = (uint64_t)local_968;
            }
            *(uint32_u *)local_988 = 8;
            *(uint64_u *)v60 = 0x8080808080808080;
            *(uint64_u *)((void *)v60 + 8) = 0x8080808080808080;
            *(uint64_u *)(v60 + 144) = 0x8080808080808080;
            *(uint64_u *)((void *)(v60 + 144) + 8) = 0x8080808080808080;
            *(uint64_u *)(v60 + 288) = 0x8080808080808080;
            *(uint64_u *)((void *)(v60 + 288) + 8) = 0x8080808080808080;
            *(uint64_u *)(v60 + 432) = 0x8080808080808080;
            *(uint64_u *)((void *)(v60 + 432) + 8) = 0x8080808080808080;
            *(uint64_u *)(v60 + 576) = 0x8080808080808080;
            *(uint64_u *)((void *)(v60 + 576) + 8) = 0x8080808080808080;
            *(uint64_u *)(v60 + 720) = 0x8080808080808080;
            *(uint64_u *)((void *)(v60 + 720) + 8) = 0x8080808080808080;
            *(uint64_u *)(v60 + 864) = 0x8080808080808080;
            *(uint64_u *)((void *)(v60 + 864) + 8) = 0x8080808080808080;
            *(uint64_u *)(v60 + 1008) = 0x8080808080808080;
            *(uint64_u *)((void *)(v60 + 1008) + 8) = 0x8080808080808080;
        } else {
            if (v57 < 14) {
                v61 = 1;
            } else {
                v62 = mulhi_u64((uint64_t)v57 * 100 + 86, 0x2f149902f149903) - 1;
                v63 = (v62 >> 1) | v62;
                v64 = (v63 >> 2) | v63;
                v65 = (v64 >> 4) | v64;
                v66 = (v65 >> 8) | v65;
                v67 = (v66 >> 16) | v66;
                v61 = (((v67 >> 32) | v67) + 1) >> 4;
            }
            v68 = a1->f0x0_32;
            if (v68 >= v61) {
                v61 = v68;
                v69 = a1->f0x10_64;
            } else {
                v70 = a1->f0x10_64;
                v71 = (uint64_t)a1 + 32;
                if (((v70 == 0) | (v71 == v70)) == 0) {
                    sub_144d9c130(v70);
                }
                a1->f0x10_64 = v71;
                a1->f0x0_32 = 8;
                if (v61 < 9) {
                    a1->f0x0_32 = v61;
                    v69 = v71;
                } else {
                    v72 = v61;
                    v69 = sub_144d9c140(16, (v72 << 4) + (v72 << 7));
                    a1->f0x10_64 = v69;
                    if (v69 == 0) {
                        a1->f0x10_64 = v71;
                        v69 = v71;
                    }
                    a1->f0x0_32 = v61;
                }
            }
            v73 = v61;
            v74 = 0;
            do {
                *(uint64_u *)(v69 + v74) = 0x8080808080808080;
                *(uint64_u *)((void *)(v69 + v74) + 8) = 0x8080808080808080;
                v74 = v74 + 144;
            } while ((v73 << 4) + (v73 << 7) != v74);
            v75 = *(uint32_u *)local_988;
            if (v75 != 0) {
                v76 = *(ptr_u *)&local_988[16];
                v77 = v76;
                do {
                    v78 = 0;
                    do {
                        v79 = v77 + v78;
                        if (sub_overflow_s8(0, *(uint8_t *)v79)) goto continue_b71;
                        v80 = (uint64_t)v77 + (v78 << 3) + 16;
                        v81 = *(uint32_u *)v80;
                        v82 = a1->f0x10_64;
                        v83 = a1->f0x0_32 - 1;
                        v84 = (v81 >> 7) & v83;
                        for (;;) {
                            v85 = v82 + v84 * 144;
                            v86 = *(uint128_t *)v85;
                            v87 = movemask8x16(v_select8x16(v86, v_neg8x16(v86), v86) & v_ne8x16(v86, 0));
                            if (v87 != 0) break;
                            v84 = ((uint32_t)v84 + 1) & v83;
                        }
                        v88 = ctz32(v87);
                        *(uint8_t *)(v85 + v88) = (uint8_t)v81 & 0x7f;
                        *(uint64_u *)(v85 + (v88 << 3) + 16) = *(uint64_u *)v80;
                        *(uint8_t *)v79 = 128;
                    continue_b71:
                        v78 = v78 + 1;
                    } while (v78 != 16);
                    v77 = v77 + 144;
                } while ((uint64_t)v77 != (uint64_t)v75 * 144 + (uint64_t)v76);
            }
            a1->f0x4_32 = *(uint32_u *)&local_988[4];
            *(uint32_u *)&local_988[4] = 0;
        }
    }
    sub_1410be5f0(local_988);
    v89 = *(ptr_u *)&local_988[16];
    if (((v89 == NULL) | ((void *)local_968 == v89)) == 0) {
        sub_144d9c130(v89);
    }
    sub_1410be5f0(local_4e8);
    sub_1410be5f0(local_4e8);
    v90 = *(ptr_u *)&local_4e8[16];
    if (((v90 == NULL) | ((void *)local_4c8 == v90)) == 0) {
        sub_144d9c130(v90);
    }
    return;
}

void sub_14138f290(struct s_14138f290_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v17, v24, v25;
    uint64_t v4, v6, v13, v14, v15, v16, v18, v19, v22, v26;
    void *v5, *v7, *v12, *v20, *v27, *v29;
    uint128_t v8, v23;
    v256_t v21, v28;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x10_64;
        v6 = v4 * 784;
        v7 = v5 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v2) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v7 + 16;
            v13 = 0;
            while ((v14 = *(uint32_u *)(v12 + 4), v15 = (((uint64_t)*(uint32_u *)v12 + 0x651e95c4d06fbfb1) ^ v14) * 0x9ddfea08eb382d69, v16 = ((v15 >> 47) ^ (v14 ^ v15)) * 0x9ddfea08eb382d69, v17 = ((((uint32_t)(v16 >> 47) ^ (uint32_t)v16) * 0xeb382d69) >> 7) & (v11 - 1), (v2 < v17 ? v11 : 0) + (v2 - v17) > (v1 < v17 ? v11 : 0) + (v1 - v17))) {
                v13 = v13 + 1;
                if (v10 == v13) {
                    v18 = v10;
                    goto L_b5;
                }
                v12 = v12 + 48;
            }
            v19 = v3;
            v20 = v5 + (uint64_t)v2 * 784;
            *(uint8_t *)(v20 + v19) = *(uint8_t *)(v7 + v13);
            v21 = *(v256_u *)v12;
            v22 = v19 * 48 + (uint64_t)v20;
            *(v256_u *)(v22 + 32) = *(v256_u *)(v12 + 16);
            *(v256_u *)(v22 + 16) = v21;
            v7 = (void *)(a1->f0x10_64 + v6);
            v23 = *(uint128_t *)v7;
            v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
            v18 = v24 != 0 ? ctz32(v24) : 16;
        } else {
            v18 = v10;
            v13 = v3;
        }
        v25 = v18 - 1;
        if (v25 != (uint32_t)v13) {
            v26 = (uint32_t)v13;
            *(uint8_t *)(v7 + v26) = *(uint8_t *)(v7 + v25);
            v27 = v7 + (uint64_t)v25 * 48;
            v28 = *(v256_u *)(v27 + 16);
            v29 = v7 + v26 * 48;
            *(v256_u *)(v29 + 32) = *(v256_u *)(v27 + 32);
            *(v256_u *)(v29 + 16) = v28;
            v2 = v4;
            v3 = v25;
        } else {
            v2 = v4;
            v3 = v13;
        }
    L_b5:
        if ((uint32_t)v18 != 16) {
            v5 = (void *)a1->f0x10_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    *(uint8_t *)(v5 + (uint64_t)v2 * 784 + v3) = 128;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}

void sub_14138f4b0(struct s_14138f4b0_0 *a1)
{
    uint32_t v1, v2, v15, v17, v25, v28, v32, v33, v34, v35, v37, v47, v53, v56, v60, v61, v62, v63, v67,
        v75, v81, v91, v93, v97, v98;
    struct s_14138f4b0_32 *v3;
    void *v4, *v5, *v18, *v19, *v21, *v22, *v30, *v48, *v50, *v58, *v76, *v77, *v78, *v82, *v83, *v85,
        *v89, *v95, *v99, *v100;
    uint64_t v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v20, v23, v24, v26, v27, v29, v38, v39, v40,
        v41, v42, v43, v44, v46, v49, v51, v52, v54, v55, v57, v64, v65, v66, v68, v69, v70, v71, v72,
        v73, v80, v84, v87, v88, v90, v92, v94;
    uint128_t v31, v59, v96;
    struct s_14138f4b0_34 *v36;
    bool v45;
    struct s_14138f4b0_35 *v74, *v79;
    struct s_14138f4b0_36 *v86;
    uint64_t local_22a0;
    uint8_t local_2298[24];
    uint8_t local_2278[4096];
    uint8_t local_1178[24];
    uint8_t local_1158[4096];

    __chkstk();
    v1 = a1->f0x4_32;
    if (v1 > 177) {
        return;
    }
    v2 = a1->f0x0_32;
    if (v2 * 1392 < 0x571c) {
        return;
    }
    local_22a0 = (uint64_t)a1;
    *(ptr_u *)&local_1178[16] = local_1158;
    *(uint64_u *)local_1178 = 16;
    *(uint64_u *)local_1158 = 0x8080808080808080;
    *(uint64_u *)&local_1158[8] = 0x8080808080808080;
    *(uint64_u *)&local_1158[272] = 0x8080808080808080;
    *(uint64_u *)&local_1158[280] = 0x8080808080808080;
    *(uint64_u *)&local_1158[544] = 0x8080808080808080;
    *(uint64_u *)&local_1158[552] = 0x8080808080808080;
    *(uint64_u *)&local_1158[816] = 0x8080808080808080;
    *(uint64_u *)&local_1158[824] = 0x8080808080808080;
    *(uint64_u *)&local_1158[1088] = 0x8080808080808080;
    *(uint64_u *)&local_1158[1096] = 0x8080808080808080;
    *(uint64_u *)&local_1158[1360] = 0x8080808080808080;
    *(uint64_u *)&local_1158[1368] = 0x8080808080808080;
    *(uint64_u *)&local_1158[1632] = 0x8080808080808080;
    *(uint64_u *)&local_1158[1640] = 0x8080808080808080;
    *(uint64_u *)&local_1158[1904] = 0x8080808080808080;
    *(uint64_u *)&local_1158[1912] = 0x8080808080808080;
    *(uint64_u *)&local_1158[2176] = 0x8080808080808080;
    *(uint64_u *)&local_1158[2184] = 0x8080808080808080;
    *(uint64_u *)&local_1158[2448] = 0x8080808080808080;
    *(uint64_u *)&local_1158[2456] = 0x8080808080808080;
    *(uint64_u *)&local_1158[2720] = 0x8080808080808080;
    *(uint64_u *)&local_1158[2728] = 0x8080808080808080;
    *(uint64_u *)&local_1158[2992] = 0x8080808080808080;
    *(uint64_u *)&local_1158[3000] = 0x8080808080808080;
    *(uint64_u *)&local_1158[3264] = 0x8080808080808080;
    *(uint64_u *)&local_1158[3272] = 0x8080808080808080;
    *(uint64_u *)&local_1158[3536] = 0x8080808080808080;
    *(uint64_u *)&local_1158[3544] = 0x8080808080808080;
    *(uint64_u *)&local_1158[3808] = 0x8080808080808080;
    *(uint64_u *)&local_1158[3816] = 0x8080808080808080;
    *(uint64_u *)&local_1158[4080] = 0x8080808080808080;
    *(uint64_u *)&local_1158[4088] = 0x8080808080808080;
    if ((((v2 & 0xfffffff) != 16) | (v1 == 0)) != 0) {
        v3 = (struct s_14138f4b0_32 *)local_22a0;
        *(uint32_u *)local_1178 = v2;
        *(uint32_u *)&local_1178[4] = v1;
        v3->f0x4_32 = 0;
        *(ptr_u *)&local_1178[16] = local_1158;
        v4 = (void *)v3 + 32;
        v5 = (void *)v3->f0x10_64;
        if (v4 == v5) {
            v4 = v5;
        } else {
            *(ptr_u *)&local_1178[16] = v5;
            v3->f0x10_64 = (uint64_t)v4;
        }
        v3->f0x0_32 = 16;
        *(uint64_u *)v4 = 0x8080808080808080;
        *(uint64_u *)(v4 + 8) = 0x8080808080808080;
        *(uint64_u *)(v4 + 272) = 0x8080808080808080;
        *(uint64_u *)(v4 + 280) = 0x8080808080808080;
        *(uint64_u *)(v4 + 544) = 0x8080808080808080;
        *(uint64_u *)(v4 + 552) = 0x8080808080808080;
        *(uint64_u *)(v4 + 816) = 0x8080808080808080;
        *(uint64_u *)(v4 + 824) = 0x8080808080808080;
        *(uint64_u *)(v4 + 1088) = 0x8080808080808080;
        *(uint64_u *)(v4 + 1096) = 0x8080808080808080;
        *(uint64_u *)(v4 + 1360) = 0x8080808080808080;
        *(uint64_u *)(v4 + 1368) = 0x8080808080808080;
        *(uint64_u *)(v4 + 1632) = 0x8080808080808080;
        *(uint64_u *)(v4 + 1640) = 0x8080808080808080;
        *(uint64_u *)(v4 + 1904) = 0x8080808080808080;
        *(uint64_u *)(v4 + 1912) = 0x8080808080808080;
        *(uint64_u *)(v4 + 2176) = 0x8080808080808080;
        *(uint64_u *)(v4 + 2184) = 0x8080808080808080;
        *(uint64_u *)(v4 + 2448) = 0x8080808080808080;
        *(uint64_u *)(v4 + 2456) = 0x8080808080808080;
        *(uint64_u *)(v4 + 2720) = 0x8080808080808080;
        *(uint64_u *)(v4 + 2728) = 0x8080808080808080;
        *(uint64_u *)(v4 + 2992) = 0x8080808080808080;
        *(uint64_u *)(v4 + 3000) = 0x8080808080808080;
        *(uint64_u *)(v4 + 3264) = 0x8080808080808080;
        *(uint64_u *)(v4 + 3272) = 0x8080808080808080;
        *(uint64_u *)(v4 + 3536) = 0x8080808080808080;
        *(uint64_u *)(v4 + 3544) = 0x8080808080808080;
        *(uint64_u *)(v4 + 3808) = 0x8080808080808080;
        *(uint64_u *)(v4 + 3816) = 0x8080808080808080;
        *(uint64_u *)(v4 + 4080) = 0x8080808080808080;
        *(uint64_u *)(v4 + 4088) = 0x8080808080808080;
    } else {
        if (v1 < 14) {
            v6 = 16;
            v7 = (uint64_t)local_1158;
        } else {
            v8 = (uint64_t)((v1 * 100 + 86) / 87) - 1;
            v9 = (v8 >> 1) | v8;
            v10 = (v9 >> 2) | v9;
            v11 = (v10 >> 4) | v10;
            v12 = (v11 >> 8) | v11;
            v13 = (v12 >> 16) | v12;
            v14 = (v13 >> 32) | v13;
            if (v14 < 271) {
                v6 = 16;
                v7 = (uint64_t)local_1158;
            } else {
                *(ptr_u *)&local_1178[16] = local_1158;
                v15 = (uint32_t)((v14 + 1) >> 4);
                v7 = sub_144d9c140(16, (uint64_t)v15 * 272);
                if (v7 == 0) {
                    v7 = (uint64_t)local_1158;
                }
                *(uint64_u *)&local_1178[16] = v7;
                *(uint32_u *)local_1178 = v15;
                v6 = v15;
            }
        }
        v16 = 0;
        do {
            *(uint64_u *)(v7 + v16) = 0x8080808080808080;
            *(uint64_u *)((void *)(v7 + v16) + 8) = 0x8080808080808080;
            v16 = v16 + 272;
        } while (v6 * 272 != v16);
        v17 = *(uint32_u *)local_22a0;
        if (v17 != 0) {
            v18 = *(ptr_u *)(local_22a0 + 16);
            v19 = v18;
            do {
                v20 = 0;
                do {
                    v21 = v19 + v20;
                    if (sub_overflow_s8(0, *(uint8_t *)v21)) goto continue_b20;
                    v22 = *(ptr_u *)&local_1178[16];
                    v23 = (uint64_t)v19 + 16 + (v20 << 4);
                    v24 = *(uint32_u *)(v23 + 4);
                    v25 = *(uint32_u *)local_1178 - 1;
                    v26 = (((uint64_t)*(uint32_u *)v23 + 0x651e95c4d06fbfb1) ^ v24) * 0x9ddfea08eb382d69;
                    v27 = ((v26 >> 47) ^ (v24 ^ v26)) * 0x9ddfea08eb382d69;
                    v28 = ((v27 >> 47) ^ v27) * 0xeb382d69;
                    v29 = (v28 >> 7) & v25;
                    for (;;) {
                        v30 = v22 + v29 * 272;
                        v31 = *(uint128_t *)v30;
                        v32 = movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0));
                        if (v32 != 0) break;
                        v29 = ((uint32_t)v29 + 1) & v25;
                    }
                    v33 = ctz32(v32);
                    *(uint8_t *)(v30 + v33) = (uint8_t)v28 & 0x7f;
                    *(uint128_u *)(v30 + (v33 << 4) + 16) = *(uint128_u *)v23;
                    *(uint8_t *)v21 = 128;
                continue_b20:
                    v20 = v20 + 1;
                } while (v20 != 16);
                v19 = v19 + 272;
            } while ((uint64_t)v19 != (uint64_t)v17 * 272 + (uint64_t)v18);
        }
        v3 = (struct s_14138f4b0_32 *)local_22a0;
        *(uint32_u *)&local_1178[4] = v3->f0x4_32;
        v3->f0x4_32 = 0;
    }
    sub_1410be4b0(v3);
    v34 = *(uint32_u *)&local_1178[4];
    *(ptr_u *)&local_2298[16] = local_2278;
    *(uint64_u *)local_2298 = 16;
    *(uint64_u *)local_2278 = 0x8080808080808080;
    *(uint64_u *)&local_2278[8] = 0x8080808080808080;
    *(uint64_u *)&local_2278[272] = 0x8080808080808080;
    *(uint64_u *)&local_2278[280] = 0x8080808080808080;
    *(uint64_u *)&local_2278[544] = 0x8080808080808080;
    *(uint64_u *)&local_2278[552] = 0x8080808080808080;
    *(uint64_u *)&local_2278[816] = 0x8080808080808080;
    *(uint64_u *)&local_2278[824] = 0x8080808080808080;
    *(uint64_u *)&local_2278[1088] = 0x8080808080808080;
    *(uint64_u *)&local_2278[1096] = 0x8080808080808080;
    *(uint64_u *)&local_2278[1360] = 0x8080808080808080;
    *(uint64_u *)&local_2278[1368] = 0x8080808080808080;
    *(uint64_u *)&local_2278[1632] = 0x8080808080808080;
    *(uint64_u *)&local_2278[1640] = 0x8080808080808080;
    *(uint64_u *)&local_2278[1904] = 0x8080808080808080;
    *(uint64_u *)&local_2278[1912] = 0x8080808080808080;
    *(uint64_u *)&local_2278[2176] = 0x8080808080808080;
    *(uint64_u *)&local_2278[2184] = 0x8080808080808080;
    *(uint64_u *)&local_2278[2448] = 0x8080808080808080;
    *(uint64_u *)&local_2278[2456] = 0x8080808080808080;
    *(uint64_u *)&local_2278[2720] = 0x8080808080808080;
    *(uint64_u *)&local_2278[2728] = 0x8080808080808080;
    *(uint64_u *)&local_2278[2992] = 0x8080808080808080;
    *(uint64_u *)&local_2278[3000] = 0x8080808080808080;
    *(uint64_u *)&local_2278[3264] = 0x8080808080808080;
    *(uint64_u *)&local_2278[3272] = 0x8080808080808080;
    *(uint64_u *)&local_2278[3536] = 0x8080808080808080;
    *(uint64_u *)&local_2278[3544] = 0x8080808080808080;
    *(uint64_u *)&local_2278[3808] = 0x8080808080808080;
    *(uint64_u *)&local_2278[3816] = 0x8080808080808080;
    *(uint64_u *)&local_2278[4080] = 0x8080808080808080;
    *(uint64_u *)&local_2278[4088] = 0x8080808080808080;
    if (v34 < 223) {
        v35 = v34;
        v36 = (struct s_14138f4b0_34 *)local_22a0;
    } else {
        if (v34 < 14) {
            v37 = 1;
        } else {
            v38 = mulhi_u64((uint64_t)v34 * 100 + 86, 0x2f149902f149903) - 1;
            v39 = (v38 >> 1) | v38;
            v40 = (v39 >> 2) | v39;
            v41 = (v40 >> 4) | v40;
            v42 = (v41 >> 8) | v41;
            v43 = (v42 >> 16) | v42;
            v37 = (((v43 >> 32) | v43) + 1) >> 4;
        }
        v44 = *(uint64_u *)&local_2298[16];
        v36 = (struct s_14138f4b0_34 *)local_22a0;
        v45 = v37 < 17;
        if (v45) {
            v37 = 16;
        } else {
            if (((v44 == 0) | ((uint64_t)local_2278 == v44)) == 0) {
                sub_144d9c130(v44);
                v36 = (struct s_14138f4b0_34 *)local_22a0;
            }
            *(ptr_u *)&local_2298[16] = local_2278;
            *(uint32_u *)local_2298 = 16;
            if (v45) {
                v44 = (uint64_t)local_2278;
            } else {
                v44 = sub_144d9c140(16, (uint64_t)v37 * 272);
                v36 = (struct s_14138f4b0_34 *)local_22a0;
                *(uint64_u *)&local_2298[16] = v44;
                if (v44 == 0) {
                    *(ptr_u *)&local_2298[16] = local_2278;
                    v44 = (uint64_t)local_2278;
                }
            }
            *(uint32_u *)local_2298 = v37;
        }
        v46 = 0;
        do {
            *(uint64_u *)(v44 + v46) = 0x8080808080808080;
            *(uint64_u *)((void *)(v44 + v46) + 8) = 0x8080808080808080;
            v46 = v46 + 272;
        } while ((uint64_t)v37 * 272 != v46);
        v35 = *(uint32_u *)&local_1178[4];
    }
    if (v35 == 0) {
        v47 = 0;
    } else {
        v48 = *(ptr_u *)&local_1178[16];
        do {
            v49 = 0;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(v48 + v49))) goto continue_b46;
                v50 = *(ptr_u *)&local_2298[16];
                v51 = (uint64_t)v48 + 16 + (v49 << 4);
                v52 = *(uint32_u *)(v51 + 4);
                v53 = *(uint32_u *)local_2298 - 1;
                v54 = (((uint64_t)*(uint32_u *)v51 + 0x651e95c4d06fbfb1) ^ v52) * 0x9ddfea08eb382d69;
                v55 = ((v54 >> 47) ^ (v52 ^ v54)) * 0x9ddfea08eb382d69;
                v56 = ((v55 >> 47) ^ v55) * 0xeb382d69;
                v57 = (v56 >> 7) & v53;
                for (;;) {
                    v58 = v50 + v57 * 272;
                    v59 = *(uint128_t *)v58;
                    v60 = movemask8x16(v_select8x16(v59, v_neg8x16(v59), v59) & v_ne8x16(v59, 0));
                    if (v60 != 0) break;
                    v57 = ((uint32_t)v57 + 1) & v53;
                }
                v61 = ctz32(v60);
                *(uint8_t *)(v58 + v61) = (uint8_t)v56 & 0x7f;
                *(uint128_u *)(v58 + (v61 << 4) + 16) = *(uint128_u *)v51;
                v35 = v35 - 1;
            continue_b46:
                v49 = v49 + 1;
            } while (v49 != 16);
            v48 = v48 + 272;
        } while (v35 != 0);
        v47 = *(uint32_u *)&local_1178[4];
        v36 = (struct s_14138f4b0_34 *)local_22a0;
    }
    *(uint32_u *)&local_2298[4] = v47;
    if ((void *)local_2298 != v36) {
        sub_1410be4b0(v36);
        v62 = *(uint32_u *)local_2298;
        v63 = *(uint32_u *)&local_2298[4];
        if ((((v62 & 0xfffffff) == 16) & (v63 != 0)) != 1) {
            v36->f0x0_32 = v62;
            v64 = (uint64_t)v36 + 32;
            *(uint32_u *)local_2298 = 0;
            v36->f0x4_32 = v63;
            *(uint32_u *)&local_2298[4] = 0;
            v65 = v36->f0x10_64;
            if (((v65 == 0) | (v64 == v65)) == 0) {
                sub_144d9c130(v65);
                v36 = (struct s_14138f4b0_34 *)local_22a0;
            }
            v36->f0x10_64 = v64;
            v66 = *(uint64_u *)&local_2298[16];
            if ((uint64_t)local_2278 != v66) {
                v36->f0x10_64 = v66;
                *(ptr_u *)&local_2298[16] = local_2278;
                v66 = (uint64_t)local_2278;
            }
            *(uint32_u *)local_2298 = 16;
            *(uint64_u *)v66 = 0x8080808080808080;
            *(uint64_u *)((void *)v66 + 8) = 0x8080808080808080;
            *(uint64_u *)(v66 + 272) = 0x8080808080808080;
            *(uint64_u *)((void *)(v66 + 272) + 8) = 0x8080808080808080;
            *(uint64_u *)(v66 + 544) = 0x8080808080808080;
            *(uint64_u *)((void *)(v66 + 544) + 8) = 0x8080808080808080;
            *(uint64_u *)(v66 + 816) = 0x8080808080808080;
            *(uint64_u *)((void *)(v66 + 816) + 8) = 0x8080808080808080;
            *(uint64_u *)(v66 + 1088) = 0x8080808080808080;
            *(uint64_u *)((void *)(v66 + 1088) + 8) = 0x8080808080808080;
            *(uint64_u *)(v66 + 1360) = 0x8080808080808080;
            *(uint64_u *)((void *)(v66 + 1360) + 8) = 0x8080808080808080;
            *(uint64_u *)(v66 + 1632) = 0x8080808080808080;
            *(uint64_u *)((void *)(v66 + 1632) + 8) = 0x8080808080808080;
            *(uint64_u *)(v66 + 1904) = 0x8080808080808080;
            *(uint64_u *)((void *)(v66 + 1904) + 8) = 0x8080808080808080;
            *(uint64_u *)(v66 + 2176) = 0x8080808080808080;
            *(uint64_u *)((void *)(v66 + 2176) + 8) = 0x8080808080808080;
            *(uint64_u *)(v66 + 2448) = 0x8080808080808080;
            *(uint64_u *)((void *)(v66 + 2448) + 8) = 0x8080808080808080;
            *(uint64_u *)(v66 + 2720) = 0x8080808080808080;
            *(uint64_u *)((void *)(v66 + 2720) + 8) = 0x8080808080808080;
            *(uint64_u *)(v66 + 2992) = 0x8080808080808080;
            *(uint64_u *)((void *)(v66 + 2992) + 8) = 0x8080808080808080;
            *(uint64_u *)(v66 + 3264) = 0x8080808080808080;
            *(uint64_u *)((void *)(v66 + 3264) + 8) = 0x8080808080808080;
            *(uint64_u *)(v66 + 3536) = 0x8080808080808080;
            *(uint64_u *)((void *)(v66 + 3536) + 8) = 0x8080808080808080;
            *(uint64_u *)(v66 + 3808) = 0x8080808080808080;
            *(uint64_u *)((void *)(v66 + 3808) + 8) = 0x8080808080808080;
            *(uint64_u *)(v66 + 4080) = 0x8080808080808080;
            *(uint64_u *)((void *)(v66 + 4080) + 8) = 0x8080808080808080;
        } else {
            if (v63 < 14) {
                v67 = 1;
            } else {
                v68 = mulhi_u64((uint64_t)v63 * 100 + 86, 0x2f149902f149903) - 1;
                v69 = (v68 >> 1) | v68;
                v70 = (v69 >> 2) | v69;
                v71 = (v70 >> 4) | v70;
                v72 = (v71 >> 8) | v71;
                v73 = (v72 >> 16) | v72;
                v67 = (((v73 >> 32) | v73) + 1) >> 4;
            }
            v74 = (struct s_14138f4b0_35 *)local_22a0;
            v75 = v74->f0x0_32;
            if (v75 >= v67) {
                v67 = v75;
                v76 = (void *)v74->f0x10_64;
            } else {
                v77 = (void *)v74->f0x10_64;
                v78 = (void *)v74 + 32;
                if (((v77 == NULL) | (v78 == v77)) == 0) {
                    sub_144d9c130(v77);
                    v74 = (struct s_14138f4b0_35 *)local_22a0;
                }
                v74->f0x10_64 = (uint64_t)v78;
                v74->f0x0_32 = 16;
                if (v67 < 17) {
                    v74->f0x0_32 = v67;
                    v76 = v78;
                } else {
                    v76 = (void *)sub_144d9c140(16, (uint64_t)v67 * 272);
                    v79 = (struct s_14138f4b0_35 *)local_22a0;
                    v79->f0x10_64 = (uint64_t)v76;
                    if (v76 == NULL) {
                        v79->f0x10_64 = (uint64_t)v78;
                        v76 = v78;
                    }
                    v79->f0x0_32 = v67;
                }
            }
            v80 = 0;
            do {
                *(uint64_u *)(v76 + v80) = 0x8080808080808080;
                *(uint64_u *)(v76 + v80 + 8) = 0x8080808080808080;
                v80 = v80 + 272;
            } while ((uint64_t)v67 * 272 != v80);
            v81 = *(uint32_u *)local_2298;
            if (v81 != 0) {
                v82 = *(ptr_u *)&local_2298[16];
                v83 = v82;
                do {
                    v84 = 0;
                    do {
                        v85 = v83 + v84;
                        if (sub_overflow_s8(0, *(uint8_t *)v85)) goto continue_b72;
                        v86 = (struct s_14138f4b0_36 *)local_22a0;
                        v87 = (uint64_t)v83 + 16 + (v84 << 4);
                        v88 = *(uint32_u *)(v87 + 4);
                        v89 = (void *)v86->f0x10_64;
                        v90 = (((uint64_t)*(uint32_u *)v87 + 0x651e95c4d06fbfb1) ^ v88) * 0x9ddfea08eb382d69;
                        v91 = v86->f0x0_32 - 1;
                        v92 = ((v90 >> 47) ^ (v88 ^ v90)) * 0x9ddfea08eb382d69;
                        v93 = ((v92 >> 47) ^ v92) * 0xeb382d69;
                        v94 = (v93 >> 7) & v91;
                        for (;;) {
                            v95 = v89 + v94 * 272;
                            v96 = *(uint128_t *)v95;
                            v97 = movemask8x16(v_select8x16(v96, v_neg8x16(v96), v96) & v_ne8x16(v96, 0));
                            if (v97 != 0) break;
                            v94 = ((uint32_t)v94 + 1) & v91;
                        }
                        v98 = ctz32(v97);
                        *(uint8_t *)(v95 + v98) = (uint8_t)v93 & 0x7f;
                        *(uint128_u *)(v95 + (v98 << 4) + 16) = *(uint128_u *)v87;
                        *(uint8_t *)v85 = 128;
                    continue_b72:
                        v84 = v84 + 1;
                    } while (v84 != 16);
                    v83 = v83 + 272;
                } while ((uint64_t)v83 != (uint64_t)v81 * 272 + (uint64_t)v82);
            }
            *(uint32_u *)(local_22a0 + 4) = *(uint32_u *)&local_2298[4];
            *(uint32_u *)&local_2298[4] = 0;
        }
    }
    sub_1410be4b0(local_2298);
    v99 = *(ptr_u *)&local_2298[16];
    if (((v99 == NULL) | ((void *)local_2278 == v99)) == 0) {
        sub_144d9c130(v99);
    }
    sub_1410be4b0(local_1178);
    sub_1410be4b0(local_1178);
    v100 = *(ptr_u *)&local_1178[16];
    if (((v100 == NULL) | ((void *)local_1158 == v100)) == 0) {
        sub_144d9c130(v100);
    }
    return;
}

void sub_14138fee0(struct s_14138fee0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v9, v10, v11, v17, v23, v24;
    uint64_t v4, v6, v13, v14, v15, v16, v18, v19, v25;
    void *v5, *v7, *v20, *v21, *v26, *v27;
    uint128_t v8, v22;
    struct s_14138fee0_32 *v12;

    v1 = a2 >> 4;
    v2 = v1;
    v3 = a2 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = (void *)a1->f0x10_64;
        v6 = v4 * 400;
        v7 = v5 + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (v1 != v2) {
            if (v10 == 0) break;
            v11 = a1->f0x0_32;
            v12 = v7 + 16;
            v13 = 0;
            while ((v14 = v12->f0x4_32, v15 = (((uint64_t)v12->f0x0_32 + 0x651e95c4d06fbfb1) ^ v14) * 0x9ddfea08eb382d69, v16 = ((v15 >> 47) ^ (v14 ^ v15)) * 0x9ddfea08eb382d69, v17 = ((((uint32_t)(v16 >> 47) ^ (uint32_t)v16) * 0xeb382d69) >> 7) & (v11 - 1), v2 - v17 + (v2 < v17 ? v11 : 0) > (v1 < v17 ? v11 : 0) + (v1 - v17))) {
                v13 = v13 + 1;
                if (v10 == v13) {
                    v18 = v10;
                    goto L_b5;
                }
                v12 = (void *)v12 + 24;
            }
            v19 = v3;
            v20 = v5 + (uint64_t)v2 * 400;
            *(uint8_t *)(v20 + v19) = *(uint8_t *)(v7 + v13);
            v21 = v20 + v19 * 24;
            *(uint64_u *)(v21 + 32) = v12->f0x10_64;
            *(uint128_u *)(v21 + 16) = *(uint128_u *)v12;
            v7 = (void *)(a1->f0x10_64 + v6);
            v22 = *(uint128_t *)v7;
            v23 = movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0));
            v18 = v23 != 0 ? ctz32(v23) : 16;
        } else {
            v18 = v10;
            v13 = v3;
        }
        v24 = v18 - 1;
        if (v24 != (uint32_t)v13) {
            v25 = (uint32_t)v13;
            *(uint8_t *)(v7 + v25) = *(uint8_t *)(v7 + v24);
            v26 = v7 + (uint64_t)v24 * 24;
            v27 = v7 + v25 * 24;
            *(uint64_u *)(v27 + 32) = *(uint64_u *)(v26 + 32);
            *(uint128_u *)(v27 + 16) = *(uint128_u *)(v26 + 16);
            v2 = v4;
            v3 = v24;
        } else {
            v2 = v4;
            v3 = v13;
        }
    L_b5:
        if ((uint32_t)v18 != 16) {
            v5 = (void *)a1->f0x10_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    *(uint8_t *)(v5 + (uint64_t)v2 * 400 + v3) = 128;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}

void sub_1413900c0(struct s_1413900c0_0 *a1, struct s_1413900c0_1 *a2)
{
    uint32_t v1, v9, v12, v16, v18, v19, v20;
    void *v2, *v3, *v5, *v6, *v14, *v22;
    uint64_t v4, v7, v8, v10, v11, v13;
    uint128_t v15, v17;
    v256_t v21;

    v1 = a2->f0x0_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x10_64;
        v3 = v2;
        do {
            v4 = 0;
            do {
                v5 = v3 + v4;
                if (sub_overflow_s8(0, *(uint8_t *)v5)) goto continue_b7;
                v6 = (void *)a1->f0x10_64;
                v7 = (uint64_t)v3 + 16 + v4 * 48;
                v8 = *(uint32_u *)(v7 + 4);
                v9 = a1->f0x0_32 - 1;
                v10 = (((uint64_t)*(uint32_u *)v7 + 0x651e95c4d06fbfb1) ^ v8) * 0x9ddfea08eb382d69;
                v11 = ((v10 >> 47) ^ (v8 ^ v10)) * 0x9ddfea08eb382d69;
                v12 = ((v11 >> 47) ^ v11) * 0xeb382d69;
                v13 = (v12 >> 7) & v9;
                v14 = v6 + v13 * 784;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0));
                if (v16 == 0) {
                    for (;;) {
                        v13 = ((uint32_t)v13 + 1) & v9;
                        v14 = v6 + v13 * 784;
                        v17 = *(uint128_t *)v14;
                        v18 = movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0));
                        if (v18 != 0) {
                            v19 = v18;
                            break;
                        }
                    }
                } else {
                    v19 = v16;
                }
                v20 = ctz32(v19);
                *(uint8_t *)(v14 + v20) = (uint8_t)v12 & 0x7f;
                v21 = *(v256_u *)v7;
                v22 = v14 + v20 * 48;
                *(v256_u *)(v22 + 32) = *(v256_u *)(v7 + 16);
                *(v256_u *)(v22 + 16) = v21;
                *(uint8_t *)v5 = 128;
            continue_b7:
                v4 = v4 + 1;
            } while (v4 != 16);
            v3 = v3 + 784;
        } while ((uint64_t)v3 != (uint64_t)v1 * 784 + (uint64_t)v2);
    }
    a1->f0x4_32 = a2->f0x4_32;
    a2->f0x4_32 = 0;
    return;
}

void sub_141390230(struct s_141390230_0 *a1, struct s_141390230_1 *a2)
{
    uint32_t v1, v3, v6, v7, v13, v16, v20, v22, v23, v24;
    uint64_t v2, v5, v9, v11, v12, v14, v15, v17;
    void *v4, *v8, *v10, *v18, *v26;
    uint128_t v19, v21;
    v256_t v25;

    v1 = a2->f0x4_32;
    if (v1 > a1->f0x0_32 * 1392 / 100) {
        v2 = sub_145503b80(v1, 87);
        sub_145755f80(a1, (uint32_t)v2);
        v3 = a1->f0x0_32;
        if (v3 != 0) {
            v4 = (void *)a1->f0x10_64;
            v5 = 0;
            do {
                *(uint64_u *)(v4 + v5) = 0x8080808080808080;
                *(uint64_u *)(v4 + v5 + 8) = 0x8080808080808080;
                v5 = v5 + 784;
            } while ((uint64_t)v3 * 784 != v5);
        }
        v6 = a2->f0x4_32;
    } else {
        v6 = v1;
    }
    if (v6 == 0) {
        v7 = 0;
    } else {
        v8 = (void *)a2->f0x10_64;
        do {
            v9 = 0;
            do {
                if (sub_overflow_s8(0, *(uint8_t *)(v8 + v9))) goto continue_b5;
                v10 = (void *)a1->f0x10_64;
                v11 = (uint64_t)v8 + 16 + v9 * 48;
                v12 = *(uint32_u *)(v11 + 4);
                v13 = a1->f0x0_32 - 1;
                v14 = (((uint64_t)*(uint32_u *)v11 + 0x651e95c4d06fbfb1) ^ v12) * 0x9ddfea08eb382d69;
                v15 = ((v14 >> 47) ^ (v12 ^ v14)) * 0x9ddfea08eb382d69;
                v16 = ((v15 >> 47) ^ v15) * 0xeb382d69;
                v17 = (v16 >> 7) & v13;
                v18 = v10 + v17 * 784;
                v19 = *(uint128_t *)v18;
                v20 = movemask8x16(v_select8x16(v19, v_neg8x16(v19), v19) & v_ne8x16(v19, 0));
                if (v20 == 0) {
                    for (;;) {
                        v17 = ((uint32_t)v17 + 1) & v13;
                        v18 = v10 + v17 * 784;
                        v21 = *(uint128_t *)v18;
                        v22 = movemask8x16(v_select8x16(v21, v_neg8x16(v21), v21) & v_ne8x16(v21, 0));
                        if (v22 != 0) {
                            v23 = v22;
                            break;
                        }
                    }
                } else {
                    v23 = v20;
                }
                v24 = ctz32(v23);
                *(uint8_t *)(v18 + v24) = (uint8_t)v16 & 0x7f;
                v25 = *(v256_u *)v11;
                v26 = v18 + v24 * 48;
                *(v256_u *)(v26 + 32) = *(v256_u *)(v11 + 16);
                *(v256_u *)(v26 + 16) = v25;
                v6 = v6 - 1;
            continue_b5:
                v9 = v9 + 1;
            } while (v9 != 16);
            v8 = v8 + 784;
        } while (v6 != 0);
        v7 = a2->f0x4_32;
    }
    a1->f0x4_32 = v7;
    return;
}

void sub_141390400(struct s_141390400_0 *a1)
{
    uint32_t v1, v2, v5, v6, v7;
    void *v3, *v4, *v9;
    uint64_t v8;

    v1 = a1->f0x0_32;
    if (v1 < 5) {
        return;
    }
    v2 = a1->f0x4_32;
    if (v1 <= v2) {
        return;
    }
    if (v2 == 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = (void *)a1 + 16;
        if (((v3 == NULL) | (v4 == v3)) == 0) {
            sub_144d9c130(v3);
        }
        v5 = 4;
    } else {
        v6 = v2 > 4 ? v2 : 4;
        if (v1 <= v6) {
            return;
        }
        if (v2 < 5) {
            v7 = v2;
            v4 = (void *)a1 + 16;
        } else {
            v4 = (void *)sub_144d9c140(4, ((uint64_t)v6 << 2) + ((uint64_t)v6 << 3));
            v7 = a1->f0x4_32;
        }
        v8 = v7;
        memcpy(v4, a1->f0x8_64, (v8 << 2) + (v8 << 3));
        v9 = (void *)a1->f0x8_64;
        if (((v9 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v9)) != 0) {
            v5 = v6;
        } else {
            sub_144d9c130(v9);
            v5 = v6;
        }
    }
    a1->f0x8_64 = (uint64_t)v4;
    a1->f0x0_32 = v5;
    return;
}
