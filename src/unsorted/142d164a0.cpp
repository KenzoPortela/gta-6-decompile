#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d164a0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140057650.h"
#include "unsorted/14014b910.h"
#include "unsorted/1405b6930.h"
#include "unsorted/1406294e0.h"
#include "unsorted/14193e3e0.h"
#include "unsorted/14193e450.h"
#include "unsorted/1419cbf40.h"
#include "unsorted/144d9a260.h"
#include "unsorted/14586a440.h"

void sub_142d164a0(void)
{
    uint64_t v1, v5, v7, v12, v13, v14;
    void *v2, *v4, *v6, *v8, *v9, *v10;
    uint32_t v3, v11;
    uint64_t local_48;

    sub_142d17430(((struct s_140003fc0_0 *)(&g_147c32628)));
    v1 = *(uint64_u *)&g_147c32630;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147c32630 = 0;
    v2 = *(ptr_u *)&g_147c32620;
    v3 = *(uint32_u *)&g_147c32618;
    if (v3 != 0) {
        v4 = v2;
        do {
            v5 = 0;
            do {
                v6 = ((char *)(v4)) + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b11;
                *(uint8_t *)v6 = 128;
                v7 = (uint64_t)v4 + 16 + (v5 << 6);
                *(ptr_u *)(v7 + 8) = (void *)&g_14641ade8;
                v8 = (void *)(v7 + 48);
                v9 = *(ptr_u *)v8;
                v10 = (void *)(v7 + 44);
                v11 = *(uint32_u *)v10;
                if (v11 != 0) {
                    v12 = ((uint64_t)v11 << 3) + ((uint64_t)v11 << 4);
                    for (;;) {
                        VCALL(v9, 0)(v9, 0);
                        v13 = v12 - 24;
                        local_48 = v13;
                        if (v12 != 24) {
                            v9 = ((char *)(v9)) + 24;
                            v12 = v13;
                        } else {
                            break;
                        }
                    }
                    v9 = *(ptr_u *)v8;
                }
                *(uint32_u *)v10 = 0;
                if (v9 != NULL) {
                    sub_144d9c130(((uint64_t)(v9)));
                }
                *(uint32_u *)(v7 + 40) = 0;
                *(uint64_u *)v8 = 0;
                if (*(uint16_u *)(v7 + 34) == 0) goto continue_b11;
                v14 = *(uint64_u *)(v7 + 24);
                if (v14 != 0) {
                    sub_144d9c130(v14);
                }
            continue_b11:
                v5 = v5 + 1;
            } while (v5 != 16);
            v4 = ((char *)(v4)) + 1040;
        } while ((uint64_t)v4 != (uint64_t)v3 * 1040 + (uint64_t)v2);
        v2 = *(ptr_u *)&g_147c32620;
    }
    *(uint32_u *)&g_147c3261c = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    *(uint32_u *)&g_147c32618 = 0;
    *(uint64_u *)&g_147c32620 = 0;
    return;
}

void sub_142d16600(void)
{
    uint64_t v1;

    if (*(uint16_u *)&g_147c32692 != 0) {
        v1 = *(uint64_u *)&g_147c32688;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

struct class_14659e650 *sub_142d16620(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a1ebb0));
}

void sub_142d16630(void)
{
    struct s_1406298e0_0 *v1;

    v1 = (struct s_1406298e0_0 *)sub_144d9c160(64);
    if (v1 != NULL) {
        sub_1406298e0(v1);
    }
    return;
}

struct class_14659e650 *sub_142d16660(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a1e808));
}

struct class_14659e650 *sub_142d16670(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a1e690));
}

int8_t sub_142d16680(uint64_t a1, void *a2)
{
    sub_142d18180(a2);
    return 1;
}

void sub_142d166a0(uint64_t a1, void *a2)
{
    sub_142d166b0(a2); return;
}

