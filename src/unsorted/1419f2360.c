#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419f2360.h"
#include "unsorted/140001000.h"
#include "unsorted/140003ab0.h"
#include "unsorted/140004380.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1400f9050.h"
#include "unsorted/1401167b0.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/1406d2a60.h"
#include "unsorted/141b7abe0.h"
#include "unsorted/141f8a920.h"
#include "unsorted/142580a80.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc1290.h"
#include "unsorted/144fc2180.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/14598b9b0.h"

int8_t sub_1419f2360(uint64_t a1, struct s_1419f2360_1 *a2)
{
    uint32_t v1;

    v1 = a2->f0x90_32;
    if (v1 == 312) {
        sub_1419f2b20(*(uint64_u *)&g_149dc62c8, a2);
        *(uint8_t *)&g_14875b588 = 1;
    }
    return v1 == 312;
}

int32_t sub_1419f23a0(uint64_t a1, struct s_1419f23a0_1 *a2)
{
    uint32_t v1, v9, v11, v12, v13, v14, v17, v18, v19, v20, v21, v22, v23, v24, v27, v28, v29, v30, v31,
        v32, v33, v34, v35, v37, v52, v53, v57, v67, v69, v73, v79, v83, v86, v88, v89, v90, v93;
    void *v2, *v3, *v4, *v10, *v15, *v47, *v49, *v50, *v55, *v59, *v60, *v61, *v62, *v63, *v64, *v65,
        *v72, *v82, *v87;
    uint64_t v5, v6, v7, v25, v26, v36, v38, v39, v40, v41, v42, v43, v44, v45, v46, v48, v51, v54, v58,
        v66, v68, v70, v71, v74, v78, v80, v81, v84, v91;
    uint8_t v8;
    uint128_t v16, v56;
    v256_t v75, v76, v77;
    struct s_1419f23a0_32 *v85;
    struct s_1419f23a0_33 *v92;
    uint8_t local_2c8[48];
    uint8_t local_298[16];
    uint128_t local_288;
    uint8_t local_278[17];
    uint8_t local_178[128];

    v1 = a2->f0x90_32;
    if (v1 == 598) {
        v2 = (void *)strchr(a2, 58);
        if (v2 == NULL) {
            return 0;
        }
        v3 = v2 + 2;
        strcpy(local_178, strstr(v3, "movies/") == 0 ? (uint64_t)v3 : (uint64_t)v2 + 9);
        v4 = (void *)strstr(local_178, ".bk2");
        if (v4 != NULL) {
            *(uint8_t *)v4 = 0;
        }
        strcpy(local_278, a2);
        *(uint8_t *)(local_2c8 + ((uint64_t)v3 - (uint64_t)a2) + 80) = 0;
        v5 = strlen(local_278);
        sub_1401bd1f0(local_298, local_278, (uint32_t)v5);
        v6 = strlen(a2);
        sub_1401bd1f0(&local_288, a2, (uint32_t)v6);
        ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, local_178,   &v7);
        v8 = (uint8_t)v7 & 0x7f;
        *(uint32_u *)&local_2c8[40] = (v7 & 0xffffffffffffff00) | v8;
        *(uint32_u *)&local_2c8[44] = (uint32_t)v7 >> 7;
        for (;;) {
            v9 = *(uint32_u *)&g_149165908;
            v10 = *(ptr_u *)&g_149165910;
            if (v9 == 0) {
                v11 = 0;
                v12 = 0;
            } else {
                v13 = *(uint32_u *)&local_2c8[44];
                for (;;) {
                    v14 = v13 & (v9 - 1);
                    v15 = v10 + (uint64_t)v14 * 656;
                    v16 = *(uint128_t *)v15;
                    v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v17 != 0) {
                        v18 = (uint16_t)v17;
                        do {
                            v19 = ctz32(v18);
                            if (*(uint32_u *)(v15 + 16 + (uint64_t)v19 * 40) != (uint32_t)v7) goto continue_1419f2538;
                            v20 = v9 << 4;
                            v21 = v19 | (v14 << 4);
                            if (v21 != v20) {
                                v22 = v21;
                                do {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(v10 + (uint64_t)(v22 >> 4) * 656 + (v22 & 0xf)))) {
                                        v23 = v22;
                                        goto L_b38;
                                    }
                                    v24 = v22 + 1;
                                    v22 = v24;
                                } while (v20 != v22);
                                v23 = v20;
                            } else {
                                v23 = v20;
                            }
                        L_b38:
                            v25 = v23 >> 4;
                            v26 = v23 & 0xf;
                            goto break_b39;
                        continue_1419f2538:
                            v27 = (v18 - 1) & v18;
                            v18 = v27;
                        } while (v18 != 0);
                    }
                    v28 = movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0));
                    if (v28 != 0) break;
                    v13 = v14 + 1;
                }
                v29 = *(uint32_u *)&g_14916590c;
                if (v29 != v9 * 1392 / 100) {
                    v30 = ctz32(v28);
                    v31 = v9 << 4;
                    v32 = (v14 << 4) | v30;
                    *(uint8_t *)(v15 + v30) = *(uint32_u *)&local_2c8[40];
                    *(uint32_u *)&g_14916590c = v29 + 1;
                    if (v32 == v31) {
                        v33 = v31;
                    } else {
                        v34 = v32;
                        do {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v10 + (uint64_t)(v34 >> 4) * 656 + (v34 & 0xf)))) {
                                v33 = v34;
                                goto L_b50;
                            }
                            v35 = v34 + 1;
                            v34 = v35;
                        } while (v31 != v34);
                        v33 = v31;
                    }
                L_b50:
                    v26 = v33 & 0xf;
                    v25 = v33 >> 4;
                    v36 = v25 * 656 + (uint64_t)v10 + v26 * 40;
                    *(uint32_u *)(v36 + 16) = v7;
                    sub_1401bd1f0(v36 + 24, 0, 0);
                    sub_1401bd1f0(v36 + 40, 0, 0);
                    break;
                }
                v11 = v29;
                v12 = v9;
            }
            v37 = v11 << 1;
            v38 = mulhi_u64((uint64_t)(v37 < 17 ? 16 : v37) * 100 + 86, 0x2f149902f149903) - 1;
            v39 = (v38 >> 1) | v38;
            v40 = (v39 >> 2) | v39;
            v41 = (v40 >> 4) | v40;
            v42 = (v41 >> 8) | v41;
            v43 = ((v42 >> 16) | v42) + 1;
            v44 = (v43 >> 4) * 656;
            v45 = sub_144d9c140(16, v44);
            *(uint64_u *)&g_149165910 = v45;
            *(uint32_u *)&g_149165908 = (uint32_t)(v43 >> 4);
            v46 = 0;
            do {
                *(uint64_u *)(v45 + v46) = 0x8080808080808080;
                *(uint64_u *)((void *)(v45 + v46) + 8) = 0x8080808080808080;
                v46 = v46 + 656;
            } while (v44 != v46);
            if (v12 != 0) {
                v47 = v10;
                do {
                    v48 = 0;
                    do {
                        v49 = v47 + v48;
                        if (sub_overflow_s8(0, *(uint8_t *)v49)) goto continue_b27;
                        v50 = *(ptr_u *)&g_149165910;
                        v51 = (uint64_t)v47 + 16 + v48 * 40;
                        v52 = *(uint32_u *)v51;
                        v53 = *(uint32_u *)&g_149165908 - 1;
                        v54 = (v52 >> 7) & v53;
                        for (;;) {
                            v55 = v50 + v54 * 656;
                            v56 = *(uint128_t *)v55;
                            v57 = movemask8x16(v_select8x16(v56, v_neg8x16(v56), v56) & v_ne8x16(v56, 0));
                            if (v57 != 0) break;
                            v54 = ((uint32_t)v54 + 1) & v53;
                        }
                        v58 = ctz32(v57);
                        v59 = (void *)(v51 + 8);
                        *(uint8_t *)(v55 + v58) = (uint8_t)v52 & 0x7f;
                        v60 = v55 + v58 * 40;
                        *(uint32_u *)(v60 + 16) = *(uint32_u *)v51;
                        v61 = (void *)(v51 + 24);
                        *(uint128_u *)(v60 + 24) = *(uint128_u *)v59;
                        *(uint128_u *)v59 = 0;
                        *(uint128_u *)(v60 + 40) = *(uint128_u *)v61;
                        *(uint128_u *)v61 = 0;
                        *(uint8_t *)v49 = 128;
                        sub_1403c9020(v61);
                        sub_1403c9020(v59);
                    continue_b27:
                        v48 = v48 + 1;
                    } while (v48 != 16);
                    v47 = v47 + 656;
                } while ((uint64_t)v47 != (uint64_t)v12 * 656 + (uint64_t)v10);
            }
            if (v10 != NULL) {
                sub_144d9c130(v10);
            }
        }
    break_b39:
        v62 = v10 + v25 * 656;
        v63 = v62 + v26 * 40;
        v64 = v63 + 24;
        sub_1403c9020(v64);
        v65 = v63 + 40;
        *(uint128_u *)v64 = *(uint128_t *)local_298;
        *(uint128_t *)local_298 = 0;
        sub_1403c9020(v65);
        *(uint128_u *)v65 = local_288;
        local_288 = 0;
        sub_1403c9020(&local_288);
        sub_1403c9020(local_298);
        return ((uint64_t)v62 & 0xffffffffffffff00) | 1;
    }
    if (v1 != 567) {
        return 0;
    }
    *(uint128_t *)local_178 = 0;
    *(uint32_u *)&local_178[120] = 0;
    *(uint32_u *)&local_178[123] = 0;
    v66 = sub_14598b9b0(a2, local_178);
    v67 = v66;
    if ((uint8_t)v66 == 0) {
        return v67;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, a2,   &v68);
    *(uint32_u *)local_298 = v68;
    sub_142581760(&g_1491658f8, local_278, local_298);
    v69 = *(uint32_u *)&local_278[12];
    if (*(uint8_t *)&local_278[16] == 0) {
        v70 = v69 >> 4;
        v71 = v69 & 0xf;
        v72 = *(ptr_u *)local_278;
    } else {
        v72 = *(ptr_u *)local_278;
        v73 = v69 & 0xf;
        v70 = v69 >> 4;
        v74 = (v73 << 7) + ((uint64_t)v73 << 3) + (v70 * 2192 + (uint64_t)v72);
        *(uint32_u *)(v74 + 16) = v68;
        *(uint128_u *)(v74 + 24) = 0;
        *(uint32_u *)(v74 + 144) = 0;
        *(uint32_u *)(v74 + 147) = 0;
        v71 = v73;
    }
    v75 = *(v256_u *)local_178;
    v76 = *(v256_u *)&local_178[32];
    v77 = *(v256_u *)&local_178[64];
    v78 = (uint32_t)(((uint32_t)v71 << 7) + (v71 << 3)) + (v70 * 2192 + (uint64_t)v72);
    *(v256_u *)(v78 + 120) = *(v256_u *)&local_178[96];
    *(v256_u *)(v78 + 88) = v77;
    *(v256_u *)(v78 + 56) = v76;
    *(v256_u *)(v78 + 24) = v75;
    sub_142581760(&g_1491658f8, local_278, local_298);
    v79 = *(uint32_u *)&local_278[12];
    if (*(uint8_t *)&local_278[16] == 0) {
        v80 = v79 >> 4;
        v81 = v79 & 0xf;
        v82 = *(ptr_u *)local_278;
    } else {
        v82 = *(ptr_u *)local_278;
        v83 = v79 & 0xf;
        v80 = v79 >> 4;
        v84 = (v83 << 7) + ((uint64_t)v83 << 3) + (v80 * 2192 + (uint64_t)v82);
        *(uint32_u *)(v84 + 16) = v68;
        *(uint128_u *)(v84 + 24) = 0;
        *(uint32_u *)(v84 + 144) = 0;
        *(uint32_u *)(v84 + 147) = 0;
        v81 = v83;
    }
    v85 = *(ptr_u *)(v82 + v80 * 2192 + (uint32_t)(((uint32_t)v81 << 7) + (v81 << 3)) + 24);
    v86 = v85->f0x0_32;
    v87 = (void *)v85->f0x8_64;
    v88 = v86 << 4;
    if (v88 == 0) {
        v89 = 0;
    } else {
        v89 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v87 + (uint64_t)(v89 >> 4) * 272 + (v89 & 0xf)))) break;
            v90 = v89 + 1;
            if (v88 == v90) {
                v89 = v88;
                break;
            }
            v89 = v90;
        }
    }
    v91 = (uint64_t)(v89 >> 4) * 272 + (uint8_t)(v89 << 4) + 16;
    if (v91 >= (uint64_t)(v86 & 0xfffffff) * 272 + 16) {
        return v67;
    }
    v92 = v87 + v91;
    do {
        sub_144fc1290(0, v92->f0x8_64);
        if (v89 == v88) {
            v93 = v88;
            goto continue_b71;
        }
        v93 = v89 + 1;
        for (;;) {
            if (v93 >= v88) {
                if (v93 == v88) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v87 + (uint64_t)(v93 >> 4) * 272 + (v93 & 0xf)))) goto continue_b71;
            v93 = v93 + 1;
        }
        v93 = v88;
    continue_b71:
        v92 = v87 + (uint64_t)(v93 >> 4) * 272 + ((v93 & 0xf) << 4) + 16;
        v89 = v93;
    } while ((uint64_t)v92 < v85->f0x8_64 + (uint64_t)(v85->f0x0_32 & 0xfffffff) * 272 + 16);
    return v67;
}

