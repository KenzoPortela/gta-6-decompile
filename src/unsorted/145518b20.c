#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145518b20.h"
#include "unsorted/140004b40.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140341670.h"
#include "unsorted/140794c90.h"
#include "unsorted/140c30100.h"
#include "unsorted/140f149a0.h"
#include "unsorted/141440840.h"
#include "unsorted/144a5b090.h"
#include "unsorted/144a68100.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1454d5b00.h"

void sub_145518b20(void)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v20, v23, v24, v25,
        v26, v27, v29, v30, v33, v34, v35, v37, v38, v46, v47, v50, v57, v58, v59, v61, v62, v63, v67,
        v68, v69, v71, v72, v73, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89,
        v90, v92, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104;
    uint64_t v2, v18, v19, v21, v31, v36, v39, v40, v41, v42, v45, v54, v56, v64, v65, v70, v74, v75,
        v91, v93, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118,
        v119, v120, v121, v122;
    int8_t v22;
    uint128_t v28, v32, v66;
    uint8_t v43, v44, v60;
    struct s_145518b20_32 *v48;
    uint16_t v49;
    bool v51;
    void *v52, *v53, *v55;

    sub_140004b40(&g_14a04ebe0);
    v1 = *(uint32_u *)g_14a04eb90;
    if (v1 != -1) {
        v2 = v1;
        v3 = 31;
    } else {
        v4 = *(uint32_u *)&g_14a04eb94;
        if (v4 != -1) {
            v2 = v4;
            v3 = 63;
        } else {
            v5 = *(uint32_u *)&g_14a04eb98;
            if (v5 != -1) {
                v2 = v5;
                v3 = 95;
            } else {
                v6 = *(uint32_u *)&g_14a04eb9c;
                if (v6 != -1) {
                    v2 = v6;
                    v3 = 127;
                } else {
                    v7 = *(uint32_u *)&g_14a04eba0;
                    if (v7 != -1) {
                        v2 = v7;
                        v3 = 159;
                    } else {
                        v8 = *(uint32_u *)&g_14a04eba4;
                        if (v8 != -1) {
                            v2 = v8;
                            v3 = 191;
                        } else {
                            v9 = *(uint32_u *)&g_14a04eba8;
                            if (v9 != -1) {
                                v2 = v9;
                                v3 = 223;
                            } else {
                                v10 = *(uint32_u *)&g_14a04ebac;
                                if (v10 != -1) {
                                    v2 = v10;
                                    v3 = 255;
                                } else {
                                    v11 = *(uint32_u *)&g_14a04ebb0;
                                    if (v11 == -1) {
                                        v12 = *(uint32_u *)&g_14a04ebb4;
                                        if (v12 == 4095) {
                                            v13 = 0xffffffff;
                                            goto L_b12;
                                        }
                                        v13 = clz32(~v12 & (v12 + 1) & 0xfff) ^ 0x13f;
                                        goto L_b12;
                                    }
                                    v2 = v11;
                                    v3 = 287;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    v13 = v3 - clz32(~(uint32_t)v2 & (uint32_t)(v2 + 1));
L_b12:
    v14 = *(uint32_u *)&g_14a04d980;
    v15 = v14 << 4;
    if (v15 == 0) {
        v16 = 0;
    } else {
        v16 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(g_14a031820 + (uint64_t)(v16 >> 4) * 144 + (v16 & 0xf) + 0x1c170))) break;
            v17 = v16 + 1;
            if (v15 == v17) {
                v16 = v15;
                break;
            }
            v16 = v17;
        }
    }
    v18 = (uint64_t)v15 * 9;
    v19 = (uint64_t)(v16 >> 4) * 144 + ((uint64_t)(v16 & 0xf) << 3);
    if (v19 == v18) {
        v20 = v14;
    } else {
        v21 = v19 + 16;
        do {
            v22 = *(uint8_t *)(g_14a04d994 + v21);
            if (v22 != 0) {
                v23 = *(uint32_u *)(g_14a04d990 + v21);
                v24 = *(uint32_u *)&g_14a04c770;
                if (v24 != 0) {
                    if ((uint16_t)v23 != 0xffff) {
                        v25 = ((v23 >> 16) ^ v23) * 0x85ebca6b;
                        v26 = ((v25 >> 13) ^ v25) * 0xc2b2ae35;
                        v27 = (v26 >> 16) ^ v26;
                        v28 = (uint8_t)v27 & 0x7f;
                        v29 = v27 >> 7;
                        for (;;) {
                            v30 = v29 & (v24 - 1);
                            v31 = (uint64_t)v30 * 144 + (uint64_t)g_14a04c780;
                            v32 = *(uint128_t *)v31;
                            v33 = movemask8x16(v_eq8x16(v32, v_shuffle8x16(v28, v28, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v33 != 0) {
                                v34 = (uint16_t)v33;
                                do {
                                    v35 = ctz32(v34);
                                    v36 = v31 + ((uint64_t)v35 << 3) + 16;
                                    if (*(uint16_u *)v36 == 0xffff || *(uint32_u *)v36 != v23) goto continue_1455193e9;
                                    v37 = (v30 << 4) | v35;
                                    if (v37 == -1) goto break_b22;
                                    v38 = *(uint32_u *)(g_14a031820 + (uint64_t)(v37 >> 4) * 144 + ((uint64_t)(v35 & 0xf) << 3) + 0x1af74);
                                    v39 = (uint64_t)v38 * 368;
                                    if (v22 > 0) {
                                        v40 = v39 + (uint64_t)g_14a031994;
                                        *(uint8_t *)v40 = *(uint8_t *)v40 + v22;
                                        *(uint32_u *)(g_14a031990 + v39) = 0;
                                        v41 = ((uint64_t)(v38 >> 5) << 2) + (uint64_t)g_14a04ebb8;
                                        *(uint32_u *)v41 = *(uint32_u *)v41 & rol32(0xfffffffe, (uint8_t)v38 & 0x1f);
                                        goto L_b48;
                                    }
                                    v42 = v39 + (uint64_t)g_14a031994;
                                    v43 = *(uint8_t *)v42;
                                    v44 = -v22;
                                    *(uint8_t *)v42 = v43 < v44 ? 0 : (uint32_t)(uint8_t)(v43 + v22);
                                    if (v43 > v44) goto L_b48;
                                    v45 = ((uint64_t)(v38 >> 5) << 2) + (uint64_t)g_14a04ebb8;
                                    *(uint32_u *)v45 = *(uint32_u *)v45 | ((uint32_t)1 << ((uint8_t)v38 & 0x1f));
                                    goto L_b48;
                                continue_1455193e9:
                                    v46 = (v34 - 1) & v34;
                                    v34 = v46;
                                } while (v34 != 0);
                            }
                            if (movemask8x16(v_select8x16(v32, v_neg8x16(v32), v32) & v_ne8x16(v32, 0)) != 0) break;
                            v29 = v30 + 1;
                        }
                    }
                }
            break_b22:
                if (v22 >= 1) {
                    v47 = v23 & 0xffff;
                    if (v47 != 0xffff && v47 <= 4799) {
                        v48 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)v47 << 3) + 3120);
                        if (v48 != NULL) {
                            v49 = v48->f0x8_16;
                            v50 = v23 >> 16;
                            v51 = v48->f0x48_16 != 0;
                            if (v50 < v49 && ((v49 != 0) | v51) != 0) {
                                v52 = (void *)v48->f0x0_64;
                                if (v52 != NULL) {
                                    v53 = v52 + (uint64_t)v50 * 52;
                                    if (*(uint8_t *)(v53 + 44) >= 3) {
                                        if ((int32_t)v13 >= 0) {
                                            v54 = (uint64_t)v13 * 368;
                                            v55 = (void *)&g_14a031828 + v54;
                                            if ((uint8_t)sub_141440840(v55, v53) == 0) {
                                                sub_140f149a0(v55);
                                            } else {
                                                v56 = v54 + (uint64_t)g_14a031994;
                                                *(uint8_t *)v56 = *(uint8_t *)v56 + v22;
                                                *(uint32_u *)(g_14a031990 + v54) = 0;
                                                v57 = (v50 ^ v23) * 0x85ebca6b;
                                                v58 = ((v57 >> 13) ^ v57) * 0xc2b2ae35;
                                                v59 = (v58 >> 16) ^ v58;
                                                v60 = (uint8_t)v59 & 0x7f;
                                                v61 = *(uint32_u *)&g_14a04c770;
                                                if (v61 == 0) {
                                                    __trap("bp");
                                                }
                                                v62 = v59 >> 7;
                                                for (;;) {
                                                    v63 = v62 & (v61 - 1);
                                                    v64 = (uint64_t)v63 * 144;
                                                    v65 = v64 + (uint64_t)g_14a04c780;
                                                    v66 = *(uint128_t *)v65;
                                                    v67 = movemask8x16(v_eq8x16(v66, v_shuffle8x16((uint128_t)v60, (uint128_t)v60, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                                    if (v67 != 0) {
                                                        v68 = (uint16_t)v67;
                                                        for (;;) {
                                                            v69 = ctz32(v68);
                                                            v70 = v65 + ((uint64_t)v69 << 3) + 16;
                                                            if (*(uint16_u *)v70 != 0xffff && *(uint32_u *)v70 == v23) {
                                                                v71 = v61 << 4;
                                                                v72 = (v63 << 4) | v69;
                                                                if (v72 == v71) {
                                                                    v73 = v71;
                                                                    v74 = v73 >> 4;
                                                                    v75 = v73 & 0xf;
                                                                    goto break_b42;
                                                                }
                                                                v76 = v72;
                                                                do {
                                                                    if (sub_overflow_s8(0, *(uint8_t *)(g_14a031820 + (uint64_t)(v76 >> 4) * 144 + (v76 & 0xf) + 0x1af60))) goto continue_1455190dc;
                                                                    v77 = v76;
                                                                    v74 = v77 >> 4;
                                                                    v75 = v77 & 0xf;
                                                                    goto break_b42;
                                                                continue_1455190dc:
                                                                    v78 = v76 + 1;
                                                                    v76 = v78;
                                                                } while (v71 != v76);
                                                                v79 = v71;
                                                                v74 = v79 >> 4;
                                                                v75 = v79 & 0xf;
                                                                goto break_b42;
                                                            }
                                                            v80 = (v68 - 1) & v68;
                                                            if (v80 == 0) break;
                                                            v68 = v80;
                                                        }
                                                    }
                                                    v81 = movemask8x16(v_select8x16(v66, v_neg8x16(v66), v66) & v_ne8x16(v66, 0));
                                                    if (v81 == 0) goto continue_145519462;
                                                    v82 = *(uint32_u *)&g_14a04c774;
                                                    if (v82 == v61 * 1392 / 100) {
                                                        __trap("bp");
                                                    }
                                                    v83 = ctz32(v81);
                                                    v84 = v61 << 4;
                                                    v85 = (v63 << 4) | v83;
                                                    *(uint8_t *)(g_14a031820 + v64 + v83 + 0x1af60) = v60;
                                                    *(uint32_u *)&g_14a04c774 = v82 + 1;
                                                    if (v85 == v84) {
                                                        v86 = v84;
                                                        v75 = v86 & 0xf;
                                                        v74 = v86 >> 4;
                                                        *(uint32_u *)(g_14a031820 + v74 * 144 + (v75 << 3) + 0x1af70) = v23;
                                                        break;
                                                    }
                                                    v87 = v85;
                                                    do {
                                                        if (sub_overflow_s8(0, *(uint8_t *)(g_14a031820 + (uint64_t)(v87 >> 4) * 144 + (v87 & 0xf) + 0x1af60))) goto continue_145519478;
                                                        v88 = v87;
                                                        v75 = v88 & 0xf;
                                                        v74 = v88 >> 4;
                                                        *(uint32_u *)(g_14a031820 + v74 * 144 + (v75 << 3) + 0x1af70) = v23;
                                                        goto break_b42;
                                                    continue_145519478:
                                                        v89 = v87 + 1;
                                                        v87 = v89;
                                                    } while (v84 != v87);
                                                    v90 = v84;
                                                    v75 = v90 & 0xf;
                                                    v74 = v90 >> 4;
                                                    *(uint32_u *)(g_14a031820 + v74 * 144 + (v75 << 3) + 0x1af70) = v23;
                                                    break;
                                                continue_145519462:
                                                    v62 = v63 + 1;
                                                }
                                            break_b42:
                                                *(uint32_u *)(g_14a031820 + v74 * 144 + (v75 << 3) + 0x1af74) = v13;
                                                v91 = ((uint64_t)(v13 >> 5) << 2) + (uint64_t)g_14a04eb90;
                                                *(uint32_u *)v91 = *(uint32_u *)v91 | ((uint32_t)1 << ((uint8_t)v13 & 0x1f));
                                                v92 = *(uint32_u *)g_14a04eb90;
                                                if (v92 != -1) {
                                                    v93 = v92;
                                                    v94 = 31;
                                                } else {
                                                    v95 = *(uint32_u *)&g_14a04eb94;
                                                    if (v95 != -1) {
                                                        v93 = v95;
                                                        v94 = 63;
                                                    } else {
                                                        v96 = *(uint32_u *)&g_14a04eb98;
                                                        if (v96 != -1) {
                                                            v93 = v96;
                                                            v94 = 95;
                                                        } else {
                                                            v97 = *(uint32_u *)&g_14a04eb9c;
                                                            if (v97 != -1) {
                                                                v93 = v97;
                                                                v94 = 127;
                                                            } else {
                                                                v98 = *(uint32_u *)&g_14a04eba0;
                                                                if (v98 == -1) {
                                                                    v99 = *(uint32_u *)&g_14a04eba4;
                                                                    if (v99 != -1) {
                                                                        v93 = v99;
                                                                        v94 = 191;
                                                                    } else {
                                                                        v100 = *(uint32_u *)&g_14a04eba8;
                                                                        if (v100 != -1) {
                                                                            v93 = v100;
                                                                            v94 = 223;
                                                                        } else {
                                                                            v101 = *(uint32_u *)&g_14a04ebac;
                                                                            if (v101 != -1) {
                                                                                v93 = v101;
                                                                                v94 = 255;
                                                                            } else {
                                                                                v102 = *(uint32_u *)&g_14a04ebb0;
                                                                                if (v102 == -1) {
                                                                                    v103 = *(uint32_u *)&g_14a04ebb4;
                                                                                    if (v103 == 4095) {
                                                                                        v13 = 0xffffffff;
                                                                                        goto L_b48;
                                                                                    }
                                                                                    v13 = clz32(~v103 & (v103 + 1) & 0xfff) ^ 0x13f;
                                                                                    goto L_b48;
                                                                                }
                                                                                v93 = v102;
                                                                                v94 = 287;
                                                                            }
                                                                        }
                                                                    }
                                                                } else {
                                                                    v93 = v98;
                                                                    v94 = 159;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                v13 = v94 - clz32(~(uint32_t)v93 & (uint32_t)(v93 + 1));
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        L_b48:
            if (v16 == v15) {
                v104 = v15;
                goto continue_b55;
            }
            v104 = v16 + 1;
            for (;;) {
                if (v104 >= v15) {
                    if (v104 == v15) {
                        v104 = v15;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(g_14a031820 + (uint64_t)(v104 >> 4) * 144 + (v104 & 0xf) + 0x1c170))) break;
                v104 = v104 + 1;
            }
        continue_b55:
            v21 = (uint64_t)(v104 >> 4) * 144 + ((uint64_t)(v104 & 0xf) << 3) + 16;
            v16 = v104;
        } while (v21 != v18 + 16);
        v20 = *(uint32_u *)&g_14a04d980;
    }
    if (v20 == 0) {
        *(uint32_u *)&g_14a04d984 = 0;
        sub_144d9dab0(&g_14a04ebe0); return;
    }
    v105 = v20;
    v106 = 0;
    do {
        v107 = v106 + (uint64_t)g_14a04d990;
        if (!sub_overflow_s8(0, *(uint8_t *)v107)) {
            *(uint8_t *)v107 = 128;
        }
        v108 = v106 + (uint64_t)g_14a04d991;
        if (!sub_overflow_s8(0, *(uint8_t *)v108)) {
            *(uint8_t *)v108 = 128;
        }
        v109 = v106 + (uint64_t)g_14a04d992;
        if (!sub_overflow_s8(0, *(uint8_t *)v109)) {
            *(uint8_t *)v109 = 128;
        }
        v110 = v106 + (uint64_t)g_14a04d993;
        if (!sub_overflow_s8(0, *(uint8_t *)v110)) {
            *(uint8_t *)v110 = 128;
        }
        v111 = v106 + (uint64_t)g_14a04d994;
        if (!sub_overflow_s8(0, *(uint8_t *)v111)) {
            *(uint8_t *)v111 = 128;
        }
        v112 = v106 + (uint64_t)g_14a04d995;
        if (!sub_overflow_s8(0, *(uint8_t *)v112)) {
            *(uint8_t *)v112 = 128;
        }
        v113 = v106 + (uint64_t)g_14a04d996;
        if (!sub_overflow_s8(0, *(uint8_t *)v113)) {
            *(uint8_t *)v113 = 128;
        }
        v114 = v106 + (uint64_t)g_14a04d997;
        if (!sub_overflow_s8(0, *(uint8_t *)v114)) {
            *(uint8_t *)v114 = 128;
        }
        v115 = v106 + (uint64_t)g_14a04d998;
        if (!sub_overflow_s8(0, *(uint8_t *)v115)) {
            *(uint8_t *)v115 = 128;
        }
        v116 = v106 + (uint64_t)g_14a04d999;
        if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
            *(uint8_t *)v116 = 128;
        }
        v117 = v106 + (uint64_t)g_14a04d99a;
        if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
            *(uint8_t *)v117 = 128;
        }
        v118 = v106 + (uint64_t)g_14a04d99b;
        if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
            *(uint8_t *)v118 = 128;
        }
        v119 = v106 + (uint64_t)g_14a04d99c;
        if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
            *(uint8_t *)v119 = 128;
        }
        v120 = v106 + (uint64_t)g_14a04d99d;
        if (!sub_overflow_s8(0, *(uint8_t *)v120)) {
            *(uint8_t *)v120 = 128;
        }
        v121 = v106 + (uint64_t)g_14a04d99e;
        if (!sub_overflow_s8(0, *(uint8_t *)v121)) {
            *(uint8_t *)v121 = 128;
        }
        v122 = v106 + (uint64_t)g_14a04d99f;
        if (!sub_overflow_s8(0, *(uint8_t *)v122)) {
            *(uint8_t *)v122 = 128;
        }
        v106 = v106 + 144;
    } while ((v105 << 4) + (v105 << 7) != v106);
    *(uint32_u *)&g_14a04d984 = 0;
    sub_144d9dab0(&g_14a04ebe0); return;
}