void sub_142d166b0(void *a1)
{
    uint32_t v1, v3, v4, v5, v11, v12, v15, v16, v19, v20, v21, v22, v23, v24, v25, v30, v31, v34, v44,
        v47, v48, v50, v51, v59, v60, v67, v74, v77, v78, v79, v80, v82, v83, v84, v90, v91, v94, v95,
        v98, v99, v100, v101, v102, v103, v104, v109, v110, v113, v126, v129, v130, v132, v133, v141,
        v142, v154, v161, v167, v168, v169, v172, v180;
    void *v2, *v13, *v17, *v28, *v37, *v39, *v41, *v42, *v43, *v46, *v49, *v52, *v55, *v62, *v63, *v65,
        *v66, *v71, *v72, *v73, *v81, *v92, *v96, *v107, *v116, *v117, *v118, *v120, *v122, *v123, *v124,
        *v125, *v128, *v131, *v134, *v137, *v145, *v146, *v148, *v150, *v151, *v152, *v153, *v157, *v158,
        *v159, *v160, *v164, *v166, *v171, *v173, *v175, *v177, *v178, *v179;
    uint64_t v6, v7, v8, v9, v10, v26, v27, v33, v35, v36, v38, v40, v45, v53, v54, v56, v57, v61, v64,
        v68, v69, v70, v75, v76, v85, v86, v87, v88, v89, v105, v106, v112, v114, v115, v121, v127, v135,
        v136, v138, v139, v143, v144, v149, v155, v156, v162, v165, v170, v174, v176, v181, v182;
    uint128_t v14, v18, v29, v58, v93, v97, v108, v140;
    struct s_142d166b0_32 *v32;
    struct s_142d166b0_33 *v111;
    uint16_t v119, v147, v163;
    uint8_t local_90[8];
    uint8_t local_88[8];
    uint8_t local_80[8];
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[32];

    *(v256_u *)local_68 = v256(0, 0, 0, 0);
    if ((uint8_t)sub_14586a440(a1, ((uint64_t)(local_68))) != 0) {
        v1 = *(uint32_u *)local_68;
        v2 = *(ptr_u *)&local_68[8];
        v3 = v1 << 4;
        if (v3 == 0) {
            v4 = 0;
        } else {
            v4 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 1040 + (v4 & 0xf)))) break;
                v5 = v4 + 1;
                if (v3 == v5) {
                    v4 = v3;
                    break;
                }
                v4 = v5;
            }
        }
        v6 = (uint64_t)(v1 & 0xfffffff) * 1040;
        local_78 = v6;
        v7 = (uint64_t)(v4 >> 4) * 1040 + ((v4 & 0xf) << 6);
        if (v7 != v6) {
            v8 = *(uint32_u *)&g_147c32618;
            local_78 = local_78 + 16;
            *(uint32_u *)local_80 = v3;
            *(ptr_u *)local_88 = v2;
            v9 = v7 + 16;
            v10 = v8;
            v11 = v3;
            do {
                if ((uint32_t)v8 == 0) {
                    v8 = 0;
                } else {
                    v12 = *(uint32_u *)(((char *)(v2)) + v9);
                    v13 = *(ptr_u *)&g_147c32620;
                    *(uint32_u *)local_90 = v4;
                    v14 = (uint8_t)v12 & 0x7f;
                    v15 = v12 >> 7;
                    for (;;) {
                        v16 = v15 & (uint32_t)(v8 - 1);
                        v17 = ((char *)(v13)) + (uint64_t)v16 * 1040;
                        v18 = *(uint128_t *)v17;
                        v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16(v14, v14, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v19 != 0) {
                            v20 = (uint16_t)v19;
                            do {
                                v21 = ctz32(v20);
                                if (*(uint32_u *)(((char *)(v17)) + 16 + (v21 << 6)) != v12) goto continue_142d16831;
                                v22 = (v16 << 4) | v21;
                                if (v22 == -1) goto break_b72;
                                v23 = v22 >> 4;
                                v24 = v23;
                                v25 = v21 & 0xf;
                                for (;;) {
                                    v26 = v23;
                                    v27 = v26 * 1040;
                                    v28 = ((char *)(v13)) + v27;
                                    v29 = *(uint128_t *)v28;
                                    v30 = movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0));
                                    v31 = v30 == 0 ? 16 : ctz32(v30);
                                    if (v23 != v24) {
                                        if (v31 == 0) break;
                                        v32 = ((struct s_142d166b0_32 *)(((char *)(v28)) + 16));
                                        v33 = 0;
                                        while ((v34 = (v32->f0x0_32 >> 7) & (uint32_t)(v10 + 0x1ffffff), v24 - v34 + (v24 < v34 ? (uint32_t)v10 : 0) > (v23 < v34 ? (uint32_t)v10 : 0) + (v23 - v34))) {
                                            v33 = v33 + 1;
                                            if (v31 == v33) {
                                                v35 = v31;
                                                goto L_b52;
                                            }
                                            v32 = ((struct s_142d166b0_32 *)(((char *)((void *)v32)) + 64));
                                        }
                                        v36 = v25;
                                        v37 = ((char *)(v13)) + (uint64_t)v24 * 1040;
                                        *(uint8_t *)(((char *)(v37)) + v36) = *(uint8_t *)(((char *)(v28)) + v33);
                                        v38 = (v36 << 6) + (uint64_t)v37;
                                        v39 = (void *)(v38 + 16);
                                        *(uint32_u *)v39 = v32->f0x0_32;
                                        *(uint64_u *)(v38 + 32) = v32->f0x10_64;
                                        if (*(uint16_u *)(v38 + 50) != 0) {
                                            v40 = *(uint64_u *)(v38 + 40);
                                            if (v40 != 0) {
                                                sub_144d9c130(v40);
                                            }
                                        }
                                        *(uint64_u *)(v38 + 40) = v32->f0x18_64;
                                        *(uint32_u *)(v38 + 48) = v32->f0x20_32;
                                        v32->f0x18_64 = 0;
                                        v32->f0x20_32 = 0;
                                        if (v32 != v39) {
                                            v41 = (void *)(v38 + 64);
                                            v42 = *(ptr_u *)v41;
                                            v43 = (void *)(v38 + 60);
                                            v44 = *(uint32_u *)v43;
                                            if (v44 != 0) {
                                                v45 = ((uint64_t)v44 << 3) + ((uint64_t)v44 << 4);
                                                do {
                                                    VCALL(v42, 0)(v42, 0);
                                                    v42 = ((char *)(v42)) + 24;
                                                    v45 = v45 - 24;
                                                } while (v45 != 0);
                                                v42 = *(ptr_u *)v41;
                                            }
                                            *(uint32_u *)v43 = 0;
                                            if (v42 != NULL) {
                                                sub_144d9c130(((uint64_t)(v42)));
                                            }
                                            *(uint64_u *)v41 = 0;
                                            v46 = (void *)(v38 + 56);
                                            *(uint32_u *)v46 = 0;
                                            v47 = v32->f0x2c_32;
                                            v48 = v32->f0x28_32;
                                            if (((v48 != 0) | (v47 == 0)) != 1) {
                                                v49 = (void *)sub_144d9c140(8, ((uint64_t)v47 << 3) + ((uint64_t)v47 << 4));
                                                *(ptr_u *)v41 = v49;
                                                if (v49 == NULL) {
                                                    __trap("bp");
                                                }
                                                *(uint32_u *)v46 = v47;
                                                v50 = v32->f0x2c_32;
                                                if (v50 == 0) {
                                                    v51 = 0;
                                                } else {
                                                    v52 = (void *)v32->f0x30_64;
                                                    v53 = ((uint64_t)v50 << 3) + ((uint64_t)v50 << 4);
                                                    v54 = 0;
                                                    do {
                                                        v55 = ((char *)(v49)) + v54;
                                                        if (v55 != NULL) {
                                                            *(ptr_u *)v55 = (void *)&g_1462feb60;
                                                            v56 = (uint64_t)v52 + 8 + v54;
                                                            v57 = *(uint64_u *)(v56 + 6);
                                                            *(uint64_u *)(((char *)(v55)) + 8) = *(uint64_u *)v56;
                                                            *(uint64_u *)(((char *)(v55)) + 14) = v57;
                                                        }
                                                        v54 = v54 + 24;
                                                    } while (v53 != v54);
                                                    do {
                                                        VCALL(v52, 0)(v52, 0);
                                                        v52 = ((char *)(v52)) + 24;
                                                        v53 = v53 - 24;
                                                    } while (v53 != 0);
                                                    v51 = v32->f0x2c_32;
                                                    v49 = *(ptr_u *)v41;
                                                }
                                                *(uint32_u *)v46 = v32->f0x28_32;
                                                v32->f0x28_32 = 0;
                                                *(uint32_u *)v43 = v51;
                                                v32->f0x2c_32 = 0;
                                                if (v49 != NULL) {
                                                    sub_144d9c130(((uint64_t)(v49)));
                                                }
                                            } else {
                                                *(uint32_u *)v46 = v48;
                                                *(uint32_u *)v43 = v47;
                                                v32->f0x2c_32 = 0;
                                            }
                                            *(uint64_u *)v41 = 0;
                                            *(uint64_u *)v41 = v32->f0x30_64;
                                            v32->f0x30_64 = 0;
                                            v32->f0x28_32 = 0;
                                            *(uint32_u *)(v38 + 72) = v32->f0x38_32;
                                            *(uint32_u *)(v38 + 76) = v32->f0x3c_32;
                                        }
                                        v13 = *(ptr_u *)&g_147c32620;
                                        v28 = ((char *)(v13)) + v27;
                                        v58 = *(uint128_t *)v28;
                                        v59 = movemask8x16(v_select8x16(v58, v_neg8x16(v58), v58) & v_ne8x16(v58, 0));
                                        v35 = v59 == 0 ? 16 : ctz32(v59);
                                    } else {
                                        v35 = v31;
                                        v33 = v25;
                                    }
                                    v60 = v35 - 1;
                                    if (v60 != (uint32_t)v33) {
                                        v61 = (uint32_t)v33;
                                        *(uint8_t *)(((char *)(v28)) + v61) = *(uint8_t *)(((char *)(v28)) + v60);
                                        v62 = ((char *)(v28)) + ((uint64_t)v60 << 6);
                                        v63 = ((char *)(v28)) + (v61 << 6);
                                        *(uint32_u *)(((char *)(v63)) + 16) = *(uint32_u *)(((char *)(v62)) + 16);
                                        *(uint64_u *)(((char *)(v63)) + 32) = *(uint64_u *)(((char *)(v62)) + 32);
                                        if (*(uint16_u *)(((char *)(v63)) + 50) != 0) {
                                            v64 = *(uint64_u *)(((char *)(v63)) + 40);
                                            if (v64 != 0) {
                                                sub_144d9c130(v64);
                                            }
                                        }
                                        v65 = ((char *)(v62)) + 40;
                                        *(uint64_u *)(((char *)(v63)) + 40) = *(uint64_u *)v65;
                                        v66 = ((char *)(v62)) + 48;
                                        *(uint32_u *)(((char *)(v63)) + 48) = *(uint32_u *)v66;
                                        *(uint64_u *)v65 = 0;
                                        *(uint32_u *)v66 = 0;
                                        sub_142d17740(((struct s_140003fc0_0 *)(((char *)(v63)) + 56)), ((struct s_140003fc0_0 *)(((char *)(v62)) + 56)));
                                        *(uint32_u *)(((char *)(v63)) + 72) = *(uint32_u *)(((char *)(v62)) + 72);
                                        *(uint32_u *)(((char *)(v63)) + 76) = *(uint32_u *)(((char *)(v62)) + 76);
                                        v13 = *(ptr_u *)&g_147c32620;
                                        v24 = v26;
                                        v25 = v60;
                                    } else {
                                        v24 = v26;
                                        v25 = v33;
                                    }
                                L_b52:
                                    if ((uint32_t)v35 != 16) break;
                                    v67 = *(uint32_u *)&g_147c32618;
                                    v23 = (v23 + 1) & (v67 - 1);
                                    v10 = v67;
                                }
                                v68 = (uint64_t)v24 * 1040 + (uint64_t)v13;
                                v69 = v25;
                                *(uint8_t *)(v69 + v68) = 128;
                                v70 = (v69 << 6) + v68;
                                *(ptr_u *)(v70 + 24) = (void *)&g_14641ade8;
                                v71 = (void *)(v70 + 64);
                                v72 = *(ptr_u *)v71;
                                v73 = (void *)(v70 + 60);
                                v74 = *(uint32_u *)v73;
                                if (v74 != 0) {
                                    v75 = ((uint64_t)v74 << 3) + ((uint64_t)v74 << 4);
                                    do {
                                        VCALL(v72, 0)(v72, 0);
                                        v72 = ((char *)(v72)) + 24;
                                        v75 = v75 - 24;
                                    } while (v75 != 0);
                                    v72 = *(ptr_u *)v71;
                                }
                                *(uint32_u *)v73 = 0;
                                if (v72 != NULL) {
                                    sub_144d9c130(((uint64_t)(v72)));
                                }
                                *(uint32_u *)(v70 + 56) = 0;
                                *(uint64_u *)v71 = 0;
                                if (*(uint16_u *)(v70 + 50) != 0) {
                                    v76 = *(uint64_u *)(v70 + 40);
                                    if (v76 != 0) {
                                        sub_144d9c130(v76);
                                    }
                                }
                                *(uint32_u *)&g_147c3261c = *(uint32_u *)&g_147c3261c - 1;
                                v8 = *(uint32_u *)&g_147c32618;
                                v10 = v8;
                                goto break_b72;
                            continue_142d16831:
                                v77 = (v20 - 1) & v20;
                                v20 = v77;
                            } while (v20 != 0);
                        }
                        if (movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0)) != 0) break;
                        v15 = v16 + 1;
                    }
                break_b72:
                    v11 = *(uint32_u *)local_80;
                    v4 = *(uint32_u *)local_90;
                    v2 = *(ptr_u *)local_88;
                }
                v78 = v11;
                if (v4 == v11) goto continue_b81;
                v79 = v4 + 1;
                for (;;) {
                    if (v79 >= v11) {
                        if (v79 == v11) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v79 >> 4) * 1040 + (v79 & 0xf)))) {
                        v78 = v79;
                        goto continue_b81;
                    }
                    v79 = v79 + 1;
                }
            continue_b81:
                v9 = (uint64_t)(v78 >> 4) * 1040 + ((v78 & 0xf) << 6) + 16;
                v4 = v78;
            } while (v9 != local_78);
        }
        v80 = *(uint32_u *)&local_68[16];
        v81 = *(ptr_u *)&local_68[24];
        v82 = v80 << 4;
        if (v82 == 0) {
            v83 = 0;
        } else {
            v83 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v81)) + (uint64_t)(v83 >> 4) * 1168 + (v83 & 0xf)))) break;
                v84 = v83 + 1;
                if (v82 == v84) {
                    v83 = v82;
                    break;
                }
                v83 = v84;
            }
        }
        v85 = (uint64_t)(v80 & 0xfffffff) * 1168;
        *(uint64_u *)local_80 = v85;
        v86 = (uint64_t)(v83 >> 4) * 1168 + (v83 & 0xf) * 72;
        if (v86 != v85) {
            v87 = *(uint32_u *)&g_147c32628;
            *(uint64_u *)local_80 = *(uint64_u *)local_80 + 16;
            *(uint32_u *)local_88 = v82;
            local_70 = (uint64_t)v81;
            v88 = v86 + 16;
            v89 = v87;
            v90 = v82;
            do {
                if ((uint32_t)v87 == 0) {
                    v87 = 0;
                } else {
                    v91 = *(uint32_u *)(((char *)(v81)) + v88);
                    v92 = *(ptr_u *)&g_147c32630;
                    *(uint32_u *)local_90 = v83;
                    v93 = (uint8_t)v91 & 0x7f;
                    v94 = v91 >> 7;
                    for (;;) {
                        v95 = v94 & (uint32_t)(v87 - 1);
                        v96 = ((char *)(v92)) + (uint64_t)v95 * 1168;
                        v97 = *(uint128_t *)v96;
                        v98 = movemask8x16(v_eq8x16(v97, v_shuffle8x16(v93, v93, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v98 != 0) {
                            v99 = (uint16_t)v98;
                            do {
                                v100 = ctz32(v99);
                                if (*(uint32_u *)(((char *)(v96)) + 16 + (uint64_t)v100 * 72) != v91) goto continue_142d16ee0;
                                v101 = (v95 << 4) | v100;
                                if (v101 == -1) goto break_b172;
                                v102 = v101 >> 4;
                                v103 = v102;
                                v104 = v100 & 0xf;
                                for (;;) {
                                    v105 = v102;
                                    v106 = v105 * 1168;
                                    v107 = ((char *)(v92)) + v106;
                                    v108 = *(uint128_t *)v107;
                                    v109 = movemask8x16(v_select8x16(v108, v_neg8x16(v108), v108) & v_ne8x16(v108, 0));
                                    v110 = v109 == 0 ? 16 : ctz32(v109);
                                    if (v102 != v103) {
                                        if (v110 == 0) break;
                                        v111 = ((struct s_142d166b0_33 *)(((char *)(v107)) + 16));
                                        v112 = 0;
                                        while ((v113 = (v111->f0x0_32 >> 7) & (uint32_t)(v89 + 0x1ffffff), v103 - v113 + (v103 < v113 ? (uint32_t)v89 : 0) > (v102 < v113 ? (uint32_t)v89 : 0) + (v102 - v113))) {
                                            v112 = v112 + 1;
                                            if (v110 == v112) {
                                                v114 = v110;
                                                goto L_b154;
                                            }
                                            v111 = ((struct s_142d166b0_33 *)(((char *)((void *)v111)) + 72));
                                        }
                                        v115 = v104;
                                        v116 = ((char *)(v92)) + (uint64_t)v103 * 1168;
                                        *(uint8_t *)(((char *)(v116)) + v115) = *(uint8_t *)(((char *)(v107)) + v112);
                                        v117 = ((char *)(v116)) + v115 * 72;
                                        v118 = ((char *)(v117)) + 16;
                                        *(uint32_u *)v118 = v111->f0x0_32;
                                        *(uint32_u *)(((char *)(v117)) + 32) = v111->f0x10_32;
                                        *(uint32_u *)(((char *)(v117)) + 40) = v111->f0x18_32;
                                        v119 = *(uint16_u *)(((char *)(v117)) + 58);
                                        if (v119 != 0) {
                                            v120 = *(ptr_u *)(((char *)(v117)) + 48);
                                            v121 = 0;
                                            do {
                                                v122 = ((char *)(v120)) + v121;
                                                VCALL(v122, 2)(v122, 0);
                                                v121 = v121 + 104;
                                            } while ((uint64_t)v119 * 104 != v121);
                                            if (v120 != NULL) {
                                                sub_144d9c130(((uint64_t)(v120)));
                                            }
                                        }
                                        *(uint64_u *)(((char *)(v117)) + 48) = v111->f0x20_64;
                                        *(uint32_u *)(((char *)(v117)) + 56) = v111->f0x28_32;
                                        v111->f0x20_64 = 0;
                                        v111->f0x28_32 = 0;
                                        *(uint32_u *)(((char *)(v117)) + 64) = v111->f0x30_32;
                                        if (v111 != v118) {
                                            v123 = ((char *)(v117)) + 80;
                                            v124 = *(ptr_u *)v123;
                                            v125 = ((char *)(v117)) + 76;
                                            v126 = *(uint32_u *)v125;
                                            if (v126 != 0) {
                                                v127 = ((uint64_t)v126 << 3) + ((uint64_t)v126 << 4);
                                                do {
                                                    VCALL(v124, 0)(v124, 0);
                                                    v124 = ((char *)(v124)) + 24;
                                                    v127 = v127 - 24;
                                                } while (v127 != 0);
                                                v124 = *(ptr_u *)v123;
                                            }
                                            *(uint32_u *)v125 = 0;
                                            if (v124 != NULL) {
                                                sub_144d9c130(((uint64_t)(v124)));
                                            }
                                            *(uint64_u *)v123 = 0;
                                            v128 = ((char *)(v117)) + 72;
                                            *(uint32_u *)v128 = 0;
                                            v129 = v111->f0x3c_32;
                                            v130 = v111->f0x38_32;
                                            if (((v130 != 0) | (v129 == 0)) != 1) {
                                                v131 = (void *)sub_144d9c140(8, ((uint64_t)v129 << 3) + ((uint64_t)v129 << 4));
                                                *(ptr_u *)v123 = v131;
                                                if (v131 == NULL) {
                                                    __trap("bp");
                                                }
                                                *(uint32_u *)v128 = v129;
                                                v132 = v111->f0x3c_32;
                                                if (v132 == 0) {
                                                    v133 = 0;
                                                } else {
                                                    v134 = (void *)v111->f0x40_64;
                                                    v135 = ((uint64_t)v132 << 3) + ((uint64_t)v132 << 4);
                                                    v136 = 0;
                                                    do {
                                                        v137 = ((char *)(v131)) + v136;
                                                        if (v137 != NULL) {
                                                            *(ptr_u *)v137 = (void *)&g_1462feb60;
                                                            v138 = (uint64_t)v134 + 8 + v136;
                                                            v139 = *(uint64_u *)(v138 + 6);
                                                            *(uint64_u *)(((char *)(v137)) + 8) = *(uint64_u *)v138;
                                                            *(uint64_u *)(((char *)(v137)) + 14) = v139;
                                                        }
                                                        v136 = v136 + 24;
                                                    } while (v135 != v136);
                                                    do {
                                                        VCALL(v134, 0)(v134, 0);
                                                        v134 = ((char *)(v134)) + 24;
                                                        v135 = v135 - 24;
                                                    } while (v135 != 0);
                                                    v133 = v111->f0x3c_32;
                                                    v131 = *(ptr_u *)v123;
                                                }
                                                *(uint32_u *)v128 = v111->f0x38_32;
                                                v111->f0x38_32 = 0;
                                                *(uint32_u *)v125 = v133;
                                                v111->f0x3c_32 = 0;
                                                if (v131 != NULL) {
                                                    sub_144d9c130(((uint64_t)(v131)));
                                                }
                                            } else {
                                                *(uint32_u *)v128 = v130;
                                                *(uint32_u *)v125 = v129;
                                                v111->f0x3c_32 = 0;
                                            }
                                            *(uint64_u *)v123 = 0;
                                            *(uint64_u *)v123 = v111->f0x40_64;
                                            v111->f0x40_64 = 0;
                                            v111->f0x38_32 = 0;
                                        }
                                        v92 = *(ptr_u *)&g_147c32630;
                                        v107 = ((char *)(v92)) + v106;
                                        v140 = *(uint128_t *)v107;
                                        v141 = movemask8x16(v_select8x16(v140, v_neg8x16(v140), v140) & v_ne8x16(v140, 0));
                                        v114 = v141 == 0 ? 16 : ctz32(v141);
                                    } else {
                                        v114 = v110;
                                        v112 = v104;
                                    }
                                    v142 = v114 - 1;
                                    if (v142 != (uint32_t)v112) {
                                        v143 = (uint32_t)v112;
                                        v144 = (uint64_t)v142 * 9;
                                        v145 = ((char *)(v107)) + v143 * 72;
                                        *(uint8_t *)(((char *)(v107)) + v143) = *(uint8_t *)(((char *)(v107)) + v142);
                                        v146 = ((char *)(v107)) + (uint64_t)v142 * 72;
                                        *(uint32_u *)(((char *)(v145)) + 16) = *(uint32_u *)(((char *)(v146)) + 16);
                                        *(uint32_u *)(((char *)(v145)) + 32) = *(uint32_u *)(((char *)(v146)) + 32);
                                        *(uint32_u *)(((char *)(v145)) + 40) = *(uint32_u *)(((char *)(v146)) + 40);
                                        v147 = *(uint16_u *)(((char *)(v145)) + 58);
                                        if (v147 != 0) {
                                            v148 = *(ptr_u *)(((char *)(v145)) + 48);
                                            local_78 = v144;
                                            v149 = 0;
                                            do {
                                                v150 = ((char *)(v148)) + v149;
                                                VCALL(v150, 2)(v150, 0);
                                                v149 = v149 + 104;
                                            } while ((uint64_t)v147 * 104 != v149);
                                            v144 = local_78;
                                            if (v148 != NULL) {
                                                sub_144d9c130(((uint64_t)(v148)));
                                            }
                                        }
                                        v151 = ((char *)(v107)) + (v144 << 3);
                                        v152 = ((char *)(v151)) + 48;
                                        *(uint64_u *)(((char *)(v145)) + 48) = *(uint64_u *)v152;
                                        v153 = ((char *)(v151)) + 56;
                                        *(uint32_u *)(((char *)(v145)) + 56) = *(uint32_u *)v153;
                                        *(uint64_u *)v152 = 0;
                                        *(uint32_u *)v153 = 0;
                                        *(uint32_u *)(((char *)(v145)) + 64) = *(uint32_u *)(((char *)(v151)) + 64);
                                        sub_142d17740(((struct s_140003fc0_0 *)(((char *)(v145)) + 72)), ((struct s_140003fc0_0 *)(((char *)(v151)) + 72)));
                                        v92 = *(ptr_u *)&g_147c32630;
                                        v103 = v105;
                                        v104 = v142;
                                    } else {
                                        v103 = v105;
                                        v104 = v112;
                                    }
                                L_b154:
                                    if ((uint32_t)v114 != 16) break;
                                    v154 = *(uint32_u *)&g_147c32628;
                                    v102 = (v102 + 1) & (v154 - 1);
                                    v89 = v154;
                                }
                                v90 = *(uint32_u *)local_88;
                                v81 = (void *)local_70;
                                v155 = (uint64_t)v103 * 1168 + (uint64_t)v92;
                                v156 = v104;
                                *(uint8_t *)(v156 + v155) = 128;
                                v157 = (void *)(v155 + v156 * 72);
                                *(ptr_u *)(((char *)(v157)) + 24) = (void *)&g_14641add0;
                                v158 = ((char *)(v157)) + 80;
                                v159 = *(ptr_u *)v158;
                                v160 = ((char *)(v157)) + 76;
                                v161 = *(uint32_u *)v160;
                                if (v161 != 0) {
                                    v162 = ((uint64_t)v161 << 3) + ((uint64_t)v161 << 4);
                                    do {
                                        VCALL(v159, 0)(v159, 0);
                                        v159 = ((char *)(v159)) + 24;
                                        v162 = v162 - 24;
                                    } while (v162 != 0);
                                    v159 = *(ptr_u *)v158;
                                    v90 = *(uint32_u *)local_88;
                                    v81 = (void *)local_70;
                                }
                                *(uint32_u *)v160 = 0;
                                if (v159 != NULL) {
                                    sub_144d9c130(((uint64_t)(v159)));
                                }
                                *(uint32_u *)(((char *)(v157)) + 72) = 0;
                                *(uint64_u *)v158 = 0;
                                v163 = *(uint16_u *)(((char *)(v157)) + 58);
                                if (v163 != 0) {
                                    v164 = *(ptr_u *)(((char *)(v157)) + 48);
                                    v165 = 0;
                                    do {
                                        v166 = ((char *)(v164)) + v165;
                                        VCALL(v166, 2)(v166, 0);
                                        v165 = v165 + 104;
                                    } while ((uint64_t)v163 * 104 != v165);
                                    v90 = *(uint32_u *)local_88;
                                    v81 = (void *)local_70;
                                    if (v164 != NULL) {
                                        sub_144d9c130(((uint64_t)(v164)));
                                    }
                                }
                                *(uint32_u *)&g_147c3262c = *(uint32_u *)&g_147c3262c - 1;
                                v87 = *(uint32_u *)&g_147c32628;
                                v89 = v87;
                                goto break_b172;
                            continue_142d16ee0:
                                v167 = (v99 - 1) & v99;
                                v99 = v167;
                            } while (v99 != 0);
                        }
                        if (movemask8x16(v_select8x16(v97, v_neg8x16(v97), v97) & v_ne8x16(v97, 0)) != 0) break;
                        v94 = v95 + 1;
                    }
                break_b172:
                    v83 = *(uint32_u *)local_90;
                }
                v168 = v90;
                if (v83 == v90) goto continue_b181;
                v169 = v83 + 1;
                for (;;) {
                    if (v169 >= v90) {
                        if (v169 == v90) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v81)) + (uint64_t)(v169 >> 4) * 1168 + (v169 & 0xf)))) {
                        v168 = v169;
                        goto continue_b181;
                    }
                    v169 = v169 + 1;
                }
            continue_b181:
                v88 = (uint64_t)(v168 >> 4) * 1168 + (v168 & 0xf) * 72 + 16;
                v83 = v168;
            } while (v88 != *(uint64_u *)local_80);
        }
        sub_1419cbf40();
    }
    sub_142d17430(((struct s_140003fc0_0 *)(&local_68[16])));
    v170 = *(uint64_u *)&local_68[24];
    if (v170 != 0) {
        sub_144d9c130(v170);
    }
    *(uint64_u *)&local_68[24] = 0;
    v171 = *(ptr_u *)&local_68[8];
    v172 = *(uint32_u *)local_68;
    if (v172 != 0) {
        v173 = v171;
        do {
            v174 = 0;
            do {
                v175 = ((char *)(v173)) + v174;
                if (sub_overflow_s8(0, *(uint8_t *)v175)) goto continue_b101;
                *(uint8_t *)v175 = 128;
                v176 = (uint64_t)v173 + 16 + (v174 << 6);
                *(ptr_u *)(v176 + 8) = (void *)&g_14641ade8;
                v177 = (void *)(v176 + 48);
                v178 = *(ptr_u *)v177;
                v179 = (void *)(v176 + 44);
                v180 = *(uint32_u *)v179;
                if (v180 != 0) {
                    *(uint64_u *)local_90 = ((uint64_t)v180 << 3) + ((uint64_t)v180 << 4);
                    do {
                        VCALL(v178, 0)(v178, 0);
                        v181 = *(uint64_u *)local_90;
                        *(uint64_u *)local_90 = v181 - 24;
                        v178 = ((char *)(v178)) + 24;
                    } while (v181 != 24);
                    v178 = *(ptr_u *)v177;
                }
                *(uint32_u *)v179 = 0;
                if (v178 != NULL) {
                    sub_144d9c130(((uint64_t)(v178)));
                }
                *(uint32_u *)(v176 + 40) = 0;
                *(uint64_u *)v177 = 0;
                if (*(uint16_u *)(v176 + 34) == 0) goto continue_b101;
                v182 = *(uint64_u *)(v176 + 24);
                if (v182 != 0) {
                    sub_144d9c130(v182);
                }
            continue_b101:
                v174 = v174 + 1;
            } while (v174 != 16);
            v173 = ((char *)(v173)) + 1040;
        } while ((uint64_t)v173 != (uint64_t)v172 * 1040 + (uint64_t)v171);
        v171 = *(ptr_u *)&local_68[8];
    }
    *(uint32_u *)&local_68[4] = 0;
    if (v171 != NULL) {
        sub_144d9c130(((uint64_t)(v171)));
    }
    return;
}

