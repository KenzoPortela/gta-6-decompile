#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142aab840.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140006c10.h"
#include "unsorted/140008d40.h"
#include "unsorted/140057810.h"
#include "unsorted/140073c90.h"
#include "unsorted/1400bf270.h"
#include "unsorted/1400c0460.h"
#include "unsorted/1400c1000.h"
#include "unsorted/1400f9050.h"
#include "unsorted/1402af490.h"
#include "unsorted/140358c00.h"
#include "unsorted/1403731f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/1404e32c0.h"
#include "unsorted/1406b03a0.h"
#include "unsorted/1409662a0.h"
#include "unsorted/140a326b0.h"
#include "unsorted/14116f130.h"
#include "unsorted/141307ac0.h"
#include "unsorted/141417770.h"
#include "unsorted/141fbf810.h"
#include "unsorted/1422d3360.h"
#include "unsorted/1427f4bf0.h"
#include "unsorted/142a8ea60.h"
#include "unsorted/142aab820.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144da3550.h"
#include "unsorted/144da3570.h"
#include "unsorted/144ec8b40.h"
#include "unsorted/14503ae80.h"
#include "unsorted/1456b4ee0.h"
#include "unsorted/14581f9f0.h"
#include "unsorted/145ec0f90.h"

void sub_142aab840(struct s_141307ac0_0 *a1, uint8_t a2)
{
    if (a2 == 0) {
        sub_141307ac0(a1, 1024); return;
    }
    sub_141419f70(a1, 1024); return;
}

void sub_142aab860(struct s_142aab860_0 *a1)
{
    uint32_t v1, v6, v25, v29, v47;
    uint64_t v2, v5, v8, v27, v30, v48, v51;
    void *v3, *v4, *v7, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22,
        *v23, *v24, *v28, *v31, *v32, *v33, *v34, *v35, *v36, *v37, *v38, *v39, *v40, *v41, *v42, *v43,
        *v44, *v45, *v46, *v49, *v50;
    struct s_1403c9020_0 *v26;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = (void *)a1 + v2;
            *(uint32_u *)(v3 + 12) = 0;
            v4 = v3 + 16;
            v5 = *(uint64_u *)v4;
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
            *(uint32_u *)(v3 + 8) = 0;
            *(uint64_u *)v4 = 0;
            v2 = v2 + 16;
        } while ((uint64_t)v1 << 4 != v2);
    }
    a1->f0x4_32 = 0;
    v6 = a1->f0x58_32;
    if (v6 != 0) {
        v7 = (void *)a1->f0x60_64;
        v8 = 0;
        do {
            v9 = v7 + v8;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_1403c9020(v9 + 48);
            }
            v10 = v9 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_1403c9020(v9 + 160);
            }
            v11 = v9 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_1403c9020(v9 + 272);
            }
            v12 = v9 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_1403c9020(v9 + 384);
            }
            v13 = v9 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_1403c9020(v9 + 496);
            }
            v14 = v9 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_1403c9020(v9 + 608);
            }
            v15 = v9 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_1403c9020(v9 + 720);
            }
            v16 = v9 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_1403c9020(v9 + 832);
            }
            v17 = v9 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_1403c9020(v9 + 944);
            }
            v18 = v9 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_1403c9020(v9 + 1056);
            }
            v19 = v9 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_1403c9020(v9 + 1168);
            }
            v20 = v9 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                sub_1403c9020(v9 + 1280);
            }
            v21 = v9 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
                sub_1403c9020(v9 + 1392);
            }
            v22 = v9 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
                sub_1403c9020(v9 + 1504);
            }
            v23 = v9 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
                sub_1403c9020(v9 + 1616);
            }
            v24 = v9 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
                sub_1403c9020(v9 + 1728);
            }
            v8 = v8 + 1808;
        } while ((uint64_t)v6 * 1808 != v8);
    }
    a1->f0x5c_32 = 0;
    v25 = a1->f0x114_32;
    if (v25 != 0) {
        v26 = (void *)a1 + 320;
        v27 = (uint64_t)v25 * 112;
        do {
            sub_1403c9020(v26);
            v26 = (void *)v26 + 112;
            v27 = v27 - 112;
        } while (v27 != 0);
    }
    a1->f0x114_32 = 0;
    a1->f0x110_32 = 20;
    a1->f0x6c_32 = 0;
    a1->f0x68_32 = 20;
    v28 = (void *)a1->f0x60_64;
    v29 = a1->f0x58_32;
    if (v29 != 0) {
        v30 = 0;
        do {
            v31 = v28 + v30;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
                sub_1403c9020(v31 + 48);
            }
            v32 = v31 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
                sub_1403c9020(v31 + 160);
            }
            v33 = v31 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
                sub_1403c9020(v31 + 272);
            }
            v34 = v31 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                *(uint8_t *)v34 = 128;
                sub_1403c9020(v31 + 384);
            }
            v35 = v31 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                *(uint8_t *)v35 = 128;
                sub_1403c9020(v31 + 496);
            }
            v36 = v31 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                *(uint8_t *)v36 = 128;
                sub_1403c9020(v31 + 608);
            }
            v37 = v31 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                *(uint8_t *)v37 = 128;
                sub_1403c9020(v31 + 720);
            }
            v38 = v31 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                *(uint8_t *)v38 = 128;
                sub_1403c9020(v31 + 832);
            }
            v39 = v31 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                *(uint8_t *)v39 = 128;
                sub_1403c9020(v31 + 944);
            }
            v40 = v31 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                *(uint8_t *)v40 = 128;
                sub_1403c9020(v31 + 1056);
            }
            v41 = v31 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                *(uint8_t *)v41 = 128;
                sub_1403c9020(v31 + 1168);
            }
            v42 = v31 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                *(uint8_t *)v42 = 128;
                sub_1403c9020(v31 + 1280);
            }
            v43 = v31 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                *(uint8_t *)v43 = 128;
                sub_1403c9020(v31 + 1392);
            }
            v44 = v31 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                *(uint8_t *)v44 = 128;
                sub_1403c9020(v31 + 1504);
            }
            v45 = v31 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                *(uint8_t *)v45 = 128;
                sub_1403c9020(v31 + 1616);
            }
            v46 = v31 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                *(uint8_t *)v46 = 128;
                sub_1403c9020(v31 + 1728);
            }
            v30 = v30 + 1808;
        } while ((uint64_t)v29 * 1808 != v30);
        v28 = (void *)a1->f0x60_64;
    }
    a1->f0x5c_32 = 0;
    if (v28 != NULL) {
        sub_144d9c130(v28);
    }
    a1->f0x58_32 = 0;
    a1->f0x60_64 = 0;
    v47 = a1->f0x4_32;
    if (v47 == 0) {
        a1->f0x0_64 = 5;
        return;
    }
    v48 = 0;
    do {
        v49 = (void *)a1 + v48;
        *(uint32_u *)(v49 + 12) = 0;
        v50 = v49 + 16;
        v51 = *(uint64_u *)v50;
        if (v51 != 0) {
            sub_144d9c130(v51);
        }
        *(uint32_u *)(v49 + 8) = 0;
        *(uint64_u *)v50 = 0;
        v48 = v48 + 16;
    } while ((uint64_t)v47 << 4 != v48);
    a1->f0x0_64 = 5;
    return;
}

void sub_142aabd30(void)
{
    struct s_142aab860_0 *v1;

    v1 = *(ptr_u *)&g_14ab7eca0;
    if (v1 != NULL) {
        sub_142aab860(v1);
        sub_144d9c130(v1);
        *(uint64_u *)&g_14ab7eca0 = 0;
    }
    return;
}

void sub_142aabd70(uint32_t a1, void *a2, struct s_142aabd70_2 *a3)
{
    uint32_t v1, v2, v3, v10, v11, v12, v13, v14, v15, v17, v18, v20;
    uint64_t v4, v5, v6, v8, v16, v19;
    void *v7, *v9;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80[16];
    uint8_t local_70[16];
    uint8_t local_60[16];
    uint8_t local_50[16];

    v1 = a1 << 4;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v2 >> 4) * 1808 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 1808;
    v5 = (uint64_t)(v2 >> 4) * 1808 + (v2 & 0xf) * 112;
    if (v5 != v4) {
        v6 = v4 + 16;
        v7 = a2 + 16;
        local_88 = v6;
        local_90 = (uint64_t)v7;
        v8 = v5 + 16;
        do {
            v9 = v7 + v8;
            if (*(uint8_t *)sub_141419560(v9) != 0) {
                sub_1414196a0(v9);
                sub_144da3570(local_80);
                if ((uint8_t)sub_144da3550(*(uint64_u *)&local_80[8]) != 0) {
                    if ((uint8_t)sub_140a326b0(local_80, 0) != 0) {
                        if ((uint8_t)sub_1404e36f0(*(uint32_u *)(v9 + 76), 512) == 0) {
                            if ((uint8_t)sub_14035f200(*(uint32_u *)(v9 + 44), *(uint32_u *)(v9 + 48)) == 0) goto L_b16;
                        }
                    }
                }
                if (a3->f0x4_32 == a3->f0x0_32) {
                    __trap("bp");
                }
                *(ptr_u *)(a3->f0x10_64 + ((uint64_t)a3->f0xc_32 << 3)) = v9;
                v10 = a3->f0xc_32;
                v11 = a3->f0x0_32;
                a3->f0xc_32 = v10 + (uint64_t)-(v10 + 1 < v11 ? 0 : v11) + 1;
                a3->f0x4_32 = a3->f0x4_32 + 1;
            }
        L_b16:
            if (v2 == v1) {
                v12 = v1;
                goto continue_b24;
            }
            v12 = v2 + 1;
            for (;;) {
                if (v12 >= v1) {
                    if (v12 == v1) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v12 >> 4) * 1808 + (v12 & 0xf)))) goto continue_b24;
                v12 = v12 + 1;
            }
            v12 = v1;
        continue_b24:
            v8 = (uint64_t)(v12 >> 4) * 1808 + (v12 & 0xf) * 112 + 16;
            v2 = v12;
        } while (v8 != v6);
    }
    v13 = a3->f0x4_32;
    if (v13 >= 2) {
        v14 = a3->f0x8_32;
        v15 = a3->f0x0_32;
        v16 = a3->f0x10_64;
        *(uint64_u *)local_60 = v16;
        *(uint64_u *)local_70 = v16;
        *(uint32_u *)&local_70[8] = v15;
        *(uint32_u *)&local_60[8] = v15;
        *(uint32_u *)&local_70[12] = v14;
        *(uint32_u *)&local_60[12] = v13 + v14;
        sub_142ab08b0(local_80, local_70, local_60);
        v17 = a3->f0x8_32;
        v18 = a3->f0x0_32;
        v19 = a3->f0x10_64;
        v20 = a3->f0x4_32 + v17;
        *(uint64_u *)local_80 = v19;
        *(uint32_u *)&local_80[8] = v18;
        *(uint64_u *)local_50 = v19;
        *(uint32_u *)&local_50[8] = v18;
        *(uint32_u *)&local_50[12] = v17;
        *(uint32_u *)&local_80[12] = v20;
        sub_142ab0990(local_50, local_80, v20 - (uint64_t)v17);
    }
    return;
}

void sub_142aac040(struct s_142aac040_0 *a1, struct s_142aac040_1 *a2)
{
    uint128_t xmm9;
    uint128_t ymm9h;
    uint32_t v1, v10, v13, v14, v37, v38, v40, v42, v44, v46, v48, v50, v52, v55, v56, v58, v62, v63,
        v70, v71, v72, v74, v75, v76, v78, v79, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92,
        v93, v94, v95, v96, v98, v99, v100, v101, v102, v105, v106, v109, v110, v111, v112, v114, v117,
        v118, v120, v121, v122, v123, v133, v134, v140, v141, v144, v147, v150, v151, v154, v161, v162,
        v163;
    void *v2, *v39, *v43, *v47, *v51, *v66, *v67, *v68, *v69, *v73, *v80, *v103, *v107, *v119, *v124,
        *v129, *v135, *v145, *v146, *v149, *v152, *v155, *v156;
    v256_t v3, v4, v16, v17, v18, v19, v23, v24, v25, v26, v27, v29, v32, v33, v34, v158, v159, v160;
    uint128_t v5, v6, v7, v8, v21, v22, v28, v30, v31, v35, v36, v64, v81, v104, v108;
    struct s_142aac040_32 *v9;
    uint64_t v11, v15, v20, v41, v45, v49, v53, v57, v60, v65, v97, v113, v116, v125, v126, v127, v130,
        v131, v136, v137, v138, v139, v142, v143, v148, v153;
    struct s_142aac040_33 *v12;
    bool v54, v59, v115;
    struct s_142aac040_34 *v61;
    uint8_t v77;
    struct s_1427f76f0_0 *v128;
    struct s_141419550_0 *v132;
    int64_t v157;
    uint8_t local_f4[52];
    uint8_t local_c0[56];

    v1 = a2->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1 + 8;
    v3 = concat256_128(ymm9h, xmm9);
    v4 = v_eq32x8(v3, v3);
    *(uint32_u *)&local_f4[32] = 0;
    *(ptr_u *)&local_f4[4] = a2;
    *(ptr_u *)&local_f4[20] = a1;
    *(ptr_u *)&local_f4[36] = (void *)a1 + 88;
    *(v256_u *)&local_c0[24] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
    v5 = u128(0x8000000000000000, 0x8000000000000000);
    v6 = u128(0x8000000000000000, 0x8000000000000000);
    v7 = trunc128_256(v4);
    v8 = extract128_256(v4, 128);
    v9 = (void *)a1 + 88;
    v10 = v1;
    do {
        v11 = a2->f0x8_32;
        v12 = *(ptr_u *)(a2->f0x10_64 + (v11 << 3));
        if (v12 != NULL) {
            v13 = a1->f0xc_32;
            if (v13 == 0) {
                v14 = 0;
            } else {
                v15 = a1->f0x10_64;
                v16 = zext256_64((uint64_t)v13 - 1);
                v17 = zext256_32(v12->f0x34_32);
                v18 = concat256_128(v6, v5);
                v19 = xor256(v18, v_shuffle64x4(v16, v16, 0, 0, 0, 0));
                v20 = 0;
                v21 = 0;
                v22 = 0;
                do {
                    v23 = v_shuffle64x4(zext256_64(v20), zext256_64(v20), 0, 0, 0, 0);
                    v24 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(v18, or256(v23, v256(0x7, 0x6, 0x5, 0x4))), v19)), v_truncsats32to16x8(v_sgt64x4(xor256(v18, or256(v23, v256(0x3, 0x2, 0x1, 0x0))), v19)));
                    v25 = v_shuffle64x4(v24, v24, 0, 2, 1, 3);
                    v26 = concat256_128(v8, v7);
                    v27 = xor256(v26, v25);
                    v28 = ((uint128_t)v_truncsats32to16x4(extract128_256(v27, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v27));
                    v29 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v28, v28, 0, 2, 1, 3)), 31);
                    __unknown("unlifted vpmaskmovd mem=read",   v15,   v20,   trunc128_256(v29),   extract128_256(v29, 128),   &v30,   &v31);
                    v20 = v20 + 8;
                    v32 = concat256_128(v22, v21);
                    v33 = v_sub32x8(v_add32x8(v32, v_eq32x8(concat256_128(v30, v31), v_shuffle32x8(v17, v17, 0, 0, 0, 0, 0, 0, 0, 0))), v26);
                    v21 = trunc128_256(v33);
                    v22 = extract128_256(v33, 128);
                } while ((((uint64_t)v13 + 7) & 0xfffffffffffffff8) != v20);
                v34 = v_select32x8(v_shuffle64x4(v25, v25, 0, 2, 1, 3), v32, v33);
                v35 = v_add32x4(v_shuffle32x4(extract128_256(v34, 128), trunc128_256(v34), 0, 2, 4, 6), v_shuffle32x4(extract128_256(v34, 128), trunc128_256(v34), 1, 3, 5, 7));
                v36 = v_add32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
                v14 = v_add32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
            }
            v37 = a1->f0x1c_32;
            if (v37 == 0) {
                v38 = 0;
            } else {
                v39 = (void *)a1->f0x20_64;
                v40 = v12->f0x34_32;
                v41 = 0;
                v38 = 0;
                do {
                    if (*(uint32_u *)(v39 + (v41 << 2)) != v40) {
                        v14 = v14 + 1;
                        v38 = v38 + (v12->f0x58_8 == 0);
                    }
                    v41 = v41 + 1;
                } while (v37 != v41);
            }
            v42 = a1->f0x2c_32;
            if (v42 != 0) {
                v43 = (void *)a1->f0x30_64;
                v44 = v12->f0x34_32;
                v45 = 0;
                do {
                    if (*(uint32_u *)(v43 + (v45 << 2)) != v44) {
                        v14 = v14 + 1;
                        v38 = v38 + (v12->f0x58_8 < 2);
                    }
                    v45 = v45 + 1;
                } while (v42 != v45);
            }
            v46 = a1->f0x3c_32;
            if (v46 != 0) {
                v47 = (void *)a1->f0x40_64;
                v48 = v12->f0x34_32;
                v49 = 0;
                do {
                    if (*(uint32_u *)(v47 + (v49 << 2)) != v48) {
                        v14 = v14 + 1;
                        v38 = v38 + (v12->f0x58_8 < 3);
                    }
                    v49 = v49 + 1;
                } while (v46 != v49);
            }
            v50 = a1->f0x4c_32;
            if (v50 != 0) {
                v51 = (void *)a1->f0x50_64;
                v52 = v12->f0x34_32;
                v53 = 0;
                do {
                    if (*(uint32_u *)(v51 + (v53 << 2)) != v52) {
                        v14 = v14 + 1;
                        v38 = v38 + (v12->f0x58_8 < 4);
                    }
                    v53 = v53 + 1;
                } while (v50 != v53);
            }
            v54 = v38 > 2;
            if (v54) {
                if ((uint8_t)sub_14035f120(v12->f0x4c_32) != 0) {
                    v55 = v12->f0x34_32;
                    if ((uint32_t)sub_14581f9f0(a1->f0x58_32, a1->f0x60_64, v55) != -1) {
                        v56 = a1->f0x68_32;
                        v57 = a1->f0x6c_32;
                        for (;;) {
                            if ((uint32_t)v57 == v56) break;
                            v58 = a1->f0x6c_32;
                            v59 = (uint32_t)v57 == v58;
                            a1->f0x6c_32 = v59 ? (uint32_t)(v57 + 1) : v58;
                            v60 = v59 ? v57 : (uint64_t)v58;
                            if ((uint32_t)v57 == v58) {
                                *(uint64_u *)((void *)a1 + ((uint64_t)(uint32_t)v60 << 3) + 112) = v55;
                                break;
                            }
                            v57 = v60;
                        }
                    }
                    sub_142aab840(v12, 0);
                    v61 = *(ptr_u *)&local_f4[4];
                    v11 = v61->f0x8_32;
                    v10 = v61->f0x4_32;
                }
                a2 = *(ptr_u *)&local_f4[4];
                v62 = (uint32_t)v11 + 1;
                v63 = a2->f0x0_32;
                a2->f0x8_32 = v62 - (v62 < v63 ? 0 : v63);
                a2->f0x4_32 = v10 - 1;
                v64 = 0;
            } else {
                *(ptr_u *)&local_f4[44] = v12;
                if (v14 >= 3) {
                    v65 = 0;
                    do {
                        v66 = v2 + (v65 << 4);
                        v67 = v66 + 4;
                        if (*(uint32_u *)v67 == 0) goto L_b67;
                        v68 = v66 + 8;
                        v69 = *(ptr_u *)v68;
                        *(ptr_u *)&local_f4[12] = v69;
                        for (;;) {
                            v70 = v9->f0x0_32;
                            if (v70 == 0) {
                                v71 = 0;
                            } else {
                                v72 = *(uint32_u *)v69;
                                v73 = (void *)a1->f0x60_64;
                                v74 = ((v72 >> 16) ^ v72) * 0x85ebca6b;
                                v75 = ((v74 >> 13) ^ v74) * 0xc2b2ae35;
                                v76 = (v75 >> 16) ^ v75;
                                v77 = (uint8_t)v76 & 0x7f;
                                v78 = v76 >> 7;
                                for (;;) {
                                    v79 = v78 & (v70 - 1);
                                    v80 = v73 + (uint64_t)v79 * 1808;
                                    v81 = *(uint128_t *)v80;
                                    v82 = movemask8x16(v_eq8x16(v81, v_shuffle8x16((uint128_t)v77, (uint128_t)v77, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v82 != 0) {
                                        v83 = (uint16_t)v82;
                                        do {
                                            v84 = ctz32(v83);
                                            if (*(uint32_u *)(v80 + 16 + (uint64_t)v84 * 112) != v72) goto continue_142aac317;
                                            v85 = v70 << 4;
                                            v86 = v84 | (v79 << 4);
                                            if (v86 == v85) {
                                                a1 = *(ptr_u *)&local_f4[20];
                                            } else {
                                                a1 = *(ptr_u *)&local_f4[20];
                                                v87 = v86;
                                                do {
                                                    v9 = *(ptr_u *)&local_f4[36];
                                                    if (!sub_overflow_s8(0, *(uint8_t *)(v73 + (uint64_t)(v87 >> 4) * 1808 + (v87 & 0xf)))) {
                                                        v88 = v87;
                                                        goto break_b50;
                                                    }
                                                    v89 = v87 + 1;
                                                    v87 = v89;
                                                } while (v85 != v87);
                                            }
                                            v88 = v85;
                                            v9 = *(ptr_u *)&local_f4[36];
                                            goto break_b50;
                                        continue_142aac317:
                                            v90 = (v83 - 1) & v83;
                                            v83 = v90;
                                        } while (v83 != 0);
                                        a1 = *(ptr_u *)&local_f4[20];
                                    }
                                    v91 = movemask8x16(v_select8x16(v81, v_neg8x16(v81), v81) & v_ne8x16(v81, 0));
                                    if (v91 != 0) break;
                                    v78 = v79 + 1;
                                }
                                v92 = a1->f0x5c_32;
                                v9 = *(ptr_u *)&local_f4[36];
                                if (v92 != v70 * 1392 / 100) {
                                    v93 = ctz32(v91);
                                    *(uint8_t *)(v80 + v93) = v77;
                                    a1->f0x5c_32 = a1->f0x5c_32 + 1;
                                    v94 = (v79 << 4) | v93;
                                    v73 = (void *)a1->f0x60_64;
                                    v95 = a1->f0x58_32 << 4;
                                    if (v94 == v95) {
                                        v88 = v94;
                                    } else {
                                        v88 = v94;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v73 + (uint64_t)(v88 >> 4) * 1808 + (v88 & 0xf)))) break;
                                            v96 = v88 + 1;
                                            if (v95 == v96) {
                                                v88 = v95;
                                                break;
                                            }
                                            v88 = v96;
                                        }
                                    }
                                    v97 = (uint64_t)(v88 & 0xf) * 112 + ((uint64_t)(v88 >> 4) * 1808 + (uint64_t)v73);
                                    *(uint32_u *)(v97 + 16) = *(uint32_u *)*(uint64_u *)&local_f4[12];
                                    sub_141fbf810(v97 + 32);
                                    break;
                                }
                                v71 = v92;
                            }
                            sub_1456b4ee0(v9, v71 << 1);
                            v69 = *(ptr_u *)&local_f4[12];
                        }
                    break_b50:
                        sub_142aab840(v73 + (uint64_t)(v88 >> 4) * 1808 + (uint64_t)(v88 & 0xf) * 112 + 32, 0);
                        v98 = v9->f0x0_32;
                        v12 = *(ptr_u *)&local_f4[44];
                        if (v98 == 0) goto L_b67;
                        v99 = *(uint32_u *)*(uint64_u *)v68;
                        v100 = ((v99 >> 16) ^ v99) * 0x85ebca6b;
                        v101 = ((v100 >> 13) ^ v100) * 0xc2b2ae35;
                        v102 = (v101 >> 16) ^ v101;
                        v103 = (void *)a1->f0x60_64;
                        v104 = (uint8_t)v102 & 0x7f;
                        v105 = v102 >> 7;
                        for (;;) {
                            v106 = v105 & (v98 - 1);
                            v107 = v103 + (uint64_t)v106 * 1808;
                            v108 = *(uint128_t *)v107;
                            v109 = movemask8x16(v_eq8x16(v108, v_shuffle8x16(v104, v104, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v109 != 0) {
                                v110 = (uint16_t)v109;
                                do {
                                    v111 = ctz32(v110);
                                    if (*(uint32_u *)(v107 + 16 + (uint64_t)v111 * 112) != v99) goto continue_142aac473;
                                    if ((v111 | (v106 << 4)) == -1) goto L_b67;
                                    v112 = a1->f0x68_32;
                                    v113 = a1->f0x6c_32;
                                    for (;;) {
                                        if ((uint32_t)v113 == v112) break;
                                        v114 = a1->f0x6c_32;
                                        v115 = (uint32_t)v113 == v114;
                                        a1->f0x6c_32 = v115 ? (uint32_t)(v113 + 1) : v114;
                                        v116 = v115 ? v113 : (uint64_t)v114;
                                        if ((uint32_t)v113 == v114) {
                                            *(uint64_u *)((void *)a1 + ((uint64_t)(uint32_t)v116 << 3) + 112) = v99;
                                            break;
                                        }
                                        v113 = v116;
                                    }
                                    v117 = *(uint32_u *)v67;
                                    if (v117 == 1) {
                                        v118 = 0;
                                    } else {
                                        v119 = *(ptr_u *)v68;
                                        *(uint32_u *)v119 = *(uint32_u *)(v119 + ((uint64_t)(v117 - 1) << 2));
                                        v118 = *(uint32_u *)v67 - 1;
                                    }
                                    *(uint32_u *)v67 = v118;
                                    goto L_b67;
                                continue_142aac473:
                                    v120 = (v110 - 1) & v110;
                                    v110 = v120;
                                } while (v110 != 0);
                            }
                            if (movemask8x16(v_select8x16(v108, v_neg8x16(v108), v108) & v_ne8x16(v108, 0)) != 0) break;
                            v105 = v106 + 1;
                        }
                    L_b67:
                        v65 = v65 + 1;
                    } while (v65 != 5);
                }
                v121 = v12->f0x4c_32;
                if ((uint8_t)sub_14035f120(v121) != 0) {
                    v64 = 0;
                } else if (!(v12->f0x44_f32 > *(float_u *)(g_14ab45d30 + ((uint64_t)*(uint8_t *)&g_14ab45d3c << 2)))) {
                    v64 = 0;
                } else if ((uint8_t)sub_14035f1b0(v121, v12->f0x54_32) == 0) {
                    v64 = 0;
                } else {
                    if ((uint8_t)sub_14035f500() != 0) {
                        if ((uint8_t)sub_141419f80(v12) == 0) {
                            v122 = v12->f0x34_32;
                            *(uint32_u *)local_f4 = v122;
                            sub_140364650(v9, local_c0, local_f4);
                            v123 = *(uint32_u *)&local_c0[12];
                            v124 = *(ptr_u *)local_c0;
                            v125 = v123 & 0xf;
                            v126 = v123 >> 4;
                            if (*(uint8_t *)&local_c0[16] == 1) {
                                v127 = v125 * 112 + (v126 * 1808 + (uint64_t)v124);
                                *(uint32_u *)(v127 + 16) = v122;
                                sub_141fbf810(v127 + 32);
                            }
                            sub_144ec8b40();
                            v128 = (struct s_1427f76f0_0 *)sub_1422d3360();
                            v12 = *(ptr_u *)&local_f4[44];
                            v129 = (void *)sub_141419560(v12);
                            v130 = sub_142aab820(v12->f0x48_32, v12->f0x54_32);
                            v131 = sub_1427f76f0(v128, (uint32_t)v130, v129);
                            v132 = v124 + v126 * 1808 + v125 * 112 + 32;
                        } else {
                            v133 = v12->f0x34_32;
                            *(uint32_u *)local_f4 = v133;
                            sub_140364650(v9, local_c0, local_f4);
                            v134 = *(uint32_u *)&local_c0[12];
                            v135 = *(ptr_u *)local_c0;
                            v136 = v134 & 0xf;
                            v137 = v134 >> 4;
                            if (*(uint8_t *)&local_c0[16] == 1) {
                                v138 = v136 * 112 + (v137 * 1808 + (uint64_t)v135);
                                *(uint32_u *)(v138 + 16) = v133;
                                sub_141fbf810(v138 + 32);
                            }
                            sub_144ec8b40();
                            v139 = sub_1422d3360();
                            v12 = *(ptr_u *)&local_f4[44];
                            *(uint64_u *)&local_f4[12] = v139;
                            v140 = *(uint32_u *)sub_1409672d0(v12);
                            v141 = *(uint32_u *)sub_1403744e0(v12);
                            v142 = sub_141419560(v12);
                            v143 = sub_142aab820(v12->f0x48_32, v12->f0x54_32);
                            v131 = sub_1427f78e0(*(uint64_u *)&local_f4[12], (uint32_t)v143, v142, v141, v140);
                            v132 = v135 + v137 * 1808 + v136 * 112 + 32;
                        }
                        sub_141419550(v132, (uint32_t)v131);
                        sub_142aac920(*(uint64_u *)&local_f4[20]);
                    }
                    sub_140361f70(v12);
                    v144 = v12->f0x34_32;
                    v145 = v2 + ((uint32_t)v12->f0x58_8 << 4);
                    v146 = v145 + 4;
                    v147 = *(uint32_u *)v146;
                    if (v147 != *(uint32_u *)v145) {
                        v148 = v147;
                        v149 = *(ptr_u *)(v145 + 8);
                    } else {
                        v150 = (v147 < 2 ? 1 : v147 >> 1) + v147;
                        v149 = (void *)sub_144d9c140(4, (uint64_t)v150 << 2);
                        v151 = *(uint32_u *)v146;
                        if (v151 != 0) {
                            memcpy(v149, *(uint64_u *)(v145 + 8), (uint64_t)v151 << 2);
                        }
                        v152 = v145 + 8;
                        v153 = *(uint64_u *)v152;
                        if (v153 != 0) {
                            sub_144d9c130(v153);
                        }
                        *(ptr_u *)v152 = v149;
                        *(uint32_u *)v145 = v150;
                        v148 = *(uint32_u *)v146;
                        v12 = *(ptr_u *)&local_f4[44];
                    }
                    *(uint32_u *)v146 = v148 + 1;
                    *(uint32_u *)(v149 + ((uint64_t)(uint32_t)v148 << 2)) = v144;
                    sub_142aab840(v12, 1);
                    v154 = v12->f0x58_8;
                    a1 = *(ptr_u *)&local_f4[20];
                    *(uint32_u *)&local_f4[32] = *(uint32_u *)&local_f4[32] + 1;
                    v155 = v2 + (v154 << 4);
                    v156 = *(ptr_u *)(v155 + 8);
                    v157 = *(uint32_u *)(v155 + 4);
                    sub_142aacb90(v156, v156 + (v157 << 2), v157, a1);
                    v64 = __clobbered_ymm9h;
                }
                a2 = *(ptr_u *)&local_f4[4];
            }
            v158 = *(v256_u *)&local_c0[24];
            v10 = a2->f0x4_32;
            v159 = concat256_128(v64, v7);
            v160 = v_eq32x8(v159, v159);
            if (v54) {
                v5 = trunc128_256(v158);
                v6 = extract128_256(v158, 128);
                v7 = trunc128_256(v160);
                v8 = extract128_256(v160, 128);
                continue;
            }
            v11 = a2->f0x8_32;
            v5 = trunc128_256(v158);
            v6 = extract128_256(v158, 128);
            v7 = trunc128_256(v160);
            v8 = extract128_256(v160, 128);
        }
        v161 = a2->f0x0_32;
        v162 = (uint32_t)v11 + 1;
        v163 = v10 - 1;
        a2->f0x8_32 = v162 - (v162 < v161 ? 0 : v161);
        a2->f0x4_32 = v163;
        v10 = v163;
    } while (v10 != 0 && *(uint32_u *)&local_f4[32] != 3);
    return;
}