void sub_1419f2b20(uint64_t a1, void *a2)
{
    uint64_t v1, v2, v3;
    uint8_t local_110[24];
    uint8_t local_f8[15];
    uint8_t local_e9[89];
    uint8_t local_90[15];
    uint8_t local_81[89];

    if (*(int32_u *)&g_14764a7a0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14764a7a0);
        if (*(uint32_u *)&g_14764a7a0 == -1) {
            *(uint64_u *)&g_14764a788 = 127;
            *(uint64_u *)&g_14764a780 = 0xffffffff00000000;
            *(uint32_u *)&g_14764a790 = 0;
            *(uint32_u *)&g_14764a79c = 1000;
            sub_1455db934(&g_14764a7a0);
        }
    }
    if (*(int32_u *)&g_14764a7c8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14764a7c8);
        if (*(uint32_u *)&g_14764a7c8 == -1) {
            *(uint64_u *)&g_14764a7b0 = 127;
            *(uint64_u *)&g_14764a7a8 = 0xffffffff00000000;
            *(uint32_u *)&g_14764a7b8 = 0;
            *(uint32_u *)&g_14764a7c4 = 1000;
            sub_1455db934(&g_14764a7c8);
        }
    }
    v1 = (uint64_t)local_e9 & 0xfffffffffffffff0;
    if (v1 != 0) {
        *(uint64_u *)v1 = a1;
    }
    *(ptr_u *)&local_e9[65] = (void *)sub_142580a80;
    *(ptr_u *)&local_e9[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_e9[81] = (void *)sub_140004380;
    sub_141f8a920(local_110);
    *(uint128_u *)&local_81[65] = 0;
    *(uint64_u *)&local_81[81] = 0;
    sub_141b7abe0(local_110, a2, local_f8, local_90, 1, 32);
    v2 = *(uint64_u *)&local_81[81];
    if (v2 != 0) {
        ((fn_t)v2)((uint64_t)local_81 & 0xfffffffffffffff0);
    }
    v3 = *(uint64_u *)&local_e9[81];
    if (v3 != 0) {
        ((fn_t)v3)(v1);
    }
    return;
}