void sub_142d17430(struct s_142d17430_0 *a1)
{
    void *v1, *v3, *v5, *v7, *v8, *v9, *v14, *v17;
    uint32_t v2, v10;
    uint64_t v4, v6, v11, v12, v15, v16;
    uint16_t v13;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = v1;
        do {
            v4 = 0;
            do {
                v5 = ((char *)(v3)) + v4;
                if (sub_overflow_s8(0, *(uint8_t *)v5)) goto continue_b7;
                *(uint8_t *)v5 = 128;
                v6 = (uint64_t)v3 + 16 + v4 * 72;
                *(ptr_u *)(v6 + 8) = (void *)&g_14641add0;
                v7 = (void *)(v6 + 64);
                v8 = *(ptr_u *)v7;
                v9 = (void *)(v6 + 60);
                v10 = *(uint32_u *)v9;
                if (v10 != 0) {
                    local_50 = (uint64_t)v3;
                    v11 = ((uint64_t)v10 << 3) + ((uint64_t)v10 << 4);
                    for (;;) {
                        VCALL(v8, 0)(v8, 0);
                        v12 = v11 - 24;
                        local_48 = v12;
                        if (v11 != 24) {
                            v8 = ((char *)(v8)) + 24;
                            v11 = v12;
                        } else {
                            break;
                        }
                    }
                    v8 = *(ptr_u *)v7;
                }
                *(uint32_u *)v9 = 0;
                if (v8 != NULL) {
                    local_50 = (uint64_t)v3;
                    sub_144d9c130(((uint64_t)(v8)));
                }
                *(uint32_u *)(v6 + 56) = 0;
                *(uint64_u *)v7 = 0;
                v13 = *(uint16_u *)(v6 + 42);
                if (v13 == 0) goto continue_b7;
                v14 = *(ptr_u *)(v6 + 32);
                v15 = (uint64_t)v13 * 104;
                local_50 = (uint64_t)v3;
                local_48 = v15;
                v16 = 0;
                do {
                    v17 = ((char *)(v14)) + v16;
                    VCALL(v17, 2)(v17, 0);
                    v16 = v16 + 104;
                } while (v15 != v16);
                if (v14 != NULL) {
                    sub_144d9c130(((uint64_t)(v14)));
                }
            continue_b7:
                v4 = v4 + 1;
            } while (v4 != 16);
            v3 = ((char *)(v3)) + 1168;
        } while ((uint64_t)v3 != (uint64_t)v2 * 1168 + (uint64_t)v1);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

struct class_14641ade8 *class_14641ade8::deleting_dtor(uint32_t a2)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4;

    this->vt = ((struct class_14641ade8_vtbl *)((void *)&g_14641ade8));
    v1 = (void *)this->f0x28_64;
    v2 = this->f0x24_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 24;
            v3 = v3 - 24;
        } while (v3 != 0);
        v1 = (void *)this->f0x28_64;
    }
    this->f0x24_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    if (this->f0x1a_16 != 0) {
        v4 = this->f0x10_64;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    if (a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct class_14659e650 *class_14641ade8__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b3dc58));
}

struct class_14659e650 *class_14641add0__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b3db98));
}

struct class_14641add0 *class_14641add0::deleting_dtor(uint64_t a2)
{
    void *v1, *v5, *v7;
    uint32_t v2;
    uint64_t v3, v6;
    uint16_t v4;

    this->vt = ((struct class_14641add0_vtbl *)((void *)&g_14641add0));
    v1 = (void *)this->f0x38_64;
    v2 = this->f0x34_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 24;
            v3 = v3 - 24;
        } while (v3 != 0);
        v1 = (void *)this->f0x38_64;
        a2 = (uint32_t)a2;
    }
    this->f0x34_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
        a2 = (uint32_t)a2;
    }
    this->f0x30_32 = 0;
    this->f0x38_64 = 0;
    v4 = this->f0x22_16;
    if (v4 != 0) {
        v5 = (void *)this->f0x18_64;
        v6 = 0;
        do {
            v7 = ((char *)(v5)) + v6;
            VCALL(v7, 2)(v7, 0);
            v6 = v6 + 104;
        } while ((uint64_t)v4 * 104 != v6);
        a2 = (uint32_t)a2;
        if (v5 != NULL) {
            sub_144d9c130(((uint64_t)(v5)));
        }
    }
    if ((uint32_t)a2 != 0) {
        sub_144d9c130(((uint64_t)(this)));
    }
    return this;
}