void sub_142aac920(struct s_142aac920_0 *a1)
{
    uint64_t v1, v2, v4, v9, v36, v37, v38;
    void *v3, *v5, *v6, *v10, *v12, *v19;
    uint32_t v7, v8, v11, v13, v14, v15, v17, v18, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31,
        v32, v33, v34, v35;
    uint8_t v16;
    uint128_t v20;

    v1 = 0;
    do {
        v2 = (uint64_t)a1 + 8 + (v1 << 4);
        v3 = (void *)(v2 + 4);
        if (*(uint32_u *)v3 == 0) goto continue_b31;
        v4 = 0;
        do {
            v5 = (void *)(v2 + 8);
            v6 = *(ptr_u *)v5;
            for (;;) {
                v7 = a1->f0x58_32;
                if (v7 == 0) {
                    v8 = 0;
                } else {
                    v9 = v4 << 2;
                    v10 = v6 + v9;
                    v11 = *(uint32_u *)v10;
                    v12 = (void *)a1->f0x60_64;
                    v13 = ((v11 >> 16) ^ v11) * 0x85ebca6b;
                    v14 = ((v13 >> 13) ^ v13) * 0xc2b2ae35;
                    v15 = (v14 >> 16) ^ v14;
                    v16 = (uint8_t)v15 & 0x7f;
                    v17 = v15 >> 7;
                    for (;;) {
                        v18 = v17 & (v7 - 1);
                        v19 = v12 + (uint64_t)v18 * 1808;
                        v20 = *(uint128_t *)v19;
                        v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16((uint128_t)v16, (uint128_t)v16, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v21 != 0) {
                            v22 = (uint16_t)v21;
                            do {
                                v23 = ctz32(v22);
                                if (*(uint32_u *)(v19 + 16 + (uint64_t)v23 * 112) != v11) goto continue_142aac9f2;
                                v24 = v7 << 4;
                                v25 = v23 | (v18 << 4);
                                if (v25 == v24) {
                                    v26 = v24;
                                    goto break_b21;
                                }
                                v27 = v25;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v12 + (uint64_t)(v27 >> 4) * 1808 + (v27 & 0xf)))) {
                                        v26 = v27;
                                        goto break_b21;
                                    }
                                    v28 = v27 + 1;
                                    v27 = v28;
                                } while (v24 != v27);
                                v26 = v24;
                                goto break_b21;
                            continue_142aac9f2:
                                v29 = (v22 - 1) & v22;
                                v22 = v29;
                            } while (v22 != 0);
                        }
                        v30 = movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0));
                        if (v30 != 0) break;
                        v17 = v18 + 1;
                    }
                    v31 = a1->f0x5c_32;
                    if (v31 != v7 * 1392 / 100) {
                        v32 = ctz32(v30);
                        *(uint8_t *)(v19 + v32) = v16;
                        a1->f0x5c_32 = a1->f0x5c_32 + 1;
                        v33 = (v18 << 4) | v32;
                        v12 = (void *)a1->f0x60_64;
                        v34 = a1->f0x58_32 << 4;
                        if (v33 == v34) {
                            v26 = v33;
                        } else {
                            v26 = v33;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v12 + (uint64_t)(v26 >> 4) * 1808 + (v26 & 0xf)))) break;
                                v35 = v26 + 1;
                                if (v34 == v35) {
                                    v26 = v34;
                                    break;
                                }
                                v26 = v35;
                            }
                        }
                        v36 = (uint64_t)(v26 & 0xf) * 112 + ((uint64_t)(v26 >> 4) * 1808 + (uint64_t)v12);
                        *(uint32_u *)(v36 + 16) = *(uint32_u *)v10;
                        sub_141fbf810(v36 + 32);
                        break;
                    }
                    v8 = v31;
                }
                sub_1456b4ee0((void *)a1 + 88, v8 << 1);
            }
        break_b21:
            v37 = (uint64_t)(v26 & 0xf) * 112 + ((uint64_t)(v26 >> 4) * 1808 + (uint64_t)v12);
            if ((uint8_t)sub_14035f120(*(uint32_u *)(v37 + 108)) == 0) goto continue_b24;
            v38 = sub_142aab820(*(uint32_u *)(v37 + 104), *(uint32_u *)(v37 + 116));
            if ((uint32_t)v38 <= (uint32_t)f32_to_i64_trunc(*(float_u *)(g_14ab45da0 + ((uint64_t)*(uint8_t *)&g_14ab45dac << 2)))) {
                sub_14116f130(a1, *(uint32_u *)(*(uint64_u *)v5 + v9), 0);
            }
        continue_b24:
            v4 = v4 + 1;
        } while (v4 < *(uint32_u *)v3);
    continue_b31:
        v1 = v1 + 1;
    } while (v1 != 5);
    return;
}

