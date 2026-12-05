#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1455758b0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140039c50.h"
#include "unsorted/140040120.h"
#include "unsorted/14006bd80.h"
#include "unsorted/1400751c0.h"
#include "unsorted/140075230.h"
#include "unsorted/140180d00.h"
#include "unsorted/140291a00.h"
#include "unsorted/1406a8870.h"
#include "unsorted/1416ef290.h"
#include "unsorted/14259fb50.h"
#include "unsorted/143250400.h"
#include "unsorted/144d9db40.h"
#include "unsorted/144da2350.h"
#include "unsorted/144da8bc0.h"
#include "unsorted/144e30830.h"
#include "unsorted/144e4af00.h"
#include "unsorted/144e93bd0.h"
#include "unsorted/144ee01b0.h"
#include "unsorted/144ee01d0.h"
#include "unsorted/144ee02d0.h"
#include "unsorted/144ee03d0.h"
#include "unsorted/144ee0430.h"
#include "unsorted/144ee0570.h"
#include "unsorted/144ee12f0.h"
#include "unsorted/144ee1950.h"
#include "unsorted/14536d5f0.h"

void sub_1455758b0(struct s_1455758b0_0 *a1, struct s_1455758b0_1 *a2, uint32_t a3, int32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint32_t a9, uint64_t a10, uint64_t a11)
{
    struct s_1455758b0_0 *v1, *v5;
    struct s_1455758b0_32 *v2;
    uint32_t v3, v13, v17, v19, v20, v23, v24, v25, v26, v28, v29, v33, v34, v35, v44, v47, v49, v51,
        v56, v68, v70, v73, v74, v75, v77, v78, v84, v85, v91, v92, v93, v97, v100, v102, v113, v114;
    struct s_1455758b0_33 *v4, *v9;
    bool v6;
    uint64_t v7, v8, v10, v12, v15, v16, v37, v41, v53, v54, v55, v57, v58, v59, v69, v71, v72, v76, v79,
        v80, v82, v87, v88, v89, v90, v99, v104, v105, v106, v107, v108, v109, v111;
    void *v11, *v14, *v21, *v30, *v32, *v38, *v52, *v66, *v67, *v81, *v83, *v86, *v94, *v95, *v103, *v110,
        *v112;
    uint128_t v18, v22;
    struct s_1455758b0_34 *v27;
    struct s_1455758b0_35 *v31;
    uint16_t v36, v40, v42, v45, v61;
    struct s_1455758b0_36 *v39;
    struct s_1455758b0_38 *v43;
    struct s_1455758b0_39 *v46;
    struct s_1455758b0_41 *v48, *v50;
    struct s_1455758b0_43 *v60;
    v256_t v62, v63, v64, v65, v96;
    uint8_t v98;
    struct s_1455758b0_47 *v101;
    uint8_t local_258[8];
    uint8_t local_250[8];
    uint8_t local_248[8];
    uint32_t local_240;
    uint64_t local_238;
    uint8_t local_230;
    uint8_t local_228;
    uint8_t local_220;
    uint8_t local_218;
    uint8_t local_202;
    uint8_t local_201[21];
    uint8_t local_1e9[97];
    uint64_t local_188;
    uint8_t local_180[164];
    uint8_t local_d8[116];

    v1 = (struct s_1455758b0_0 *)a1->f0xe0_64;
    v2 = (struct s_1455758b0_32 *)a8;
    v3 = a9;
    v4 = (struct s_1455758b0_33 *)a7;
    *(uint32_u *)&local_1e9[25] = a3;
    v5 = (struct s_1455758b0_0 *)((int8_t)a2->f0x9_8 > -1 ? (uint64_t)a1 : (v1 == NULL ? (uint64_t)a1 : (uint64_t)v1));
    *(uint64_u *)&local_1e9[17] = a2->f0x0_64;
    v6 = v2->f0x8e_16 != 0;
    if (v6) {
        v7 = v3;
    } else {
        if (v4->f0x194_32 <= v3) goto L_b3;
        if (*(uint8_t *)(v4->f0x1a0_64 + (uint64_t)v3 * 80 + 7) != 1) goto L_b3;
        v7 = v3;
    }
    v8 = a10 + v7 * 112;
    if (0.0f >= *(float_u *)(v8 + 20) - *(float_u *)(v8 + 16)) {
        return;
    }
L_b3:
    if (v5->f0x350_8 == 1) {
        if (v6) {
            v9 = (struct s_1455758b0_33 *)a8;
        } else {
            v9 = v4;
        }
    } else {
        v9 = v4;
    }
    v10 = *(uint32_u *)&g_14840d8a8;
    v11 = (void *)a5;
    local_188 = (uint64_t)v9;
    v12 = v10 << 4;
    v13 = *(uint32_u *)(g_14840d870 + v12);
    if (v13 != 0) {
        v14 = *(ptr_u *)(g_14840d878 + v12);
        v15 = (((uint64_t)v9 >> 33) ^ (uint64_t)v9) * 0xff51afd7ed558ccd;
        v16 = ((v15 >> 33) ^ v15) * 0xc4ceb9fe1a85ec53;
        v17 = (v16 >> 33) ^ v16;
        v18 = (uint8_t)v17 & 0x7f;
        v19 = v17 >> 7;
        for (;;) {
            v20 = v19 & (v13 - 1);
            v21 = v14 + (uint64_t)v20 * 1936;
            v22 = *(uint128_t *)v21;
            v23 = movemask8x16(v_eq8x16(v22, v_shuffle8x16(v18, v18, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v23 != 0) {
                v24 = (uint16_t)v23;
                do {
                    v25 = ctz32(v24);
                    if (*(uint64_u *)(v21 + 16 + (uint64_t)v25 * 120) != (uint64_t)v9) goto continue_145575ab4;
                    v26 = (v20 << 4) | v25;
                    if (v26 == -1) goto break_b16;
                    v27 = v14 + (uint64_t)(v26 >> 4) * 1936 + (uint64_t)(v25 & 0xf) * 120 + 24;
                    v28 = v27->f0x0_32;
                    local_218 = 0;
                    local_220 = 0;
                    local_228 = 0;
                    local_230 = 0;
                    local_238 = 0;
                    local_240 = 0;
                    *(uint8_t *)local_248 = 128;
                    *(uint32_u *)local_258 = v28 >> 16;
                    *(uint8_t *)local_250 = (uint8_t)(v28 >> 12) & 0xf;
                    sub_144e93bd0(a1, a2, v27, v11, *(uint64_u *)local_258, *(uint64_u *)local_250, *(uint64_u *)local_248, local_240, local_238, local_230, local_228, local_220, local_218);
                    return;
                continue_145575ab4:
                    v29 = (v24 - 1) & v24;
                    v24 = v29;
                } while (v24 != 0);
            }
            if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) break;
            v19 = v20 + 1;
        }
    }
break_b16:
    if (*(uint32_u *)&g_14840d8ec >= (*(uint8_t *)&g_1484207d8 != 0 ? (uint32_t)1024 : 384)) {
        return;
    }
    v30 = (void *)a6;
    *(uint64_u *)&local_1e9[89] = *(uint64_u *)(v30 + 16);
    v31 = *(ptr_u *)(v30 + ((int64_t)a4 << 3) + 80);
    *(uint32_u *)&local_201[17] = *(uint16_u *)&g_14840d918;
    *(uint32_u *)&g_148417244 = 0;
    *(uint32_u *)&g_148418a4c = 0;
    *(uint32_u *)&g_148418e54 = 0;
    *(uint32_u *)&g_14841925c = 0;
    *(uint32_u *)&g_148419464 = 0;
    *(uint32_u *)&g_14841966c = 0;
    *(uint32_u *)&g_148419a74 = 0;
    *(uint32_u *)&g_148419e84 = 0;
    *(uint32_u *)&g_14841fe94 = 0;
    *(uint32_u *)&g_14842029c = 0;
    *(uint32_u *)&g_1484203a4 = 0;
    if (v4->f0x90_32 <= v3) {
        return;
    }
    v32 = (void *)v4->f0x78_64;
    *(uint64_u *)&local_1e9[41] = v3;
    v33 = *(uint32_u *)(v32 + ((uint64_t)v3 << 2));
    *(uint32_u *)&local_1e9[13] = v33;
    if (v33 == -1) {
        return;
    }
    if (v4->f0x94_32 <= v3) {
        v34 = *(uint32_u *)&local_1e9[13];
    } else {
        v35 = *(uint32_u *)(v4->f0x80_64 + (*(uint64_u *)&local_1e9[41] << 2));
        if (v35 != -1) {
            v34 = v35;
        } else {
            v34 = *(uint32_u *)&local_1e9[13];
        }
    }
    v36 = v31->f0x8_16;
    *(uint32_u *)&local_1e9[37] = v34;
    if (v36 == 0) {
        return;
    }
    *(uint32_u *)&local_201[5] = 0;
    *(uint32_u *)&local_201[1] = 0;
    *(uint64_u *)&local_1e9[1] = 0;
    *(ptr_u *)&local_201[9] = a2;
    *(uint32_u *)&local_1e9[33] = a4;
    *(ptr_u *)&local_1e9[65] = v31;
    v37 = 0;
    do {
        v38 = (void *)v31->f0x0_64;
        *(uint64_u *)&local_1e9[73] = v37;
        v39 = *(ptr_u *)(v38 + (v37 << 3));
        if (((a1->f0xf0_32 >> 8) & v39->f0x34_8) == 0) goto continue_b36;
        v40 = v39->f0x36_16;
        if (v40 == 0) goto continue_b36;
        *(ptr_u *)&local_1e9[81] = v39;
        v41 = 0;
        v42 = v40;
        for (;;) {
            v43 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_1e9[89] + 16) + ((uint64_t)*(uint16_u *)(v39->f0x20_64 + (v41 << 1)) << 3));
            *(uint8_t *)local_201 = 0;
            local_202 = 0;
            v44 = v43->f0x3c_32;
            *(ptr_u *)&local_1e9[49] = v43;
            if ((uint8_t)sub_144ee01d0(a1, v44, local_1e9, local_201, &local_202, 0, 0) == 0 || *(uint8_t *)local_201 != 0 || local_202 != 0) goto continue_b35;
            v45 = *(uint16_u *)&g_14840d918;
            v46 = *(ptr_u *)(v39->f0x8_64 + (v41 << 3));
            if ((uint32_t)sub_144ee01b0() <= v45) {
                return;
            }
            v47 = *(uint32_u *)&g_148418e54;
            if (v47 == *(uint32_u *)&g_148418e50) {
                a2 = *(ptr_u *)&local_201[9];
                break;
            }
            v48 = (struct s_1455758b0_41 *)v46->f0x40_64;
            v49 = *(uint32_u *)(*(uint64_u *)(v46->f0x8_64 + 64) + 312);
            if ((uint8_t)sub_144d9db40(v48) == 0) {
                *(uint32_u *)&g_148418e54 = v47 + 1;
                *(uint64_u *)(g_148418e58 + ((uint64_t)v47 << 3)) = 0;
                v50 = (struct s_1455758b0_41 *)v46->f0x40_64;
                if (v50 == NULL) {
                    v51 = *(uint32_u *)(v46->f0x10_64 + 8);
                } else {
                    v51 = (v50->f0xa_32 & 0x7fffff) * 3;
                }
                v52 = (void *)&g_148417240;
            } else {
                v53 = v48->f0x8_64;
                v54 = *(uint64_u *)&local_1e9[1];
                *(uint32_u *)&g_148418e54 = v47 + 1;
                *(uint64_u *)&local_1e9[1] = (v54 & 0xffffffffffffff00) | ((uint8_t)v54 | (uint8_t)(v53 >> 39));
                *(ptr_u *)(g_148418e58 + ((uint64_t)v47 << 3)) = v48;
                v51 = ((uint32_t)(v53 >> 16) & 0x7fffff) * 3;
                v52 = (void *)&g_148417240;
            }
            v55 = *(uint64_u *)&local_1e9[49];
            v56 = *(uint32_u *)&local_1e9[25];
            *(uint32_u *)&local_201[1] = *(uint32_u *)&local_201[1] + v51;
            v57 = a11;
            *(v256_u *)&local_d8[84] = v256(0, 0, 0, 0);
            *(v256_u *)&local_d8[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_d8[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_d8 = v256(0, 0, 0, 0);
            *(uint32_u *)&local_201[5] = *(uint32_u *)&local_201[5] + (v49 >> 10);
            *(uint64_u *)local_180 = v55;
            *(v256_u *)&local_180[96] = v256(0, 0, 0, 0);
            *(v256_u *)&local_180[80] = v256(0, 0, 0, 0);
            *(v256_u *)&local_180[48] = v256(0, 0, 0, 0);
            *(v256_u *)&local_180[16] = v256(0, 0, 0, 0);
            *(ptr_u *)&local_180[128] = v46;
            *(uint32_u *)&local_180[136] = 0x420000;
            *(uint32_u *)&local_180[140] = v56;
            v58 = *(uint64_u *)&local_1e9[17];
            *(uint64_u *)&local_180[144] = 0xffffffff0000ffff;
            v59 = a10;
            *(uint16_u *)&local_180[152] = 0;
            *(uint32_u *)&local_180[160] = 0;
            *(uint64_u *)&local_180[8] = v58;
            *(uint64_u *)&local_180[24] = v59;
            v60 = *(ptr_u *)&g_148406390;
            *(uint64_u *)&local_180[32] = v57;
            sub_144ee0570(local_180, local_d8, a1->f0xfc_32, a1->f0xf8_32, (uint32_t)((*(uint64_u *)(v60->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa0) >> 5), a1->f0xe9_8 ^ 1);
            v61 = *(uint16_u *)&g_14840d918;
            v62 = *(v256_u *)local_d8;
            v63 = *(v256_u *)&local_d8[32];
            v64 = *(v256_u *)&local_d8[64];
            v65 = *(v256_u *)&local_d8[84];
            v66 = *(ptr_u *)&g_1484063d8;
            *(uint16_u *)&g_14840d918 = v61 + 1;
            v67 = v66 + (uint64_t)v61 * 116;
            *(v256_u *)(v67 + 84) = v65;
            *(v256_u *)(v67 + 64) = v64;
            *(v256_u *)(v67 + 32) = v63;
            *(v256_u *)v67 = v62;
            v68 = *(uint32_u *)&g_148417244;
            *(uint32_u *)&g_148417244 = v68 + 1;
            v69 = (uint64_t)v68 * 48 + (uint64_t)v52;
            sub_144ee0430(v69 + 8, v46, 1, 0);
            v70 = *(uint32_u *)&g_148418a4c;
            v71 = v46->f0x8_64;
            v39 = *(ptr_u *)&local_1e9[81];
            *(uint32_u *)&g_148418a4c = v70 + 1;
            *(uint64_u *)(v52 + ((uint64_t)v70 << 3) + 6160) = v71;
            v72 = *(uint64_u *)&local_1e9[49];
            v73 = *(uint32_u *)&g_14841966c;
            *(uint32_u *)&g_14841966c = v73 + 1;
            *(uint64_u *)(v52 + ((uint64_t)v73 << 3) + 9264) = v72;
            *(uint8_t *)(v69 + 9) = v41;
            v42 = v39->f0x36_16;
        continue_b35:
            v41 = v41 + 1;
            if (v41 >= v42) {
                a2 = *(ptr_u *)&local_201[9];
                break;
            }
        }
    continue_b36:
        v31 = *(ptr_u *)&local_1e9[65];
        v37 = *(uint64_u *)&local_1e9[73] + 1;
    } while (v37 < v31->f0x8_16);
    v74 = *(uint32_u *)&g_148417244;
    v75 = *(uint32_u *)&local_201[5];
    if (v74 == 0) {
        return;
    }
    if ((uint8_t)sub_1400751c0(v75, v74) == 0) {
        return;
    }
    v76 = *(uint32_u *)&local_201[1];
    v77 = *(uint32_u *)(*(uint64_u *)&local_1e9[17] + 240);
    v27 = (struct s_1455758b0_34 *)sub_144ee1950(v9, v75, v76, &g_148417248, *(uint32_u *)&g_148417244, v77, 0);
    if (v27 == NULL) {
        sub_140180d00(g_14840d870 + ((uint64_t)*(uint32_u *)&g_14840d8a8 << 4), local_180, &local_188);
        v78 = *(uint32_u *)&local_180[12];
        if (*(uint8_t *)&local_180[16] == 0) {
            v79 = v78 >> 4;
            v80 = v78 & 0xf;
            v81 = *(ptr_u *)local_180;
        } else {
            v80 = v78 & 0xf;
            v81 = *(ptr_u *)local_180;
            v79 = v78 >> 4;
            v82 = v80 * 120 + (v79 * 1936 + (uint64_t)v81);
            *(ptr_u *)(v82 + 16) = v9;
            *(v256_u *)(v82 + 32) = v256(0, 0, 0, 0);
            *(v256_u *)(v82 + 48) = v256(0, 0, 0, 0);
            *(uint64_u *)(v82 + 80) = 0xffff000000000000;
            v83 = (void *)(v82 + 24);
            v84 = *(uint32_u *)v83 & 0x180;
            *(v256_u *)(v82 + 88) = v256(0, 0, 0, 0);
            *(v256_u *)(v82 + 104) = v256(0, 0, 0, 0);
            *(uint32_u *)v83 = v84 | 0xffff0000;
        }
        v27 = v81 + v79 * 1936 + v80 * 120 + 24;
    }
    v27->f0x8_64 = (uint64_t)v9;
    v85 = *(uint32_u *)&local_201[17];
    *(ptr_u *)&local_1e9[57] = a1;
    v27->f0x0_32 = (v27->f0x0_32 & 0xfff) | (v85 << 16);
    v86 = (void *)v27 + 48;
    if (v27->f0x34_32 == 0) {
        v87 = (uint32_t)sub_144ee03d0(v86, v77, 0);
    } else {
        v88 = v27->f0x20_64;
        v89 = v27->f0x18_64;
        v90 = sub_144ee03d0(v86, v77, 0);
        v87 = (uint32_t)v90;
        if ((v89 | v88) != 0) {
            a2 = *(ptr_u *)&local_201[9];
            if ((uint8_t)v90 != 2) {
                v91 = v75;
                v87 = (v87 & 0xffffffffffffff00) | 1;
                goto L_b45;
            }
            if (v5->f0x350_8 == 1) {
                v87 = (v87 & 0xffffffffffffff00) | 2;
                if ((a2->f0xa_8 & 1) == 0) {
                    v76 = *(uint32_u *)&local_201[1];
                    v91 = *(uint32_u *)&local_201[5];
                    a2 = *(ptr_u *)&local_201[9];
                    goto L_b45;
                }
                a2 = *(ptr_u *)&local_201[9];
                v91 = *(uint32_u *)&local_201[5];
                v76 = *(uint32_u *)&local_201[1];
                if (*(uint16_u *)(a8 + 142) != 0) goto L_b45;
            } else {
                v91 = v75;
            }
            v87 = (v87 & 0xffffffffffffff00) | 3;
            goto L_b45;
        }
        a2 = *(ptr_u *)&local_201[9];
    }
    v27->f0x60_64 = 0;
    v27->f0x54_32 = v77;
    v91 = v75;
L_b45:
    sub_144ee12f0(v27, &g_148417248, *(uint32_u *)&g_148417244, v87, v91, (uint32_t)v76, 0, 0);
    if ((v27->f0x20_64 | v27->f0x18_64) != 0) {
        v92 = *(uint32_u *)&g_14840dc54;
        v27->f0x58_64 = (uint64_t)v92 * 72 + *(uint64_u *)&g_14840dc70;
        *(uint32_u *)&g_14840dc54 = *(uint32_u *)&g_148417244 + v92;
        if (*(uint16_u *)(a8 + 142) != 0) {
            v93 = (uint32_t)sub_144da2350(sub_144da8e10(a10 + *(uint64_u *)&local_1e9[41] * 112));
            v94 = (void *)sub_144e319c0(64, 6, 1);
            v95 = (void *)a5;
            v96 = *(v256_u *)(v95 + 32);
            *(v256_u *)v94 = *(v256_u *)v95;
            *(v256_u *)(v94 + 32) = v96;
            sub_144e4b670(v94, 64);
            v97 = (uint32_t)sub_144da2350(sub_144da8e10(v94));
        } else {
            v93 = 0xffffffff;
            v97 = 0xffffffff;
        }
        v27->f0x0_32 = (v27->f0x0_32 & 0xfffffff0) + 1;
        if (*(uint32_u *)&g_148417244 != 0) {
            v98 = *(uint8_t *)&local_1e9[33];
            v99 = (uint64_t)*(uint32_u *)&local_201[17] * 116;
            v100 = (uint32_t)*(uint8_t *)&local_1e9[1] << 31;
            sub_144ee02d0(v27->f0x58_64, 0, &g_148417240, *(uint64_u *)&g_148419670, 1, *(uint64_u *)&g_1484063d8 + v99, *(uint64_u *)&local_1e9[17], 0);
            v101 = (struct s_1455758b0_47 *)v27->f0x58_64;
            v102 = *(uint32_u *)&local_1e9[37];
            v101->f0x10_32 = *(uint32_u *)&local_1e9[13];
            v101->f0x14_32 = v102;
            v101->f0x30_32 = v93;
            v101->f0x34_32 = v98;
            v101->f0x38_32 = v100;
            v101->f0x3c_32 = 0xffffffff;
            v101->f0x40_32 = v97;
            if (*(uint32_u *)&g_148417244 > 1) {
                v103 = (void *)&g_148419678;
                v104 = 1;
                v105 = 72;
                v106 = v99 + 116;
                do {
                    v107 = *(uint64_u *)&g_1484063d8;
                    *(ptr_u *)&local_1e9[1] = v103;
                    v108 = *(uint64_u *)v103;
                    v109 = *(uint64_u *)&local_1e9[17];
                    *(uint64_u *)&local_1e9[25] = v104;
                    sub_144ee02d0((void *)v101 + v105, (uint32_t)v104, &g_148417240, v108, 1, v107 + v106, v109, 0);
                    v101 = (struct s_1455758b0_47 *)v27->f0x58_64;
                    v110 = *(ptr_u *)&local_1e9[1];
                    v111 = *(uint64_u *)&local_1e9[25];
                    v112 = (void *)v101 + v105;
                    *(uint64_u *)(v112 + 16) = 0xffffffffffffffff;
                    *(uint32_u *)(v112 + 48) = v93;
                    *(uint32_u *)(v112 + 52) = v98;
                    *(uint32_u *)(v112 + 56) = v100;
                    *(uint32_u *)(v112 + 60) = 0xffffffff;
                    *(uint32_u *)(v112 + 64) = v97;
                    v104 = v111 + 1;
                    v103 = v110 + 8;
                    v105 = v105 + 72;
                    v106 = v106 + 116;
                } while (v104 < *(uint32_u *)&g_148417244);
            }
        }
    }
    v113 = a9;
    v11 = (void *)a5;
    local_238 = 0;
    *(uint8_t *)local_248 = 128;
    local_218 = 0;
    local_220 = 0;
    local_228 = 0;
    local_230 = 0;
    *(uint8_t *)local_250 = 0;
    v114 = *(uint32_u *)&local_201[17];
    local_240 = v113;
    a1 = *(ptr_u *)&local_1e9[57];
    *(uint32_u *)local_258 = v114;
    sub_144e93bd0(a1, a2, v27, v11, *(uint64_u *)local_258, *(uint64_u *)local_250, *(uint64_u *)local_248, local_240, local_238, local_230, local_228, local_220, local_218);
    return;
}