struct s_142d17740_0 *sub_142d17740(struct s_142d17740_0 *a1, struct s_142d17740_1 *a2)
{
    void *v1, *v6, *v9, *v12;
    uint32_t v2, v4, v5, v7, v8;
    uint64_t v3, v10, v11, v13, v14;

    if ((void *)a2 == a1) {
        return a1;
    }
    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 24;
            v3 = v3 - 24;
        } while (v3 != 0);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v4 = a2->f0x4_32;
    v5 = a2->f0x0_32;
    if (((v5 != 0) | (v4 == 0)) != 1) {
        v6 = (void *)sub_144d9c140(8, ((uint64_t)v4 << 3) + ((uint64_t)v4 << 4));
        a1->f0x8_64 = (uint64_t)v6;
        if (v6 == NULL) {
            __trap("bp");
        }
        a1->f0x0_32 = v4;
        v7 = a2->f0x4_32;
        if (v7 == 0) {
            v8 = 0;
        } else {
            v9 = (void *)a2->f0x8_64;
            v10 = ((uint64_t)v7 << 3) + ((uint64_t)v7 << 4);
            v11 = 0;
            do {
                v12 = ((char *)(v6)) + v11;
                if (v12 != NULL) {
                    *(ptr_u *)v12 = (void *)&g_1462feb60;
                    v13 = (uint64_t)v9 + 8 + v11;
                    v14 = *(uint64_u *)(v13 + 6);
                    *(uint64_u *)(((char *)(v12)) + 8) = *(uint64_u *)v13;
                    *(uint64_u *)(((char *)(v12)) + 14) = v14;
                }
                v11 = v11 + 24;
            } while (v10 != v11);
            do {
                VCALL(v9, 0)(v9, 0);
                v9 = ((char *)(v9)) + 24;
                v10 = v10 - 24;
            } while (v10 != 0);
            v8 = a2->f0x4_32;
            v6 = (void *)a1->f0x8_64;
        }
        a1->f0x0_32 = a2->f0x0_32;
        a2->f0x0_32 = 0;
        a1->f0x4_32 = v8;
        a2->f0x4_32 = 0;
        if (v6 != NULL) {
            sub_144d9c130(((uint64_t)(v6)));
        }
    } else {
        a1->f0x0_32 = v5;
        a1->f0x4_32 = v4;
        a2->f0x4_32 = 0;
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return a1;
}

