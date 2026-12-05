#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143a7dd80.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14005c700.h"
#include "unsorted/1402a1900.h"
#include "unsorted/140349160.h"
#include "unsorted/144e9e800.h"
#include "unsorted/1450de4f0.h"
#include "unsorted/1454e8bd0.h"

int8_t sub_143a7dd80(struct s_143a7dd80_0 *a1, struct s_143a7dd80_1 *a2, void *a3)
{
    struct s_143a7dd80_32 *v1;
    struct s_143a7dd80_33 *v2, *v9;
    uint8_t v3, v10;
    uint32_t v4, v5;
    uint128_t v6, v7, v8, v11;
    uint8_t local_64[12];
    uint8_t local_58[12];
    uint128_t local_48;

    v1 = *(ptr_u *)a3;
    if (v1->f0x1cc_8 == 1) {
        if ((v1->f0x15d_8 & 1) != 0) {
            return 1;
        }
    }
    v2 = (struct s_143a7dd80_33 *)a2->f0x98_64;
    v3 = a1->f0x24_8;
    v4 = (uint32_t)(((uint64_t)a1 - *(uint64_u *)(v2->f0x10_64 + ((uint32_t)v3 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v2->f0x18_64 + ((uint64_t)v3 << 2));
    v5 = *(uint32_u *)(a2->f0xe0_64 + 24);
    *(uint32_u *)local_64 = a2->f0xc8_32;
    *(uint32_u *)&local_64[4] = v4;
    *(uint32_u *)&local_64[8] = v5;
    if ((uint8_t)sub_1454e8bd0((void *)v1 + 446, (uint8_t)a1->f0x8_32, a1->f0x18_32) != 0) {
        sub_144e9fea0(a2, a1, &local_48);
        v6 = v_fsub32x4(local_48, *(uint128_u *)(*(uint64_u *)a3 + 208));
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v1->f0x9d8_32 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v9 = (struct s_143a7dd80_33 *)a2->f0x98_64;
        v10 = a1->f0x24_8;
        v11 = sub_1450dead0(a2, (uint32_t)(((uint64_t)a1 - *(uint64_u *)(v9->f0x10_64 + ((uint32_t)v10 << 4))) >> 2) * 0xba2e8ba3 + *(uint32_u *)(v9->f0x18_64 + ((uint64_t)v10 << 2)));
        v1->f0x9d4_f32 = as_f32((uint32_t)v11) + v1->f0x9d4_f32;
        *(uint64_u *)local_58 = v1->f0x190_64;
        *(uint32_u *)&local_58[8] = v1->f0x198_32;
        sub_143a7df70(a2, a1, v1->f0x1ac_32, local_58, local_64, (void *)v1 + 352);
        if (v1->f0x9d0_32 == 64 && v1->f0x1cb_8 != 0) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_143a7df20(struct s_143a7df20_0 *a1, struct s_143a7df20_1 *a2)
{
    int8_t v1;
    uint16_t v2;

    v1 = a1->f0x680_64;
    if ((v1 & 4) == 0) {
        return 1;
    }
    v2 = a1->f0x688_16;
    if (v2 != 0 && (a2->f0x1c4_32 & v2) != 0) {
        return 1;
    }
    if ((v1 & 2) != 0) {
        if (v1 < 0) {
            if (a2->f0x1c9_8 != 0) {
                return 1;
            }
        } else if (a2->f0x1c8_8 != 0) {
            return 1;
        }
    }
    return 0;
}

void sub_143a7df70(struct s_143a7df70_0 *a1, struct s_143a7df70_1 *a2, float a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1, v5, v6, v7, v8, v9, v13, v17, v19, v21, v25, v27, v61, v65, v71, v72, v74, v76, v78,
        v82, v87, v88, v90, v92, v93;
    struct s_143a7df70_32 *v2;
    uint128_t v3, v15, v23, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v64,
        v68, v81;
    uint8_t v4;
    void *v10, *v12, *v14, *v16, *v20, *v22, *v24, *v26, *v62, *v69, *v79, *v85;
    uint16_t v11, v18;
    struct s_143a7df70_37 *v63;
    uint64_t v66, v67, v70, v73, v83, v84, v86, v89;
    bool v75, v77, v91;
    struct s_143a7df70_36 *v80;
    uint8_t local_111;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint128_t local_f8;

    local_100 = a4;
    sub_144e9fea0(a1, a2, &local_f8);
    v1 = a2->f0x4_32 & 0xf;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_143a7df70_32 *)a6;
    v3 = local_f8;
    v4 = v2->f0x6b_8;
    local_108 = (uint64_t)v2 + 112;
    local_110 = (uint64_t)v2 + 880;
    local_111 = v4;
    v5 = v1 - 1;
    v6 = 0;
    v7 = 0;
    do {
        v8 = (a2->f0x4_32 >> 4) & 0xfffff;
        v9 = v5 + v8;
        if (*(uint16_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x88_64 + 16) + ((v9 / 1365) << 4)) + (uint64_t)(v9 % 1365) * 12 + 4) != 0xffff) goto continue_b22;
        v10 = *(ptr_u *)(a1->f0x80_64 + 16);
        v11 = *(uint16_u *)(*(uint64_u *)(v10 + (v9 >> 13 << 4)) + ((uint64_t)(v9 & 0x1fff) << 1));
        if ((a1->f0x10_8 & 1) != 0) {
            v12 = *(ptr_u *)(a1->f0x70_64 + 16);
            v13 = (((uint32_t)v11 >> 1) * 0xc00d) >> 26;
            v14 = *(ptr_u *)(v12 + (v13 << 4));
            if (v14 == NULL) {
                v15 = *(uint128_t *)(a1->f0x78_64 + ((uint32_t)v11 << 4));
            } else {
                v16 = v14 + (uint64_t)(v11 + v13 * 0xfffff556) * 6;
                v15 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v16, *(uint16_u *)(v16 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)a1 + 96)), *(uint128_u *)a1->f0xe0_64);
            }
            v17 = v8 + v6;
            v18 = *(uint16_u *)(*(uint64_u *)(v10 + (v17 >> 13 << 4)) + ((uint64_t)(v17 & 0x1fff) << 1));
            v19 = (((uint32_t)v18 >> 1) * 0xc00d) >> 26;
            v20 = *(ptr_u *)(v12 + (v19 << 4));
            if (v20 == NULL) {
                v21 = v18;
                v22 = (void *)a1->f0x78_64;
                v23 = *(uint128_t *)(v22 + (v21 << 4));
            } else {
                v24 = v20 + (uint64_t)(v18 + v19 * 0xfffff556) * 6;
                v23 = v_fmuladd32x4(v_sitof32x4(pshufb(insert128((uint128_t)*(uint32_u *)v24, *(uint16_u *)(v24 + 4), 32, 16), u128(0x8080010080800504, 0x8080030280800100))), v_fmul32x4(u128(0x3780000037800000, 0x3780000037800000), *(uint128_u *)((void *)a1 + 96)), *(uint128_u *)a1->f0xe0_64);
            }
        } else {
            v25 = v8 + v6;
            v26 = (void *)a1->f0x78_64;
            v27 = *(uint16_u *)(*(uint64_u *)(v10 + (v25 >> 13 << 4)) + ((uint64_t)(v25 & 0x1fff) << 1));
            v15 = *(uint128_t *)(v26 + ((uint32_t)v11 << 4));
            v23 = *(uint128_t *)(v26 + (v27 << 4));
        }
        v28 = v_fsub32x4(v15, v23);
        v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7))) > a3 * a3)) goto continue_b22;
        v31 = *(uint128_t *)local_100;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v31, 0)) & 7) != 0) {
            v32 = v_fsub32x4(v23, v15);
            v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v36 = rsqrtps(v35);
            v37 = v_fcmp_olt32x4(0, v35) & v_fmul32x4(v32, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v35, v_fmul32x4(v36, v36)), u128(0x3f0000003f000000, 0x3f0000003f000000)), v36, v36));
            v38 = v_shuffle32x4(v37, v37, 1, 2, 4, 7);
            v39 = v_shuffle32x4(v37, v37, 2, 0, 5, 7);
            v40 = v_fmuladd32x4(v39, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v38, 0x3f800000));
            v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
            v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
            v43 = v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7));
            v44 = rsqrtps(v43);
            v45 = v_fcmp_olt32x4(0, v43) & v_fmul32x4(v40, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v44, v44), v43), u128(0x3f0000003f000000, 0x3f0000003f000000)), v44, v44));
            v46 = v_fmuladd32x4(v_fneg32x4(v39), v_shuffle32x4(v45, v45, 1, 2, 4, 7), v_fmul32x4(v38, v_shuffle32x4(v45, v45, 2, 0, 5, 7)));
            v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7);
            v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
            v49 = v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7));
            v50 = rsqrtps(v49);
            v51 = v_fcmp_olt32x4(0, v49) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v50, v50), v49), u128(0x3f0000003f000000, 0x3f0000003f000000)), v50, v50), v46);
            v52 = v_fmuladd32x4(v_fneg32x4(v38), v_shuffle32x4(v51, v51, 2, 0, 5, 7), v_fmul32x4(v39, v_shuffle32x4(v51, v51, 1, 2, 4, 7)));
            v53 = v_shuffle32x4(v_fmul32x4(v52, v52), 0, 0, 1, 2, 7);
            v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
            v55 = v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7));
            v56 = rsqrtps(v55);
            v57 = v_fsub32x4(v31, v15);
            v58 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
            v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
            v60 = v_fmul32x4(v_fcmp_olt32x4(0, v55) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v56, v56), v55), u128(0x3f0000003f000000, 0x3f0000003f000000)), v56, v56), v52), v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7))), v57));
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7))) >= 0.0f)) goto continue_b22;
            v61 = v2->f0x870_32;
            v62 = (void *)local_108;
            v63 = (struct s_143a7df70_37 *)a5;
            v64 = v_fmul32x4(v_fadd32x4(v23, v15), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v65 = v61 & 0x3f;
            v66 = v65 << 2;
            v2->f0x870_32 = v61 + 1;
            v67 = v66 * 3;
            v68 = v_fmuladd32x4(u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd), v_fsub32x4(v3, v64), v64);
            v69 = v62 + v67;
            *(uint64_u *)v69 = v68;
            *(uint32_u *)(v69 + 8) = (uint32_t)(v68 >> 64);
            v70 = local_110 + v67;
            *(uint32_u *)(v70 + 8) = v63->f0x8_32;
            *(uint64_u *)v70 = v63->f0x0_64;
            *(uint32_u *)((void *)v2 + v66 + 1648) = 0xbf800000;
            if (v7 == 0) {
                v71 = a2->f0x18_32;
                v72 = v71 & 0xe0000;
                v73 = !((v71 >> 9) & 1) + ((uint64_t)((v71 >> 30) & 1) << 2);
                v74 = v73 + 1;
                v75 = (int8_t)a2->f0x8_8 > -1;
                v76 = v75 ? v74 : (v72 > 0x5ffff ? v74 : (uint32_t)(v73 + 9));
                v7 = v75 ? v76 : (v72 < 0x60000 ? v76 : v76 + 16);
            }
            *(uint32_u *)((void *)v2 + ((uint64_t)v65 << 2) + 1904) = v7;
            v77 = v61 == 63;
        } else {
            v78 = v2->f0x870_32;
            v79 = (void *)local_108;
            v80 = (struct s_143a7df70_36 *)a5;
            v81 = v_fmul32x4(v_fadd32x4(v23, v15), u128(0x3f0000003f000000, 0x3f0000003f000000));
            v82 = v78 & 0x3f;
            v83 = v82 << 2;
            v2->f0x870_32 = v78 + 1;
            v84 = v83 * 3;
            v85 = v79 + v84;
            *(uint64_u *)v85 = v81;
            *(uint32_u *)(v85 + 8) = (uint32_t)(v81 >> 64);
            v86 = local_110 + v84;
            *(uint32_u *)(v86 + 8) = v80->f0x8_32;
            *(uint64_u *)v86 = v80->f0x0_64;
            *(uint32_u *)((void *)v2 + v83 + 1648) = 0xbf800000;
            if (v7 == 0) {
                v87 = a2->f0x18_32;
                v88 = v87 & 0xe0000;
                v89 = !((v87 >> 9) & 1) + ((uint64_t)((v87 >> 30) & 1) << 2);
                v90 = v89 + 1;
                v91 = (int8_t)a2->f0x8_8 > -1;
                v92 = v91 ? v90 : (v88 > 0x5ffff ? v90 : (uint32_t)(v89 + 9));
                v7 = v91 ? v92 : (v88 < 0x60000 ? v92 : v92 + 16);
            }
            *(uint32_u *)((void *)v2 + ((uint64_t)v82 << 2) + 1904) = v7;
            v77 = v78 == 63;
        }
        if ((local_111 & v77) != 0) break;
    continue_b22:
        v93 = v6 + 1;
        v5 = v6;
        v6 = v93;
    } while (v1 != v6);
    return;
}