void sub_142aacb90(void *a1, void *a2, int64_t a3, void *a4)
{
    uint64_t v1, v4, v5, v9, v13, v40, v41, v44, v71, v72, v85, v112, v113, v137, v138, v147, v152, v156,
        v183, v184, v187, v214, v215, v225, v229, v256, v257, v281, v282, v292, v294, v296, v301, v303,
        v305, v311, v313, v315, v319, v321, v322, v325, v327, v329, v333, v336, v338, v340, v345, v347,
        v349, v356, v358, v360, v366, v368, v370, v376, v378, v380, v389, v391, v393, v398, v400, v402,
        v408, v410, v412, v418, v420, v422, v427, v429, v431, v437, v439, v441, v475, v476, v504, v505,
        v535, v536, v564, v565, v568, v597, v598, v626, v627, v657, v658, v686, v687, v690, v719, v720,
        v748, v749, v779, v780, v808, v809, v842, v843, v871, v872, v902, v903, v931, v932, v950, v956,
        v958, v960, v991, v992, v1022, v1023;
    void *v2, *v15, *v22, *v46, *v53, *v75, *v76, *v87, *v94, *v117, *v119, *v141, *v143, *v144, *v158,
        *v165, *v189, *v196, *v218, *v219, *v231, *v238, *v261, *v263, *v285, *v287, *v288, *v307, *v323,
        *v334, *v352, *v354, *v364, *v372, *v382, *v384, *v386, *v387, *v404, *v416, *v433, *v443, *v446,
        *v447, *v451, *v458, *v480, *v487, *v511, *v518, *v540, *v547, *v572, *v579, *v601, *v609, *v632,
        *v640, *v662, *v669, *v691, *v694, *v702, *v724, *v731, *v755, *v762, *v783, *v791, *v812, *v814,
        *v818, *v825, *v846, *v854, *v877, *v885, *v907, *v914, *v935, *v937, *v939, *v942, *v946, *v947,
        *v951, *v953, *v963, *v970, *v973, *v996, *v1003, *v1010, *v1026;
    int64_t v3, v7, v8, v10, v82, v142, v146, v148, v149, v150, v151, v153, v226, v286, v289;
    uint32_t v6, v11, v12, v14, v16, v17, v18, v20, v21, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v35, v36, v37, v38, v39, v42, v43, v45, v47, v48, v49, v51, v52, v55, v56, v57, v58, v59,
        v60, v61, v62, v63, v64, v66, v67, v68, v69, v70, v77, v78, v79, v80, v83, v84, v86, v88, v89,
        v90, v92, v93, v96, v97, v98, v99, v100, v101, v102, v103, v104, v105, v107, v108, v109, v110,
        v111, v114, v115, v116, v118, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v132,
        v133, v134, v135, v136, v145, v154, v155, v157, v159, v160, v161, v163, v164, v167, v168, v169,
        v170, v171, v172, v173, v174, v175, v176, v178, v179, v180, v181, v182, v185, v186, v188, v190,
        v191, v192, v194, v195, v198, v199, v200, v201, v202, v203, v204, v205, v206, v207, v209, v210,
        v211, v212, v213, v220, v221, v222, v223, v227, v228, v230, v232, v233, v234, v236, v237, v240,
        v241, v242, v243, v244, v245, v246, v247, v248, v249, v251, v252, v253, v254, v255, v258, v259,
        v260, v262, v265, v266, v267, v268, v269, v270, v271, v272, v273, v274, v276, v277, v278, v279,
        v280, v291, v293, v298, v300, v302, v309, v310, v312, v324, v326, v331, v335, v337, v343, v344,
        v346, v351, v355, v357, v362, v365, v367, v374, v375, v377, v383, v388, v390, v395, v397, v399,
        v406, v407, v409, v414, v417, v419, v424, v426, v428, v435, v436, v438, v444, v448, v449, v450,
        v452, v453, v454, v456, v457, v460, v461, v462, v463, v464, v465, v466, v467, v468, v469, v470,
        v471, v472, v473, v474, v477, v478, v479, v481, v482, v483, v485, v486, v489, v490, v491, v492,
        v493, v494, v495, v496, v497, v498, v499, v500, v501, v502, v503, v508, v509, v510, v512, v513,
        v514, v516, v517, v520, v521, v522, v523, v524, v525, v526, v527, v528, v529, v530, v531, v532,
        v533, v534, v537, v538, v539, v541, v542, v543, v545, v546, v549, v550, v551, v552, v553, v554,
        v555, v556, v557, v558, v559, v560, v561, v562, v563, v569, v570, v571, v573, v574, v575, v577,
        v578, v581, v582, v583, v584, v585, v586, v587, v588, v589, v590, v591, v592, v593, v594, v595,
        v596, v599, v600, v602, v603, v604, v605, v607, v608, v611, v612, v613, v614, v615, v616, v617,
        v618, v619, v620, v621, v622, v623, v624, v625, v630, v631, v633, v634, v635, v636, v638, v639,
        v642, v643, v644, v645, v646, v647, v648, v649, v650, v651, v652, v653, v654, v655, v656, v659,
        v660, v661, v663, v664, v665, v667, v668, v671, v672, v673, v674, v675, v676, v677, v678, v679,
        v680, v681, v682, v683, v684, v685, v692, v693, v695, v696, v697, v698, v700, v701, v704, v705,
        v706, v707, v708, v709, v710, v711, v712, v713, v714, v715, v716, v717, v718, v721, v722, v723,
        v725, v726, v727, v729, v730, v733, v734, v735, v736, v737, v738, v739, v740, v741, v742, v743,
        v744, v745, v746, v747, v752, v753, v754, v756, v757, v758, v760, v761, v764, v765, v766, v767,
        v768, v769, v770, v771, v772, v773, v774, v775, v776, v777, v778, v781, v782, v784, v785, v786,
        v787, v789, v790, v793, v794, v795, v796, v797, v798, v799, v800, v801, v802, v803, v804, v805,
        v806, v807, v813, v815, v816, v817, v819, v820, v821, v823, v824, v827, v828, v829, v830, v831,
        v832, v833, v834, v835, v836, v837, v838, v839, v840, v841, v844, v845, v847, v848, v849, v850,
        v852, v853, v856, v857, v858, v859, v860, v861, v862, v863, v864, v865, v866, v867, v868, v869,
        v870, v875, v876, v878, v879, v880, v881, v883, v884, v887, v888, v889, v890, v891, v892, v893,
        v894, v895, v896, v897, v898, v899, v900, v901, v904, v905, v906, v908, v909, v910, v912, v913,
        v916, v917, v918, v919, v920, v921, v922, v923, v924, v925, v926, v927, v928, v929, v930, v936,
        v938, v940, v941, v943, v944, v945, v948, v949, v954, v955, v957, v962, v964, v965, v966, v968,
        v969, v971, v972, v975, v976, v977, v978, v979, v980, v981, v982, v983, v984, v986, v987, v988,
        v989, v990, v993, v994, v995, v997, v998, v999, v1001, v1002, v1005, v1006, v1007, v1008, v1009,
        v1011, v1012, v1013, v1014, v1015, v1017, v1018, v1019, v1020, v1021;
    uint8_t v19, v50, v73, v74, v81, v91, v139, v140, v162, v193, v216, v217, v224, v235, v283, v284,
        v295, v297, v304, v306, v314, v316, v328, v330, v339, v341, v348, v350, v359, v361, v369, v371,
        v379, v381, v392, v394, v401, v403, v411, v413, v421, v423, v430, v432, v440, v442, v455, v484,
        v506, v507, v515, v544, v566, v567, v576, v606, v628, v629, v637, v666, v688, v689, v699, v728,
        v750, v751, v759, v788, v810, v811, v822, v851, v873, v874, v882, v911, v933, v934, v959, v961,
        v967, v1000, v1024, v1025;
    uint128_t v23, v54, v95, v120, v166, v197, v239, v264, v459, v488, v519, v548, v580, v610, v641, v670,
        v703, v732, v763, v792, v826, v855, v886, v915, v974, v1004;
    struct s_142aacb90_45 *v34;
    struct s_142aacb90_47 *v65;
    struct s_142aacb90_41 *v106;
    struct s_142aacb90_43 *v131;
    struct s_142aacb90_49 *v177;
    struct s_142aacb90_51 *v208;
    struct s_142aacb90_53 *v250;
    struct s_142aacb90_55 *v275;
    struct s_140364650_0 *v290;
    struct s_140364650_0 *v299;
    struct s_140364650_0 *v308;
    struct s_142aacb90_32 *v317;
    struct s_142aacb90_33 *v318;
    struct s_140364650_0 *v320;
    struct s_140364650_0 *v332;
    struct s_140364650_0 *v342;
    struct s_140364650_0 *v353;
    struct s_140364650_0 *v363;
    struct s_140364650_0 *v373;
    struct s_140364650_0 *v385;
    struct s_140364650_0 *v396;
    struct s_140364650_0 *v405;
    struct s_140364650_0 *v415;
    struct s_140364650_0 *v425;
    struct s_140364650_0 *v434;
    struct s_142aacb90_34 *v445;
    struct s_142aacb90_35 *v952;
    struct s_142aacb90_37 *v985;
    struct s_142aacb90_39 *v1016;
    uint64_t local_d0;
    uint8_t local_c8[8];
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint8_t local_b0[48];
    uint8_t local_7c[36];

    local_b8 = (uint64_t)a4;
    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 129) {
        local_d0 = (uint64_t)a4 + 88;
        v2 = a2;
        do {
            *(ptr_u *)&local_b0[32] = a2;
            *(ptr_u *)&local_b0[24] = a1;
            v3 = v1 >> 3;
            if (a3 < 1) {
                *(uint64_u *)&local_7c[12] = v1;
                v4 = v1 >> 2;
                v5 = v4 - 1;
                *(uint64_u *)&local_7c[28] = v4;
                *(uint64_u *)&local_7c[20] = v5;
                *(uint64_u *)local_c8 = v5 >> 1;
                do {
                    v6 = *(uint32_u *)(a1 + (v3 << 2) - 4);
                    v7 = v3 - 1;
                    *(uint64_u *)local_c0 = v3;
                    *(uint64_u *)&local_7c[4] = v7;
                    *(uint32_u *)&local_b0[40] = v6;
                    if (v3 <= *(int64_u *)local_c8) {
                        v8 = *(uint64_u *)&local_7c[4];
                        do {
                            v9 = v8 << 1;
                            v10 = v9 + 2;
                            v7 = v9 + 1;
                            for (;;) {
                                v11 = *(uint32_u *)local_d0;
                                if (v11 == 0) {
                                    v12 = 0;
                                } else {
                                    v13 = v8 << 3;
                                    v14 = *(uint32_u *)(*(uint64_u *)&local_b0[24] + v13 + 8);
                                    v15 = *(ptr_u *)(local_b8 + 96);
                                    v16 = ((v14 >> 16) ^ v14) * 0x85ebca6b;
                                    v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35;
                                    v18 = (v17 >> 16) ^ v17;
                                    v19 = (uint8_t)v18 & 0x7f;
                                    v20 = v18 >> 7;
                                    for (;;) {
                                        v21 = v20 & (v11 - 1);
                                        v22 = v15 + (uint64_t)v21 * 1808;
                                        v23 = *(uint128_t *)v22;
                                        v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16((uint128_t)v19, (uint128_t)v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v24 != 0) {
                                            v25 = (uint16_t)v24;
                                            do {
                                                v26 = ctz32(v25);
                                                if (*(uint32_u *)(v22 + 16 + (uint64_t)v26 * 112) != v14) goto continue_142aafd24;
                                                v27 = v11 << 4;
                                                v28 = v26 | (v21 << 4);
                                                if (v28 == v27) {
                                                    v29 = v27;
                                                    goto break_b632;
                                                }
                                                v30 = v28;
                                                do {
                                                    if (!sub_overflow_s8(0, *(uint8_t *)(v15 + (uint64_t)(v30 >> 4) * 1808 + (v30 & 0xf)))) {
                                                        v29 = v30;
                                                        goto break_b632;
                                                    }
                                                    v31 = v30 + 1;
                                                    v30 = v31;
                                                } while (v27 != v30);
                                                v29 = v27;
                                                goto break_b632;
                                            continue_142aafd24:
                                                v32 = (v25 - 1) & v25;
                                                v25 = v32;
                                            } while (v25 != 0);
                                        }
                                        v33 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                                        if (v33 != 0) break;
                                        v20 = v21 + 1;
                                    }
                                    v34 = (struct s_142aacb90_45 *)local_b8;
                                    v35 = v34->f0x5c_32;
                                    if (v35 != v11 * 1392 / 100) {
                                        v36 = ctz32(v33);
                                        *(uint8_t *)(v22 + v36) = v19;
                                        v34->f0x5c_32 = v34->f0x5c_32 + 1;
                                        v37 = (v21 << 4) | v36;
                                        v15 = (void *)v34->f0x60_64;
                                        v38 = v34->f0x58_32 << 4;
                                        if (v37 == v38) {
                                            v29 = v37;
                                        } else {
                                            v29 = v37;
                                            for (;;) {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(v15 + (uint64_t)(v29 >> 4) * 1808 + (v29 & 0xf)))) break;
                                                v39 = v29 + 1;
                                                if (v38 == v39) {
                                                    v29 = v38;
                                                    break;
                                                }
                                                v29 = v39;
                                            }
                                        }
                                        v40 = (uint64_t)(v29 & 0xf) * 112 + ((uint64_t)(v29 >> 4) * 1808 + (uint64_t)v15);
                                        *(uint32_u *)(v40 + 16) = *(uint32_u *)(*(uint64_u *)&local_b0[24] + v13 + 8);
                                        sub_141fbf810(v40 + 32);
                                        break;
                                    }
                                    v12 = v35;
                                }
                                sub_1456b4ee0(local_d0, v12 << 1);
                            }
                        break_b632:
                            v41 = (uint64_t)(v29 & 0xf) * 112 + ((uint64_t)(v29 >> 4) * 1808 + (uint64_t)v15);
                            for (;;) {
                                v42 = *(uint32_u *)local_d0;
                                if (v42 == 0) {
                                    v43 = 0;
                                } else {
                                    v44 = v7 << 2;
                                    v45 = *(uint32_u *)(*(uint64_u *)&local_b0[24] + v44);
                                    v46 = *(ptr_u *)(local_b8 + 96);
                                    v47 = ((v45 >> 16) ^ v45) * 0x85ebca6b;
                                    v48 = ((v47 >> 13) ^ v47) * 0xc2b2ae35;
                                    v49 = (v48 >> 16) ^ v48;
                                    v50 = (uint8_t)v49 & 0x7f;
                                    v51 = v49 >> 7;
                                    for (;;) {
                                        v52 = v51 & (v42 - 1);
                                        v53 = v46 + (uint64_t)v52 * 1808;
                                        v54 = *(uint128_t *)v53;
                                        v55 = movemask8x16(v_eq8x16(v54, v_shuffle8x16((uint128_t)v50, (uint128_t)v50, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v55 != 0) {
                                            v56 = (uint16_t)v55;
                                            do {
                                                v57 = ctz32(v56);
                                                if (*(uint32_u *)(v53 + 16 + (uint64_t)v57 * 112) != v45) goto continue_142aafe5e;
                                                v58 = v42 << 4;
                                                v59 = v57 | (v52 << 4);
                                                if (v59 == v58) {
                                                    v60 = v58;
                                                    goto break_b650;
                                                }
                                                v61 = v59;
                                                do {
                                                    if (!sub_overflow_s8(0, *(uint8_t *)(v46 + (uint64_t)(v61 >> 4) * 1808 + (v61 & 0xf)))) {
                                                        v60 = v61;
                                                        goto break_b650;
                                                    }
                                                    v62 = v61 + 1;
                                                    v61 = v62;
                                                } while (v58 != v61);
                                                v60 = v58;
                                                goto break_b650;
                                            continue_142aafe5e:
                                                v63 = (v56 - 1) & v56;
                                                v56 = v63;
                                            } while (v56 != 0);
                                        }
                                        v64 = movemask8x16(v_select8x16(v54, v_neg8x16(v54), v54) & v_ne8x16(v54, 0));
                                        if (v64 != 0) break;
                                        v51 = v52 + 1;
                                    }
                                    v65 = (struct s_142aacb90_47 *)local_b8;
                                    v66 = v65->f0x5c_32;
                                    if (v66 != v42 * 1392 / 100) {
                                        v67 = ctz32(v64);
                                        *(uint8_t *)(v53 + v67) = v50;
                                        v65->f0x5c_32 = v65->f0x5c_32 + 1;
                                        v68 = (v52 << 4) | v67;
                                        v46 = (void *)v65->f0x60_64;
                                        v69 = v65->f0x58_32 << 4;
                                        if (v68 == v69) {
                                            v60 = v68;
                                        } else {
                                            v60 = v68;
                                            for (;;) {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(v46 + (uint64_t)(v60 >> 4) * 1808 + (v60 & 0xf)))) break;
                                                v70 = v60 + 1;
                                                if (v69 == v70) {
                                                    v60 = v69;
                                                    break;
                                                }
                                                v60 = v70;
                                            }
                                        }
                                        v71 = (uint64_t)(v60 & 0xf) * 112 + ((uint64_t)(v60 >> 4) * 1808 + (uint64_t)v46);
                                        *(uint32_u *)(v71 + 16) = *(uint32_u *)(*(uint64_u *)&local_b0[24] + v44);
                                        sub_141fbf810(v71 + 32);
                                        break;
                                    }
                                    v43 = v66;
                                }
                                sub_1456b4ee0(local_d0, v43 << 1);
                            }
                        break_b650:
                            v72 = (uint64_t)(v60 & 0xf) * 112 + ((uint64_t)(v60 >> 4) * 1808 + (uint64_t)v46);
                            v73 = *(uint8_t *)(v72 + 120);
                            v74 = *(uint8_t *)(v41 + 120);
                            if (v74 >= v73) {
                                if (v74 > v73) {
                                    v7 = v10;
                                    goto continue_b654;
                                }
                                if (!(*(float_u *)(v72 + 100) > *(float_u *)(v41 + 100))) {
                                    v7 = v10;
                                    goto continue_b654;
                                }
                            }
                        continue_b654:
                            v75 = *(ptr_u *)&local_b0[24];
                            *(uint32_u *)(v75 + (v8 << 2)) = *(uint32_u *)(v75 + (v7 << 2));
                            v8 = v7;
                        } while (v8 < *(int64_u *)local_c8);
                    }
                    if ((*(uint8_t *)&local_7c[12] & 4) == 0 && (uint64_t)v7 == *(uint64_u *)local_c8) {
                        v76 = *(ptr_u *)&local_b0[24];
                        v7 = *(uint64_u *)&local_7c[20];
                        *(uint32_u *)(v76 + (*(uint64_u *)local_c8 << 2)) = *(uint32_u *)(v76 + (*(uint64_u *)&local_7c[28] << 2) - 4);
                    }
                    if (v7 < *(int64_u *)local_c0) goto continue_b667;
                    v77 = *(uint32_u *)&local_b0[40];
                    v78 = ((v77 >> 16) ^ v77) * 0x85ebca6b;
                    v79 = ((v78 >> 13) ^ v78) * 0xc2b2ae35;
                    v80 = (v79 >> 16) ^ v79;
                    v81 = (uint8_t)v80 & 0x7f;
                    do {
                        v82 = (v7 - 1) >> 1;
                        for (;;) {
                            v83 = *(uint32_u *)local_d0;
                            if (v83 == 0) {
                                v84 = 0;
                            } else {
                                v85 = v82 << 2;
                                v86 = *(uint32_u *)(*(uint64_u *)&local_b0[24] + v85);
                                v87 = *(ptr_u *)(local_b8 + 96);
                                v88 = ((v86 >> 16) ^ v86) * 0x85ebca6b;
                                v89 = ((v88 >> 13) ^ v88) * 0xc2b2ae35;
                                v90 = (v89 >> 16) ^ v89;
                                v91 = (uint8_t)v90 & 0x7f;
                                v92 = v90 >> 7;
                                for (;;) {
                                    v93 = v92 & (v83 - 1);
                                    v94 = v87 + (uint64_t)v93 * 1808;
                                    v95 = *(uint128_t *)v94;
                                    v96 = movemask8x16(v_eq8x16(v95, v_shuffle8x16((uint128_t)v91, (uint128_t)v91, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v96 != 0) {
                                        v97 = (uint16_t)v96;
                                        do {
                                            v98 = ctz32(v97);
                                            if (*(uint32_u *)(v94 + 16 + (uint64_t)v98 * 112) != v86) goto continue_142aaf98a;
                                            v99 = v83 << 4;
                                            v100 = v98 | (v93 << 4);
                                            if (v100 == v99) {
                                                v101 = v99;
                                                goto break_b580;
                                            }
                                            v102 = v100;
                                            do {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(v87 + (uint64_t)(v102 >> 4) * 1808 + (v102 & 0xf)))) {
                                                    v101 = v102;
                                                    goto break_b580;
                                                }
                                                v103 = v102 + 1;
                                                v102 = v103;
                                            } while (v99 != v102);
                                            v101 = v99;
                                            goto break_b580;
                                        continue_142aaf98a:
                                            v104 = (v97 - 1) & v97;
                                            v97 = v104;
                                        } while (v97 != 0);
                                    }
                                    v105 = movemask8x16(v_select8x16(v95, v_neg8x16(v95), v95) & v_ne8x16(v95, 0));
                                    if (v105 != 0) break;
                                    v92 = v93 + 1;
                                }
                                v106 = (struct s_142aacb90_41 *)local_b8;
                                v107 = v106->f0x5c_32;
                                if (v107 != v83 * 1392 / 100) {
                                    v108 = ctz32(v105);
                                    *(uint8_t *)(v94 + v108) = v91;
                                    v106->f0x5c_32 = v106->f0x5c_32 + 1;
                                    v109 = (v93 << 4) | v108;
                                    v87 = (void *)v106->f0x60_64;
                                    v110 = v106->f0x58_32 << 4;
                                    if (v109 == v110) {
                                        v101 = v109;
                                    } else {
                                        v101 = v109;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v87 + (uint64_t)(v101 >> 4) * 1808 + (v101 & 0xf)))) break;
                                            v111 = v101 + 1;
                                            if (v110 == v111) {
                                                v101 = v110;
                                                break;
                                            }
                                            v101 = v111;
                                        }
                                    }
                                    v112 = (uint64_t)(v101 & 0xf) * 112 + ((uint64_t)(v101 >> 4) * 1808 + (uint64_t)v87);
                                    *(uint32_u *)(v112 + 16) = *(uint32_u *)(*(uint64_u *)&local_b0[24] + v85);
                                    sub_141fbf810(v112 + 32);
                                    break;
                                }
                                v84 = v107;
                            }
                            sub_1456b4ee0(local_d0, v84 << 1);
                        }
                    break_b580:
                        v113 = (uint64_t)(v101 & 0xf) * 112 + ((uint64_t)(v101 >> 4) * 1808 + (uint64_t)v87);
                        for (;;) {
                            v114 = *(uint32_u *)local_d0;
                            if (v114 == 0) {
                                v115 = 0;
                            } else {
                                v116 = v114 - 1;
                                v117 = *(ptr_u *)(local_b8 + 96);
                                v118 = v116 & (v80 >> 7);
                                for (;;) {
                                    v119 = v117 + (uint64_t)v118 * 1808;
                                    v120 = *(uint128_t *)v119;
                                    v121 = movemask8x16(v_eq8x16(v120, v_shuffle8x16((uint128_t)v81, (uint128_t)v81, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v121 != 0) {
                                        v122 = (uint16_t)v121;
                                        do {
                                            v123 = ctz32(v122);
                                            if (*(uint32_u *)(v119 + 16 + (uint64_t)v123 * 112) != *(uint32_u *)&local_b0[40]) goto continue_142aafa8f;
                                            v124 = v114 << 4;
                                            v125 = v123 | (v118 << 4);
                                            if (v125 == v124) {
                                                v126 = v124;
                                                goto break_b598;
                                            }
                                            v127 = v125;
                                            do {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(v117 + (uint64_t)(v127 >> 4) * 1808 + (v127 & 0xf)))) {
                                                    v126 = v127;
                                                    goto break_b598;
                                                }
                                                v128 = v127 + 1;
                                                v127 = v128;
                                            } while (v124 != v127);
                                            v126 = v124;
                                            goto break_b598;
                                        continue_142aafa8f:
                                            v129 = (v122 - 1) & v122;
                                            v122 = v129;
                                        } while (v122 != 0);
                                    }
                                    v130 = movemask8x16(v_select8x16(v120, v_neg8x16(v120), v120) & v_ne8x16(v120, 0));
                                    if (v130 != 0) break;
                                    v118 = (v118 + 1) & v116;
                                }
                                v131 = (struct s_142aacb90_43 *)local_b8;
                                v132 = v131->f0x5c_32;
                                if (v132 != v114 * 1392 / 100) {
                                    v133 = ctz32(v130);
                                    *(uint8_t *)(v119 + v133) = v81;
                                    v131->f0x5c_32 = v131->f0x5c_32 + 1;
                                    v134 = (v118 << 4) | v133;
                                    v117 = (void *)v131->f0x60_64;
                                    v135 = v131->f0x58_32 << 4;
                                    if (v134 == v135) {
                                        v126 = v134;
                                    } else {
                                        v126 = v134;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v117 + (uint64_t)(v126 >> 4) * 1808 + (v126 & 0xf)))) break;
                                            v136 = v126 + 1;
                                            if (v135 == v136) {
                                                v126 = v135;
                                                break;
                                            }
                                            v126 = v136;
                                        }
                                    }
                                    v137 = (uint64_t)(v126 & 0xf) * 112 + ((uint64_t)(v126 >> 4) * 1808 + (uint64_t)v117);
                                    *(uint32_u *)(v137 + 16) = *(uint32_u *)&local_b0[40];
                                    sub_141fbf810(v137 + 32);
                                    break;
                                }
                                v115 = v132;
                            }
                            sub_1456b4ee0(local_d0, v115 << 1);
                        }
                    break_b598:
                        v138 = (uint64_t)(v126 & 0xf) * 112 + ((uint64_t)(v126 >> 4) * 1808 + (uint64_t)v117);
                        v139 = *(uint8_t *)(v138 + 120);
                        v140 = *(uint8_t *)(v113 + 120);
                        if (v140 < v139) goto continue_b601;
                        if (v140 <= v139) {
                            if (*(float_u *)(v138 + 100) > *(float_u *)(v113 + 100)) goto continue_b601;
                        }
                        goto continue_b667;
                    continue_b601:
                        v141 = *(ptr_u *)&local_b0[24];
                        *(uint32_u *)(v141 + (v7 << 2)) = *(uint32_u *)(v141 + v85);
                        v7 = v82;
                    } while (v7 >= *(int64_u *)local_c0);
                    v7 = v82;
                continue_b667:
                    a1 = *(ptr_u *)&local_b0[24];
                    v142 = *(uint64_u *)local_c0;
                    *(uint32_u *)(a1 + (v7 << 2)) = *(uint32_u *)&local_b0[40];
                    v3 = *(uint64_u *)&local_7c[4];
                } while (v142 > 1);
                v143 = *(ptr_u *)&local_b0[32];
                if ((int64_t)((uint64_t)v143 - (uint64_t)a1) < 5) {
                    return;
                }
                for (;;) {
                    v144 = v143 - 4;
                    v145 = *(uint32_u *)v144;
                    *(uint32_u *)v144 = *(uint32_u *)a1;
                    *(uint32_u *)local_c0 = v145;
                    *(ptr_u *)&local_b0[32] = v144;
                    v146 = (uint64_t)v144 - (uint64_t)a1;
                    *(uint64_u *)&local_b0[40] = v146;
                    v147 = v146 >> 2;
                    v148 = v147 - 1;
                    *(uint64_u *)&local_7c[4] = v147;
                    *(uint64_u *)&local_7c[12] = v148;
                    v149 = v148 >> 1;
                    if (v149 < 1) {
                        v150 = 0;
                    } else {
                        *(uint64_u *)local_c8 = v149;
                        v151 = 0;
                        do {
                            v152 = v151 << 1;
                            v153 = v152 + 2;
                            v150 = v152 + 1;
                            for (;;) {
                                v154 = *(uint32_u *)local_d0;
                                if (v154 == 0) {
                                    v155 = 0;
                                } else {
                                    v156 = v151 << 3;
                                    v157 = *(uint32_u *)(*(uint64_u *)&local_b0[24] + v156 + 8);
                                    v158 = *(ptr_u *)(local_b8 + 96);
                                    v159 = ((v157 >> 16) ^ v157) * 0x85ebca6b;
                                    v160 = ((v159 >> 13) ^ v159) * 0xc2b2ae35;
                                    v161 = (v160 >> 16) ^ v160;
                                    v162 = (uint8_t)v161 & 0x7f;
                                    v163 = v161 >> 7;
                                    for (;;) {
                                        v164 = v163 & (v154 - 1);
                                        v165 = v158 + (uint64_t)v164 * 1808;
                                        v166 = *(uint128_t *)v165;
                                        v167 = movemask8x16(v_eq8x16(v166, v_shuffle8x16((uint128_t)v162, (uint128_t)v162, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v167 != 0) {
                                            v168 = (uint16_t)v167;
                                            do {
                                                v169 = ctz32(v168);
                                                if (*(uint32_u *)(v165 + 16 + (uint64_t)v169 * 112) != v157) goto continue_142ab017b;
                                                v170 = v154 << 4;
                                                v171 = v169 | (v164 << 4);
                                                if (v171 == v170) {
                                                    v172 = v170;
                                                    goto break_b689;
                                                }
                                                v173 = v171;
                                                do {
                                                    if (!sub_overflow_s8(0, *(uint8_t *)(v158 + (uint64_t)(v173 >> 4) * 1808 + (v173 & 0xf)))) {
                                                        v172 = v173;
                                                        goto break_b689;
                                                    }
                                                    v174 = v173 + 1;
                                                    v173 = v174;
                                                } while (v170 != v173);
                                                v172 = v170;
                                                goto break_b689;
                                            continue_142ab017b:
                                                v175 = (v168 - 1) & v168;
                                                v168 = v175;
                                            } while (v168 != 0);
                                        }
                                        v176 = movemask8x16(v_select8x16(v166, v_neg8x16(v166), v166) & v_ne8x16(v166, 0));
                                        if (v176 != 0) break;
                                        v163 = v164 + 1;
                                    }
                                    v177 = (struct s_142aacb90_49 *)local_b8;
                                    v178 = v177->f0x5c_32;
                                    if (v178 != v154 * 1392 / 100) {
                                        v179 = ctz32(v176);
                                        *(uint8_t *)(v165 + v179) = v162;
                                        v177->f0x5c_32 = v177->f0x5c_32 + 1;
                                        v180 = (v164 << 4) | v179;
                                        v158 = (void *)v177->f0x60_64;
                                        v181 = v177->f0x58_32 << 4;
                                        if (v180 == v181) {
                                            v172 = v180;
                                        } else {
                                            v172 = v180;
                                            for (;;) {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(v158 + (uint64_t)(v172 >> 4) * 1808 + (v172 & 0xf)))) break;
                                                v182 = v172 + 1;
                                                if (v181 == v182) {
                                                    v172 = v181;
                                                    break;
                                                }
                                                v172 = v182;
                                            }
                                        }
                                        v183 = (uint64_t)(v172 & 0xf) * 112 + ((uint64_t)(v172 >> 4) * 1808 + (uint64_t)v158);
                                        *(uint32_u *)(v183 + 16) = *(uint32_u *)(*(uint64_u *)&local_b0[24] + v156 + 8);
                                        sub_141fbf810(v183 + 32);
                                        break;
                                    }
                                    v155 = v178;
                                }
                                sub_1456b4ee0(local_d0, v155 << 1);
                            }
                        break_b689:
                            v184 = (uint64_t)(v172 & 0xf) * 112 + ((uint64_t)(v172 >> 4) * 1808 + (uint64_t)v158);
                            for (;;) {
                                v185 = *(uint32_u *)local_d0;
                                if (v185 == 0) {
                                    v186 = 0;
                                } else {
                                    v187 = v150 << 2;
                                    v188 = *(uint32_u *)(*(uint64_u *)&local_b0[24] + v187);
                                    v189 = *(ptr_u *)(local_b8 + 96);
                                    v190 = ((v188 >> 16) ^ v188) * 0x85ebca6b;
                                    v191 = ((v190 >> 13) ^ v190) * 0xc2b2ae35;
                                    v192 = (v191 >> 16) ^ v191;
                                    v193 = (uint8_t)v192 & 0x7f;
                                    v194 = v192 >> 7;
                                    for (;;) {
                                        v195 = v194 & (v185 - 1);
                                        v196 = v189 + (uint64_t)v195 * 1808;
                                        v197 = *(uint128_t *)v196;
                                        v198 = movemask8x16(v_eq8x16(v197, v_shuffle8x16((uint128_t)v193, (uint128_t)v193, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v198 != 0) {
                                            v199 = (uint16_t)v198;
                                            do {
                                                v200 = ctz32(v199);
                                                if (*(uint32_u *)(v196 + 16 + (uint64_t)v200 * 112) != v188) goto continue_142ab02b0;
                                                v201 = v185 << 4;
                                                v202 = v200 | (v195 << 4);
                                                if (v202 == v201) {
                                                    v203 = v201;
                                                    goto break_b707;
                                                }
                                                v204 = v202;
                                                do {
                                                    if (!sub_overflow_s8(0, *(uint8_t *)(v189 + (uint64_t)(v204 >> 4) * 1808 + (v204 & 0xf)))) {
                                                        v203 = v204;
                                                        goto break_b707;
                                                    }
                                                    v205 = v204 + 1;
                                                    v204 = v205;
                                                } while (v201 != v204);
                                                v203 = v201;
                                                goto break_b707;
                                            continue_142ab02b0:
                                                v206 = (v199 - 1) & v199;
                                                v199 = v206;
                                            } while (v199 != 0);
                                        }
                                        v207 = movemask8x16(v_select8x16(v197, v_neg8x16(v197), v197) & v_ne8x16(v197, 0));
                                        if (v207 != 0) break;
                                        v194 = v195 + 1;
                                    }
                                    v208 = (struct s_142aacb90_51 *)local_b8;
                                    v209 = v208->f0x5c_32;
                                    if (v209 != v185 * 1392 / 100) {
                                        v210 = ctz32(v207);
                                        *(uint8_t *)(v196 + v210) = v193;
                                        v208->f0x5c_32 = v208->f0x5c_32 + 1;
                                        v211 = (v195 << 4) | v210;
                                        v189 = (void *)v208->f0x60_64;
                                        v212 = v208->f0x58_32 << 4;
                                        if (v211 == v212) {
                                            v203 = v211;
                                        } else {
                                            v203 = v211;
                                            for (;;) {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(v189 + (uint64_t)(v203 >> 4) * 1808 + (v203 & 0xf)))) break;
                                                v213 = v203 + 1;
                                                if (v212 == v213) {
                                                    v203 = v212;
                                                    break;
                                                }
                                                v203 = v213;
                                            }
                                        }
                                        v214 = (uint64_t)(v203 & 0xf) * 112 + ((uint64_t)(v203 >> 4) * 1808 + (uint64_t)v189);
                                        *(uint32_u *)(v214 + 16) = *(uint32_u *)(*(uint64_u *)&local_b0[24] + v187);
                                        sub_141fbf810(v214 + 32);
                                        break;
                                    }
                                    v186 = v209;
                                }
                                sub_1456b4ee0(local_d0, v186 << 1);
                            }
                        break_b707:
                            v215 = (uint64_t)(v203 & 0xf) * 112 + ((uint64_t)(v203 >> 4) * 1808 + (uint64_t)v189);
                            v216 = *(uint8_t *)(v215 + 120);
                            v217 = *(uint8_t *)(v184 + 120);
                            v149 = *(uint64_u *)local_c8;
                            if (v217 >= v216) {
                                if (v217 > v216) {
                                    v150 = v153;
                                    goto continue_b711;
                                }
                                if (!(*(float_u *)(v215 + 100) > *(float_u *)(v184 + 100))) {
                                    v150 = v153;
                                    goto continue_b711;
                                }
                            }
                        continue_b711:
                            v218 = *(ptr_u *)&local_b0[24];
                            *(uint32_u *)(v218 + (v151 << 2)) = *(uint32_u *)(v218 + (v150 << 2));
                            v151 = v150;
                        } while (v151 < v149);
                    }
                    if ((*(uint8_t *)&local_b0[40] & 4) == 0) {
                        v219 = *(ptr_u *)&local_b0[24];
                        if (v150 == v149) {
                            v150 = *(uint64_u *)&local_7c[12];
                            *(uint32_u *)(v219 + (v149 << 2)) = *(uint32_u *)(v219 + (*(uint64_u *)&local_7c[4] << 2) - 4);
                        }
                    }
                    if (v150 < 1) goto continue_b781;
                    v220 = *(uint32_u *)local_c0;
                    v221 = ((v220 >> 16) ^ v220) * 0x85ebca6b;
                    v222 = ((v221 >> 13) ^ v221) * 0xc2b2ae35;
                    v223 = (v222 >> 16) ^ v222;
                    v224 = (uint8_t)v223 & 0x7f;
                    *(uint32_u *)local_c8 = ((uint64_t)v223 & 0xffffffffffffff00) | v224;
                    do {
                        v225 = v150 - 1;
                        v226 = v225 >> 1;
                        for (;;) {
                            v227 = *(uint32_u *)local_d0;
                            if (v227 == 0) {
                                v228 = 0;
                            } else {
                                v229 = v226 << 2;
                                v230 = *(uint32_u *)(*(uint64_u *)&local_b0[24] + v229);
                                v231 = *(ptr_u *)(local_b8 + 96);
                                v232 = ((v230 >> 16) ^ v230) * 0x85ebca6b;
                                v233 = ((v232 >> 13) ^ v232) * 0xc2b2ae35;
                                v234 = (v233 >> 16) ^ v233;
                                v235 = (uint8_t)v234 & 0x7f;
                                v236 = v234 >> 7;
                                for (;;) {
                                    v237 = v236 & (v227 - 1);
                                    v238 = v231 + (uint64_t)v237 * 1808;
                                    v239 = *(uint128_t *)v238;
                                    v240 = movemask8x16(v_eq8x16(v239, v_shuffle8x16((uint128_t)v235, (uint128_t)v235, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v240 != 0) {
                                        v241 = (uint16_t)v240;
                                        do {
                                            v242 = ctz32(v241);
                                            if (*(uint32_u *)(v238 + 16 + (uint64_t)v242 * 112) != v230) goto continue_142ab0598;
                                            v243 = v227 << 4;
                                            v244 = v242 | (v237 << 4);
                                            if (v244 == v243) {
                                                v245 = v243;
                                                goto break_b747;
                                            }
                                            v246 = v244;
                                            do {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(v231 + (uint64_t)(v246 >> 4) * 1808 + (v246 & 0xf)))) {
                                                    v245 = v246;
                                                    goto break_b747;
                                                }
                                                v247 = v246 + 1;
                                                v246 = v247;
                                            } while (v243 != v246);
                                            v245 = v243;
                                            goto break_b747;
                                        continue_142ab0598:
                                            v248 = (v241 - 1) & v241;
                                            v241 = v248;
                                        } while (v241 != 0);
                                    }
                                    v249 = movemask8x16(v_select8x16(v239, v_neg8x16(v239), v239) & v_ne8x16(v239, 0));
                                    if (v249 != 0) break;
                                    v236 = v237 + 1;
                                }
                                v250 = (struct s_142aacb90_53 *)local_b8;
                                v251 = v250->f0x5c_32;
                                if (v251 != v227 * 1392 / 100) {
                                    v252 = ctz32(v249);
                                    *(uint8_t *)(v238 + v252) = v235;
                                    v250->f0x5c_32 = v250->f0x5c_32 + 1;
                                    v253 = (v237 << 4) | v252;
                                    v231 = (void *)v250->f0x60_64;
                                    v254 = v250->f0x58_32 << 4;
                                    if (v253 == v254) {
                                        v245 = v253;
                                    } else {
                                        v245 = v253;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v231 + (uint64_t)(v245 >> 4) * 1808 + (v245 & 0xf)))) break;
                                            v255 = v245 + 1;
                                            if (v254 == v255) {
                                                v245 = v254;
                                                break;
                                            }
                                            v245 = v255;
                                        }
                                    }
                                    v256 = (uint64_t)(v245 & 0xf) * 112 + ((uint64_t)(v245 >> 4) * 1808 + (uint64_t)v231);
                                    *(uint32_u *)(v256 + 16) = *(uint32_u *)(*(uint64_u *)&local_b0[24] + v229);
                                    sub_141fbf810(v256 + 32);
                                    break;
                                }
                                v228 = v251;
                            }
                            sub_1456b4ee0(local_d0, v228 << 1);
                        }
                    break_b747:
                        v257 = (uint64_t)(v245 & 0xf) * 112 + ((uint64_t)(v245 >> 4) * 1808 + (uint64_t)v231);
                        for (;;) {
                            v258 = *(uint32_u *)local_d0;
                            if (v258 == 0) {
                                v259 = 0;
                            } else {
                                v260 = v258 - 1;
                                v261 = *(ptr_u *)(local_b8 + 96);
                                v262 = v260 & (v223 >> 7);
                                for (;;) {
                                    v263 = v261 + (uint64_t)v262 * 1808;
                                    v264 = *(uint128_t *)v263;
                                    v265 = movemask8x16(v_eq8x16(v264, v_shuffle8x16((uint128_t)v224, (uint128_t)v224, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v265 != 0) {
                                        v266 = (uint16_t)v265;
                                        do {
                                            v267 = ctz32(v266);
                                            if (*(uint32_u *)(v263 + 16 + (uint64_t)v267 * 112) != *(uint32_u *)local_c0) goto continue_142ab0698;
                                            v268 = v258 << 4;
                                            v269 = v267 | (v262 << 4);
                                            if (v269 == v268) {
                                                v270 = v268;
                                                goto break_b765;
                                            }
                                            v271 = v269;
                                            do {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(v261 + (uint64_t)(v271 >> 4) * 1808 + (v271 & 0xf)))) {
                                                    v270 = v271;
                                                    goto break_b765;
                                                }
                                                v272 = v271 + 1;
                                                v271 = v272;
                                            } while (v268 != v271);
                                            v270 = v268;
                                            goto break_b765;
                                        continue_142ab0698:
                                            v273 = (v266 - 1) & v266;
                                            v266 = v273;
                                        } while (v266 != 0);
                                    }
                                    v274 = movemask8x16(v_select8x16(v264, v_neg8x16(v264), v264) & v_ne8x16(v264, 0));
                                    if (v274 != 0) break;
                                    v262 = (v262 + 1) & v260;
                                }
                                v275 = (struct s_142aacb90_55 *)local_b8;
                                v276 = v275->f0x5c_32;
                                if (v276 != v258 * 1392 / 100) {
                                    v277 = ctz32(v274);
                                    v278 = (v262 << 4) | v277;
                                    *(uint8_t *)(v263 + v277) = *(uint32_u *)local_c8;
                                    v275->f0x5c_32 = v275->f0x5c_32 + 1;
                                    v261 = (void *)v275->f0x60_64;
                                    v279 = v275->f0x58_32 << 4;
                                    if (v278 == v279) {
                                        v270 = v278;
                                    } else {
                                        v270 = v278;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v261 + (uint64_t)(v270 >> 4) * 1808 + (v270 & 0xf)))) break;
                                            v280 = v270 + 1;
                                            if (v279 == v280) {
                                                v270 = v279;
                                                break;
                                            }
                                            v270 = v280;
                                        }
                                    }
                                    v281 = (uint64_t)(v270 & 0xf) * 112 + ((uint64_t)(v270 >> 4) * 1808 + (uint64_t)v261);
                                    *(uint32_u *)(v281 + 16) = *(uint32_u *)local_c0;
                                    sub_141fbf810(v281 + 32);
                                    break;
                                }
                                v259 = v276;
                            }
                            sub_1456b4ee0(local_d0, v259 << 1);
                        }
                    break_b765:
                        v282 = (uint64_t)(v270 & 0xf) * 112 + ((uint64_t)(v270 >> 4) * 1808 + (uint64_t)v261);
                        v283 = *(uint8_t *)(v282 + 120);
                        v284 = *(uint8_t *)(v257 + 120);
                        if (v284 < v283) goto continue_b768;
                        if (v284 <= v283) {
                            if (*(float_u *)(v282 + 100) > *(float_u *)(v257 + 100)) goto continue_b768;
                        }
                        goto continue_b781;
                    continue_b768:
                        v285 = *(ptr_u *)&local_b0[24];
                        *(uint32_u *)(v285 + (v150 << 2)) = *(uint32_u *)(v285 + v229);
                        v150 = v226;
                    } while (v225 > 1);
                    v150 = v226;
                continue_b781:
                    v286 = *(uint64_u *)&local_b0[40];
                    a1 = *(ptr_u *)&local_b0[24];
                    v143 = *(ptr_u *)&local_b0[32];
                    *(uint32_u *)(a1 + (v150 << 2)) = *(uint32_u *)local_c0;
                    if (v286 <= 4) {
                        return;
                    }
                }
            }
            v287 = a2 - 4;
            v288 = a1 + (v3 << 2);
            *(ptr_u *)&local_7c[4] = v2;
            *(uint64_u *)&local_b0[40] = a3;
            *(ptr_u *)local_c0 = v288;
            v289 = (int64_t)((uint64_t)v287 - (uint64_t)a1) >> 2;
            if (v289 < 41) {
                v290 = (struct s_140364650_0 *)local_d0;
                sub_145ec0f90(v290, local_b0, v288);
                v291 = *(uint32_u *)&local_b0[12];
                v292 = (uint64_t)(v291 >> 4) * 1808 + *(uint64_u *)local_b0;
                sub_145ec0f90(v290, local_b0, a1);
                v293 = *(uint32_u *)&local_b0[12];
                v294 = (uint64_t)(v293 & 0xf) * 112 + ((uint64_t)(v293 >> 4) * 1808 + *(uint64_u *)local_b0);
                v295 = *(uint8_t *)(v294 + 120);
                v296 = (uint64_t)(v291 & 0xf) * 112 + v292;
                v297 = *(uint8_t *)(v296 + 120);
                if (v297 >= v295) {
                    if (v297 > v295) goto L_b15;
                    if (!(*(float_u *)(v294 + 100) > *(float_u *)(v296 + 100))) goto L_b15;
                }
                v298 = *(uint32_u *)v288;
                *(uint32_u *)v288 = *(uint32_u *)a1;
                *(uint32_u *)a1 = v298;
            L_b15:
                v299 = (struct s_140364650_0 *)local_d0;
                sub_145ec0f90(v299, local_b0, v287);
                v300 = *(uint32_u *)&local_b0[12];
                v301 = (uint64_t)(v300 >> 4) * 1808 + *(uint64_u *)local_b0;
                sub_145ec0f90(v299, local_b0, v288);
                v302 = *(uint32_u *)&local_b0[12];
                v303 = (uint64_t)(v302 & 0xf) * 112 + ((uint64_t)(v302 >> 4) * 1808 + *(uint64_u *)local_b0);
                v304 = *(uint8_t *)(v303 + 120);
                v305 = (uint64_t)(v300 & 0xf) * 112 + v301;
                v306 = *(uint8_t *)(v305 + 120);
                if (v306 >= v304) {
                    if (v306 > v304) goto L_b63;
                    if (!(*(float_u *)(v303 + 100) > *(float_u *)(v305 + 100))) goto L_b63;
                }
                v307 = *(ptr_u *)local_c0;
                v308 = (struct s_140364650_0 *)local_d0;
                v309 = *(uint32_u *)v287;
                *(uint32_u *)v287 = *(uint32_u *)v307;
                *(uint32_u *)v307 = v309;
                sub_145ec0f90(v308, local_b0, v307);
                v310 = *(uint32_u *)&local_b0[12];
                v311 = (uint64_t)(v310 >> 4) * 1808 + *(uint64_u *)local_b0;
                sub_145ec0f90(v308, local_b0, a1);
                v312 = *(uint32_u *)&local_b0[12];
                v313 = (uint64_t)(v312 & 0xf) * 112 + ((uint64_t)(v312 >> 4) * 1808 + *(uint64_u *)local_b0);
                v314 = *(uint8_t *)(v313 + 120);
                v315 = (uint64_t)(v310 & 0xf) * 112 + v311;
                v316 = *(uint8_t *)(v315 + 120);
                if (v316 < v314) goto L_b60;
                if (v316 > v314) goto L_b63;
                v317 = (struct s_142aacb90_32 *)(v313 + 32);
                v318 = (struct s_142aacb90_33 *)(v315 + 32);
            } else {
                v319 = v289 + 1;
                v320 = (struct s_140364650_0 *)local_d0;
                *(ptr_u *)local_c8 = v287;
                v321 = v319 >> 3;
                v322 = v321 << 2;
                v323 = a1 + v322;
                sub_145ec0f90(v320, local_b0, v323);
                v324 = *(uint32_u *)&local_b0[12];
                v325 = (uint64_t)(v324 >> 4) * 1808 + *(uint64_u *)local_b0;
                sub_145ec0f90(v320, local_b0, a1);
                v326 = *(uint32_u *)&local_b0[12];
                v327 = (uint64_t)(v326 & 0xf) * 112 + ((uint64_t)(v326 >> 4) * 1808 + *(uint64_u *)local_b0);
                v328 = *(uint8_t *)(v327 + 120);
                v329 = (uint64_t)(v324 & 0xf) * 112 + v325;
                v330 = *(uint8_t *)(v329 + 120);
                if (v330 >= v328) {
                    if (v330 > v328) goto L_b10;
                    if (!(*(float_u *)(v327 + 100) > *(float_u *)(v329 + 100))) goto L_b10;
                }
                v331 = *(uint32_u *)v323;
                *(uint32_u *)v323 = *(uint32_u *)a1;
                *(uint32_u *)a1 = v331;
            L_b10:
                v332 = (struct s_140364650_0 *)local_d0;
                v333 = v319 & 0xfffffffffffffff8;
                v334 = a1 + v333;
                sub_145ec0f90(v332, local_b0, v334);
                v335 = *(uint32_u *)&local_b0[12];
                v336 = (uint64_t)(v335 >> 4) * 1808 + *(uint64_u *)local_b0;
                sub_145ec0f90(v332, local_b0, v323);
                v337 = *(uint32_u *)&local_b0[12];
                v338 = (uint64_t)(v337 & 0xf) * 112 + ((uint64_t)(v337 >> 4) * 1808 + *(uint64_u *)local_b0);
                v339 = *(uint8_t *)(v338 + 120);
                v340 = (uint64_t)(v335 & 0xf) * 112 + v336;
                v341 = *(uint8_t *)(v340 + 120);
                if (v341 >= v339) {
                    if (v341 > v339) goto L_b27;
                    if (!(*(float_u *)(v338 + 100) > *(float_u *)(v340 + 100))) goto L_b27;
                }
                v342 = (struct s_140364650_0 *)local_d0;
                v343 = *(uint32_u *)v334;
                *(uint32_u *)v334 = *(uint32_u *)v323;
                *(uint32_u *)v323 = v343;
                sub_145ec0f90(v342, local_b0, v323);
                v344 = *(uint32_u *)&local_b0[12];
                v345 = (uint64_t)(v344 >> 4) * 1808 + *(uint64_u *)local_b0;
                sub_145ec0f90(v342, local_b0, a1);
                v346 = *(uint32_u *)&local_b0[12];
                v347 = (uint64_t)(v346 & 0xf) * 112 + ((uint64_t)(v346 >> 4) * 1808 + *(uint64_u *)local_b0);
                v348 = *(uint8_t *)(v347 + 120);
                v349 = (uint64_t)(v344 & 0xf) * 112 + v345;
                v350 = *(uint8_t *)(v349 + 120);
                if (v350 >= v348) {
                    if (v350 > v348) goto L_b27;
                    if (!(*(float_u *)(v347 + 100) > *(float_u *)(v349 + 100))) goto L_b27;
                }
                v351 = *(uint32_u *)v323;
                *(uint32_u *)v323 = *(uint32_u *)a1;
                *(uint32_u *)a1 = v351;
            L_b27:
                v352 = *(ptr_u *)local_c0;
                v353 = (struct s_140364650_0 *)local_d0;
                *(ptr_u *)&local_7c[12] = v323;
                v354 = v352 - v322;
                sub_145ec0f90(v353, local_b0, v352);
                v355 = *(uint32_u *)&local_b0[12];
                v356 = (uint64_t)(v355 >> 4) * 1808 + *(uint64_u *)local_b0;
                sub_145ec0f90(v353, local_b0, v354);
                v357 = *(uint32_u *)&local_b0[12];
                v358 = (uint64_t)(v357 & 0xf) * 112 + ((uint64_t)(v357 >> 4) * 1808 + *(uint64_u *)local_b0);
                v359 = *(uint8_t *)(v358 + 120);
                v360 = (uint64_t)(v355 & 0xf) * 112 + v356;
                v361 = *(uint8_t *)(v360 + 120);
                if (v361 >= v359) {
                    if (v361 > v359) goto L_b31;
                    if (!(*(float_u *)(v358 + 100) > *(float_u *)(v360 + 100))) goto L_b31;
                }
                v362 = *(uint32_u *)v352;
                *(uint32_u *)v352 = *(uint32_u *)v354;
                *(uint32_u *)v354 = v362;
            L_b31:
                v363 = (struct s_140364650_0 *)local_d0;
                v364 = v352 + v322;
                sub_145ec0f90(v363, local_b0, v364);
                v365 = *(uint32_u *)&local_b0[12];
                v366 = (uint64_t)(v365 >> 4) * 1808 + *(uint64_u *)local_b0;
                sub_145ec0f90(v363, local_b0, v352);
                v367 = *(uint32_u *)&local_b0[12];
                v368 = (uint64_t)(v367 & 0xf) * 112 + ((uint64_t)(v367 >> 4) * 1808 + *(uint64_u *)local_b0);
                v369 = *(uint8_t *)(v368 + 120);
                v370 = (uint64_t)(v365 & 0xf) * 112 + v366;
                v371 = *(uint8_t *)(v370 + 120);
                if (v371 >= v369) {
                    if (v371 > v369) goto L_b39;
                    if (!(*(float_u *)(v368 + 100) > *(float_u *)(v370 + 100))) goto L_b39;
                }
                v372 = *(ptr_u *)local_c0;
                v373 = (struct s_140364650_0 *)local_d0;
                v374 = *(uint32_u *)v364;
                *(uint32_u *)v364 = *(uint32_u *)v372;
                *(uint32_u *)v372 = v374;
                sub_145ec0f90(v373, local_b0, v372);
                v375 = *(uint32_u *)&local_b0[12];
                v376 = (uint64_t)(v375 >> 4) * 1808 + *(uint64_u *)local_b0;
                sub_145ec0f90(v373, local_b0, v354);
                v377 = *(uint32_u *)&local_b0[12];
                v378 = (uint64_t)(v377 & 0xf) * 112 + ((uint64_t)(v377 >> 4) * 1808 + *(uint64_u *)local_b0);
                v379 = *(uint8_t *)(v378 + 120);
                v380 = (uint64_t)(v375 & 0xf) * 112 + v376;
                v381 = *(uint8_t *)(v380 + 120);
                if (v381 >= v379) {
                    if (v381 > v379) goto L_b39;
                    if (!(*(float_u *)(v378 + 100) > *(float_u *)(v380 + 100))) goto L_b39;
                }
                v382 = *(ptr_u *)local_c0;
                v383 = *(uint32_u *)v382;
                *(uint32_u *)v382 = *(uint32_u *)v354;
                *(uint32_u *)v354 = v383;
            L_b39:
                v384 = *(ptr_u *)local_c8;
                v385 = (struct s_140364650_0 *)local_d0;
                v386 = v384 + (-v321 << 2);
                v387 = v384 - v333;
                sub_145ec0f90(v385, local_b0, v386);
                v388 = *(uint32_u *)&local_b0[12];
                v389 = (uint64_t)(v388 >> 4) * 1808 + *(uint64_u *)local_b0;
                sub_145ec0f90(v385, local_b0, v387);
                v390 = *(uint32_u *)&local_b0[12];
                a1 = *(ptr_u *)&local_7c[12];
                v391 = (uint64_t)(v390 & 0xf) * 112 + ((uint64_t)(v390 >> 4) * 1808 + *(uint64_u *)local_b0);
                v392 = *(uint8_t *)(v391 + 120);
                v393 = (uint64_t)(v388 & 0xf) * 112 + v389;
                v394 = *(uint8_t *)(v393 + 120);
                if (v394 >= v392) {
                    if (v394 > v392) goto L_b43;
                    if (!(*(float_u *)(v391 + 100) > *(float_u *)(v393 + 100))) goto L_b43;
                }
                v395 = *(uint32_u *)v386;
                *(uint32_u *)v386 = *(uint32_u *)v387;
                *(uint32_u *)v387 = v395;
            L_b43:
                v396 = (struct s_140364650_0 *)local_d0;
                sub_145ec0f90(v396, local_b0, *(uint64_u *)local_c8);
                v397 = *(uint32_u *)&local_b0[12];
                v398 = (uint64_t)(v397 >> 4) * 1808 + *(uint64_u *)local_b0;
                sub_145ec0f90(v396, local_b0, v386);
                v399 = *(uint32_u *)&local_b0[12];
                v400 = (uint64_t)(v399 & 0xf) * 112 + ((uint64_t)(v399 >> 4) * 1808 + *(uint64_u *)local_b0);
                v401 = *(uint8_t *)(v400 + 120);
                v402 = (uint64_t)(v397 & 0xf) * 112 + v398;
                v403 = *(uint8_t *)(v402 + 120);
                if (v403 >= v401) {
                    if (v403 > v401) goto L_b51;
                    if (!(*(float_u *)(v400 + 100) > *(float_u *)(v402 + 100))) goto L_b51;
                }
                v404 = *(ptr_u *)local_c8;
                v405 = (struct s_140364650_0 *)local_d0;
                v406 = *(uint32_u *)v404;
                *(uint32_u *)v404 = *(uint32_u *)v386;
                *(uint32_u *)v386 = v406;
                sub_145ec0f90(v405, local_b0, v386);
                v407 = *(uint32_u *)&local_b0[12];
                v408 = (uint64_t)(v407 >> 4) * 1808 + *(uint64_u *)local_b0;
                sub_145ec0f90(v405, local_b0, v387);
                v409 = *(uint32_u *)&local_b0[12];
                v410 = (uint64_t)(v409 & 0xf) * 112 + ((uint64_t)(v409 >> 4) * 1808 + *(uint64_u *)local_b0);
                v411 = *(uint8_t *)(v410 + 120);
                v412 = (uint64_t)(v407 & 0xf) * 112 + v408;
                v413 = *(uint8_t *)(v412 + 120);
                if (v413 >= v411) {
                    if (v413 > v411) goto L_b51;
                    if (!(*(float_u *)(v410 + 100) > *(float_u *)(v412 + 100))) goto L_b51;
                }
                v414 = *(uint32_u *)v386;
                *(uint32_u *)v386 = *(uint32_u *)v387;
                *(uint32_u *)v387 = v414;
            L_b51:
                v415 = (struct s_140364650_0 *)local_d0;
                v416 = *(ptr_u *)local_c0;
                sub_145ec0f90(v415, local_b0, v416);
                v417 = *(uint32_u *)&local_b0[12];
                v418 = (uint64_t)(v417 >> 4) * 1808 + *(uint64_u *)local_b0;
                sub_145ec0f90(v415, local_b0, a1);
                v419 = *(uint32_u *)&local_b0[12];
                v420 = (uint64_t)(v419 & 0xf) * 112 + ((uint64_t)(v419 >> 4) * 1808 + *(uint64_u *)local_b0);
                v421 = *(uint8_t *)(v420 + 120);
                v422 = (uint64_t)(v417 & 0xf) * 112 + v418;
                v423 = *(uint8_t *)(v422 + 120);
                if (v423 >= v421) {
                    if (v423 > v421) goto L_b55;
                    if (!(*(float_u *)(v420 + 100) > *(float_u *)(v422 + 100))) goto L_b55;
                }
                v424 = *(uint32_u *)v416;
                *(uint32_u *)v416 = *(uint32_u *)a1;
                *(uint32_u *)a1 = v424;
            L_b55:
                v425 = (struct s_140364650_0 *)local_d0;
                sub_145ec0f90(v425, local_b0, v386);
                v426 = *(uint32_u *)&local_b0[12];
                v427 = (uint64_t)(v426 >> 4) * 1808 + *(uint64_u *)local_b0;
                sub_145ec0f90(v425, local_b0, v416);
                v428 = *(uint32_u *)&local_b0[12];
                v429 = (uint64_t)(v428 & 0xf) * 112 + ((uint64_t)(v428 >> 4) * 1808 + *(uint64_u *)local_b0);
                v430 = *(uint8_t *)(v429 + 120);
                v431 = (uint64_t)(v426 & 0xf) * 112 + v427;
                v432 = *(uint8_t *)(v431 + 120);
                if (v432 >= v430) {
                    if (v432 > v430) goto L_b63;
                    if (!(*(float_u *)(v429 + 100) > *(float_u *)(v431 + 100))) goto L_b63;
                }
                v433 = *(ptr_u *)local_c0;
                v434 = (struct s_140364650_0 *)local_d0;
                v435 = *(uint32_u *)v386;
                *(uint32_u *)v386 = *(uint32_u *)v433;
                *(uint32_u *)v433 = v435;
                sub_145ec0f90(v434, local_b0, v433);
                v436 = *(uint32_u *)&local_b0[12];
                v437 = (uint64_t)(v436 >> 4) * 1808 + *(uint64_u *)local_b0;
                sub_145ec0f90(v434, local_b0, a1);
                v438 = *(uint32_u *)&local_b0[12];
                v439 = (uint64_t)(v438 & 0xf) * 112 + ((uint64_t)(v438 >> 4) * 1808 + *(uint64_u *)local_b0);
                v440 = *(uint8_t *)(v439 + 120);
                v441 = (uint64_t)(v436 & 0xf) * 112 + v437;
                v442 = *(uint8_t *)(v441 + 120);
                if (v442 < v440) goto L_b60;
                if (v442 > v440) goto L_b63;
                v317 = (struct s_142aacb90_32 *)(v439 + 32);
                v318 = (struct s_142aacb90_33 *)(v441 + 32);
            }
            if (v317->f0x44_f32 > v318->f0x44_f32) {
            L_b60:
                v443 = *(ptr_u *)local_c0;
                v444 = *(uint32_u *)v443;
                *(uint32_u *)v443 = *(uint32_u *)a1;
                *(uint32_u *)a1 = v444;
            }
        L_b63:
            v445 = (struct s_142aacb90_34 *)local_b8;
            v446 = *(ptr_u *)local_c0;
            for (;;) {
                v447 = v446 - 4;
                for (;;) {
                    v448 = *(uint32_u *)local_d0;
                    if (v448 == 0) {
                        v449 = 0;
                    } else {
                        v450 = *(uint32_u *)v447;
                        v451 = (void *)v445->f0x60_64;
                        v452 = ((v450 >> 16) ^ v450) * 0x85ebca6b;
                        v453 = ((v452 >> 13) ^ v452) * 0xc2b2ae35;
                        v454 = (v453 >> 16) ^ v453;
                        v455 = (uint8_t)v454 & 0x7f;
                        v456 = v454 >> 7;
                        for (;;) {
                            v457 = v456 & (v448 - 1);
                            v458 = v451 + (uint64_t)v457 * 1808;
                            v459 = *(uint128_t *)v458;
                            v460 = movemask8x16(v_eq8x16(v459, v_shuffle8x16((uint128_t)v455, (uint128_t)v455, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v460 != 0) {
                                v461 = (uint16_t)v460;
                                do {
                                    v462 = ctz32(v461);
                                    if (*(uint32_u *)(v458 + 16 + (uint64_t)v462 * 112) != v450) goto continue_142aad5dc;
                                    v463 = v448 << 4;
                                    v464 = v462 | (v457 << 4);
                                    if (v464 == v463) {
                                        v465 = v463;
                                        goto break_b82;
                                    }
                                    v466 = v464;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v451 + (uint64_t)(v466 >> 4) * 1808 + (v466 & 0xf)))) {
                                            v465 = v466;
                                            goto break_b82;
                                        }
                                        v467 = v466 + 1;
                                        v466 = v467;
                                    } while (v463 != v466);
                                    v465 = v463;
                                    goto break_b82;
                                continue_142aad5dc:
                                    v468 = (v461 - 1) & v461;
                                    v461 = v468;
                                } while (v461 != 0);
                            }
                            v469 = movemask8x16(v_select8x16(v459, v_neg8x16(v459), v459) & v_ne8x16(v459, 0));
                            if (v469 != 0) break;
                            v456 = v457 + 1;
                        }
                        v470 = v445->f0x5c_32;
                        if (v470 != v448 * 1392 / 100) {
                            v471 = ctz32(v469);
                            *(uint8_t *)(v458 + v471) = v455;
                            v445->f0x5c_32 = v445->f0x5c_32 + 1;
                            v472 = (v457 << 4) | v471;
                            v451 = (void *)v445->f0x60_64;
                            v473 = v445->f0x58_32 << 4;
                            if (v472 == v473) {
                                v465 = v472;
                            } else {
                                v465 = v472;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v451 + (uint64_t)(v465 >> 4) * 1808 + (v465 & 0xf)))) break;
                                    v474 = v465 + 1;
                                    if (v473 == v474) {
                                        v465 = v473;
                                        break;
                                    }
                                    v465 = v474;
                                }
                            }
                            v475 = (uint64_t)(v465 & 0xf) * 112 + ((uint64_t)(v465 >> 4) * 1808 + (uint64_t)v451);
                            *(uint32_u *)(v475 + 16) = *(uint32_u *)v447;
                            sub_141fbf810(v475 + 32);
                            break;
                        }
                        v449 = v470;
                    }
                    sub_1456b4ee0(local_d0, v449 << 1);
                }
            break_b82:
                v476 = (uint64_t)(v465 & 0xf) * 112 + ((uint64_t)(v465 >> 4) * 1808 + (uint64_t)v451);
                for (;;) {
                    v477 = *(uint32_u *)local_d0;
                    if (v477 == 0) {
                        v478 = 0;
                    } else {
                        v479 = *(uint32_u *)v446;
                        v480 = (void *)v445->f0x60_64;
                        v481 = ((v479 >> 16) ^ v479) * 0x85ebca6b;
                        v482 = ((v481 >> 13) ^ v481) * 0xc2b2ae35;
                        v483 = (v482 >> 16) ^ v482;
                        v484 = (uint8_t)v483 & 0x7f;
                        v485 = v483 >> 7;
                        for (;;) {
                            v486 = v485 & (v477 - 1);
                            v487 = v480 + (uint64_t)v486 * 1808;
                            v488 = *(uint128_t *)v487;
                            v489 = movemask8x16(v_eq8x16(v488, v_shuffle8x16((uint128_t)v484, (uint128_t)v484, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v489 != 0) {
                                v490 = (uint16_t)v489;
                                do {
                                    v491 = ctz32(v490);
                                    if (*(uint32_u *)(v487 + 16 + (uint64_t)v491 * 112) != v479) goto continue_142aad70a;
                                    v492 = v477 << 4;
                                    v493 = v491 | (v486 << 4);
                                    if (v493 == v492) {
                                        v494 = v492;
                                        goto break_b100;
                                    }
                                    v495 = v493;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v480 + (uint64_t)(v495 >> 4) * 1808 + (v495 & 0xf)))) {
                                            v494 = v495;
                                            goto break_b100;
                                        }
                                        v496 = v495 + 1;
                                        v495 = v496;
                                    } while (v492 != v495);
                                    v494 = v492;
                                    goto break_b100;
                                continue_142aad70a:
                                    v497 = (v490 - 1) & v490;
                                    v490 = v497;
                                } while (v490 != 0);
                            }
                            v498 = movemask8x16(v_select8x16(v488, v_neg8x16(v488), v488) & v_ne8x16(v488, 0));
                            if (v498 != 0) break;
                            v485 = v486 + 1;
                        }
                        v499 = v445->f0x5c_32;
                        if (v499 != v477 * 1392 / 100) {
                            v500 = ctz32(v498);
                            *(uint8_t *)(v487 + v500) = v484;
                            v445->f0x5c_32 = v445->f0x5c_32 + 1;
                            v501 = (v486 << 4) | v500;
                            v480 = (void *)v445->f0x60_64;
                            v502 = v445->f0x58_32 << 4;
                            if (v501 == v502) {
                                v494 = v501;
                            } else {
                                v494 = v501;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v480 + (uint64_t)(v494 >> 4) * 1808 + (v494 & 0xf)))) break;
                                    v503 = v494 + 1;
                                    if (v502 == v503) {
                                        v494 = v502;
                                        break;
                                    }
                                    v494 = v503;
                                }
                            }
                            v504 = (uint64_t)(v494 & 0xf) * 112 + ((uint64_t)(v494 >> 4) * 1808 + (uint64_t)v480);
                            *(uint32_u *)(v504 + 16) = *(uint32_u *)v446;
                            sub_141fbf810(v504 + 32);
                            break;
                        }
                        v478 = v499;
                    }
                    sub_1456b4ee0(local_d0, v478 << 1);
                }
            break_b100:
                v505 = (uint64_t)(v494 & 0xf) * 112 + ((uint64_t)(v494 >> 4) * 1808 + (uint64_t)v480);
                v506 = *(uint8_t *)(v505 + 120);
                v507 = *(uint8_t *)(v476 + 120);
                if (v507 >= v506) {
                    if (v507 <= v506) {
                        if (*(float_u *)(v505 + 100) > *(float_u *)(v476 + 100)) break;
                    }
                    for (;;) {
                        v508 = *(uint32_u *)local_d0;
                        if (v508 == 0) {
                            v509 = 0;
                        } else {
                            v510 = *(uint32_u *)v446;
                            v511 = (void *)v445->f0x60_64;
                            v512 = ((v510 >> 16) ^ v510) * 0x85ebca6b;
                            v513 = ((v512 >> 13) ^ v512) * 0xc2b2ae35;
                            v514 = (v513 >> 16) ^ v513;
                            v515 = (uint8_t)v514 & 0x7f;
                            v516 = v514 >> 7;
                            for (;;) {
                                v517 = v516 & (v508 - 1);
                                v518 = v511 + (uint64_t)v517 * 1808;
                                v519 = *(uint128_t *)v518;
                                v520 = movemask8x16(v_eq8x16(v519, v_shuffle8x16((uint128_t)v515, (uint128_t)v515, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v520 != 0) {
                                    v521 = (uint16_t)v520;
                                    do {
                                        v522 = ctz32(v521);
                                        if (*(uint32_u *)(v518 + 16 + (uint64_t)v522 * 112) != v510) goto continue_142aad85d;
                                        v523 = v508 << 4;
                                        v524 = v522 | (v517 << 4);
                                        if (v524 == v523) {
                                            v525 = v523;
                                            goto break_b120;
                                        }
                                        v526 = v524;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v511 + (uint64_t)(v526 >> 4) * 1808 + (v526 & 0xf)))) {
                                                v525 = v526;
                                                goto break_b120;
                                            }
                                            v527 = v526 + 1;
                                            v526 = v527;
                                        } while (v523 != v526);
                                        v525 = v523;
                                        goto break_b120;
                                    continue_142aad85d:
                                        v528 = (v521 - 1) & v521;
                                        v521 = v528;
                                    } while (v521 != 0);
                                }
                                v529 = movemask8x16(v_select8x16(v519, v_neg8x16(v519), v519) & v_ne8x16(v519, 0));
                                if (v529 != 0) break;
                                v516 = v517 + 1;
                            }
                            v530 = v445->f0x5c_32;
                            if (v530 != v508 * 1392 / 100) {
                                v531 = ctz32(v529);
                                *(uint8_t *)(v518 + v531) = v515;
                                v445->f0x5c_32 = v445->f0x5c_32 + 1;
                                v532 = (v517 << 4) | v531;
                                v511 = (void *)v445->f0x60_64;
                                v533 = v445->f0x58_32 << 4;
                                if (v532 == v533) {
                                    v525 = v532;
                                } else {
                                    v525 = v532;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v511 + (uint64_t)(v525 >> 4) * 1808 + (v525 & 0xf)))) break;
                                        v534 = v525 + 1;
                                        if (v533 == v534) {
                                            v525 = v533;
                                            break;
                                        }
                                        v525 = v534;
                                    }
                                }
                                v535 = (uint64_t)(v525 & 0xf) * 112 + ((uint64_t)(v525 >> 4) * 1808 + (uint64_t)v511);
                                *(uint32_u *)(v535 + 16) = *(uint32_u *)v446;
                                sub_141fbf810(v535 + 32);
                                break;
                            }
                            v509 = v530;
                        }
                        sub_1456b4ee0(local_d0, v509 << 1);
                    }
                break_b120:
                    v536 = (uint64_t)(v525 & 0xf) * 112 + ((uint64_t)(v525 >> 4) * 1808 + (uint64_t)v511);
                    for (;;) {
                        v537 = *(uint32_u *)local_d0;
                        if (v537 == 0) {
                            v538 = 0;
                        } else {
                            v539 = *(uint32_u *)v447;
                            v540 = (void *)v445->f0x60_64;
                            v541 = ((v539 >> 16) ^ v539) * 0x85ebca6b;
                            v542 = ((v541 >> 13) ^ v541) * 0xc2b2ae35;
                            v543 = (v542 >> 16) ^ v542;
                            v544 = (uint8_t)v543 & 0x7f;
                            v545 = v543 >> 7;
                            for (;;) {
                                v546 = v545 & (v537 - 1);
                                v547 = v540 + (uint64_t)v546 * 1808;
                                v548 = *(uint128_t *)v547;
                                v549 = movemask8x16(v_eq8x16(v548, v_shuffle8x16((uint128_t)v544, (uint128_t)v544, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v549 != 0) {
                                    v550 = (uint16_t)v549;
                                    do {
                                        v551 = ctz32(v550);
                                        if (*(uint32_u *)(v547 + 16 + (uint64_t)v551 * 112) != v539) goto continue_142aad987;
                                        v552 = v537 << 4;
                                        v553 = v551 | (v546 << 4);
                                        if (v553 == v552) {
                                            v554 = v552;
                                            goto break_b138;
                                        }
                                        v555 = v553;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v540 + (uint64_t)(v555 >> 4) * 1808 + (v555 & 0xf)))) {
                                                v554 = v555;
                                                goto break_b138;
                                            }
                                            v556 = v555 + 1;
                                            v555 = v556;
                                        } while (v552 != v555);
                                        v554 = v552;
                                        goto break_b138;
                                    continue_142aad987:
                                        v557 = (v550 - 1) & v550;
                                        v550 = v557;
                                    } while (v550 != 0);
                                }
                                v558 = movemask8x16(v_select8x16(v548, v_neg8x16(v548), v548) & v_ne8x16(v548, 0));
                                if (v558 != 0) break;
                                v545 = v546 + 1;
                            }
                            v559 = v445->f0x5c_32;
                            if (v559 != v537 * 1392 / 100) {
                                v560 = ctz32(v558);
                                *(uint8_t *)(v547 + v560) = v544;
                                v445->f0x5c_32 = v445->f0x5c_32 + 1;
                                v561 = (v546 << 4) | v560;
                                v540 = (void *)v445->f0x60_64;
                                v562 = v445->f0x58_32 << 4;
                                if (v561 == v562) {
                                    v554 = v561;
                                } else {
                                    v554 = v561;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v540 + (uint64_t)(v554 >> 4) * 1808 + (v554 & 0xf)))) break;
                                        v563 = v554 + 1;
                                        if (v562 == v563) {
                                            v554 = v562;
                                            break;
                                        }
                                        v554 = v563;
                                    }
                                }
                                v564 = (uint64_t)(v554 & 0xf) * 112 + ((uint64_t)(v554 >> 4) * 1808 + (uint64_t)v540);
                                *(uint32_u *)(v564 + 16) = *(uint32_u *)v447;
                                sub_141fbf810(v564 + 32);
                                break;
                            }
                            v538 = v559;
                        }
                        sub_1456b4ee0(local_d0, v538 << 1);
                    }
                break_b138:
                    v565 = (uint64_t)(v554 & 0xf) * 112 + ((uint64_t)(v554 >> 4) * 1808 + (uint64_t)v540);
                    v566 = *(uint8_t *)(v565 + 120);
                    v567 = *(uint8_t *)(v536 + 120);
                    if (v567 >= v566) {
                        if (v567 > v566) goto continue_b141;
                        if (*(float_u *)(v565 + 100) > *(float_u *)(v536 + 100)) break;
                        goto continue_b141;
                    }
                }
                break;
            continue_b141:
                if ((uint64_t)v447 <= *(uint64_u *)&local_b0[24]) {
                    v446 = v447;
                    break;
                }
                v446 = v447;
            }
            *(ptr_u *)local_c8 = v446;
            v568 = *(uint64_u *)local_c0 + 4;
            if (v568 < *(uint64_u *)&local_b0[32]) {
                for (;;) {
                continue_b165:
                    v569 = *(uint32_u *)local_d0;
                    if (v569 == 0) {
                        v570 = 0;
                        sub_1456b4ee0(local_d0, v570 << 1);
                    } else {
                        v571 = *(uint32_u *)v568;
                        v572 = (void *)v445->f0x60_64;
                        v573 = ((v571 >> 16) ^ v571) * 0x85ebca6b;
                        v574 = ((v573 >> 13) ^ v573) * 0xc2b2ae35;
                        v575 = (v574 >> 16) ^ v574;
                        v576 = (uint8_t)v575 & 0x7f;
                        v577 = v575 >> 7;
                        for (;;) {
                            v578 = v577 & (v569 - 1);
                            v579 = v572 + (uint64_t)v578 * 1808;
                            v580 = *(uint128_t *)v579;
                            v581 = movemask8x16(v_eq8x16(v580, v_shuffle8x16((uint128_t)v576, (uint128_t)v576, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v581 != 0) {
                                v582 = (uint16_t)v581;
                                do {
                                    v583 = ctz32(v582);
                                    if (*(uint32_u *)(v579 + 16 + (uint64_t)v583 * 112) != v571) goto continue_142aadcf8;
                                    v584 = v569 << 4;
                                    v585 = v583 | (v578 << 4);
                                    if (v585 == v584) {
                                        v586 = v584;
                                        goto break_b178;
                                    }
                                    v587 = v585;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v572 + (uint64_t)(v587 >> 4) * 1808 + (v587 & 0xf)))) {
                                            v586 = v587;
                                            goto break_b178;
                                        }
                                        v588 = v587 + 1;
                                        v587 = v588;
                                    } while (v584 != v587);
                                    v586 = v584;
                                    goto break_b178;
                                continue_142aadcf8:
                                    v589 = (v582 - 1) & v582;
                                    v582 = v589;
                                } while (v582 != 0);
                            }
                            v590 = movemask8x16(v_select8x16(v580, v_neg8x16(v580), v580) & v_ne8x16(v580, 0));
                            if (v590 == 0) goto continue_142aadd11;
                            v591 = v445->f0x5c_32;
                            if (v591 == v569 * 1392 / 100) {
                                v592 = v591;
                                sub_1456b4ee0(local_d0, v592 << 1);
                                goto continue_b165;
                            }
                            v593 = ctz32(v590);
                            *(uint8_t *)(v579 + v593) = v576;
                            v445->f0x5c_32 = v445->f0x5c_32 + 1;
                            v594 = (v578 << 4) | v593;
                            v572 = (void *)v445->f0x60_64;
                            v595 = v445->f0x58_32 << 4;
                            if (v594 == v595) {
                                v586 = v594;
                            } else {
                                v586 = v594;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v572 + (uint64_t)(v586 >> 4) * 1808 + (v586 & 0xf)))) break;
                                    v596 = v586 + 1;
                                    if (v595 == v596) {
                                        v586 = v595;
                                        break;
                                    }
                                    v586 = v596;
                                }
                            }
                            v597 = (uint64_t)(v586 & 0xf) * 112 + ((uint64_t)(v586 >> 4) * 1808 + (uint64_t)v572);
                            *(uint32_u *)(v597 + 16) = *(uint32_u *)v568;
                            sub_141fbf810(v597 + 32);
                            break;
                        continue_142aadd11:
                            v577 = v578 + 1;
                        }
                    break_b178:
                        v598 = (uint64_t)(v586 & 0xf) * 112 + ((uint64_t)(v586 >> 4) * 1808 + (uint64_t)v572);
                        for (;;) {
                            v599 = *(uint32_u *)local_d0;
                            if (v599 == 0) {
                                v600 = 0;
                            } else {
                                v601 = (void *)v445->f0x60_64;
                                v602 = *(uint32_u *)*(uint64_u *)local_c8;
                                v603 = ((v602 >> 16) ^ v602) * 0x85ebca6b;
                                v604 = ((v603 >> 13) ^ v603) * 0xc2b2ae35;
                                v605 = (v604 >> 16) ^ v604;
                                v606 = (uint8_t)v605 & 0x7f;
                                v607 = v605 >> 7;
                                for (;;) {
                                    v608 = v607 & (v599 - 1);
                                    v609 = v601 + (uint64_t)v608 * 1808;
                                    v610 = *(uint128_t *)v609;
                                    v611 = movemask8x16(v_eq8x16(v610, v_shuffle8x16((uint128_t)v606, (uint128_t)v606, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v611 != 0) {
                                        v612 = (uint16_t)v611;
                                        do {
                                            v613 = ctz32(v612);
                                            if (*(uint32_u *)(v609 + 16 + (uint64_t)v613 * 112) != v602) goto continue_142aaddf4;
                                            v614 = v599 << 4;
                                            v615 = v613 | (v608 << 4);
                                            if (v615 == v614) {
                                                v616 = v614;
                                                goto break_b196;
                                            }
                                            v617 = v615;
                                            do {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(v601 + (uint64_t)(v617 >> 4) * 1808 + (v617 & 0xf)))) {
                                                    v616 = v617;
                                                    goto break_b196;
                                                }
                                                v618 = v617 + 1;
                                                v617 = v618;
                                            } while (v614 != v617);
                                            v616 = v614;
                                            goto break_b196;
                                        continue_142aaddf4:
                                            v619 = (v612 - 1) & v612;
                                            v612 = v619;
                                        } while (v612 != 0);
                                    }
                                    v620 = movemask8x16(v_select8x16(v610, v_neg8x16(v610), v610) & v_ne8x16(v610, 0));
                                    if (v620 != 0) break;
                                    v607 = v608 + 1;
                                }
                                v621 = v445->f0x5c_32;
                                if (v621 != v599 * 1392 / 100) {
                                    v622 = ctz32(v620);
                                    *(uint8_t *)(v609 + v622) = v606;
                                    v445->f0x5c_32 = v445->f0x5c_32 + 1;
                                    v623 = (v608 << 4) | v622;
                                    v601 = (void *)v445->f0x60_64;
                                    v624 = v445->f0x58_32 << 4;
                                    if (v623 == v624) {
                                        v616 = v623;
                                    } else {
                                        v616 = v623;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v601 + (uint64_t)(v616 >> 4) * 1808 + (v616 & 0xf)))) break;
                                            v625 = v616 + 1;
                                            if (v624 == v625) {
                                                v616 = v624;
                                                break;
                                            }
                                            v616 = v625;
                                        }
                                    }
                                    v626 = (uint64_t)(v616 & 0xf) * 112 + ((uint64_t)(v616 >> 4) * 1808 + (uint64_t)v601);
                                    *(uint32_u *)(v626 + 16) = *(uint32_u *)*(uint64_u *)local_c8;
                                    sub_141fbf810(v626 + 32);
                                    break;
                                }
                                v600 = v621;
                            }
                            sub_1456b4ee0(local_d0, v600 << 1);
                        }
                    break_b196:
                        v627 = (uint64_t)(v616 & 0xf) * 112 + ((uint64_t)(v616 >> 4) * 1808 + (uint64_t)v601);
                        v628 = *(uint8_t *)(v627 + 120);
                        v629 = *(uint8_t *)(v598 + 120);
                        if (v629 < v628) break;
                        if (v629 <= v628) {
                            if (*(float_u *)(v627 + 100) > *(float_u *)(v598 + 100)) break;
                        }
                        for (;;) {
                            v630 = *(uint32_u *)local_d0;
                            if (v630 == 0) {
                                v631 = 0;
                            } else {
                                v632 = (void *)v445->f0x60_64;
                                v633 = *(uint32_u *)*(uint64_u *)local_c8;
                                v634 = ((v633 >> 16) ^ v633) * 0x85ebca6b;
                                v635 = ((v634 >> 13) ^ v634) * 0xc2b2ae35;
                                v636 = (v635 >> 16) ^ v635;
                                v637 = (uint8_t)v636 & 0x7f;
                                v638 = v636 >> 7;
                                for (;;) {
                                    v639 = v638 & (v630 - 1);
                                    v640 = v632 + (uint64_t)v639 * 1808;
                                    v641 = *(uint128_t *)v640;
                                    v642 = movemask8x16(v_eq8x16(v641, v_shuffle8x16((uint128_t)v637, (uint128_t)v637, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v642 != 0) {
                                        v643 = (uint16_t)v642;
                                        do {
                                            v644 = ctz32(v643);
                                            if (*(uint32_u *)(v640 + 16 + (uint64_t)v644 * 112) != v633) goto continue_142aadf41;
                                            v645 = v630 << 4;
                                            v646 = v644 | (v639 << 4);
                                            if (v646 == v645) {
                                                v647 = v645;
                                                goto break_b216;
                                            }
                                            v648 = v646;
                                            do {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(v632 + (uint64_t)(v648 >> 4) * 1808 + (v648 & 0xf)))) {
                                                    v647 = v648;
                                                    goto break_b216;
                                                }
                                                v649 = v648 + 1;
                                                v648 = v649;
                                            } while (v645 != v648);
                                            v647 = v645;
                                            goto break_b216;
                                        continue_142aadf41:
                                            v650 = (v643 - 1) & v643;
                                            v643 = v650;
                                        } while (v643 != 0);
                                    }
                                    v651 = movemask8x16(v_select8x16(v641, v_neg8x16(v641), v641) & v_ne8x16(v641, 0));
                                    if (v651 != 0) break;
                                    v638 = v639 + 1;
                                }
                                v652 = v445->f0x5c_32;
                                if (v652 != v630 * 1392 / 100) {
                                    v653 = ctz32(v651);
                                    *(uint8_t *)(v640 + v653) = v637;
                                    v445->f0x5c_32 = v445->f0x5c_32 + 1;
                                    v654 = (v639 << 4) | v653;
                                    v632 = (void *)v445->f0x60_64;
                                    v655 = v445->f0x58_32 << 4;
                                    if (v654 == v655) {
                                        v647 = v654;
                                    } else {
                                        v647 = v654;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v632 + (uint64_t)(v647 >> 4) * 1808 + (v647 & 0xf)))) break;
                                            v656 = v647 + 1;
                                            if (v655 == v656) {
                                                v647 = v655;
                                                break;
                                            }
                                            v647 = v656;
                                        }
                                    }
                                    v657 = (uint64_t)(v647 & 0xf) * 112 + ((uint64_t)(v647 >> 4) * 1808 + (uint64_t)v632);
                                    *(uint32_u *)(v657 + 16) = *(uint32_u *)*(uint64_u *)local_c8;
                                    sub_141fbf810(v657 + 32);
                                    break;
                                }
                                v631 = v652;
                            }
                            sub_1456b4ee0(local_d0, v631 << 1);
                        }
                    break_b216:
                        v658 = (uint64_t)(v647 & 0xf) * 112 + ((uint64_t)(v647 >> 4) * 1808 + (uint64_t)v632);
                        for (;;) {
                            v659 = *(uint32_u *)local_d0;
                            if (v659 == 0) {
                                v660 = 0;
                            } else {
                                v661 = *(uint32_u *)v568;
                                v662 = (void *)v445->f0x60_64;
                                v663 = ((v661 >> 16) ^ v661) * 0x85ebca6b;
                                v664 = ((v663 >> 13) ^ v663) * 0xc2b2ae35;
                                v665 = (v664 >> 16) ^ v664;
                                v666 = (uint8_t)v665 & 0x7f;
                                v667 = v665 >> 7;
                                for (;;) {
                                    v668 = v667 & (v659 - 1);
                                    v669 = v662 + (uint64_t)v668 * 1808;
                                    v670 = *(uint128_t *)v669;
                                    v671 = movemask8x16(v_eq8x16(v670, v_shuffle8x16((uint128_t)v666, (uint128_t)v666, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v671 != 0) {
                                        v672 = (uint16_t)v671;
                                        do {
                                            v673 = ctz32(v672);
                                            if (*(uint32_u *)(v669 + 16 + (uint64_t)v673 * 112) != v661) goto continue_142aae069;
                                            v674 = v659 << 4;
                                            v675 = v673 | (v668 << 4);
                                            if (v675 == v674) {
                                                v676 = v674;
                                                goto break_b234;
                                            }
                                            v677 = v675;
                                            do {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(v662 + (uint64_t)(v677 >> 4) * 1808 + (v677 & 0xf)))) {
                                                    v676 = v677;
                                                    goto break_b234;
                                                }
                                                v678 = v677 + 1;
                                                v677 = v678;
                                            } while (v674 != v677);
                                            v676 = v674;
                                            goto break_b234;
                                        continue_142aae069:
                                            v679 = (v672 - 1) & v672;
                                            v672 = v679;
                                        } while (v672 != 0);
                                    }
                                    v680 = movemask8x16(v_select8x16(v670, v_neg8x16(v670), v670) & v_ne8x16(v670, 0));
                                    if (v680 != 0) break;
                                    v667 = v668 + 1;
                                }
                                v681 = v445->f0x5c_32;
                                if (v681 != v659 * 1392 / 100) {
                                    v682 = ctz32(v680);
                                    *(uint8_t *)(v669 + v682) = v666;
                                    v445->f0x5c_32 = v445->f0x5c_32 + 1;
                                    v683 = (v668 << 4) | v682;
                                    v662 = (void *)v445->f0x60_64;
                                    v684 = v445->f0x58_32 << 4;
                                    if (v683 == v684) {
                                        v676 = v683;
                                    } else {
                                        v676 = v683;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v662 + (uint64_t)(v676 >> 4) * 1808 + (v676 & 0xf)))) break;
                                            v685 = v676 + 1;
                                            if (v684 == v685) {
                                                v676 = v684;
                                                break;
                                            }
                                            v676 = v685;
                                        }
                                    }
                                    v686 = (uint64_t)(v676 & 0xf) * 112 + ((uint64_t)(v676 >> 4) * 1808 + (uint64_t)v662);
                                    *(uint32_u *)(v686 + 16) = *(uint32_u *)v568;
                                    sub_141fbf810(v686 + 32);
                                    break;
                                }
                                v660 = v681;
                            }
                            sub_1456b4ee0(local_d0, v660 << 1);
                        }
                    break_b234:
                        v687 = (uint64_t)(v676 & 0xf) * 112 + ((uint64_t)(v676 >> 4) * 1808 + (uint64_t)v662);
                        v688 = *(uint8_t *)(v687 + 120);
                        v689 = *(uint8_t *)(v658 + 120);
                        if (v689 < v688) break;
                        v690 = *(uint64_u *)&local_b0[32];
                        if (v689 <= v688) {
                            if (*(float_u *)(v687 + 100) > *(float_u *)(v658 + 100)) break;
                        }
                        v568 = v568 + 4;
                        if (v568 >= v690) break;
                    }
                }
            }
            *(uint64_u *)local_c0 = v568;
            v691 = *(ptr_u *)local_c8;
            for (;;) {
                if (v568 < *(uint64_u *)&local_b0[32]) {
                    for (;;) {
                        v692 = *(uint32_u *)local_d0;
                        if (v692 == 0) {
                            v693 = 0;
                        } else {
                            v694 = (void *)v445->f0x60_64;
                            v695 = *(uint32_u *)*(uint64_u *)local_c8;
                            v696 = ((v695 >> 16) ^ v695) * 0x85ebca6b;
                            v697 = ((v696 >> 13) ^ v696) * 0xc2b2ae35;
                            v698 = (v697 >> 16) ^ v697;
                            v699 = (uint8_t)v698 & 0x7f;
                            v700 = v698 >> 7;
                            for (;;) {
                                v701 = v700 & (v692 - 1);
                                v702 = v694 + (uint64_t)v701 * 1808;
                                v703 = *(uint128_t *)v702;
                                v704 = movemask8x16(v_eq8x16(v703, v_shuffle8x16((uint128_t)v699, (uint128_t)v699, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v704 != 0) {
                                    v705 = (uint16_t)v704;
                                    do {
                                        v706 = ctz32(v705);
                                        if (*(uint32_u *)(v702 + 16 + (uint64_t)v706 * 112) != v695) goto continue_142aae414;
                                        v707 = v692 << 4;
                                        v708 = v706 | (v701 << 4);
                                        if (v708 == v707) {
                                            v709 = v707;
                                            goto break_b281;
                                        }
                                        v710 = v708;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v694 + (uint64_t)(v710 >> 4) * 1808 + (v710 & 0xf)))) {
                                                v709 = v710;
                                                goto break_b281;
                                            }
                                            v711 = v710 + 1;
                                            v710 = v711;
                                        } while (v707 != v710);
                                        v709 = v707;
                                        goto break_b281;
                                    continue_142aae414:
                                        v712 = (v705 - 1) & v705;
                                        v705 = v712;
                                    } while (v705 != 0);
                                }
                                v713 = movemask8x16(v_select8x16(v703, v_neg8x16(v703), v703) & v_ne8x16(v703, 0));
                                if (v713 != 0) break;
                                v700 = v701 + 1;
                            }
                            v714 = v445->f0x5c_32;
                            if (v714 != v692 * 1392 / 100) {
                                v715 = ctz32(v713);
                                *(uint8_t *)(v702 + v715) = v699;
                                v445->f0x5c_32 = v445->f0x5c_32 + 1;
                                v716 = (v701 << 4) | v715;
                                v694 = (void *)v445->f0x60_64;
                                v717 = v445->f0x58_32 << 4;
                                if (v716 == v717) {
                                    v709 = v716;
                                } else {
                                    v709 = v716;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v694 + (uint64_t)(v709 >> 4) * 1808 + (v709 & 0xf)))) break;
                                        v718 = v709 + 1;
                                        if (v717 == v718) {
                                            v709 = v717;
                                            break;
                                        }
                                        v709 = v718;
                                    }
                                }
                                v719 = (uint64_t)(v709 & 0xf) * 112 + ((uint64_t)(v709 >> 4) * 1808 + (uint64_t)v694);
                                *(uint32_u *)(v719 + 16) = *(uint32_u *)*(uint64_u *)local_c8;
                                sub_141fbf810(v719 + 32);
                                break;
                            }
                            v693 = v714;
                        }
                        sub_1456b4ee0(local_d0, v693 << 1);
                    }
                break_b281:
                    v720 = (uint64_t)(v709 & 0xf) * 112 + ((uint64_t)(v709 >> 4) * 1808 + (uint64_t)v694);
                    for (;;) {
                        v721 = *(uint32_u *)local_d0;
                        if (v721 == 0) {
                            v722 = 0;
                        } else {
                            v723 = *(uint32_u *)v568;
                            v724 = (void *)v445->f0x60_64;
                            v725 = ((v723 >> 16) ^ v723) * 0x85ebca6b;
                            v726 = ((v725 >> 13) ^ v725) * 0xc2b2ae35;
                            v727 = (v726 >> 16) ^ v726;
                            v728 = (uint8_t)v727 & 0x7f;
                            v729 = v727 >> 7;
                            for (;;) {
                                v730 = v729 & (v721 - 1);
                                v731 = v724 + (uint64_t)v730 * 1808;
                                v732 = *(uint128_t *)v731;
                                v733 = movemask8x16(v_eq8x16(v732, v_shuffle8x16((uint128_t)v728, (uint128_t)v728, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v733 != 0) {
                                    v734 = (uint16_t)v733;
                                    do {
                                        v735 = ctz32(v734);
                                        if (*(uint32_u *)(v731 + 16 + (uint64_t)v735 * 112) != v723) goto continue_142aae53e;
                                        v736 = v721 << 4;
                                        v737 = v735 | (v730 << 4);
                                        if (v737 == v736) {
                                            v738 = v736;
                                            goto break_b299;
                                        }
                                        v739 = v737;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v724 + (uint64_t)(v739 >> 4) * 1808 + (v739 & 0xf)))) {
                                                v738 = v739;
                                                goto break_b299;
                                            }
                                            v740 = v739 + 1;
                                            v739 = v740;
                                        } while (v736 != v739);
                                        v738 = v736;
                                        goto break_b299;
                                    continue_142aae53e:
                                        v741 = (v734 - 1) & v734;
                                        v734 = v741;
                                    } while (v734 != 0);
                                }
                                v742 = movemask8x16(v_select8x16(v732, v_neg8x16(v732), v732) & v_ne8x16(v732, 0));
                                if (v742 != 0) break;
                                v729 = v730 + 1;
                            }
                            v743 = v445->f0x5c_32;
                            if (v743 != v721 * 1392 / 100) {
                                v744 = ctz32(v742);
                                *(uint8_t *)(v731 + v744) = v728;
                                v445->f0x5c_32 = v445->f0x5c_32 + 1;
                                v745 = (v730 << 4) | v744;
                                v724 = (void *)v445->f0x60_64;
                                v746 = v445->f0x58_32 << 4;
                                if (v745 == v746) {
                                    v738 = v745;
                                } else {
                                    v738 = v745;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v724 + (uint64_t)(v738 >> 4) * 1808 + (v738 & 0xf)))) break;
                                        v747 = v738 + 1;
                                        if (v746 == v747) {
                                            v738 = v746;
                                            break;
                                        }
                                        v738 = v747;
                                    }
                                }
                                v748 = (uint64_t)(v738 & 0xf) * 112 + ((uint64_t)(v738 >> 4) * 1808 + (uint64_t)v724);
                                *(uint32_u *)(v748 + 16) = *(uint32_u *)v568;
                                sub_141fbf810(v748 + 32);
                                break;
                            }
                            v722 = v743;
                        }
                        sub_1456b4ee0(local_d0, v722 << 1);
                    }
                break_b299:
                    v749 = (uint64_t)(v738 & 0xf) * 112 + ((uint64_t)(v738 >> 4) * 1808 + (uint64_t)v724);
                    v750 = *(uint8_t *)(v749 + 120);
                    v751 = *(uint8_t *)(v720 + 120);
                    if (v751 < v750) {
                        v568 = v568 + 4;
                        continue;
                    }
                    if (v751 <= v750) {
                        if (*(float_u *)(v749 + 100) > *(float_u *)(v720 + 100)) {
                            v568 = v568 + 4;
                            continue;
                        }
                    }
                    for (;;) {
                        v752 = *(uint32_u *)local_d0;
                        if (v752 == 0) {
                            v753 = 0;
                        } else {
                            v754 = *(uint32_u *)v568;
                            v755 = (void *)v445->f0x60_64;
                            v756 = ((v754 >> 16) ^ v754) * 0x85ebca6b;
                            v757 = ((v756 >> 13) ^ v756) * 0xc2b2ae35;
                            v758 = (v757 >> 16) ^ v757;
                            v759 = (uint8_t)v758 & 0x7f;
                            v760 = v758 >> 7;
                            for (;;) {
                                v761 = v760 & (v752 - 1);
                                v762 = v755 + (uint64_t)v761 * 1808;
                                v763 = *(uint128_t *)v762;
                                v764 = movemask8x16(v_eq8x16(v763, v_shuffle8x16((uint128_t)v759, (uint128_t)v759, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v764 != 0) {
                                    v765 = (uint16_t)v764;
                                    do {
                                        v766 = ctz32(v765);
                                        if (*(uint32_u *)(v762 + 16 + (uint64_t)v766 * 112) != v754) goto continue_142aae687;
                                        v767 = v752 << 4;
                                        v768 = v766 | (v761 << 4);
                                        if (v768 == v767) {
                                            v769 = v767;
                                            goto break_b319;
                                        }
                                        v770 = v768;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v755 + (uint64_t)(v770 >> 4) * 1808 + (v770 & 0xf)))) {
                                                v769 = v770;
                                                goto break_b319;
                                            }
                                            v771 = v770 + 1;
                                            v770 = v771;
                                        } while (v767 != v770);
                                        v769 = v767;
                                        goto break_b319;
                                    continue_142aae687:
                                        v772 = (v765 - 1) & v765;
                                        v765 = v772;
                                    } while (v765 != 0);
                                }
                                v773 = movemask8x16(v_select8x16(v763, v_neg8x16(v763), v763) & v_ne8x16(v763, 0));
                                if (v773 != 0) break;
                                v760 = v761 + 1;
                            }
                            v774 = v445->f0x5c_32;
                            if (v774 != v752 * 1392 / 100) {
                                v775 = ctz32(v773);
                                *(uint8_t *)(v762 + v775) = v759;
                                v445->f0x5c_32 = v445->f0x5c_32 + 1;
                                v776 = (v761 << 4) | v775;
                                v755 = (void *)v445->f0x60_64;
                                v777 = v445->f0x58_32 << 4;
                                if (v776 == v777) {
                                    v769 = v776;
                                } else {
                                    v769 = v776;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v755 + (uint64_t)(v769 >> 4) * 1808 + (v769 & 0xf)))) break;
                                        v778 = v769 + 1;
                                        if (v777 == v778) {
                                            v769 = v777;
                                            break;
                                        }
                                        v769 = v778;
                                    }
                                }
                                v779 = (uint64_t)(v769 & 0xf) * 112 + ((uint64_t)(v769 >> 4) * 1808 + (uint64_t)v755);
                                *(uint32_u *)(v779 + 16) = *(uint32_u *)v568;
                                sub_141fbf810(v779 + 32);
                                break;
                            }
                            v753 = v774;
                        }
                        sub_1456b4ee0(local_d0, v753 << 1);
                    }
                break_b319:
                    v780 = (uint64_t)(v769 & 0xf) * 112 + ((uint64_t)(v769 >> 4) * 1808 + (uint64_t)v755);
                    for (;;) {
                        v781 = *(uint32_u *)local_d0;
                        if (v781 == 0) {
                            v782 = 0;
                        } else {
                            v783 = (void *)v445->f0x60_64;
                            v784 = *(uint32_u *)*(uint64_u *)local_c8;
                            v785 = ((v784 >> 16) ^ v784) * 0x85ebca6b;
                            v786 = ((v785 >> 13) ^ v785) * 0xc2b2ae35;
                            v787 = (v786 >> 16) ^ v786;
                            v788 = (uint8_t)v787 & 0x7f;
                            v789 = v787 >> 7;
                            for (;;) {
                                v790 = v789 & (v781 - 1);
                                v791 = v783 + (uint64_t)v790 * 1808;
                                v792 = *(uint128_t *)v791;
                                v793 = movemask8x16(v_eq8x16(v792, v_shuffle8x16((uint128_t)v788, (uint128_t)v788, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v793 != 0) {
                                    v794 = (uint16_t)v793;
                                    do {
                                        v795 = ctz32(v794);
                                        if (*(uint32_u *)(v791 + 16 + (uint64_t)v795 * 112) != v784) goto continue_142aae7b5;
                                        v796 = v781 << 4;
                                        v797 = v795 | (v790 << 4);
                                        if (v797 == v796) {
                                            v798 = v796;
                                            goto break_b337;
                                        }
                                        v799 = v797;
                                        do {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v783 + (uint64_t)(v799 >> 4) * 1808 + (v799 & 0xf)))) {
                                                v798 = v799;
                                                goto break_b337;
                                            }
                                            v800 = v799 + 1;
                                            v799 = v800;
                                        } while (v796 != v799);
                                        v798 = v796;
                                        goto break_b337;
                                    continue_142aae7b5:
                                        v801 = (v794 - 1) & v794;
                                        v794 = v801;
                                    } while (v794 != 0);
                                }
                                v802 = movemask8x16(v_select8x16(v792, v_neg8x16(v792), v792) & v_ne8x16(v792, 0));
                                if (v802 != 0) break;
                                v789 = v790 + 1;
                            }
                            v803 = v445->f0x5c_32;
                            if (v803 != v781 * 1392 / 100) {
                                v804 = ctz32(v802);
                                *(uint8_t *)(v791 + v804) = v788;
                                v445->f0x5c_32 = v445->f0x5c_32 + 1;
                                v805 = (v790 << 4) | v804;
                                v783 = (void *)v445->f0x60_64;
                                v806 = v445->f0x58_32 << 4;
                                if (v805 == v806) {
                                    v798 = v805;
                                } else {
                                    v798 = v805;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v783 + (uint64_t)(v798 >> 4) * 1808 + (v798 & 0xf)))) break;
                                        v807 = v798 + 1;
                                        if (v806 == v807) {
                                            v798 = v806;
                                            break;
                                        }
                                        v798 = v807;
                                    }
                                }
                                v808 = (uint64_t)(v798 & 0xf) * 112 + ((uint64_t)(v798 >> 4) * 1808 + (uint64_t)v783);
                                *(uint32_u *)(v808 + 16) = *(uint32_u *)*(uint64_u *)local_c8;
                                sub_141fbf810(v808 + 32);
                                break;
                            }
                            v782 = v803;
                        }
                        sub_1456b4ee0(local_d0, v782 << 1);
                    }
                break_b337:
                    v809 = (uint64_t)(v798 & 0xf) * 112 + ((uint64_t)(v798 >> 4) * 1808 + (uint64_t)v783);
                    v810 = *(uint8_t *)(v809 + 120);
                    v811 = *(uint8_t *)(v780 + 120);
                    if (v811 >= v810) {
                        if (v811 <= v810) {
                            if (*(float_u *)(v809 + 100) > *(float_u *)(v780 + 100)) goto L_b344;
                        }
                        v812 = *(ptr_u *)local_c0;
                        if ((uint64_t)v812 == v568) {
                            *(ptr_u *)local_c0 = v812 + 4;
                            v568 = v568 + 4;
                            continue;
                        }
                        v813 = *(uint32_u *)v812;
                        *(uint32_u *)v812 = *(uint32_u *)v568;
                        *(uint32_u *)v568 = v813;
                        *(ptr_u *)local_c0 = v812 + 4;
                        v568 = v568 + 4;
                        continue;
                    }
                }
            L_b344:
                if ((uint64_t)v691 <= *(uint64_u *)&local_b0[24]) {
                    v814 = v691;
                    v2 = *(ptr_u *)local_c8;
                } else {
                    do {
                        v814 = v691 - 4;
                        for (;;) {
                            v815 = *(uint32_u *)local_d0;
                            if (v815 == 0) {
                                v816 = 0;
                            } else {
                                v817 = *(uint32_u *)v814;
                                v818 = (void *)v445->f0x60_64;
                                v819 = ((v817 >> 16) ^ v817) * 0x85ebca6b;
                                v820 = ((v819 >> 13) ^ v819) * 0xc2b2ae35;
                                v821 = (v820 >> 16) ^ v820;
                                v822 = (uint8_t)v821 & 0x7f;
                                v823 = v821 >> 7;
                                for (;;) {
                                    v824 = v823 & (v815 - 1);
                                    v825 = v818 + (uint64_t)v824 * 1808;
                                    v826 = *(uint128_t *)v825;
                                    v827 = movemask8x16(v_eq8x16(v826, v_shuffle8x16((uint128_t)v822, (uint128_t)v822, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v827 != 0) {
                                        v828 = (uint16_t)v827;
                                        do {
                                            v829 = ctz32(v828);
                                            if (*(uint32_u *)(v825 + 16 + (uint64_t)v829 * 112) != v817) goto continue_142aae93e;
                                            v830 = v815 << 4;
                                            v831 = v829 | (v824 << 4);
                                            if (v831 == v830) {
                                                v832 = v830;
                                                goto break_b363;
                                            }
                                            v833 = v831;
                                            do {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(v818 + (uint64_t)(v833 >> 4) * 1808 + (v833 & 0xf)))) {
                                                    v832 = v833;
                                                    goto break_b363;
                                                }
                                                v834 = v833 + 1;
                                                v833 = v834;
                                            } while (v830 != v833);
                                            v832 = v830;
                                            goto break_b363;
                                        continue_142aae93e:
                                            v835 = (v828 - 1) & v828;
                                            v828 = v835;
                                        } while (v828 != 0);
                                    }
                                    v836 = movemask8x16(v_select8x16(v826, v_neg8x16(v826), v826) & v_ne8x16(v826, 0));
                                    if (v836 != 0) break;
                                    v823 = v824 + 1;
                                }
                                v837 = v445->f0x5c_32;
                                if (v837 != v815 * 1392 / 100) {
                                    v838 = ctz32(v836);
                                    *(uint8_t *)(v825 + v838) = v822;
                                    v445->f0x5c_32 = v445->f0x5c_32 + 1;
                                    v839 = (v824 << 4) | v838;
                                    v818 = (void *)v445->f0x60_64;
                                    v840 = v445->f0x58_32 << 4;
                                    if (v839 == v840) {
                                        v832 = v839;
                                    } else {
                                        v832 = v839;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v818 + (uint64_t)(v832 >> 4) * 1808 + (v832 & 0xf)))) break;
                                            v841 = v832 + 1;
                                            if (v840 == v841) {
                                                v832 = v840;
                                                break;
                                            }
                                            v832 = v841;
                                        }
                                    }
                                    v842 = (uint64_t)(v832 & 0xf) * 112 + ((uint64_t)(v832 >> 4) * 1808 + (uint64_t)v818);
                                    *(uint32_u *)(v842 + 16) = *(uint32_u *)v814;
                                    sub_141fbf810(v842 + 32);
                                    break;
                                }
                                v816 = v837;
                            }
                            sub_1456b4ee0(local_d0, v816 << 1);
                        }
                    break_b363:
                        v843 = (uint64_t)(v832 & 0xf) * 112 + ((uint64_t)(v832 >> 4) * 1808 + (uint64_t)v818);
                        for (;;) {
                            v844 = *(uint32_u *)local_d0;
                            if (v844 == 0) {
                                v845 = 0;
                            } else {
                                v846 = (void *)v445->f0x60_64;
                                v847 = *(uint32_u *)*(uint64_u *)local_c8;
                                v848 = ((v847 >> 16) ^ v847) * 0x85ebca6b;
                                v849 = ((v848 >> 13) ^ v848) * 0xc2b2ae35;
                                v850 = (v849 >> 16) ^ v849;
                                v851 = (uint8_t)v850 & 0x7f;
                                v852 = v850 >> 7;
                                for (;;) {
                                    v853 = v852 & (v844 - 1);
                                    v854 = v846 + (uint64_t)v853 * 1808;
                                    v855 = *(uint128_t *)v854;
                                    v856 = movemask8x16(v_eq8x16(v855, v_shuffle8x16((uint128_t)v851, (uint128_t)v851, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v856 != 0) {
                                        v857 = (uint16_t)v856;
                                        do {
                                            v858 = ctz32(v857);
                                            if (*(uint32_u *)(v854 + 16 + (uint64_t)v858 * 112) != v847) goto continue_142aaea67;
                                            v859 = v844 << 4;
                                            v860 = v858 | (v853 << 4);
                                            if (v860 == v859) {
                                                v861 = v859;
                                                v445 = (struct s_142aacb90_34 *)local_b8;
                                                goto break_b382;
                                            }
                                            v445 = (struct s_142aacb90_34 *)local_b8;
                                            v862 = v860;
                                            do {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(v846 + (uint64_t)(v862 >> 4) * 1808 + (v862 & 0xf)))) {
                                                    v861 = v862;
                                                    goto break_b382;
                                                }
                                                v863 = v862 + 1;
                                                v862 = v863;
                                            } while (v859 != v862);
                                            v861 = v859;
                                            goto break_b382;
                                        continue_142aaea67:
                                            v864 = (v857 - 1) & v857;
                                            v857 = v864;
                                        } while (v857 != 0);
                                        v445 = (struct s_142aacb90_34 *)local_b8;
                                    }
                                    v865 = movemask8x16(v_select8x16(v855, v_neg8x16(v855), v855) & v_ne8x16(v855, 0));
                                    if (v865 != 0) break;
                                    v852 = v853 + 1;
                                }
                                v866 = v445->f0x5c_32;
                                if (v866 != v844 * 1392 / 100) {
                                    v867 = ctz32(v865);
                                    *(uint8_t *)(v854 + v867) = v851;
                                    v445->f0x5c_32 = v445->f0x5c_32 + 1;
                                    v868 = (v853 << 4) | v867;
                                    v846 = (void *)v445->f0x60_64;
                                    v869 = v445->f0x58_32 << 4;
                                    if (v868 == v869) {
                                        v861 = v868;
                                    } else {
                                        v861 = v868;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(v846 + (uint64_t)(v861 >> 4) * 1808 + (v861 & 0xf)))) break;
                                            v870 = v861 + 1;
                                            if (v869 == v870) {
                                                v861 = v869;
                                                break;
                                            }
                                            v861 = v870;
                                        }
                                    }
                                    v871 = (uint64_t)(v861 & 0xf) * 112 + ((uint64_t)(v861 >> 4) * 1808 + (uint64_t)v846);
                                    *(uint32_u *)(v871 + 16) = *(uint32_u *)*(uint64_u *)local_c8;
                                    sub_141fbf810(v871 + 32);
                                    break;
                                }
                                v845 = v866;
                            }
                            sub_1456b4ee0(local_d0, v845 << 1);
                        }
                    break_b382:
                        v872 = (uint64_t)(v861 & 0xf) * 112 + ((uint64_t)(v861 >> 4) * 1808 + (uint64_t)v846);
                        v873 = *(uint8_t *)(v872 + 120);
                        v874 = *(uint8_t *)(v843 + 120);
                        if (v874 >= v873) {
                            if (v874 <= v873) {
                                if (*(float_u *)(v872 + 100) > *(float_u *)(v843 + 100)) {
                                    v2 = *(ptr_u *)local_c8;
                                    goto continue_b428;
                                }
                            }
                            for (;;) {
                                v875 = *(uint32_u *)local_d0;
                                if (v875 == 0) {
                                    v876 = 0;
                                } else {
                                    v877 = (void *)v445->f0x60_64;
                                    v878 = *(uint32_u *)*(uint64_u *)local_c8;
                                    v879 = ((v878 >> 16) ^ v878) * 0x85ebca6b;
                                    v880 = ((v879 >> 13) ^ v879) * 0xc2b2ae35;
                                    v881 = (v880 >> 16) ^ v880;
                                    v882 = (uint8_t)v881 & 0x7f;
                                    v883 = v881 >> 7;
                                    for (;;) {
                                        v884 = v883 & (v875 - 1);
                                        v885 = v877 + (uint64_t)v884 * 1808;
                                        v886 = *(uint128_t *)v885;
                                        v887 = movemask8x16(v_eq8x16(v886, v_shuffle8x16((uint128_t)v882, (uint128_t)v882, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v887 != 0) {
                                            v888 = (uint16_t)v887;
                                            do {
                                                v889 = ctz32(v888);
                                                if (*(uint32_u *)(v885 + 16 + (uint64_t)v889 * 112) != v878) goto continue_142aaebc3;
                                                v890 = v875 << 4;
                                                v891 = v889 | (v884 << 4);
                                                if (v891 == v890) {
                                                    v892 = v890;
                                                    v445 = (struct s_142aacb90_34 *)local_b8;
                                                    goto break_b404;
                                                }
                                                v445 = (struct s_142aacb90_34 *)local_b8;
                                                v893 = v891;
                                                do {
                                                    if (!sub_overflow_s8(0, *(uint8_t *)(v877 + (uint64_t)(v893 >> 4) * 1808 + (v893 & 0xf)))) {
                                                        v892 = v893;
                                                        goto break_b404;
                                                    }
                                                    v894 = v893 + 1;
                                                    v893 = v894;
                                                } while (v890 != v893);
                                                v892 = v890;
                                                goto break_b404;
                                            continue_142aaebc3:
                                                v895 = (v888 - 1) & v888;
                                                v888 = v895;
                                            } while (v888 != 0);
                                            v445 = (struct s_142aacb90_34 *)local_b8;
                                        }
                                        v896 = movemask8x16(v_select8x16(v886, v_neg8x16(v886), v886) & v_ne8x16(v886, 0));
                                        if (v896 != 0) break;
                                        v883 = v884 + 1;
                                    }
                                    v897 = v445->f0x5c_32;
                                    if (v897 != v875 * 1392 / 100) {
                                        v898 = ctz32(v896);
                                        *(uint8_t *)(v885 + v898) = v882;
                                        v445->f0x5c_32 = v445->f0x5c_32 + 1;
                                        v899 = (v884 << 4) | v898;
                                        v877 = (void *)v445->f0x60_64;
                                        v900 = v445->f0x58_32 << 4;
                                        if (v899 == v900) {
                                            v892 = v899;
                                        } else {
                                            v892 = v899;
                                            for (;;) {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(v877 + (uint64_t)(v892 >> 4) * 1808 + (v892 & 0xf)))) break;
                                                v901 = v892 + 1;
                                                if (v900 == v901) {
                                                    v892 = v900;
                                                    break;
                                                }
                                                v892 = v901;
                                            }
                                        }
                                        v902 = (uint64_t)(v892 & 0xf) * 112 + ((uint64_t)(v892 >> 4) * 1808 + (uint64_t)v877);
                                        *(uint32_u *)(v902 + 16) = *(uint32_u *)*(uint64_u *)local_c8;
                                        sub_141fbf810(v902 + 32);
                                        break;
                                    }
                                    v876 = v897;
                                }
                                sub_1456b4ee0(local_d0, v876 << 1);
                            }
                        break_b404:
                            v903 = (uint64_t)(v892 & 0xf) * 112 + ((uint64_t)(v892 >> 4) * 1808 + (uint64_t)v877);
                            for (;;) {
                                v904 = *(uint32_u *)local_d0;
                                if (v904 == 0) {
                                    v905 = 0;
                                } else {
                                    v906 = *(uint32_u *)v814;
                                    v907 = (void *)v445->f0x60_64;
                                    v908 = ((v906 >> 16) ^ v906) * 0x85ebca6b;
                                    v909 = ((v908 >> 13) ^ v908) * 0xc2b2ae35;
                                    v910 = (v909 >> 16) ^ v909;
                                    v911 = (uint8_t)v910 & 0x7f;
                                    v912 = v910 >> 7;
                                    for (;;) {
                                        v913 = v912 & (v904 - 1);
                                        v914 = v907 + (uint64_t)v913 * 1808;
                                        v915 = *(uint128_t *)v914;
                                        v916 = movemask8x16(v_eq8x16(v915, v_shuffle8x16((uint128_t)v911, (uint128_t)v911, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v916 != 0) {
                                            v917 = (uint16_t)v916;
                                            do {
                                                v918 = ctz32(v917);
                                                if (*(uint32_u *)(v914 + 16 + (uint64_t)v918 * 112) != v906) goto continue_142aaecf7;
                                                v919 = v904 << 4;
                                                v920 = v918 | (v913 << 4);
                                                if (v920 == v919) {
                                                    v921 = v919;
                                                    v445 = (struct s_142aacb90_34 *)local_b8;
                                                    goto break_b423;
                                                }
                                                v445 = (struct s_142aacb90_34 *)local_b8;
                                                v922 = v920;
                                                do {
                                                    if (!sub_overflow_s8(0, *(uint8_t *)(v907 + (uint64_t)(v922 >> 4) * 1808 + (v922 & 0xf)))) {
                                                        v921 = v922;
                                                        goto break_b423;
                                                    }
                                                    v923 = v922 + 1;
                                                    v922 = v923;
                                                } while (v919 != v922);
                                                v921 = v919;
                                                goto break_b423;
                                            continue_142aaecf7:
                                                v924 = (v917 - 1) & v917;
                                                v917 = v924;
                                            } while (v917 != 0);
                                            v445 = (struct s_142aacb90_34 *)local_b8;
                                        }
                                        v925 = movemask8x16(v_select8x16(v915, v_neg8x16(v915), v915) & v_ne8x16(v915, 0));
                                        if (v925 != 0) break;
                                        v912 = v913 + 1;
                                    }
                                    v926 = v445->f0x5c_32;
                                    if (v926 != v904 * 1392 / 100) {
                                        v927 = ctz32(v925);
                                        *(uint8_t *)(v914 + v927) = v911;
                                        v445->f0x5c_32 = v445->f0x5c_32 + 1;
                                        v928 = (v913 << 4) | v927;
                                        v907 = (void *)v445->f0x60_64;
                                        v929 = v445->f0x58_32 << 4;
                                        if (v928 == v929) {
                                            v921 = v928;
                                        } else {
                                            v921 = v928;
                                            for (;;) {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(v907 + (uint64_t)(v921 >> 4) * 1808 + (v921 & 0xf)))) break;
                                                v930 = v921 + 1;
                                                if (v929 == v930) {
                                                    v921 = v929;
                                                    break;
                                                }
                                                v921 = v930;
                                            }
                                        }
                                        v931 = (uint64_t)(v921 & 0xf) * 112 + ((uint64_t)(v921 >> 4) * 1808 + (uint64_t)v907);
                                        *(uint32_u *)(v931 + 16) = *(uint32_u *)v814;
                                        sub_141fbf810(v931 + 32);
                                        break;
                                    }
                                    v905 = v926;
                                }
                                sub_1456b4ee0(local_d0, v905 << 1);
                            }
                        break_b423:
                            v932 = (uint64_t)(v921 & 0xf) * 112 + ((uint64_t)(v921 >> 4) * 1808 + (uint64_t)v907);
                            v933 = *(uint8_t *)(v932 + 120);
                            v934 = *(uint8_t *)(v903 + 120);
                            if (v934 < v933) {
                                v814 = v691;
                                v2 = *(ptr_u *)local_c8;
                                goto L_b455;
                            }
                            if (v934 <= v933) {
                                if (*(float_u *)(v932 + 100) > *(float_u *)(v903 + 100)) {
                                    v814 = v691;
                                    v2 = *(ptr_u *)local_c8;
                                    goto L_b455;
                                }
                            }
                            v935 = *(ptr_u *)local_c8;
                            v2 = v935 - 4;
                            if (v935 != v691) {
                                v936 = *(uint32_u *)v2;
                                *(uint32_u *)v2 = *(uint32_u *)v814;
                                *(uint32_u *)v814 = v936;
                            }
                        } else {
                            v2 = *(ptr_u *)local_c8;
                        }
                    continue_b428:
                        *(ptr_u *)local_c8 = v2;
                        v691 = v814;
                    } while ((uint64_t)v691 > *(uint64_u *)&local_b0[24]);
                }
            L_b455:
                v937 = *(ptr_u *)&local_b0[24];
                if (v568 == *(uint64_u *)&local_b0[32] && v814 == v937) break;
                if (v814 == v937) {
                    v938 = *(uint32_u *)v2;
                    v939 = *(ptr_u *)local_c0;
                    if ((uint64_t)v939 == v568) {
                        v940 = v938;
                    } else {
                        *(uint32_u *)v2 = *(uint32_u *)v939;
                        *(uint32_u *)v939 = v938;
                        v940 = *(uint32_u *)v2;
                    }
                    v941 = *(uint32_u *)v568;
                    *(ptr_u *)local_c0 = v939 + 4;
                    *(uint32_u *)v2 = v941;
                    *(uint32_u *)v568 = v940;
                    *(ptr_u *)local_c8 = v2 + 4;
                    v568 = v568 + 4;
                    v691 = v814;
                } else {
                    v691 = v814 - 4;
                    if (v568 == *(uint64_u *)&local_b0[32]) {
                        v942 = v2 - 4;
                        v943 = *(uint32_u *)v942;
                        if (v814 == v2) {
                            v944 = v943;
                        } else {
                            v945 = *(uint32_u *)v691;
                            *(uint32_u *)v691 = v943;
                            *(uint32_u *)v942 = v945;
                            v944 = v945;
                        }
                        v946 = *(ptr_u *)local_c0;
                        *(ptr_u *)local_c8 = v942;
                        v947 = v946 - 4;
                        *(uint32_u *)v942 = *(uint32_u *)v947;
                        *(uint32_u *)v947 = v944;
                        *(ptr_u *)local_c0 = v947;
                    } else {
                        v948 = *(uint32_u *)v568;
                        v949 = *(uint32_u *)v691;
                        *(ptr_u *)local_c8 = v2;
                        *(uint32_u *)v568 = v949;
                        *(uint32_u *)v691 = v948;
                        v568 = v568 + 4;
                    }
                }
            }
            v950 = *(uint64_u *)&local_b0[40];
            a1 = *(ptr_u *)local_c0;
            a3 = (v950 >> 2) + (v950 >> 1);
            if ((int64_t)((uint64_t)v2 - (uint64_t)v937) >= (int64_t)(*(uint64_u *)&local_7c[4] - (uint64_t)a1)) {
                sub_142aacb90(a1, *(uint64_u *)&local_b0[32], a3, v445);
                a1 = v937;
                a2 = v2;
            } else {
                sub_142aacb90(v937, v2, a3, v445);
                v2 = *(ptr_u *)&local_b0[32];
                a2 = v2;
                v937 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 128);
        a1 = v937;
    }
    *(ptr_u *)local_c0 = a1;
    if (a1 == a2) {
        return;
    }
    v951 = (void *)(*(uint64_u *)local_c0 + 4);
    if (v951 == a2) {
        return;
    }
    v952 = (struct s_142aacb90_35 *)local_b8;
    v953 = *(ptr_u *)local_c0;
    *(ptr_u *)&local_b0[32] = a2;
    do {
        v954 = *(uint32_u *)(v953 + 4);
        *(uint32_u *)local_7c = v954;
        sub_145ec0f90((void *)v952 + 88, local_b0, local_7c);
        v955 = *(uint32_u *)&local_b0[12];
        v956 = (uint64_t)(v955 >> 4) * 1808 + *(uint64_u *)local_b0;
        sub_145ec0f90((void *)v952 + 88, local_b0, *(uint64_u *)local_c0);
        v957 = *(uint32_u *)&local_b0[12];
        v958 = (uint64_t)(v957 & 0xf) * 112 + ((uint64_t)(v957 >> 4) * 1808 + *(uint64_u *)local_b0);
        v959 = *(uint8_t *)(v958 + 120);
        v960 = (uint64_t)(v955 & 0xf) * 112 + v956;
        v961 = *(uint8_t *)(v960 + 120);
        if (v961 >= v959 && (v961 > v959 || !(*(float_u *)(v958 + 100) > *(float_u *)(v960 + 100)))) {
            *(ptr_u *)local_c8 = v951;
            v962 = v954;
            for (;;) {
                v963 = v951 - 4;
                v964 = ((v962 >> 16) ^ v962) * 0x85ebca6b;
                v965 = ((v964 >> 13) ^ v964) * 0xc2b2ae35;
                v966 = (v965 >> 16) ^ v965;
                v967 = (uint8_t)v966 & 0x7f;
                for (;;) {
                    v968 = v952->f0x58_32;
                    if (v968 == 0) {
                        v969 = 0;
                    } else {
                        v970 = *(ptr_u *)(local_b8 + 96);
                        v971 = v966 >> 7;
                        for (;;) {
                            v972 = v971 & (v968 - 1);
                            v973 = v970 + (uint64_t)v972 * 1808;
                            v974 = *(uint128_t *)v973;
                            v975 = movemask8x16(v_eq8x16(v974, v_shuffle8x16((uint128_t)v967, (uint128_t)v967, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v975 != 0) {
                                v976 = (uint16_t)v975;
                                do {
                                    v977 = ctz32(v976);
                                    if (*(uint32_u *)(v973 + 16 + (uint64_t)v977 * 112) != v962) goto continue_142aaf4c1;
                                    v978 = v968 << 4;
                                    v979 = v977 | (v972 << 4);
                                    if (v979 == v978) {
                                        v980 = v978;
                                        goto break_b516;
                                    }
                                    v981 = v979;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(v970 + (uint64_t)(v981 >> 4) * 1808 + (v981 & 0xf)))) {
                                            v980 = v981;
                                            goto break_b516;
                                        }
                                        v982 = v981 + 1;
                                        v981 = v982;
                                    } while (v978 != v981);
                                    v980 = v978;
                                    goto break_b516;
                                continue_142aaf4c1:
                                    v983 = (v976 - 1) & v976;
                                    v976 = v983;
                                } while (v976 != 0);
                            }
                            v984 = movemask8x16(v_select8x16(v974, v_neg8x16(v974), v974) & v_ne8x16(v974, 0));
                            if (v984 != 0) break;
                            v971 = v972 + 1;
                        }
                        v985 = (struct s_142aacb90_37 *)local_b8;
                        v986 = v985->f0x5c_32;
                        if (v986 != v968 * 1392 / 100) {
                            v987 = ctz32(v984);
                            *(uint8_t *)(v973 + v987) = v967;
                            v985->f0x5c_32 = v985->f0x5c_32 + 1;
                            v988 = (v972 << 4) | v987;
                            v970 = (void *)v985->f0x60_64;
                            v989 = v985->f0x58_32 << 4;
                            if (v988 == v989) {
                                v980 = v988;
                            } else {
                                v980 = v988;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v970 + (uint64_t)(v980 >> 4) * 1808 + (v980 & 0xf)))) break;
                                    v990 = v980 + 1;
                                    if (v989 == v990) {
                                        v980 = v989;
                                        break;
                                    }
                                    v980 = v990;
                                }
                            }
                            v991 = (uint64_t)(v980 & 0xf) * 112 + ((uint64_t)(v980 >> 4) * 1808 + (uint64_t)v970);
                            *(uint32_u *)(v991 + 16) = v962;
                            sub_141fbf810(v991 + 32);
                            break;
                        }
                        v969 = v986;
                    }
                    sub_1456b4ee0((void *)v952 + 88, v969 << 1);
                }
            break_b516:
                v992 = (uint64_t)(v980 & 0xf) * 112 + ((uint64_t)(v980 >> 4) * 1808 + (uint64_t)v970);
                for (;;) {
                    v993 = v952->f0x58_32;
                    if (v993 == 0) {
                        v994 = 0;
                    } else {
                        v995 = *(uint32_u *)v963;
                        v996 = *(ptr_u *)(local_b8 + 96);
                        v997 = ((v995 >> 16) ^ v995) * 0x85ebca6b;
                        local_d0 = (uint64_t)v996;
                        v998 = ((v997 >> 13) ^ v997) * 0xc2b2ae35;
                        v999 = (v998 >> 16) ^ v998;
                        v1000 = (uint8_t)v999 & 0x7f;
                        v1001 = v999 >> 7;
                        for (;;) {
                            v1002 = v1001 & (v993 - 1);
                            v1003 = v996 + (uint64_t)v1002 * 1808;
                            v1004 = *(uint128_t *)v1003;
                            v1005 = movemask8x16(v_eq8x16(v1004, v_shuffle8x16((uint128_t)v1000, (uint128_t)v1000, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v1005 != 0) {
                                v1006 = (uint16_t)v1005;
                                do {
                                    v1007 = ctz32(v1006);
                                    if (*(uint32_u *)(v1003 + 16 + (uint64_t)v1007 * 112) != v995) goto continue_142aaf5fb;
                                    v1008 = v993 << 4;
                                    v1009 = v1007 | (v1002 << 4);
                                    if (v1009 == v1008) {
                                        v1010 = (void *)local_d0;
                                        v1011 = v1008;
                                    } else {
                                        v1010 = (void *)local_d0;
                                        v1012 = v1009;
                                        do {
                                            if (sub_overflow_s8(0, *(uint8_t *)(v1010 + (uint64_t)(v1012 >> 4) * 1808 + (v1012 & 0xf)))) goto continue_142aaf694;
                                            v1011 = v1012;
                                            v962 = v962;
                                            goto break_b536;
                                        continue_142aaf694:
                                            v1013 = v1012 + 1;
                                            v1012 = v1013;
                                        } while (v1008 != v1012);
                                        v1011 = v1008;
                                    }
                                    v962 = v962;
                                    goto break_b536;
                                continue_142aaf5fb:
                                    v1014 = (v1006 - 1) & v1006;
                                    v962 = v962;
                                    v1006 = v1014;
                                } while (v1006 != 0);
                            }
                            v1015 = movemask8x16(v_select8x16(v1004, v_neg8x16(v1004), v1004) & v_ne8x16(v1004, 0));
                            if (v1015 != 0) break;
                            v1001 = v1002 + 1;
                            v996 = (void *)local_d0;
                        }
                        v1016 = (struct s_142aacb90_39 *)local_b8;
                        v1017 = v1016->f0x5c_32;
                        if (v1017 != v993 * 1392 / 100) {
                            v1018 = ctz32(v1015);
                            *(uint8_t *)(v1003 + v1018) = v1000;
                            v1016->f0x5c_32 = v1016->f0x5c_32 + 1;
                            v1019 = (v1002 << 4) | v1018;
                            v1010 = (void *)v1016->f0x60_64;
                            v1020 = v1016->f0x58_32 << 4;
                            if (v1019 == v1020) {
                                v1011 = v1019;
                            } else {
                                v1011 = v1019;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v1010 + (uint64_t)(v1011 >> 4) * 1808 + (v1011 & 0xf)))) break;
                                    v1021 = v1011 + 1;
                                    if (v1020 == v1021) {
                                        v1011 = v1020;
                                        break;
                                    }
                                    v1011 = v1021;
                                }
                            }
                            v1022 = (uint64_t)(v1011 & 0xf) * 112 + ((uint64_t)(v1011 >> 4) * 1808 + (uint64_t)v1010);
                            *(uint32_u *)(v1022 + 16) = *(uint32_u *)v963;
                            sub_141fbf810(v1022 + 32);
                            break;
                        }
                        v994 = v1017;
                    }
                    sub_1456b4ee0((void *)v952 + 88, v994 << 1);
                }
            break_b536:
                v1023 = (uint64_t)(v1011 & 0xf) * 112 + ((uint64_t)(v1011 >> 4) * 1808 + (uint64_t)v1010);
                v1024 = *(uint8_t *)(v1023 + 120);
                v1025 = *(uint8_t *)(v992 + 120);
                if (v1025 < v1024) goto continue_142aaf6eb;
                if (v1025 > v1024) break;
                if (!(*(float_u *)(v1023 + 100) > *(float_u *)(v992 + 100))) break;
            continue_142aaf6eb:
                *(uint32_u *)v951 = *(uint32_u *)v963;
                v962 = *(uint32_u *)local_7c;
                v951 = v963;
            }
            v953 = *(ptr_u *)local_c8;
            *(uint32_u *)v951 = v962;
        } else {
            v1026 = *(ptr_u *)local_c0;
            sub_14503ae80(v1026, v951, v953 + 8);
            *(uint32_u *)v1026 = v954;
            v953 = v951;
        }
        v951 = v953 + 4;
    } while ((uint64_t)v951 != *(uint64_u *)&local_b0[32]);
    return;
}