void sub_142d178b0(struct s_142d178b0_0 *a1, struct s_142d178b0_1 *a2, void *a3)
{
    void *v1, *v12, *v14, *v25, *v26, *v29, *v31, *v35, *v37, *v38, *v40, *v47, *v50, *v51, *v54, *v56,
        *v60, *v62, *v68, *v70, *v72, *v73, *v75, *v76, *v78, *v80, *v81, *v83, *v86, *v88, *v89, *v91,
        *v96, *v98, *v104, *v106, *v109, *v111, *v117, *v119, *v125, *v142, *v144, *v146, *v147, *v149,
        *v157, *v159, *v160, *v162, *v164, *v166, *v167, *v169, *v172, *v174;
    uint64_t v2, v7, v8, v9, v13, v15, v16, v19, v20, v21, v23, v24, v28, v30, v32, v33, v36, v39, v41,
        v44, v45, v46, v49, v53, v55, v57, v59, v61, v63, v64, v67, v69, v71, v79, v82, v84, v87, v90,
        v92, v95, v97, v99, v103, v105, v107, v110, v112, v113, v116, v118, v120, v135, v136, v137, v145,
        v148, v150, v151, v152, v153, v154, v155, v156, v158, v161, v163, v165, v168, v170, v171, v173,
        v175;
    struct s_142d178b0_1 *v3, *v11, *v123, *v131, *v138, *v143;
    float v4, v5, v6, v10, v17, v18, v22, v27, v34, v42, v43, v48, v52, v58, v65, v66, v74, v77, v85,
        v93, v94, v100, v101, v102, v108, v114, v115, v121, v122, v127, v128, v132, v133, v139, v140;
    bool v124, v129, v134, v141;
    struct s_142d178b0_32 *v126, *v130;
    uint8_t local_40[14];

    v1 = ((char *)(a3)) - 24;
    v2 = (uint64_t)v1 - (uint64_t)a2;
    v3 = ((struct s_142d178b0_1 *)(((char *)((void *)a2)) + ((((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 3) * -6148914691236517205) >> 1) * 24));
    if ((int64_t)v2 < 961) {
        v4 = v3->f0x10_f32;
        v5 = a2->f0x10_f32;
        if (v5 > v4 || (!(v4 > v5) && v3->f0x8_64 >= a2->f0x8_64)) {
            v6 = v4;
        } else {
            v7 = v3->f0x8_64;
            *(uint64_u *)&local_40[6] = v3->f0xe_64;
            *(uint64_u *)local_40 = v7;
            v8 = a2->f0x8_64;
            v3->f0xe_64 = a2->f0xe_64;
            v3->f0x8_64 = v8;
            v9 = *(uint64_u *)local_40;
            a2->f0xe_64 = *(uint64_u *)&local_40[6];
            a2->f0x8_64 = v9;
            v6 = v3->f0x10_f32;
        }
        v10 = *(float_u *)(((char *)(a3)) - 8);
        if (v6 > v10 || (!(v10 > v6) && *(uint64_u *)(((char *)(a3)) - 16) >= v3->f0x8_64)) {
            v11 = v3;
        } else {
            v12 = ((char *)(a3)) - 16;
            v13 = *(uint64_u *)v12;
            v14 = ((char *)(a3)) - 10;
            *(uint64_u *)&local_40[6] = *(uint64_u *)v14;
            *(uint64_u *)local_40 = v13;
            v15 = v3->f0x8_64;
            *(uint64_u *)v14 = v3->f0xe_64;
            *(uint64_u *)v12 = v15;
            v16 = *(uint64_u *)local_40;
            v3->f0xe_64 = *(uint64_u *)&local_40[6];
            v3->f0x8_64 = v16;
            v17 = v3->f0x10_f32;
            v18 = a2->f0x10_f32;
            if (v18 > v17 || (!(v17 > v18) && v3->f0x8_64 >= a2->f0x8_64)) {
                v11 = v3;
            } else {
                v19 = v3->f0x8_64;
                *(uint64_u *)&local_40[6] = v3->f0xe_64;
                *(uint64_u *)local_40 = v19;
                v20 = a2->f0x8_64;
                v3->f0xe_64 = a2->f0xe_64;
                v3->f0x8_64 = v20;
                v21 = *(uint64_u *)local_40;
                a2->f0xe_64 = *(uint64_u *)&local_40[6];
                a2->f0x8_64 = v21;
                v11 = v3;
            }
        }
    } else {
        v22 = a2->f0x10_f32;
        v23 = ((v2 >> 3) * 0xaaaaaaaaaaaaaaab + 1) >> 3;
        v24 = v23 * 24;
        v25 = ((char *)((void *)a2)) + v24;
        v26 = ((char *)(v25)) + 16;
        v27 = *(float_u *)v26;
        v28 = v23 * 48 + (uint64_t)a2;
        if (!(v22 > v27) && (v27 > v22 || *(uint64_u *)(((char *)(v25)) + 8) < a2->f0x8_64)) {
            v29 = ((char *)(v25)) + 8;
            v30 = *(uint64_u *)v29;
            v31 = ((char *)(v25)) + 14;
            *(uint64_u *)&local_40[6] = *(uint64_u *)v31;
            *(uint64_u *)local_40 = v30;
            v32 = a2->f0x8_64;
            *(uint64_u *)v31 = a2->f0xe_64;
            *(uint64_u *)v29 = v32;
            v33 = *(uint64_u *)local_40;
            a2->f0xe_64 = *(uint64_u *)&local_40[6];
            a2->f0x8_64 = v33;
            v27 = *(float_u *)v26;
        }
        v34 = *(float_u *)(v28 + 16);
        if (!(v27 > v34) && (v34 > v27 || *(uint64_u *)(v28 + 8) < *(uint64_u *)(((char *)(v25)) + 8))) {
            v35 = (void *)(v28 + 8);
            v36 = *(uint64_u *)v35;
            v37 = (void *)(v28 + 14);
            *(uint64_u *)&local_40[6] = *(uint64_u *)v37;
            *(uint64_u *)local_40 = v36;
            v38 = ((char *)(v25)) + 8;
            v39 = *(uint64_u *)v38;
            v40 = ((char *)(v25)) + 14;
            *(uint64_u *)v37 = *(uint64_u *)v40;
            *(uint64_u *)v35 = v39;
            v41 = *(uint64_u *)local_40;
            *(uint64_u *)v40 = *(uint64_u *)&local_40[6];
            *(uint64_u *)v38 = v41;
            v42 = *(float_u *)v26;
            v43 = a2->f0x10_f32;
            if (!(v43 > v42) && (v42 > v43 || *(uint64_u *)v38 < a2->f0x8_64)) {
                v44 = *(uint64_u *)v38;
                *(uint64_u *)&local_40[6] = *(uint64_u *)v40;
                *(uint64_u *)local_40 = v44;
                v45 = a2->f0x8_64;
                *(uint64_u *)v40 = a2->f0xe_64;
                *(uint64_u *)v38 = v45;
                v46 = *(uint64_u *)local_40;
                a2->f0xe_64 = *(uint64_u *)&local_40[6];
                a2->f0x8_64 = v46;
            }
        }
        v47 = ((char *)((void *)v3)) + v24;
        v48 = v3->f0x10_f32;
        v49 = ((-v23 << 1) - v23) << 3;
        v50 = ((char *)((void *)v3)) + v49;
        v51 = ((char *)(v50)) + 16;
        v52 = *(float_u *)v51;
        if (!(v52 > v48) && (v48 > v52 || v3->f0x8_64 < *(uint64_u *)(((char *)(v50)) + 8))) {
            v53 = v3->f0x8_64;
            *(uint64_u *)&local_40[6] = v3->f0xe_64;
            *(uint64_u *)local_40 = v53;
            v54 = ((char *)(v50)) + 8;
            v55 = *(uint64_u *)v54;
            v56 = ((char *)(v50)) + 14;
            v3->f0xe_64 = *(uint64_u *)v56;
            v3->f0x8_64 = v55;
            v57 = *(uint64_u *)local_40;
            *(uint64_u *)v56 = *(uint64_u *)&local_40[6];
            *(uint64_u *)v54 = v57;
            v48 = v3->f0x10_f32;
        }
        v58 = *(float_u *)(((char *)(v47)) + 16);
        v59 = v23 << 1;
        if (!(v48 > v58) && (v58 > v48 || *(uint64_u *)(((char *)(v47)) + 8) < v3->f0x8_64)) {
            v60 = ((char *)(v47)) + 8;
            v61 = *(uint64_u *)v60;
            v62 = ((char *)(v47)) + 14;
            *(uint64_u *)&local_40[6] = *(uint64_u *)v62;
            *(uint64_u *)local_40 = v61;
            v63 = v3->f0x8_64;
            *(uint64_u *)v62 = v3->f0xe_64;
            *(uint64_u *)v60 = v63;
            v64 = *(uint64_u *)local_40;
            v3->f0xe_64 = *(uint64_u *)&local_40[6];
            v3->f0x8_64 = v64;
            v65 = v3->f0x10_f32;
            v66 = *(float_u *)v51;
            if (!(v66 > v65) && (v65 > v66 || v3->f0x8_64 < *(uint64_u *)(((char *)(v50)) + 8))) {
                v67 = v3->f0x8_64;
                *(uint64_u *)&local_40[6] = v3->f0xe_64;
                *(uint64_u *)local_40 = v67;
                v68 = ((char *)(v50)) + 8;
                v69 = *(uint64_u *)v68;
                v70 = ((char *)(v50)) + 14;
                v3->f0xe_64 = *(uint64_u *)v70;
                v3->f0x8_64 = v69;
                v71 = *(uint64_u *)local_40;
                *(uint64_u *)v70 = *(uint64_u *)&local_40[6];
                *(uint64_u *)v68 = v71;
            }
        }
        v72 = ((char *)(v1)) + v49;
        v73 = ((char *)(v72)) + 16;
        v74 = *(float_u *)v73;
        v75 = ((char *)(v1)) + (((-v59 << 1) - v59) << 3);
        v76 = ((char *)(v75)) + 16;
        v77 = *(float_u *)v76;
        if (!(v77 > v74) && (v74 > v77 || *(uint64_u *)(((char *)(v72)) + 8) < *(uint64_u *)(((char *)(v75)) + 8))) {
            v78 = ((char *)(v72)) + 8;
            v79 = *(uint64_u *)v78;
            v80 = ((char *)(v72)) + 14;
            *(uint64_u *)&local_40[6] = *(uint64_u *)v80;
            *(uint64_u *)local_40 = v79;
            v81 = ((char *)(v75)) + 8;
            v82 = *(uint64_u *)v81;
            v83 = ((char *)(v75)) + 14;
            *(uint64_u *)v80 = *(uint64_u *)v83;
            *(uint64_u *)v78 = v82;
            v84 = *(uint64_u *)local_40;
            *(uint64_u *)v83 = *(uint64_u *)&local_40[6];
            *(uint64_u *)v81 = v84;
            v74 = *(float_u *)v73;
        }
        v85 = *(float_u *)(((char *)(a3)) - 8);
        if (!(v74 > v85) && (v85 > v74 || *(uint64_u *)(((char *)(a3)) - 16) < *(uint64_u *)(((char *)(v72)) + 8))) {
            v86 = ((char *)(a3)) - 16;
            v87 = *(uint64_u *)v86;
            v88 = ((char *)(a3)) - 10;
            *(uint64_u *)&local_40[6] = *(uint64_u *)v88;
            *(uint64_u *)local_40 = v87;
            v89 = ((char *)(v72)) + 8;
            v90 = *(uint64_u *)v89;
            v91 = ((char *)(v72)) + 14;
            *(uint64_u *)v88 = *(uint64_u *)v91;
            *(uint64_u *)v86 = v90;
            v92 = *(uint64_u *)local_40;
            *(uint64_u *)v91 = *(uint64_u *)&local_40[6];
            *(uint64_u *)v89 = v92;
            v93 = *(float_u *)v73;
            v94 = *(float_u *)v76;
            if (!(v94 > v93) && (v93 > v94 || *(uint64_u *)v89 < *(uint64_u *)(((char *)(v75)) + 8))) {
                v95 = *(uint64_u *)v89;
                *(uint64_u *)&local_40[6] = *(uint64_u *)v91;
                *(uint64_u *)local_40 = v95;
                v96 = ((char *)(v75)) + 8;
                v97 = *(uint64_u *)v96;
                v98 = ((char *)(v75)) + 14;
                *(uint64_u *)v91 = *(uint64_u *)v98;
                *(uint64_u *)v89 = v97;
                v99 = *(uint64_u *)local_40;
                *(uint64_u *)v98 = *(uint64_u *)&local_40[6];
                *(uint64_u *)v96 = v99;
            }
        }
        v100 = v3->f0x10_f32;
        v101 = *(float_u *)v26;
        if (v101 > v100 || (!(v100 > v101) && v3->f0x8_64 >= *(uint64_u *)(((char *)(v25)) + 8))) {
            v102 = v100;
        } else {
            v103 = v3->f0x8_64;
            *(uint64_u *)&local_40[6] = v3->f0xe_64;
            *(uint64_u *)local_40 = v103;
            v104 = ((char *)(v25)) + 8;
            v105 = *(uint64_u *)v104;
            v106 = ((char *)(v25)) + 14;
            v3->f0xe_64 = *(uint64_u *)v106;
            v3->f0x8_64 = v105;
            v107 = *(uint64_u *)local_40;
            *(uint64_u *)v106 = *(uint64_u *)&local_40[6];
            *(uint64_u *)v104 = v107;
            v102 = v3->f0x10_f32;
        }
        v108 = *(float_u *)v73;
        if (v102 > v108 || (!(v108 > v102) && *(uint64_u *)(((char *)(v72)) + 8) >= v3->f0x8_64)) {
            v11 = v3;
        } else {
            v109 = ((char *)(v72)) + 8;
            v110 = *(uint64_u *)v109;
            v111 = ((char *)(v72)) + 14;
            *(uint64_u *)&local_40[6] = *(uint64_u *)v111;
            *(uint64_u *)local_40 = v110;
            v112 = v3->f0x8_64;
            *(uint64_u *)v111 = v3->f0xe_64;
            *(uint64_u *)v109 = v112;
            v113 = *(uint64_u *)local_40;
            v3->f0xe_64 = *(uint64_u *)&local_40[6];
            v3->f0x8_64 = v113;
            v114 = v3->f0x10_f32;
            v115 = *(float_u *)v26;
            if (v115 > v114 || (!(v114 > v115) && v3->f0x8_64 >= *(uint64_u *)(((char *)(v25)) + 8))) {
                v11 = v3;
            } else {
                v116 = v3->f0x8_64;
                *(uint64_u *)&local_40[6] = v3->f0xe_64;
                *(uint64_u *)local_40 = v116;
                v117 = ((char *)(v25)) + 8;
                v118 = *(uint64_u *)v117;
                v119 = ((char *)(v25)) + 14;
                v3->f0xe_64 = *(uint64_u *)v119;
                v3->f0x8_64 = v118;
                v120 = *(uint64_u *)local_40;
                *(uint64_u *)v119 = *(uint64_u *)&local_40[6];
                *(uint64_u *)v117 = v120;
                v11 = v3;
            }
        }
    }
    while ((uint64_t)v11 > (uint64_t)a2) {
        v121 = *(float_u *)(((char *)((void *)v11)) - 8);
        v122 = v11->f0x10_f32;
        v123 = ((struct s_142d178b0_1 *)(((char *)((void *)v11)) - 24));
        if (v122 > v121) {
            if (!(v121 > v122)) break;
            v11 = v123;
        } else {
            v124 = v121 > v122;
            if (v124) break;
            v125 = ((char *)((void *)v11)) - 16;
            if (*(uint64_u *)v125 < v11->f0x8_64) break;
            if (!v124 && v11->f0x8_64 < *(uint64_u *)v125) break;
            v11 = v123;
        }
    }
    v126 = ((struct s_142d178b0_1 *)(((char *)((void *)v3)) + 24));
    for (; (uint64_t)v126 < (uint64_t)a3; v126 = ((struct s_142d178b0_1 *)((uint64_t)v126 + 24))) {
        v127 = v126->f0x10_f32;
        v128 = v11->f0x10_f32;
        if (v128 > v127) {
            if (!(v127 > v128)) break;
        } else {
            v129 = v127 > v128;
            if (v129) break;
            if (v126->f0x8_64 < v11->f0x8_64 || (!v129 && v11->f0x8_64 < v126->f0x8_64)) break;
        }
    }
    v130 = v126;
    v131 = v11;
    for (;;) {
        if ((uint64_t)v126 < (uint64_t)a3) {
            v132 = v11->f0x10_f32;
            v133 = v126->f0x10_f32;
            if (v133 > v132) {
                if (!(v132 > v133)) goto L_b85;
            } else {
                v134 = v132 > v133;
                if (v134) goto L_b83;
                if (v11->f0x8_64 < v126->f0x8_64) goto L_b83;
                if (!v134 && v126->f0x8_64 < v11->f0x8_64) goto L_b85;
            }
            if (v126 != v130) {
                v135 = v130->f0x8_64;
                *(uint64_u *)&local_40[6] = v130->f0xe_64;
                *(uint64_u *)local_40 = v135;
                v136 = v126->f0x8_64;
                v130->f0xe_64 = v126->f0xe_64;
                v130->f0x8_64 = v136;
                v137 = *(uint64_u *)local_40;
                v126->f0xe_64 = *(uint64_u *)&local_40[6];
                v126->f0x8_64 = v137;
            }
            v130 = ((struct s_142d178b0_1 *)(((char *)((void *)v130)) + 24));
        L_b83:
            v126 = ((struct s_142d178b0_1 *)(((char *)((void *)v126)) + 24));
            continue;
        }
    L_b85:
        if ((uint64_t)v131 <= (uint64_t)a2) {
            v138 = v131;
        } else {
            for (;;) {
                v139 = *(float_u *)(((char *)((void *)v131)) - 8);
                v140 = v11->f0x10_f32;
                if (!(v140 > v139)) {
                    v141 = v139 > v140;
                    if (!v141) {
                        v142 = ((char *)((void *)v131)) - 16;
                        if (*(uint64_u *)v142 >= v11->f0x8_64) {
                            if (v141 || v11->f0x8_64 >= *(uint64_u *)v142) goto L_142d17fb2;
                            break;
                        }
                    }
                    goto continue_b96;
                }
                if (!(v139 > v140)) break;
            L_142d17fb2:
                v143 = ((struct s_142d178b0_1 *)(((char *)((void *)v11)) - 24));
                if (v131 == v11) {
                    v11 = v143;
                } else {
                    v144 = ((char *)((void *)v11)) - 16;
                    v145 = *(uint64_u *)v144;
                    v146 = ((char *)((void *)v11)) - 10;
                    *(uint64_u *)&local_40[6] = *(uint64_u *)v146;
                    *(uint64_u *)local_40 = v145;
                    v147 = ((char *)((void *)v131)) - 16;
                    v148 = *(uint64_u *)v147;
                    v149 = ((char *)((void *)v131)) - 10;
                    *(uint64_u *)v146 = *(uint64_u *)v149;
                    *(uint64_u *)v144 = v148;
                    v150 = *(uint64_u *)local_40;
                    *(uint64_u *)v149 = *(uint64_u *)&local_40[6];
                    *(uint64_u *)v147 = v150;
                    v11 = v143;
                }
            continue_b96:
                v131 = ((struct s_142d178b0_1 *)(((char *)((void *)v131)) - 24));
                if ((uint64_t)v131 <= (uint64_t)a2) {
                    v138 = v131;
                    goto L_b100;
                }
            }
            v138 = v131;
        }
    L_b100:
        if (v126 == a3 && v138 == a2) {
            a1->f0x0_64 = (uint64_t)v11;
            a1->f0x8_64 = (uint64_t)v130;
            return;
        }
        if (v138 == a2) {
            if (v130 != v126) {
                v151 = v11->f0x8_64;
                *(uint64_u *)&local_40[6] = v11->f0xe_64;
                *(uint64_u *)local_40 = v151;
                v152 = v130->f0x8_64;
                v11->f0xe_64 = v130->f0xe_64;
                v11->f0x8_64 = v152;
                v153 = *(uint64_u *)local_40;
                v130->f0xe_64 = *(uint64_u *)&local_40[6];
                v130->f0x8_64 = v153;
            }
            v154 = v11->f0x8_64;
            *(uint64_u *)&local_40[6] = v11->f0xe_64;
            *(uint64_u *)local_40 = v154;
            v155 = v126->f0x8_64;
            v11->f0xe_64 = v126->f0xe_64;
            v11->f0x8_64 = v155;
            v156 = *(uint64_u *)local_40;
            v126->f0xe_64 = *(uint64_u *)&local_40[6];
            v126->f0x8_64 = v156;
            v126 = ((struct s_142d178b0_1 *)(((char *)((void *)v126)) + 24));
            v11 = ((struct s_142d178b0_1 *)(((char *)((void *)v11)) + 24));
            v130 = ((struct s_142d178b0_1 *)(((char *)((void *)v130)) + 24));
            v131 = a2;
        } else {
            v131 = ((struct s_142d178b0_1 *)(((char *)((void *)v138)) - 24));
            if (v126 == a3) {
                if (v138 != v11) {
                    v157 = ((char *)((void *)v138)) - 16;
                    v158 = *(uint64_u *)v157;
                    v159 = ((char *)((void *)v138)) - 10;
                    *(uint64_u *)&local_40[6] = *(uint64_u *)v159;
                    *(uint64_u *)local_40 = v158;
                    v160 = ((char *)((void *)v11)) - 16;
                    v161 = *(uint64_u *)v160;
                    v162 = ((char *)((void *)v11)) - 10;
                    *(uint64_u *)v159 = *(uint64_u *)v162;
                    *(uint64_u *)v157 = v161;
                    v163 = *(uint64_u *)local_40;
                    *(uint64_u *)v162 = *(uint64_u *)&local_40[6];
                    *(uint64_u *)v160 = v163;
                }
                v164 = ((char *)((void *)v11)) - 16;
                v165 = *(uint64_u *)v164;
                v166 = ((char *)((void *)v11)) - 10;
                *(uint64_u *)&local_40[6] = *(uint64_u *)v166;
                *(uint64_u *)local_40 = v165;
                v167 = ((char *)((void *)v130)) - 16;
                v168 = *(uint64_u *)v167;
                v169 = ((char *)((void *)v130)) - 10;
                *(uint64_u *)v166 = *(uint64_u *)v169;
                *(uint64_u *)v164 = v168;
                v170 = *(uint64_u *)local_40;
                *(uint64_u *)v169 = *(uint64_u *)&local_40[6];
                *(uint64_u *)v167 = v170;
                v11 = ((struct s_142d178b0_1 *)(((char *)((void *)v11)) - 24));
                v130 = ((struct s_142d178b0_1 *)(((char *)((void *)v130)) - 24));
            } else {
                v171 = v126->f0x8_64;
                *(uint64_u *)&local_40[6] = v126->f0xe_64;
                *(uint64_u *)local_40 = v171;
                v172 = ((char *)((void *)v138)) - 16;
                v173 = *(uint64_u *)v172;
                v174 = ((char *)((void *)v138)) - 10;
                v126->f0xe_64 = *(uint64_u *)v174;
                v126->f0x8_64 = v173;
                v175 = *(uint64_u *)local_40;
                *(uint64_u *)v174 = *(uint64_u *)&local_40[6];
                *(uint64_u *)v172 = v175;
                v126 = ((struct s_142d178b0_1 *)(((char *)((void *)v126)) + 24));
            }
        }
    }
}

void sub_142d18180(void *a1)
{
    uint32_t v1, v3, v4, v5, v9, v11, v12, v13, v14, v16, v19, v20, v21, v22, v23, v24, v25, v28, v29,
        v30, v31, v32, v34, v36, v37, v44, v46, v51, v52, v64, v77, v78, v79, v82, v83, v90, v92, v95,
        v96, v106, v110, v111, v112, v114, v115, v116, v120, v121, v123, v124, v125, v126, v128, v131,
        v132, v133, v134, v135, v138, v139, v140, v141, v142, v144, v145, v146, v154, v155, v160, v174,
        v188, v190, v191, v194, v202, v204, v207, v208, v217, v226, v227, v228, v231, v239;
    void *v2, *v10, *v17, *v33, *v38, *v40, *v41, *v42, *v43, *v45, *v47, *v48, *v54, *v56, *v59, *v60,
        *v61, *v62, *v63, *v74, *v84, *v85, *v86, *v87, *v88, *v89, *v91, *v93, *v94, *v97, *v100, *v103,
        *v104, *v105, *v113, *v122, *v129, *v143, *v148, *v150, *v151, *v152, *v153, *v157, *v162, *v163,
        *v165, *v168, *v169, *v170, *v172, *v173, *v184, *v187, *v189, *v196, *v197, *v198, *v199, *v200,
        *v201, *v203, *v205, *v206, *v209, *v212, *v215, *v216, *v222, *v224, *v230, *v232, *v234, *v236,
        *v237, *v238;
    uint64_t v6, v7, v8, v27, v35, v39, v49, v50, v53, v55, v57, v58, v65, v66, v67, v68, v69, v70, v71,
        v72, v73, v75, v76, v80, v98, v99, v101, v102, v107, v108, v109, v117, v118, v119, v137, v147,
        v149, v156, v158, v159, v161, v164, v166, v167, v171, v175, v176, v177, v178, v179, v180, v181,
        v182, v183, v185, v186, v192, v195, v210, v211, v213, v214, v218, v219, v220, v223, v225, v229,
        v233, v235, v240, v241;
    uint8_t v15, v26, v127, v136;
    uint128_t v18, v81, v130, v193;
    uint16_t v221;
    uint8_t local_d8[8];
    uint64_t local_d0;
    uint32_t local_c4;
    uint64_t local_c0;
    uint8_t local_b8[8];
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88[32];

    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    if ((uint8_t)sub_14586a440(a1, ((uint64_t)(local_88))) != 0) {
        v1 = *(uint32_u *)local_88;
        v2 = *(ptr_u *)&local_88[8];
        v3 = v1 << 4;
        if (v3 == 0) {
            v4 = 0;
        } else {
            v4 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 1040 + (v4 & 0xf)))) break;
                v5 = v4 + 1;
                if (v3 == v5) {
                    v4 = v3;
                    break;
                }
                v4 = v5;
            }
        }
        v6 = (uint64_t)(v1 & 0xfffffff) * 1040;
        local_a8 = v6;
        v7 = (uint64_t)(v4 >> 4) * 1040 + ((v4 & 0xf) << 6);
        if (v7 != v6) {
            local_a8 = local_a8 + 16;
            local_d0 = (uint64_t)v2;
            *(uint32_u *)local_b8 = v3;
            v8 = v7 + 16;
            do {
                *(uint64_u *)local_d8 = v8;
                local_c4 = v4;
                for (;;) {
                    v9 = *(uint32_u *)&g_147c32618;
                    v10 = *(ptr_u *)&g_147c32620;
                    if (v9 == 0) {
                        v11 = 0;
                        v12 = 0;
                    } else {
                        v13 = v9 - 1;
                        v14 = *(uint32_u *)(((char *)(v2)) + *(uint64_u *)local_d8);
                        v15 = (uint8_t)v14 & 0x7f;
                        v16 = (v14 >> 7) & v13;
                        for (;;) {
                            v17 = ((char *)(v10)) + (uint64_t)v16 * 1040;
                            v18 = *(uint128_t *)v17;
                            v19 = movemask8x16(v_eq8x16(v18, v_shuffle8x16((uint128_t)v15, (uint128_t)v15, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v19 != 0) {
                                v20 = (uint16_t)v19;
                                do {
                                    v21 = ctz32(v20);
                                    if (*(uint32_u *)(((char *)(v17)) + 16 + (v21 << 6)) != v14) goto continue_142d18330;
                                    v22 = *(uint32_u *)local_b8;
                                    v23 = local_c4;
                                    v24 = v9 << 4;
                                    v25 = v21 | (v16 << 4);
                                    if (v25 == v24) {
                                        v26 = 0;
                                        goto break_b77;
                                    }
                                    v27 = v25;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v10)) + (uint64_t)((uint32_t)v27 >> 4) * 1040 + ((uint32_t)v27 & 0xf)))) {
                                            v26 = 0;
                                            goto break_b77;
                                        }
                                        if (v24 - 1 == (uint32_t)v27) {
                                            v26 = 0;
                                            goto break_b77;
                                        }
                                        v27 = (uint32_t)(v27 + 1);
                                    }
                                continue_142d18330:
                                    v28 = (v20 - 1) & v20;
                                    v20 = v28;
                                } while (v20 != 0);
                            }
                            v29 = movemask8x16(v_select8x16(v18, v_neg8x16(v18), v18) & v_ne8x16(v18, 0));
                            if (v29 != 0) break;
                            v16 = (v16 + 1) & v13;
                        }
                        v30 = *(uint32_u *)&g_147c3261c;
                        if (v30 != v9 * 1392 / 100) {
                            v31 = ctz32(v29);
                            *(uint8_t *)(((char *)(v17)) + v31) = v15;
                            *(uint32_u *)&g_147c3261c = *(uint32_u *)&g_147c3261c + 1;
                            v32 = (v16 << 4) | v31;
                            v33 = *(ptr_u *)&g_147c32620;
                            v34 = *(uint32_u *)&g_147c32618 << 4;
                            if (v32 != v34) {
                                v35 = *(uint64_u *)local_d8;
                                v36 = v32;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v33)) + (uint64_t)(v36 >> 4) * 1040 + (v36 & 0xf)))) break;
                                    v37 = v36 + 1;
                                    if (v34 == v37) {
                                        v36 = v34;
                                        break;
                                    }
                                    v36 = v37;
                                }
                            } else {
                                v36 = v32;
                                v35 = *(uint64_u *)local_d8;
                            }
                            v38 = ((char *)(v2)) + v35;
                            v39 = ((v36 & 0xf) << 6) + ((uint64_t)v33 + (uint64_t)(v36 >> 4) * 1040);
                            v40 = (void *)(v39 + 24);
                            *(uint32_u *)(v39 + 16) = *(uint32_u *)v38;
                            *(ptr_u *)v40 = (void *)&g_14641ade8;
                            *(uint32_u *)(v39 + 32) = *(uint32_u *)(((char *)(v38)) + 16);
                            *(uint32_u *)(v39 + 36) = *(uint32_u *)(((char *)(v38)) + 20);
                            v41 = ((char *)(v38)) + 24;
                            *(uint64_u *)(v39 + 40) = *(uint64_u *)v41;
                            v42 = ((char *)(v38)) + 32;
                            *(uint32_u *)(v39 + 48) = *(uint32_u *)v42;
                            *(uint64_u *)v41 = 0;
                            *(uint32_u *)v42 = 0;
                            v43 = (void *)(v39 + 56);
                            *(uint128_u *)v43 = 0;
                            v44 = *(uint32_u *)(((char *)(v38)) + 40);
                            v45 = ((char *)(v38)) + 44;
                            v46 = *(uint32_u *)v45;
                            if (v46 == 0 || v44 != 0) {
                                *(uint32_u *)v43 = v44;
                                *(uint32_u *)(v39 + 60) = v46;
                                *(uint32_u *)v45 = 0;
                            } else {
                                v47 = (void *)(v39 + 64);
                                *(uint64_u *)v47 = 0;
                                *(uint32_u *)v43 = 0;
                                v48 = (void *)sub_144d9c140(8, ((uint64_t)v46 << 3) + ((uint64_t)v46 << 4));
                                *(ptr_u *)v47 = v48;
                                if (v48 == NULL) {
                                    __trap("bp");
                                }
                                v49 = local_d0;
                                v50 = *(uint64_u *)local_d8;
                                *(uint32_u *)v43 = v46;
                                v51 = *(uint32_u *)(v49 + v50 + 44);
                                if (v51 == 0) {
                                    v52 = 0;
                                } else {
                                    v53 = ((uint64_t)v51 << 3) + ((uint64_t)v51 << 4);
                                    v54 = *(ptr_u *)(local_d0 + *(uint64_u *)local_d8 + 48);
                                    v55 = 0;
                                    do {
                                        v56 = ((char *)(v48)) + v55;
                                        if (v56 != NULL) {
                                            *(ptr_u *)v56 = (void *)&g_1462feb60;
                                            v57 = (uint64_t)v54 + 8 + v55;
                                            v58 = *(uint64_u *)(v57 + 6);
                                            *(uint64_u *)(((char *)(v56)) + 8) = *(uint64_u *)v57;
                                            *(uint64_u *)(((char *)(v56)) + 14) = v58;
                                        }
                                        v55 = v55 + 24;
                                    } while (v53 != v55);
                                    do {
                                        VCALL(v54, 0)(v54, 0);
                                        v54 = ((char *)(v54)) + 24;
                                        v53 = v53 - 24;
                                    } while (v53 != 0);
                                    v52 = *(uint32_u *)(local_d0 + *(uint64_u *)local_d8 + 44);
                                    v48 = *(ptr_u *)v47;
                                }
                                v2 = (void *)local_d0;
                                v35 = *(uint64_u *)local_d8;
                                v59 = ((char *)(v2)) + v35;
                                v60 = ((char *)(v59)) + 40;
                                *(uint32_u *)v43 = *(uint32_u *)v60;
                                *(uint32_u *)v60 = 0;
                                *(uint32_u *)(v39 + 60) = v52;
                                *(uint32_u *)(((char *)(v59)) + 44) = 0;
                                if (v48 != NULL) {
                                    sub_144d9c130(((uint64_t)(v48)));
                                    v35 = *(uint64_u *)local_d8;
                                }
                            }
                            v61 = (void *)(v39 + 64);
                            *(uint64_u *)v61 = 0;
                            v22 = *(uint32_u *)local_b8;
                            v62 = ((char *)(v2)) + v35;
                            v63 = ((char *)(v62)) + 48;
                            *(uint64_u *)v61 = *(uint64_u *)v63;
                            *(uint64_u *)v63 = 0;
                            *(uint32_u *)(((char *)(v62)) + 40) = 0;
                            *(ptr_u *)v40 = (void *)&g_14641adf8;
                            *(uint32_u *)(v39 + 72) = *(uint32_u *)(((char *)(v62)) + 56);
                            v23 = local_c4;
                            *(uint32_u *)(v39 + 76) = *(uint32_u *)(((char *)(v62)) + 60);
                            v26 = 0;
                            break;
                        }
                        v11 = v30;
                        v12 = v9;
                    }
                    v64 = v11 << 1;
                    local_c0 = (uint64_t)v10;
                    v65 = mulhi_u64((uint64_t)(v64 < 17 ? 16 : v64) * 100 + 86, 0x2f149902f149903) - 1;
                    v66 = (v65 >> 1) | v65;
                    v67 = (v66 >> 2) | v66;
                    v68 = (v67 >> 4) | v67;
                    v69 = (v68 >> 8) | v68;
                    v70 = ((v69 >> 16) | v69) + 1;
                    v71 = (v70 >> 4) * 1040;
                    v72 = sub_144d9c140(16, v71);
                    *(uint64_u *)&g_147c32620 = v72;
                    *(uint32_u *)&g_147c32618 = (uint32_t)(v70 >> 4);
                    v73 = 0;
                    do {
                        *(uint64_u *)(v72 + v73) = 0x8080808080808080;
                        *(uint64_u *)(((char *)((void *)(v72 + v73))) + 8) = 0x8080808080808080;
                        v73 = v73 + 1040;
                    } while (v71 != v73);
                    if (v12 != 0) {
                        v74 = (void *)local_c0;
                        local_98 = (uint64_t)v12 * 1040 + (uint64_t)v74;
                        do {
                            *(ptr_u *)local_b0 = v74;
                            local_90 = (uint64_t)v74 + 16;
                            v75 = 0;
                            do {
                                if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v74)) + v75))) goto continue_b32;
                                v76 = local_90 + (v75 << 6);
                                v77 = *(uint32_u *)v76;
                                v78 = *(uint32_u *)&g_147c32618 - 1;
                                *(uint32_u *)local_a0 = ((uint64_t)v77 & 0xffffffffffffff00) | ((uint8_t)v77 & 0x7f);
                                v79 = v78 & (v77 >> 7);
                                do {
                                    v80 = *(uint64_u *)&g_147c32620 + (uint64_t)v79 * 1040;
                                    v81 = *(uint128_t *)v80;
                                    v82 = movemask8x16(v_select8x16(v81, v_neg8x16(v81), v81) & v_ne8x16(v81, 0));
                                    if (v82 == 0) goto continue_b43;
                                    v83 = ctz32(v82);
                                    *(uint8_t *)(v80 + v83) = *(uint32_u *)local_a0;
                                    v84 = (void *)(v80 + (v83 << 6));
                                    *(uint32_u *)(((char *)(v84)) + 16) = *(uint32_u *)v76;
                                    v85 = ((char *)(v84)) + 24;
                                    *(ptr_u *)v85 = (void *)&g_14641ade8;
                                    *(uint32_u *)(((char *)(v84)) + 32) = *(uint32_u *)(v76 + 16);
                                    *(uint32_u *)(((char *)(v84)) + 36) = *(uint32_u *)(v76 + 20);
                                    v86 = (void *)(v76 + 24);
                                    *(uint64_u *)(((char *)(v84)) + 40) = *(uint64_u *)v86;
                                    v87 = (void *)(v76 + 32);
                                    *(uint32_u *)(((char *)(v84)) + 48) = *(uint32_u *)v87;
                                    *(uint64_u *)v86 = 0;
                                    *(uint32_u *)v87 = 0;
                                    v88 = ((char *)(v84)) + 56;
                                    *(uint128_u *)v88 = 0;
                                    v89 = (void *)(v76 + 44);
                                    v90 = *(uint32_u *)v89;
                                    v91 = (void *)(v76 + 40);
                                    v92 = *(uint32_u *)v91;
                                    if (((v92 != 0) | (v90 == 0)) != 1) {
                                        v93 = (void *)sub_144d9c140(8, ((uint64_t)v90 << 3) + ((uint64_t)v90 << 4));
                                        v94 = ((char *)(v84)) + 64;
                                        *(ptr_u *)v94 = v93;
                                        if (v93 == NULL) {
                                            __trap("bp");
                                        }
                                        *(uint32_u *)v88 = v90;
                                        v95 = *(uint32_u *)v89;
                                        if (v95 == 0) {
                                            v96 = 0;
                                        } else {
                                            v97 = *(ptr_u *)(v76 + 48);
                                            v98 = ((uint64_t)v95 << 3) + ((uint64_t)v95 << 4);
                                            v99 = 0;
                                            do {
                                                v100 = ((char *)(v93)) + v99;
                                                if (v100 != NULL) {
                                                    *(ptr_u *)v100 = (void *)&g_1462feb60;
                                                    v101 = (uint64_t)v97 + 8 + v99;
                                                    v102 = *(uint64_u *)(v101 + 6);
                                                    *(uint64_u *)(((char *)(v100)) + 8) = *(uint64_u *)v101;
                                                    *(uint64_u *)(((char *)(v100)) + 14) = v102;
                                                }
                                                v99 = v99 + 24;
                                            } while (v98 != v99);
                                            do {
                                                VCALL(v97, 0)(v97, 0);
                                                v97 = ((char *)(v97)) + 24;
                                                v98 = v98 - 24;
                                            } while (v98 != 0);
                                            v96 = *(uint32_u *)v89;
                                            v93 = *(ptr_u *)v94;
                                        }
                                        v74 = *(ptr_u *)local_b0;
                                        *(uint32_u *)v88 = *(uint32_u *)v91;
                                        *(uint32_u *)v91 = 0;
                                        *(uint32_u *)(((char *)(v84)) + 60) = v96;
                                        *(uint32_u *)v89 = 0;
                                        if (v93 != NULL) {
                                            sub_144d9c130(((uint64_t)(v93)));
                                            v74 = *(ptr_u *)local_b0;
                                        }
                                    } else {
                                        *(uint32_u *)v88 = v92;
                                        *(uint32_u *)(((char *)(v84)) + 60) = v90;
                                        *(uint32_u *)v89 = 0;
                                    }
                                    v103 = ((char *)(v84)) + 64;
                                    *(uint64_u *)v103 = 0;
                                    v104 = (void *)(v76 + 48);
                                    *(uint64_u *)v103 = *(uint64_u *)v104;
                                    *(uint64_u *)v104 = 0;
                                    *(uint32_u *)v91 = 0;
                                    *(ptr_u *)v85 = (void *)&g_14641adf8;
                                    *(uint32_u *)(((char *)(v84)) + 72) = *(uint32_u *)(v76 + 56);
                                    *(uint32_u *)(((char *)(v84)) + 76) = *(uint32_u *)(v76 + 60);
                                    *(uint8_t *)(((char *)(v74)) + v75) = 128;
                                    *(ptr_u *)(v76 + 8) = (void *)&g_14641ade8;
                                    v105 = *(ptr_u *)v104;
                                    v106 = *(uint32_u *)v89;
                                    if (v106 != 0) {
                                        v107 = ((uint64_t)v106 << 3) + ((uint64_t)v106 << 4);
                                        do {
                                            VCALL(v105, 0)(v105, 0);
                                            v105 = ((char *)(v105)) + 24;
                                            v107 = v107 - 24;
                                        } while (v107 != 0);
                                        v105 = *(ptr_u *)v104;
                                        v74 = *(ptr_u *)local_b0;
                                    }
                                    *(uint32_u *)v89 = 0;
                                    if (v105 != NULL) {
                                        sub_144d9c130(((uint64_t)(v105)));
                                        v74 = *(ptr_u *)local_b0;
                                    }
                                    *(uint32_u *)v91 = 0;
                                    *(uint64_u *)v104 = 0;
                                    if (*(uint16_u *)(v76 + 34) == 0) goto continue_b43;
                                    v108 = *(uint64_u *)v86;
                                    if (v108 != 0) {
                                        sub_144d9c130(v108);
                                        v74 = *(ptr_u *)local_b0;
                                    }
                                continue_b43:
                                    v79 = (v79 + 1) & (*(uint32_u *)&g_147c32618 - 1);
                                } while ((uint16_t)v82 == 0);
                            continue_b32:
                                v75 = v75 + 1;
                            } while (v75 != 16);
                            v74 = ((char *)(v74)) + 1040;
                        } while ((uint64_t)v74 != local_98);
                    }
                    v109 = local_c0;
                    v2 = (void *)local_d0;
                    if (v109 != 0) {
                        sub_144d9c130(v109);
                    }
                }
            break_b77:
                v110 = v22;
                if (v23 == v22) goto continue_b85;
                v111 = v23 + 1;
                for (;;) {
                    if (v111 >= v22) {
                        if (v111 == v22) break;
                    } else if (!sub_overflow_s8(v26, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v111 >> 4) * 1040 + (v111 & 0xf)))) {
                        v110 = v111;
                        goto continue_b85;
                    }
                    v111 = v111 + 1;
                }
            continue_b85:
                v8 = (uint64_t)(v110 >> 4) * 1040 + ((v110 & 0xf) << 6) + 16;
                v4 = v110;
            } while (v8 != local_a8);
        }
        v112 = *(uint32_u *)&local_88[16];
        v113 = *(ptr_u *)&local_88[24];
        v114 = v112 << 4;
        if (v114 == 0) {
            v115 = 0;
        } else {
            v115 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v113)) + (uint64_t)(v115 >> 4) * 1168 + (v115 & 0xf)))) break;
                v116 = v115 + 1;
                if (v114 == v116) {
                    v115 = v114;
                    break;
                }
                v115 = v116;
            }
        }
        local_c4 = v115;
        v117 = (uint64_t)(v112 & 0xfffffff) * 1168;
        local_a8 = v117;
        v118 = (uint64_t)(v115 >> 4) * 1168 + (v115 & 0xf) * 72;
        if (v118 != v117) {
            local_a8 = local_a8 + 16;
            *(uint32_u *)local_d8 = v114;
            local_d0 = (uint64_t)v113;
            v119 = v118 + 16;
            v120 = v114;
            do {
                local_c0 = v119;
                for (;;) {
                    v121 = *(uint32_u *)&g_147c32628;
                    v122 = *(ptr_u *)&g_147c32630;
                    if (v121 == 0) {
                        v123 = 0;
                        v124 = 0;
                    } else {
                        v125 = v121 - 1;
                        v126 = *(uint32_u *)(((char *)(v113)) + local_c0);
                        v127 = (uint8_t)v126 & 0x7f;
                        v128 = (v126 >> 7) & v125;
                        for (;;) {
                            v129 = ((char *)(v122)) + (uint64_t)v128 * 1168;
                            v130 = *(uint128_t *)v129;
                            v131 = movemask8x16(v_eq8x16(v130, v_shuffle8x16((uint128_t)v127, (uint128_t)v127, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v131 != 0) {
                                v132 = (uint16_t)v131;
                                do {
                                    v133 = ctz32(v132);
                                    if (*(uint32_u *)(((char *)(v129)) + 16 + (uint64_t)v133 * 72) != v126) goto continue_142d18c8c;
                                    v134 = v121 << 4;
                                    v135 = v133 | (v128 << 4);
                                    if (v135 == v134) {
                                        v136 = 0;
                                        goto break_b185;
                                    }
                                    v137 = v135;
                                    for (;;) {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v122)) + (uint64_t)((uint32_t)v137 >> 4) * 1168 + ((uint32_t)v137 & 0xf)))) {
                                            v136 = 0;
                                            goto break_b185;
                                        }
                                        if (v134 - 1 == (uint32_t)v137) {
                                            v136 = 0;
                                            goto break_b185;
                                        }
                                        v137 = (uint32_t)(v137 + 1);
                                    }
                                continue_142d18c8c:
                                    v138 = (v132 - 1) & v132;
                                    v132 = v138;
                                } while (v132 != 0);
                            }
                            v139 = movemask8x16(v_select8x16(v130, v_neg8x16(v130), v130) & v_ne8x16(v130, 0));
                            if (v139 != 0) break;
                            v128 = (v128 + 1) & v125;
                        }
                        v140 = *(uint32_u *)&g_147c3262c;
                        if (v140 != v121 * 1392 / 100) {
                            v141 = ctz32(v139);
                            *(uint8_t *)(((char *)(v129)) + v141) = v127;
                            *(uint32_u *)&g_147c3262c = *(uint32_u *)&g_147c3262c + 1;
                            v142 = (v128 << 4) | v141;
                            v143 = *(ptr_u *)&g_147c32630;
                            v144 = *(uint32_u *)&g_147c32628 << 4;
                            if (v142 == v144) {
                                v145 = v142;
                            } else {
                                v145 = v142;
                                for (;;) {
                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v143)) + (uint64_t)(v145 >> 4) * 1168 + (v145 & 0xf)))) break;
                                    v146 = v145 + 1;
                                    if (v144 == v146) {
                                        v145 = v144;
                                        break;
                                    }
                                    v145 = v146;
                                }
                            }
                            v147 = local_c0;
                            v148 = ((char *)(v113)) + v147;
                            v149 = (uint64_t)v143 + (uint64_t)(v145 >> 4) * 1168 + (uint64_t)(v145 & 0xf) * 72;
                            v150 = (void *)(v149 + 24);
                            *(uint32_u *)(v149 + 16) = *(uint32_u *)v148;
                            *(ptr_u *)v150 = (void *)&g_146376fa0;
                            *(uint32_u *)(v149 + 32) = *(uint32_u *)(((char *)(v148)) + 16);
                            *(ptr_u *)v150 = (void *)&g_14641add0;
                            *(uint32_u *)(v149 + 40) = *(uint32_u *)(((char *)(v148)) + 24);
                            v151 = ((char *)(v148)) + 32;
                            *(uint64_u *)(v149 + 48) = *(uint64_u *)v151;
                            v152 = ((char *)(v148)) + 40;
                            *(uint32_u *)(v149 + 56) = *(uint32_u *)v152;
                            *(uint64_u *)v151 = 0;
                            *(uint32_u *)v152 = 0;
                            *(uint32_u *)(v149 + 64) = *(uint32_u *)(((char *)(v148)) + 48);
                            v153 = (void *)(v149 + 72);
                            *(uint128_u *)v153 = 0;
                            v154 = *(uint32_u *)(((char *)(v148)) + 60);
                            if (v154 == 0 || *(uint32_u *)(((char *)(v148)) + 56) != 0) {
                                v155 = v154;
                            } else {
                                v156 = sub_144d9c140(8, ((uint64_t)v154 << 3) + ((uint64_t)v154 << 4));
                                v157 = (void *)(v149 + 80);
                                *(uint64_u *)v157 = v156;
                                if (v156 == 0) {
                                    __trap("bp");
                                }
                                v158 = local_d0;
                                v159 = local_c0;
                                *(uint32_u *)v153 = v154;
                                v160 = *(uint32_u *)(v158 + v159 + 60);
                                if (v160 == 0) {
                                    v113 = (void *)local_d0;
                                    v147 = local_c0;
                                    v155 = 0;
                                    v120 = *(uint32_u *)local_d8;
                                } else {
                                    v161 = ((uint64_t)v160 << 3) + ((uint64_t)v160 << 4);
                                    v162 = *(ptr_u *)(local_d0 + local_c0 + 64);
                                    v163 = *(ptr_u *)v157;
                                    v164 = 0;
                                    do {
                                        v165 = ((char *)(v163)) + v164;
                                        if (v165 != NULL) {
                                            *(ptr_u *)v165 = (void *)&g_1462feb60;
                                            v166 = (uint64_t)v162 + 8 + v164;
                                            v167 = *(uint64_u *)(v166 + 6);
                                            *(uint64_u *)(((char *)(v165)) + 8) = *(uint64_u *)v166;
                                            *(uint64_u *)(((char *)(v165)) + 14) = v167;
                                        }
                                        v164 = v164 + 24;
                                    } while (v161 != v164);
                                    do {
                                        VCALL(v162, 0)(v162, 0);
                                        v162 = ((char *)(v162)) + 24;
                                        v161 = v161 - 24;
                                    } while (v161 != 0);
                                    v113 = (void *)local_d0;
                                    v147 = local_c0;
                                    v155 = *(uint32_u *)(((char *)(v113)) + v147 + 60);
                                    v120 = *(uint32_u *)local_d8;
                                }
                            }
                            v168 = ((char *)(v113)) + v147;
                            v169 = ((char *)(v168)) + 56;
                            *(uint32_u *)v153 = *(uint32_u *)v169;
                            *(uint32_u *)v169 = 0;
                            *(uint32_u *)(v149 + 76) = v155;
                            *(uint32_u *)(((char *)(v168)) + 60) = 0;
                            v170 = (void *)(v149 + 80);
                            v171 = *(uint64_u *)v170;
                            if (v171 != 0) {
                                sub_144d9c130(v171);
                                v147 = local_c0;
                            }
                            *(uint64_u *)v170 = 0;
                            v172 = ((char *)(v113)) + v147;
                            v173 = ((char *)(v172)) + 64;
                            *(uint64_u *)v170 = *(uint64_u *)v173;
                            *(uint64_u *)v173 = 0;
                            *(uint32_u *)(((char *)(v172)) + 56) = 0;
                            v136 = 0;
                            break;
                        }
                        v123 = v140;
                        v124 = v121;
                    }
                    v174 = v123 << 1;
                    local_98 = (uint64_t)v122;
                    v175 = mulhi_u64((uint64_t)(v174 < 17 ? 16 : v174) * 100 + 86, 0x2f149902f149903) - 1;
                    v176 = (v175 >> 1) | v175;
                    v177 = (v176 >> 2) | v176;
                    v178 = (v177 >> 4) | v177;
                    v179 = (v178 >> 8) | v178;
                    v180 = ((v179 >> 16) | v179) + 1;
                    v181 = (v180 >> 4) * 1168;
                    v182 = sub_144d9c140(16, v181);
                    *(uint64_u *)&g_147c32630 = v182;
                    *(uint32_u *)&g_147c32628 = (uint32_t)(v180 >> 4);
                    v183 = 0;
                    do {
                        *(uint64_u *)(v182 + v183) = 0x8080808080808080;
                        *(uint64_u *)(((char *)((void *)(v182 + v183))) + 8) = 0x8080808080808080;
                        v183 = v183 + 1168;
                    } while (v181 != v183);
                    if (v124 != 0) {
                        v184 = (void *)local_98;
                        v185 = (uint64_t)v124 * 1168 + (uint64_t)v184;
                        do {
                            local_90 = (uint64_t)v184 + 16;
                            v186 = 0;
                            do {
                                if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v184)) + v186))) goto continue_b141;
                                v187 = (void *)local_90;
                                v188 = *(uint32_u *)&g_147c32628;
                                *(uint64_u *)local_a0 = v186;
                                v189 = ((char *)(v187)) + v186 * 72;
                                v190 = *(uint32_u *)v189;
                                *(uint32_u *)local_b0 = ((uint64_t)v190 & 0xffffffffffffff00) | ((uint8_t)v190 & 0x7f);
                                v191 = (v188 - 1) & (v190 >> 7);
                                do {
                                    v192 = *(uint64_u *)&g_147c32630 + (uint64_t)v191 * 1168;
                                    v193 = *(uint128_t *)v192;
                                    v194 = movemask8x16(v_select8x16(v193, v_neg8x16(v193), v193) & v_ne8x16(v193, 0));
                                    if (v194 == 0) goto continue_b149;
                                    v195 = ctz32(v194);
                                    v196 = (void *)(v192 + v195 * 72);
                                    *(uint8_t *)(v192 + v195) = *(uint32_u *)local_b0;
                                    *(uint32_u *)(((char *)(v196)) + 16) = *(uint32_u *)v189;
                                    v197 = ((char *)(v196)) + 24;
                                    *(ptr_u *)v197 = (void *)&g_146376fa0;
                                    *(uint32_u *)(((char *)(v196)) + 32) = *(uint32_u *)(((char *)(v189)) + 16);
                                    *(ptr_u *)v197 = (void *)&g_14641add0;
                                    *(uint32_u *)(((char *)(v196)) + 40) = *(uint32_u *)(((char *)(v189)) + 24);
                                    v198 = ((char *)(v189)) + 32;
                                    *(uint64_u *)(((char *)(v196)) + 48) = *(uint64_u *)v198;
                                    v199 = ((char *)(v189)) + 40;
                                    *(uint32_u *)(((char *)(v196)) + 56) = *(uint32_u *)v199;
                                    *(uint64_u *)v198 = 0;
                                    *(uint32_u *)v199 = 0;
                                    *(uint32_u *)(((char *)(v196)) + 64) = *(uint32_u *)(((char *)(v189)) + 48);
                                    v200 = ((char *)(v196)) + 72;
                                    *(uint128_u *)v200 = 0;
                                    v201 = ((char *)(v189)) + 60;
                                    v202 = *(uint32_u *)v201;
                                    v203 = ((char *)(v189)) + 56;
                                    v204 = *(uint32_u *)v203;
                                    if (((v204 != 0) | (v202 == 0)) != 1) {
                                        *(uint64_u *)local_b8 = v185;
                                        v205 = (void *)sub_144d9c140(8, ((uint64_t)v202 << 3) + ((uint64_t)v202 << 4));
                                        v206 = ((char *)(v196)) + 80;
                                        *(ptr_u *)v206 = v205;
                                        if (v205 == NULL) {
                                            __trap("bp");
                                        }
                                        *(uint32_u *)v200 = v202;
                                        v207 = *(uint32_u *)v201;
                                        if (v207 == 0) {
                                            v208 = 0;
                                        } else {
                                            v209 = *(ptr_u *)(((char *)(v189)) + 64);
                                            v210 = ((uint64_t)v207 << 3) + ((uint64_t)v207 << 4);
                                            v211 = 0;
                                            do {
                                                v212 = ((char *)(v205)) + v211;
                                                if (v212 != NULL) {
                                                    *(ptr_u *)v212 = (void *)&g_1462feb60;
                                                    v213 = (uint64_t)v209 + 8 + v211;
                                                    v214 = *(uint64_u *)(v213 + 6);
                                                    *(uint64_u *)(((char *)(v212)) + 8) = *(uint64_u *)v213;
                                                    *(uint64_u *)(((char *)(v212)) + 14) = v214;
                                                }
                                                v211 = v211 + 24;
                                            } while (v210 != v211);
                                            do {
                                                VCALL(v209, 0)(v209, 0);
                                                v209 = ((char *)(v209)) + 24;
                                                v210 = v210 - 24;
                                            } while (v210 != 0);
                                            v208 = *(uint32_u *)v201;
                                            v205 = *(ptr_u *)v206;
                                        }
                                        v185 = *(uint64_u *)local_b8;
                                        *(uint32_u *)v200 = *(uint32_u *)v203;
                                        *(uint32_u *)v203 = 0;
                                        *(uint32_u *)(((char *)(v196)) + 76) = v208;
                                        *(uint32_u *)v201 = 0;
                                        if (v205 != NULL) {
                                            sub_144d9c130(((uint64_t)(v205)));
                                            v185 = *(uint64_u *)local_b8;
                                        }
                                    } else {
                                        *(uint32_u *)v200 = v204;
                                        *(uint32_u *)(((char *)(v196)) + 76) = v202;
                                        *(uint32_u *)v201 = 0;
                                    }
                                    v215 = ((char *)(v196)) + 80;
                                    *(uint64_u *)v215 = 0;
                                    v216 = ((char *)(v189)) + 64;
                                    *(uint64_u *)v215 = *(uint64_u *)v216;
                                    v186 = *(uint64_u *)local_a0;
                                    *(uint64_u *)v216 = 0;
                                    *(uint32_u *)v203 = 0;
                                    *(uint8_t *)(((char *)(v184)) + v186) = 128;
                                    *(ptr_u *)(((char *)(v189)) + 8) = (void *)&g_14641add0;
                                    v217 = *(uint32_u *)v201;
                                    if (v217 != 0) {
                                        v218 = 0;
                                        v219 = ((uint64_t)v217 << 3) + ((uint64_t)v217 << 4);
                                        do {
                                            VCALL(v218, 0)(v218, 0);
                                            v218 = v218 + 24;
                                            v219 = v219 - 24;
                                        } while (v219 != 0);
                                        v220 = *(uint64_u *)v216;
                                        *(uint32_u *)v201 = 0;
                                        if (v220 != 0) {
                                            sub_144d9c130(v220);
                                        }
                                    }
                                    *(uint32_u *)v203 = 0;
                                    *(uint64_u *)v216 = 0;
                                    v221 = *(uint16_u *)(((char *)(v189)) + 42);
                                    if (v221 == 0) goto continue_b149;
                                    v222 = *(ptr_u *)v198;
                                    *(uint64_u *)local_b8 = v185;
                                    v223 = 0;
                                    do {
                                        v224 = ((char *)(v222)) + v223;
                                        VCALL(v224, 2)(v224, 0);
                                        v223 = v223 + 104;
                                    } while ((uint64_t)v221 * 104 != v223);
                                    if (v222 == NULL) {
                                        v185 = *(uint64_u *)local_b8;
                                    } else {
                                        sub_144d9c130(((uint64_t)(v222)));
                                        v185 = *(uint64_u *)local_b8;
                                    }
                                continue_b149:
                                    v191 = (v191 + 1) & (*(uint32_u *)&g_147c32628 - 1);
                                } while ((uint16_t)v194 == 0);
                            continue_b141:
                                v186 = v186 + 1;
                            } while (v186 != 16);
                            v184 = ((char *)(v184)) + 1168;
                        } while ((uint64_t)v184 != v185);
                    }
                    v225 = local_98;
                    v120 = *(uint32_u *)local_d8;
                    v113 = (void *)local_d0;
                    if (v225 != 0) {
                        sub_144d9c130(v225);
                    }
                }
            break_b185:
                v226 = local_c4;
                v227 = v120;
                if (v226 == v120) goto continue_b193;
                v228 = v226 + 1;
                for (;;) {
                    if (v228 >= v120) {
                        if (v228 == v120) break;
                    } else if (!sub_overflow_s8(v136, *(uint8_t *)(((char *)(v113)) + (uint64_t)(v228 >> 4) * 1168 + (v228 & 0xf)))) {
                        v227 = v228;
                        goto continue_b193;
                    }
                    v228 = v228 + 1;
                }
            continue_b193:
                local_c4 = v227;
                v119 = (uint64_t)(v227 >> 4) * 1168 + (v227 & 0xf) * 72 + 16;
            } while (v119 != local_a8);
        }
    }
    sub_142d17430(((struct s_140003fc0_0 *)(&local_88[16])));
    v229 = *(uint64_u *)&local_88[24];
    if (v229 != 0) {
        sub_144d9c130(v229);
    }
    *(uint64_u *)&local_88[24] = 0;
    v230 = *(ptr_u *)&local_88[8];
    v231 = *(uint32_u *)local_88;
    if (v231 != 0) {
        v232 = v230;
        do {
            v233 = 0;
            do {
                v234 = ((char *)(v232)) + v233;
                if (sub_overflow_s8(0, *(uint8_t *)v234)) goto continue_b112;
                *(uint8_t *)v234 = 128;
                v235 = (uint64_t)v232 + 16 + (v233 << 6);
                *(ptr_u *)(v235 + 8) = (void *)&g_14641ade8;
                v236 = (void *)(v235 + 48);
                v237 = *(ptr_u *)v236;
                v238 = (void *)(v235 + 44);
                v239 = *(uint32_u *)v238;
                if (v239 != 0) {
                    *(uint64_u *)local_a0 = ((uint64_t)v239 << 3) + ((uint64_t)v239 << 4);
                    do {
                        VCALL(v237, 0)(v237, 0);
                        v240 = *(uint64_u *)local_a0;
                        *(uint64_u *)local_a0 = v240 - 24;
                        v237 = ((char *)(v237)) + 24;
                    } while (v240 != 24);
                    v237 = *(ptr_u *)v236;
                }
                *(uint32_u *)v238 = 0;
                if (v237 != NULL) {
                    sub_144d9c130(((uint64_t)(v237)));
                }
                *(uint32_u *)(v235 + 40) = 0;
                *(uint64_u *)v236 = 0;
                if (*(uint16_u *)(v235 + 34) == 0) goto continue_b112;
                v241 = *(uint64_u *)(v235 + 24);
                if (v241 != 0) {
                    sub_144d9c130(v241);
                }
            continue_b112:
                v233 = v233 + 1;
            } while (v233 != 16);
            v232 = ((char *)(v232)) + 1040;
        } while ((uint64_t)v232 != (uint64_t)v231 * 1040 + (uint64_t)v230);
        v230 = *(ptr_u *)&local_88[8];
    }
    *(uint32_u *)&local_88[4] = 0;
    if (v230 != NULL) {
        sub_144d9c130(((uint64_t)(v230)));
    }
    return;
}