void sub_142ab08b0(struct s_142ab08b0_0 *a1, struct s_142ab08b0_1 *a2, struct s_142ab08b0_2 *a3)
{
    void *v1, *v3, *v6, *v10;
    uint32_t v2, v4, v5, v7, v8, v9, v12, v13;
    uint64_t v11;

    v1 = (void *)a2->f0x0_64;
    v2 = a2->f0xc_32;
    v3 = (void *)a3->f0x0_64;
    if ((uint64_t)v1 + ((uint64_t)v2 << 3) == (uint64_t)v3 + ((uint64_t)a3->f0xc_32 << 3)) {
        *(uint128_u *)a1 = *(uint128_u *)a3;
    } else {
        v4 = v2 + 1;
        v5 = a2->f0x8_32;
        a2->f0xc_32 = v4;
        v6 = v1 + ((uint64_t)v4 << 3);
        if ((uint64_t)v6 == (uint64_t)v3 + ((uint64_t)a3->f0xc_32 << 3)) {
            v7 = v4;
        } else {
            v8 = v2;
            v9 = v4;
            v10 = v1;
            do {
                v11 = *(uint64_u *)(v10 + ((uint64_t)(v9 - (v9 < v5 ? 0 : v5)) << 3));
                if (*(uint64_u *)(v1 + ((uint64_t)(v8 - (v8 < v5 ? 0 : v5)) << 3)) == v11) goto continue_b6;
                v12 = v8 + 1;
                if ((uint64_t)v1 + ((uint64_t)v12 << 3) == (uint64_t)v6) {
                    v8 = v12;
                } else {
                    *(uint64_u *)(v1 + ((uint64_t)(v12 - (v12 < v5 ? 0 : v5)) << 3)) = v11;
                    v10 = (void *)a2->f0x0_64;
                    v3 = (void *)a3->f0x0_64;
                    v8 = v12;
                }
            continue_b6:
                v13 = v9 + 1;
                a2->f0xc_32 = v13;
                v6 = v10 + ((uint64_t)v13 << 3);
                v9 = v13;
            } while ((uint64_t)v6 != (uint64_t)v3 + ((uint64_t)a3->f0xc_32 << 3));
            v7 = v8 + 1;
        }
        a1->f0x0_64 = (uint64_t)v1;
        a1->f0x8_32 = v5;
        a1->f0xc_32 = v7;
    }
    return;
}

void sub_142ab0990(struct s_142ab0990_0 *a1, struct s_142ab0990_1 *a2, int64_t a3)
{
    uint64_t v1, v2, v3, v4, v7, v9, v10, v15, v21, v24, v32, v33, v34, v39, v45, v46, v51, v52, v53,
        v62, v63, v65, v76, v81, v85, v89, v92, v95, v96, v99, v102, v103, v112, v117;
    void *v5, *v16, *v18, *v22, *v25, *v27, *v55, *v61, *v68, *v75, *v79, *v80, *v83, *v84, *v87, *v88,
        *v90, *v91, *v93, *v94, *v101, *v105, *v116;
    uint32_t v6, v8, v13, v14, v17, v19, v20, v23, v26, v28, v29, v31, v35, v36, v37, v38, v40, v64, v66,
        v74, v77, v78, v82, v86, v104, v106, v107, v113, v118;
    struct s_142ab0990_45 *v11;
    struct s_142ab0990_46 *v12;
    int64_t v30;
    struct s_142ab0990_32 *v41;
    struct s_142ab0990_33 *v42;
    uint8_t v43, v44, v48, v50, v57, v58, v70, v71, v110, v111, v115;
    struct s_142ab0990_34 *v47;
    struct s_142ab0990_35 *v49;
    struct s_142ab0990_36 *v54;
    struct s_142ab0990_37 *v56;
    float v59, v60, v72, v73;
    struct s_142ab0990_38 *v67;
    struct s_142ab0990_39 *v69;
    struct s_142ab0990_40 *v97;
    struct s_142ab0990_41 *v98;
    uint128_t v100;
    struct s_142ab0990_42 *v108;
    struct s_142ab0990_43 *v109;
    struct s_142ab0990_44 *v114;
    uint8_t local_178[8];
    uint8_t local_170[16];
    uint8_t local_160[40];
    uint8_t local_138[32];
    uint8_t local_118[16];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;

    v1 = a2->f0xc_32;
    v2 = a1->f0xc_32;
    *(uint64_u *)&local_160[32] = v1;
    v3 = v1 - v2;
    if ((int64_t)v3 > 32) {
        *(ptr_u *)&local_160[24] = a1;
        *(ptr_u *)&local_160[16] = a2;
        *(uint64_u *)local_178 = v2;
        do {
            if (a3 < 1) {
                v4 = *(uint64_u *)local_178;
                v5 = (void *)a1->f0x0_64;
                v6 = a1->f0x8_32;
                v7 = v3 >> 1;
                for (;;) {
                    v8 = (uint32_t)(v4 - 1) + v7;
                    v9 = v7 - 1;
                    v10 = *(uint64_u *)(v5 + ((uint64_t)(v8 - (v8 < v6 ? 0 : v6)) << 3));
                    *(ptr_u *)local_170 = v5;
                    *(uint32_u *)&local_170[8] = v6;
                    *(uint32_u *)&local_170[12] = v4;
                    *(uint64_u *)local_160 = v10;
                    sub_142ab12b0(local_170, v9, v3, local_160);
                    if (v7 > 1) {
                        v7 = v9;
                    } else {
                        break;
                    }
                }
                v11 = *(ptr_u *)&local_160[24];
                v12 = *(ptr_u *)&local_160[16];
                v13 = v11->f0xc_32;
                v14 = v12->f0xc_32;
                v15 = (uint64_t)v13 + 1;
                if (v15 >= v14) {
                    return;
                }
                v16 = (void *)v11->f0x0_64;
                v17 = v11->f0x8_32;
                v18 = (void *)v12->f0x0_64;
                v19 = v12->f0x8_32;
                *(uint32_u *)local_178 = v17;
                v20 = v14 - 1;
                for (;;) {
                    v21 = v20;
                    v22 = v18 + ((uint64_t)(v20 - (v20 < v19 ? 0 : v19)) << 3);
                    *(uint64_u *)local_160 = *(uint64_u *)v22;
                    *(uint64_u *)v22 = *(uint64_u *)(v16 + ((uint64_t)(v13 - (v13 < v17 ? 0 : v17)) << 3));
                    v23 = *(uint32_u *)local_178;
                    *(ptr_u *)local_170 = v16;
                    *(uint32_u *)&local_170[8] = v23;
                    *(uint32_u *)&local_170[12] = v13;
                    sub_142ab12b0(local_170, 0, v21 - v13, local_160);
                    if (v15 >= v21) {
                        return;
                    }
                    v20 = v20 - 1;
                }
            }
            v24 = *(uint64_u *)local_178;
            v25 = (void *)a2->f0x0_64;
            v26 = a2->f0x8_32;
            v27 = (void *)a1->f0x0_64;
            v28 = a1->f0x8_32;
            v29 = (uint32_t)v1 - 1;
            *(uint64_u *)&local_138[24] = a3;
            v30 = v29 - v2;
            v31 = (uint32_t)(v3 >> 1) + (uint32_t)v24;
            if (v30 < 41) {
                *(ptr_u *)local_170 = v25;
                *(uint32_u *)&local_170[8] = v26;
                *(uint32_u *)&local_170[12] = v29;
                *(ptr_u *)local_160 = v27;
                *(uint32_u *)&local_160[8] = v28;
                *(ptr_u *)local_138 = v27;
                *(uint32_u *)&local_138[8] = v28;
                *(uint32_u *)&local_160[12] = v31;
                *(uint32_u *)&local_138[12] = v24;
                sub_142ab1430(local_138, local_160, local_170);
            } else {
                v32 = v30 + 1;
                *(ptr_u *)local_160 = v27;
                *(uint32_u *)&local_160[8] = v28;
                *(ptr_u *)local_170 = v27;
                *(ptr_u *)local_138 = v27;
                *(uint32_u *)&local_138[8] = v28;
                *(uint32_u *)&local_170[8] = v28;
                *(uint32_u *)&local_138[12] = v24;
                *(uint64_u *)local_178 = v24;
                v33 = v32 >> 3;
                v34 = v33 << 1;
                *(uint32_u *)&local_138[16] = v34;
                v35 = v24 + v33;
                *(uint32_u *)&local_170[12] = v24 + v34;
                *(uint32_u *)&local_138[20] = v35;
                *(uint32_u *)&local_160[12] = v35;
                sub_142ab1430(local_138, local_160, local_170);
                *(ptr_u *)local_98 = v27;
                *(uint32_u *)&local_98[8] = v28;
                *(ptr_u *)local_78 = v27;
                *(uint32_u *)&local_78[8] = v28;
                *(ptr_u *)local_88 = v27;
                *(uint32_u *)&local_88[8] = v28;
                *(uint32_u *)&local_88[12] = v31;
                *(uint32_u *)&local_78[12] = v31 + v33;
                *(uint32_u *)&local_98[12] = v31 - (uint32_t)(v32 >> 3);
                sub_142ab1430(local_98, local_88, local_78);
                *(ptr_u *)local_a8 = v25;
                *(uint32_u *)&local_a8[8] = v26;
                *(uint32_u *)&local_a8[12] = v29;
                v36 = v29 - *(uint32_u *)&local_138[16];
                *(ptr_u *)local_b8 = v25;
                *(ptr_u *)local_c8 = v25;
                v37 = v29 - (uint32_t)(v32 >> 3);
                *(uint32_u *)&local_b8[8] = v26;
                *(uint32_u *)&local_c8[8] = v26;
                *(uint32_u *)&local_b8[12] = v37;
                *(uint32_u *)&local_c8[12] = v36;
                sub_142ab1430(local_c8, local_b8, local_a8);
                v38 = *(uint32_u *)&local_138[20];
                *(ptr_u *)local_d8 = v25;
                *(uint32_u *)&local_d8[8] = v26;
                *(ptr_u *)local_e8 = v27;
                *(uint32_u *)&local_e8[8] = v28;
                *(ptr_u *)local_f8 = v27;
                *(uint32_u *)&local_f8[8] = v28;
                *(uint32_u *)&local_d8[12] = v37;
                *(uint32_u *)&local_e8[12] = v31;
                *(uint32_u *)&local_f8[12] = v38;
                sub_142ab1430(local_f8, local_e8, local_d8);
                v24 = *(uint64_u *)local_178;
            }
            if ((uint32_t)v24 >= v31) {
                v39 = v31;
            } else {
                v39 = v31;
                for (;;) {
                    v40 = v39 - 1;
                    v41 = *(ptr_u *)(v27 + ((uint64_t)((uint32_t)v39 - ((uint32_t)v39 < v28 ? 0 : v28)) << 3));
                    v42 = *(ptr_u *)(v27 + ((uint64_t)(uint32_t)(v39 + -(v40 < v28 ? 0 : v28) - 1) << 3));
                    v43 = v41->f0x58_8;
                    v44 = v42->f0x58_8;
                    if (v44 > v43) break;
                    if (v44 != v43) {
                        if (v44 < v43) break;
                    } else if (f32_lessgreater(v42->f0x44_f32, v41->f0x44_f32)) break;
                    if (*(uint32_u *)local_178 >= v40) {
                        v39 = *(uint64_u *)local_178;
                        break;
                    }
                    v39 = v40;
                }
            }
            v45 = v31 + 1;
            v46 = (uint64_t)v25 + (*(uint64_u *)&local_160[32] << 3);
            if ((uint64_t)v27 + (v45 << 3) < v46) {
                v47 = *(ptr_u *)(v27 + ((uint64_t)((uint32_t)v39 - ((uint32_t)v39 < v28 ? 0 : v28)) << 3));
                v48 = v47->f0x58_8;
                do {
                    v49 = *(ptr_u *)(v27 + ((uint64_t)((uint32_t)v45 - ((uint32_t)v45 < v28 ? 0 : v28)) << 3));
                    v50 = v49->f0x58_8;
                    if (v50 > v48) break;
                    if (v50 != v48) {
                        if (v50 < v48) break;
                    } else if (f32_lessgreater(v49->f0x44_f32, v47->f0x44_f32)) break;
                    v45 = (uint32_t)v45 + 1;
                } while ((uint64_t)v27 + (v45 << 3) < v46);
            }
            v51 = (uint32_t)v39;
            v52 = (uint32_t)v45;
            for (;;) {
                v53 = (uint64_t)v27 + ((uint64_t)(uint32_t)v45 << 3);
                while (v53 < v46) {
                    v54 = *(ptr_u *)(v27 + ((uint64_t)((uint32_t)v51 - ((uint32_t)v51 < v28 ? 0 : v28)) << 3));
                    v55 = v27 + ((uint64_t)((uint32_t)v45 - ((uint32_t)v45 < v28 ? 0 : v28)) << 3);
                    v56 = *(ptr_u *)v55;
                    v57 = v54->f0x58_8;
                    v58 = v56->f0x58_8;
                    if (v57 > v58) goto continue_b36;
                    if (v57 != v58) {
                        if (v57 < v58) break;
                    } else {
                        v59 = v54->f0x44_f32;
                        v60 = v56->f0x44_f32;
                        if (v59 > v60) goto continue_b36;
                        if (v60 > v59) break;
                    }
                    if ((uint32_t)v45 != (uint32_t)v52) {
                        v61 = v27 + ((uint64_t)((uint32_t)v52 - ((uint32_t)v52 < v28 ? 0 : v28)) << 3);
                        v62 = *(uint64_u *)v61;
                        *(ptr_u *)v61 = v56;
                        *(uint64_u *)v55 = v62;
                    }
                    v52 = (uint32_t)v52 + 1;
                continue_b36:
                    v45 = (uint32_t)v45 + 1;
                    v53 = (uint64_t)v27 + (v45 << 3);
                }
                if (*(uint32_u *)local_178 >= (uint32_t)v39) {
                    v63 = (uint32_t)v39;
                    v64 = *(uint64_u *)local_178;
                    v1 = (uint32_t)v51;
                } else {
                    v65 = (uint32_t)(v39 - 1);
                    for (;;) {
                        v66 = v65 + 1;
                        v67 = *(ptr_u *)(v27 + ((uint64_t)((uint32_t)v51 - ((uint32_t)v51 < v28 ? 0 : v28)) << 3));
                        v68 = v27 + ((uint64_t)((uint32_t)v65 - ((uint32_t)v65 < v28 ? 0 : v28)) << 3);
                        v69 = *(ptr_u *)v68;
                        v70 = v67->f0x58_8;
                        v71 = v69->f0x58_8;
                        if (v71 <= v70) {
                            if (v71 != v70) {
                                if (v71 < v70) {
                                    v63 = (uint32_t)v39;
                                    break;
                                }
                            } else {
                                v72 = v69->f0x44_f32;
                                v73 = v67->f0x44_f32;
                                if (v72 > v73) goto continue_b49;
                                if (v73 > v72) {
                                    v63 = v66;
                                    break;
                                }
                            }
                            v74 = v51 - 1;
                            if (v66 != (uint32_t)v51) {
                                v75 = v27 + ((uint64_t)(v74 - (v74 < v28 ? 0 : v28)) << 3);
                                v76 = *(uint64_u *)v75;
                                *(ptr_u *)v75 = v69;
                                *(uint64_u *)v68 = v76;
                            }
                            v51 = v74;
                        }
                    continue_b49:
                        if (*(uint32_u *)local_178 >= (uint32_t)v65) {
                            v64 = *(uint64_u *)local_178;
                            v63 = v64;
                            v1 = (uint32_t)v51;
                            goto L_b53;
                        }
                        v65 = (uint32_t)(v65 - 1);
                        v39 = (uint32_t)v39 - 1;
                    }
                    v64 = *(uint64_u *)local_178;
                    v1 = (uint32_t)v51;
                }
            L_b53:
                if (v53 == v46 && (uint32_t)v63 == v64) break;
                if ((uint32_t)v63 != v64) {
                    if (v53 == v46) {
                        v77 = v1 - 1;
                        v78 = v63 - 1;
                        if ((uint32_t)v63 != (uint32_t)v1) {
                            v79 = v27 + ((uint64_t)(v77 - (v77 < v28 ? 0 : v28)) << 3);
                            v80 = v27 + ((uint64_t)(v78 - (v78 < v28 ? 0 : v28)) << 3);
                            v81 = *(uint64_u *)v80;
                            *(uint64_u *)v80 = *(uint64_u *)v79;
                            *(uint64_u *)v79 = v81;
                        }
                        v82 = (uint32_t)v52 - 1;
                        v83 = v27 + ((uint64_t)(v82 - (v82 < v28 ? 0 : v28)) << 3);
                        v84 = v27 + ((uint64_t)(v77 - (v77 < v28 ? 0 : v28)) << 3);
                        v85 = *(uint64_u *)v84;
                        *(uint64_u *)v84 = *(uint64_u *)v83;
                        *(uint64_u *)v83 = v85;
                        v51 = v77;
                        v52 = v82;
                        v39 = v78;
                    } else {
                        v86 = (uint32_t)v63 - 1;
                        v87 = v27 + ((uint64_t)(v86 - (v86 < v28 ? 0 : v28)) << 3);
                        v88 = v27 + ((uint64_t)((uint32_t)v45 - ((uint32_t)v45 < v28 ? 0 : v28)) << 3);
                        v89 = *(uint64_u *)v88;
                        *(uint64_u *)v88 = *(uint64_u *)v87;
                        *(uint64_u *)v87 = v89;
                        v45 = (uint32_t)v45 + 1;
                        v51 = (uint32_t)v1;
                        v39 = v86;
                    }
                } else {
                    if ((uint32_t)v52 != (uint32_t)v45) {
                        v90 = v27 + ((uint64_t)((uint32_t)v52 - ((uint32_t)v52 < v28 ? 0 : v28)) << 3);
                        v91 = v27 + ((uint64_t)((uint32_t)v1 - ((uint32_t)v1 < v28 ? 0 : v28)) << 3);
                        v92 = *(uint64_u *)v91;
                        *(uint64_u *)v91 = *(uint64_u *)v90;
                        *(uint64_u *)v90 = v92;
                    }
                    v93 = v27 + ((uint64_t)((uint32_t)v45 - ((uint32_t)v45 < v28 ? 0 : v28)) << 3);
                    v94 = v27 + ((uint64_t)((uint32_t)v1 - ((uint32_t)v1 < v28 ? 0 : v28)) << 3);
                    v95 = *(uint64_u *)v94;
                    *(uint64_u *)v94 = *(uint64_u *)v93;
                    *(uint64_u *)v93 = v95;
                    v45 = (uint32_t)v45 + 1;
                    v51 = (uint32_t)v1 + 1;
                    v52 = (uint32_t)v52 + 1;
                    v39 = *(uint64_u *)local_178;
                }
            }
            v96 = *(uint64_u *)&local_138[24];
            v97 = *(ptr_u *)&local_160[24];
            v98 = *(ptr_u *)&local_160[16];
            v99 = (uint32_t)v1;
            v2 = (uint32_t)v52;
            a3 = (v96 >> 2) + (v96 >> 1);
            if ((int64_t)(v99 - v97->f0xc_32) >= (int64_t)(v98->f0xc_32 - v2)) {
                v100 = *(uint128_u *)v98;
                *(ptr_u *)local_118 = v27;
                *(uint32_u *)&local_118[8] = v28;
                *(uint32_u *)&local_118[12] = v52;
                local_68 = v100;
                sub_142ab0990(local_118, &local_68, a3);
                a2 = *(ptr_u *)&local_160[16];
                a1 = *(ptr_u *)&local_160[24];
                a2->f0x0_64 = (uint64_t)v27;
                a2->f0x8_32 = v28;
                a2->f0xc_32 = v1;
                v52 = a1->f0xc_32;
                v2 = v52;
            } else {
                *(ptr_u *)local_108 = v27;
                *(uint32_u *)&local_108[8] = v28;
                *(uint32_u *)&local_108[12] = v1;
                local_58 = *(uint128_u *)v97;
                sub_142ab0990(&local_58, local_108, a3);
                a1 = *(ptr_u *)&local_160[24];
                a2 = *(ptr_u *)&local_160[16];
                a1->f0x0_64 = (uint64_t)v27;
                a1->f0x8_32 = v28;
                a1->f0xc_32 = v52;
                v99 = a2->f0xc_32;
                v1 = v99;
            }
            *(uint64_u *)&local_160[32] = v99;
            v3 = v99 - v2;
            *(uint64_u *)local_178 = (uint32_t)v52;
        } while ((int64_t)v3 > 32);
    } else {
        v52 = v2;
    }
    v101 = (void *)a1->f0x0_64;
    v102 = (*(uint64_u *)&local_160[32] << 3) + a2->f0x0_64;
    if ((uint64_t)v101 + (v2 << 3) == v102) {
        return;
    }
    v103 = (uint32_t)(v52 + 1);
    if ((uint64_t)v101 + (v103 << 3) == v102) {
        return;
    }
    v104 = a1->f0x8_32;
    v105 = v101 + ((uint64_t)((uint32_t)v52 - ((uint32_t)v52 < v104 ? 0 : v104)) << 3);
    v106 = v52;
    v107 = 0xffffffff;
    do {
        v108 = *(ptr_u *)v105;
        v109 = *(ptr_u *)(v101 + ((uint64_t)((uint32_t)v103 - ((uint32_t)v103 < v104 ? 0 : v104)) << 3));
        v110 = v109->f0x58_8;
        v111 = v108->f0x58_8;
        if (v110 <= v111) {
            v112 = v106;
            if (v110 == v111) {
                if (v109->f0x44_f32 > v108->f0x44_f32) goto L_b72;
            }
            for (;;) {
                v113 = v112 + 1;
                v114 = *(ptr_u *)(v101 + ((uint64_t)((uint32_t)v112 - ((uint32_t)v112 < v104 ? 0 : v104)) << 3));
                v115 = v114->f0x58_8;
                if (v110 > v115) goto continue_b81;
                if (v110 != v115) break;
                if (!(v109->f0x44_f32 > v114->f0x44_f32)) break;
            continue_b81:
                *(ptr_u *)(v101 + ((uint64_t)(uint32_t)(v112 + -(v113 < v104 ? 0 : v104) + 1) << 3)) = v114;
                v112 = (uint32_t)v112 - 1;
            }
            v116 = v101 + ((uint64_t)(v113 - (v113 < v104 ? 0 : v104)) << 3);
            goto continue_b83;
        }
    L_b72:
        if ((uint32_t)v52 == (uint32_t)v103) {
            v116 = v105;
            goto continue_b83;
        }
        v117 = v106;
        v118 = v107;
        do {
            *(uint64_u *)(v101 + ((uint64_t)(uint32_t)(v117 + -((uint32_t)(v117 + 1) < v104 ? 0 : v104) + 1) << 3)) = *(uint64_u *)(v101 + ((uint64_t)((uint32_t)v117 - ((uint32_t)v117 < v104 ? 0 : v104)) << 3));
            v117 = (uint32_t)v117 - 1;
            v118 = v118 + 1;
        } while (v118 != 0);
        v116 = v105;
    continue_b83:
        v103 = (uint32_t)v103 + 1;
        *(ptr_u *)v116 = v109;
        v106 = v106 + 1;
        v107 = v107 - 1;
    } while ((uint64_t)v101 + (v103 << 3) != v102);
    return;
}

void sub_142ab12b0(struct s_142ab12b0_0 *a1, int64_t a2, uint64_t a3, void *a4)
{
    int64_t v1, v2, v3, v4, v9, v25;
    uint32_t v5, v6, v10, v12, v16, v17, v19, v20, v22, v23, v26, v28, v32;
    uint64_t v7, v18;
    void *v8, *v21, *v24;
    struct s_142ab12b0_32 *v11, *v13;
    uint8_t v14, v15, v29, v31;
    struct s_142ab12b0_33 *v27;
    struct s_142ab12b0_34 *v30;

    v1 = a3 - 1;
    v2 = v1 >> 1;
    if (v2 <= a2) {
        v3 = a2;
    } else {
        v4 = a2;
        do {
            v5 = a1->f0xc_32;
            v6 = a1->f0x8_32;
            v7 = v4 << 1;
            v3 = v7 + 1;
            v8 = (void *)a1->f0x0_64;
            v9 = v7 + 2;
            v10 = v3 + (uint64_t)v5;
            v11 = *(ptr_u *)(v8 + ((uint64_t)(v10 - (v10 < v6 ? 0 : v6)) << 3));
            v12 = v9 + (uint64_t)v5;
            v13 = *(ptr_u *)(v8 + ((uint64_t)(v12 - (v12 < v6 ? 0 : v6)) << 3));
            v14 = v11->f0x58_8;
            v15 = v13->f0x58_8;
            if (v15 <= v14) {
                if (v15 != v14) {
                    v3 = v9;
                    v11 = v13;
                    goto continue_b6;
                }
                if (!(v13->f0x44_f32 > v11->f0x44_f32)) {
                    v3 = v9;
                    v11 = v13;
                    goto continue_b6;
                }
            }
        continue_b6:
            v16 = v5 + (uint32_t)v4;
            *(ptr_u *)(v8 + ((uint64_t)(v16 - (v16 < v6 ? 0 : v6)) << 3)) = v11;
            v4 = v3;
        } while (v4 < v2);
    }
    if (((uint8_t)a3 & 1) != 0 || v3 != v2) {
        v1 = v3;
        v17 = a1->f0x8_32;
        v18 = a1->f0xc_32;
    } else {
        v19 = a1->f0xc_32;
        v20 = a1->f0x8_32;
        v21 = (void *)a1->f0x0_64;
        v22 = v1 + (uint64_t)v19;
        v23 = (uint32_t)((uint64_t)v1 >> 1) + v19;
        *(uint64_u *)(v21 + ((uint64_t)(v23 - (v23 >= v20 ? v20 : 0)) << 3)) = *(uint64_u *)(v21 + ((uint64_t)(v22 - (v22 < v20 ? 0 : v20)) << 3));
        v17 = v20;
        v18 = v19;
    }
    v24 = (void *)a1->f0x0_64;
    if (v1 <= a2) {
        v25 = v1;
        v26 = (uint32_t)v18 + (uint32_t)v25;
        *(uint64_u *)(v24 + ((uint64_t)(v26 - (v26 >= v17 ? v17 : 0)) << 3)) = *(uint64_u *)a4;
        return;
    }
    do {
        v27 = *(ptr_u *)a4;
        v25 = (v1 - 1) >> 1;
        v28 = v18 + v25;
        v29 = v27->f0x58_8;
        v30 = *(ptr_u *)(v24 + ((uint64_t)(v28 - (v28 < v17 ? 0 : v17)) << 3));
        v31 = v30->f0x58_8;
        if (v31 > v29) goto continue_b16;
        if (v31 != v29) {
            v25 = v1;
            v26 = (uint32_t)v18 + (uint32_t)v25;
            *(uint64_u *)(v24 + ((uint64_t)(v26 - (v26 >= v17 ? v17 : 0)) << 3)) = *(uint64_u *)a4;
            return;
        }
        if (!(v30->f0x44_f32 > v27->f0x44_f32)) {
            v25 = v1;
            v26 = (uint32_t)v18 + (uint32_t)v25;
            *(uint64_u *)(v24 + ((uint64_t)(v26 - (v26 >= v17 ? v17 : 0)) << 3)) = *(uint64_u *)a4;
            return;
        }
    continue_b16:
        v32 = (uint32_t)v1 + (uint32_t)v18;
        *(ptr_u *)(v24 + ((uint64_t)(v32 - (v32 < v17 ? 0 : v17)) << 3)) = v30;
        v1 = v25;
    } while (v1 > a2);
    v26 = (uint32_t)v18 + (uint32_t)v25;
    *(uint64_u *)(v24 + ((uint64_t)(v26 - (v26 >= v17 ? v17 : 0)) << 3)) = *(uint64_u *)a4;
    return;
}

void sub_142ab1430(struct s_142ab1430_0 *a1, struct s_142ab1430_1 *a2, struct s_142ab1430_2 *a3)
{
    uint32_t v1, v2, v3, v5, v9, v16, v17;
    void *v4, *v11;
    uint64_t v6, v7, v10, v18, v21, v23;
    struct s_142ab1430_32 *v8;
    struct s_142ab1430_33 *v12;
    uint8_t v13, v14, v15, v20, v25, v26;
    struct s_142ab1430_34 *v19;
    struct s_142ab1430_35 *v22;
    struct s_142ab1430_36 *v24;

    v1 = a1->f0x8_32;
    v2 = a1->f0xc_32;
    v3 = a2->f0x8_32;
    v4 = (void *)a2->f0x0_64;
    v5 = a2->f0xc_32;
    v6 = (uint64_t)(v2 - (v2 < v1 ? 0 : v1)) << 3;
    v7 = a1->f0x0_64 + v6;
    v8 = *(ptr_u *)v7;
    v9 = v5 < v3 ? 0 : v3;
    v10 = (uint64_t)(v5 - v9) << 3;
    v11 = v4 + v10;
    v12 = *(ptr_u *)v11;
    v13 = v12->f0x58_8;
    v14 = v13;
    v15 = v8->f0x58_8;
    if (v13 <= v15) {
        if (v13 != v15) goto L_b4;
        if (!(v12->f0x44_f32 > v8->f0x44_f32)) goto L_b4;
    }
    *(ptr_u *)v11 = v8;
    *(ptr_u *)v7 = v12;
    v4 = (void *)a2->f0x0_64;
    v12 = *(ptr_u *)(v4 + v10);
    v14 = v12->f0x58_8;
L_b4:
    v16 = a3->f0x8_32;
    v17 = a3->f0xc_32;
    v18 = a3->f0x0_64 + ((uint64_t)(v17 - (v17 >= v16 ? v16 : 0)) << 3);
    v19 = *(ptr_u *)v18;
    v20 = v19->f0x58_8;
    if (v20 <= v14) {
        if (v20 != v14) {
            return;
        }
        if (!(v19->f0x44_f32 > v12->f0x44_f32)) {
            return;
        }
    }
    *(ptr_u *)v18 = v12;
    *(ptr_u *)(v4 + v10) = v19;
    v21 = a1->f0x0_64 + v6;
    v22 = *(ptr_u *)v21;
    v23 = a2->f0x0_64 + v10;
    v24 = *(ptr_u *)v23;
    v25 = v22->f0x58_8;
    v26 = v24->f0x58_8;
    if (v26 <= v25) {
        if (v26 != v25) {
            return;
        }
        if (!(v24->f0x44_f32 > v22->f0x44_f32)) {
            return;
        }
    }
    *(ptr_u *)v23 = v22;
    *(ptr_u *)v21 = v24;
    return;
}
