#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14532e270.h"
#include "unsorted/140001000.h"
#include "unsorted/140005030.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140014c60.h"
#include "unsorted/140051d40.h"
#include "unsorted/14005c700.h"
#include "unsorted/1400f3720.h"
#include "unsorted/1401338a0.h"
#include "unsorted/1401dda30.h"
#include "unsorted/1401edbd0.h"
#include "unsorted/1402b1d20.h"
#include "unsorted/140432390.h"
#include "unsorted/1404e2c40.h"
#include "unsorted/140500c20.h"
#include "unsorted/1405618f0.h"
#include "unsorted/1405eac10.h"
#include "unsorted/1405eb070.h"
#include "unsorted/1405eb530.h"
#include "unsorted/1405eb640.h"
#include "unsorted/14069c4e0.h"
#include "unsorted/1435e4eb0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e24670.h"
#include "unsorted/144f8cb60.h"
#include "unsorted/144ff8b70.h"
#include "unsorted/14532f100.h"

void sub_14532e270(void)
{
    uint32_t v1, v3, v4, v5, v8, v9, v11, v13, v15, v16, v18, v19, v24, v25, v26, v27, v30, v31, v32,
        v33, v38, v39, v41, v42, v43, v45, v47, v48, v49, v52, v53, v55, v59, v60, v62, v63, v68, v69,
        v71, v72, v74, v75, v76, v77, v82, v83, v85, v86, v87, v88, v91, v92, v94, v95, v96, v97, v98,
        v99, v101, v103, v105, v107, v108, v109, v117;
    void *v2, *v17, *v22, *v28, *v36, *v46, *v61, *v66, *v70, *v80, *v93, *v100, *v106;
    uint64_t v6, v20, v21, v29, v34, v35, v40, v44, v50, v56, v64, v65, v73, v78, v79, v84, v89, v110,
        v111, v112;
    struct s_14532e270_32 *v7;
    struct s_14532e270_33 *v10;
    struct s_14532ec10_0 *v12;
    struct s_140432a70_0 *v14;
    uint128_t v23, v37, v67, v81;
    struct s_14532e270_35 *v51;
    struct s_14532e270_36 *v54;
    struct s_14532e270_38 *v57;
    struct s_1405eb640_0 *v58;
    struct s_14532e270_34 *v90;
    struct s_14532ed50_0 *v102;
    uint8_t v104;
    struct s_14532e270_37 *v113;
    struct s_1405eb640_0 *v114;
    int64_t v115;
    bool v116;
    uint32_t local_5c;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = *(uint32_u *)&g_14a17fae0;
    v2 = *(ptr_u *)&g_14a17fae8;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v6 != (uint64_t)(v1 & 0xfffffff) * 272) {
        v7 = v2 + (v6 + 16);
        v8 = v3;
        v9 = v1;
        do {
            v10 = (struct s_14532e270_33 *)v7->f0x8_64;
            v11 = v10->f0x14_32;
            v12 = (struct s_14532ec10_0 *)sub_144f8cb60(v11);
            if (v12 != NULL) {
                if ((uint8_t)sub_14532ec10(v12) != 0) {
                    if (v4 == v8) {
                        v8 = v4;
                        goto continue_b13;
                    }
                    for (;;) {
                        v13 = v4 + 1;
                        if (v13 >= v8) {
                            if (v13 != v8) {
                                v4 = v13;
                                continue;
                            }
                            v4 = v8;
                            goto continue_b13;
                        }
                        if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v13 >> 4) * 272 + (v13 & 0xf)))) {
                            v4 = v13;
                            goto continue_b13;
                        }
                        v4 = v13;
                    }
                }
            }
            v14 = (struct s_140432a70_0 *)sub_1405eb480(v10->f0x18_32);
            if (v14 != NULL) {
                sub_140432a70(v14, v11);
            }
            sub_1405eb4c0(v10);
            if (v4 != v8) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
                    v15 = v4 + 1;
                    if (v8 == v15) {
                        v4 = v8;
                        break;
                    }
                    v4 = v15;
                }
            }
            v16 = v4 >> 4;
            v17 = *(ptr_u *)&g_14a17fae8;
            v18 = v16;
            v19 = v4 & 0xf;
            for (;;) {
                v20 = v16;
                v21 = v20 * 272;
                v22 = v17 + v21;
                v23 = *(uint128_t *)v22;
                v24 = movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0));
                v25 = v24 == 0 ? 16 : ctz32(v24);
                if (v16 != v18) {
                    if (v25 == 0) break;
                    v26 = *(uint32_u *)&g_14a17fae0;
                    local_48 = v26;
                    v27 = v26 - 1;
                    local_5c = v27;
                    local_50 = v25;
                    v28 = v22 + 16;
                    v29 = 0;
                    for (;;) {
                        v30 = *(uint32_u *)v28;
                        local_58 = (uint64_t)v28;
                        v31 = ((v30 >> 16) ^ v30) * 0x85ebca6b;
                        v32 = ((v31 >> 13) ^ v31) * 0xc2b2ae35;
                        v33 = ((v32 >> 7) ^ (v32 >> 23)) & v27;
                        if ((v18 < v33 ? v26 : 0) + (v18 - v33) <= (v16 < v33 ? v26 : 0) + (v16 - v33)) break;
                        v29 = v29 + 1;
                        if (v25 == v29) {
                            v34 = v25;
                            goto L_b81;
                        }
                        v28 = v28 + 16;
                    }
                    v35 = v19;
                    v36 = v17 + (uint64_t)v18 * 272;
                    *(uint8_t *)(v36 + v35) = *(uint8_t *)(v22 + v29);
                    *(uint128_u *)(v36 + (v35 << 4) + 16) = *(uint128_u *)v28;
                    v17 = *(ptr_u *)&g_14a17fae8;
                    v22 = v17 + v21;
                    v37 = *(uint128_t *)v22;
                    v38 = movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0));
                    v34 = v38 != 0 ? ctz32(v38) : 16;
                } else {
                    v34 = v25;
                    v29 = v19;
                }
                v39 = v34 - 1;
                if (v39 == (uint32_t)v29) {
                    v18 = v20;
                    v19 = v29;
                } else {
                    v40 = (uint32_t)v29;
                    *(uint8_t *)(v22 + v40) = *(uint8_t *)(v22 + v39);
                    *(uint128_u *)(v22 + (v40 << 4) + 16) = *(uint128_u *)(v22 + ((uint64_t)v39 << 4) + 16);
                    v17 = *(ptr_u *)&g_14a17fae8;
                    v18 = v20;
                    v19 = v39;
                }
            L_b81:
                if ((uint32_t)v34 != 16) break;
                v16 = (v16 + 1) & (*(uint32_u *)&g_14a17fae0 - 1);
            }
            *(uint8_t *)(v17 + (uint64_t)v18 * 272 + v19) = 128;
            *(uint32_u *)&g_14a17fae4 = *(uint32_u *)&g_14a17fae4 - 1;
            v41 = *(uint32_u *)&g_14a17fae0;
            v2 = *(ptr_u *)&g_14a17fae8;
            v42 = v41 << 4;
            if (v4 != v42) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) {
                        v9 = v41;
                        v8 = v42;
                        break;
                    }
                    v43 = v4 + 1;
                    if (v42 == v43) {
                        v8 = v42;
                        v9 = v41;
                        v4 = v8;
                        break;
                    }
                    v4 = v43;
                }
            } else {
                v9 = v41;
                v8 = v4;
            }
        continue_b13:
            v44 = (uint8_t)(v4 << 4) + (uint64_t)(v4 >> 4) * 272;
            v7 = v2 + v44 + 16;
        } while (v44 != (uint64_t)(v9 & 0xfffffff) * 272);
    }
    v45 = *(uint32_u *)&g_14a17faf0;
    v46 = *(ptr_u *)&g_14a17faf8;
    v47 = v45 << 4;
    if (v47 == 0) {
        v48 = 0;
    } else {
        v48 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v46 + (uint64_t)(v48 >> 4) * 272 + (v48 & 0xf)))) break;
            v49 = v48 + 1;
            if (v47 == v49) {
                v48 = v47;
                break;
            }
            v48 = v49;
        }
    }
    v50 = (uint64_t)(v48 >> 4) * 272 + (uint8_t)(v48 << 4);
    if (v50 != (uint64_t)(v45 & 0xfffffff) * 272) {
        v51 = v46 + (v50 + 16);
        v52 = v47;
        v53 = v45;
        for (;;) {
            v54 = (struct s_14532e270_36 *)v51->f0x8_64;
            if ((uint8_t)sub_1405eb530(v54) != 0) {
                sub_1405eb7d0(v54);
                v55 = v54->f0x4_32;
                if (v55 != 0) {
                    v56 = 0;
                    do {
                        v57 = (struct s_14532e270_38 *)sub_14532ec70(*(uint32_u *)((void *)v54 + v56 + 8));
                        if (v57 != NULL) {
                            v57->f0x18_64 = 0x1ffff;
                        }
                        v56 = v56 + 4;
                    } while ((uint64_t)v55 << 2 != v56);
                    v58 = (struct s_1405eb640_0 *)sub_1404e2c40(v54->f0x30_32);
                    if (v58 != NULL) {
                        sub_1405eb640(v58, 0);
                    }
                }
                sub_1405eb7b0(v54);
                if (v48 != v52) {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v46 + (uint64_t)(v48 >> 4) * 272 + (v48 & 0xf)))) break;
                        v59 = v48 + 1;
                        if (v52 == v59) {
                            v48 = v52;
                            break;
                        }
                        v48 = v59;
                    }
                }
                v60 = v48 >> 4;
                v61 = *(ptr_u *)&g_14a17faf8;
                v62 = v60;
                v63 = v48 & 0xf;
                for (;;) {
                    v64 = v60;
                    v65 = v64 * 272;
                    v66 = v61 + v65;
                    v67 = *(uint128_t *)v66;
                    v68 = movemask8x16(v_select8x16(v67, v_neg8x16(v67), v67) & v_ne8x16(v67, 0));
                    v69 = v68 == 0 ? 16 : ctz32(v68);
                    if (v60 != v62) {
                        if (v69 == 0) break;
                        v70 = v66 + 16;
                        local_58 = (uint64_t)v70;
                        v71 = *(uint32_u *)&g_14a17faf0;
                        local_48 = v71;
                        v72 = v71 - 1;
                        local_5c = v72;
                        local_50 = v69;
                        v73 = 0;
                        while ((v74 = *(uint32_u *)v70, v75 = ((v74 >> 16) ^ v74) * 0x85ebca6b, v76 = ((v75 >> 13) ^ v75) * 0xc2b2ae35, v77 = ((v76 >> 7) ^ (v76 >> 23)) & v72, (v62 < v77 ? v71 : 0) + (v62 - v77) > (v60 < v77 ? v71 : 0) + (v60 - v77))) {
                            v70 = v70 + 16;
                            local_58 = (uint64_t)v70;
                            v73 = v73 + 1;
                            if (v69 == v73) {
                                v78 = v69;
                                goto L_b92;
                            }
                        }
                        v79 = v63;
                        v80 = v61 + (uint64_t)v62 * 272;
                        *(uint8_t *)(v80 + v79) = *(uint8_t *)(v66 + v73);
                        *(uint128_u *)(v80 + (v79 << 4) + 16) = *(uint128_u *)v70;
                        v61 = *(ptr_u *)&g_14a17faf8;
                        v66 = v61 + v65;
                        v81 = *(uint128_t *)v66;
                        v82 = movemask8x16(v_select8x16(v81, v_neg8x16(v81), v81) & v_ne8x16(v81, 0));
                        v78 = v82 != 0 ? ctz32(v82) : 16;
                    } else {
                        v78 = v69;
                        v73 = v63;
                    }
                    v83 = v78 - 1;
                    if (v83 != (uint32_t)v73) {
                        v84 = (uint32_t)v73;
                        *(uint8_t *)(v66 + v84) = *(uint8_t *)(v66 + v83);
                        *(uint128_u *)(v66 + (v84 << 4) + 16) = *(uint128_u *)(v66 + ((uint64_t)v83 << 4) + 16);
                        v61 = *(ptr_u *)&g_14a17faf8;
                        v62 = v64;
                        v63 = v83;
                    } else {
                        v62 = v64;
                        v63 = v73;
                    }
                L_b92:
                    if ((uint32_t)v78 != 16) break;
                    v60 = (v60 + 1) & (*(uint32_u *)&g_14a17faf0 - 1);
                }
                *(uint8_t *)(v61 + (uint64_t)v62 * 272 + v63) = 128;
                *(uint32_u *)&g_14a17faf4 = *(uint32_u *)&g_14a17faf4 - 1;
                v85 = *(uint32_u *)&g_14a17faf0;
                v46 = *(ptr_u *)&g_14a17faf8;
                v86 = v85 << 4;
                if (v48 != v86) {
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v46 + (uint64_t)(v48 >> 4) * 272 + (v48 & 0xf)))) {
                            v53 = v85;
                            v52 = v86;
                            break;
                        }
                        v87 = v48 + 1;
                        if (v86 == v87) {
                            v52 = v86;
                            v53 = v85;
                            v48 = v52;
                            break;
                        }
                        v48 = v87;
                    }
                } else {
                    v53 = v85;
                    v52 = v48;
                }
            } else if (v48 == v52) {
                v52 = v48;
            } else {
                for (;;) {
                    v88 = v48 + 1;
                    if (v88 >= v52) {
                        if (v88 == v52) break;
                        v48 = v88;
                    } else {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v46 + (uint64_t)(v88 >> 4) * 272 + (v88 & 0xf)))) {
                            v48 = v88;
                            goto L_b59;
                        }
                        v48 = v88;
                    }
                }
                v48 = v52;
            }
        L_b59:
            v89 = (uint8_t)(v48 << 4) + (uint64_t)(v48 >> 4) * 272;
            if (v89 == (uint64_t)(v53 & 0xfffffff) * 272) break;
            v51 = v46 + v89 + 16;
        }
    }
    v90 = *(ptr_u *)&g_14a4b9c48;
    v91 = v90->f0xc_32;
    v92 = 0;
    while (v91 != v92) {
        v93 = (void *)v90->f0x0_64;
        v94 = v92 & 0x1ffff;
        if (((v93 == NULL) | ((~*(uint32_u *)(v90->f0x28_64 + ((uint64_t)v94 << 2)) & v90->f0x30_32) != 0)) == 0) {
            sub_1405eac10(*(uint64_u *)(v93 + v94 * v90->f0x8_32 + 8) & 0xfffffffffffffff0);
        }
        v95 = v92 + 1;
        v92 = v95;
    }
    v96 = *(uint32_u *)&g_14a183fe0;
    if (v96 >= v91) {
        v97 = v96;
    } else {
        v98 = v96;
        v99 = 20;
        do {
            v100 = (void *)v90->f0x0_64;
            v101 = v98 & 0x1ffff;
            if (((v100 == NULL) | ((~*(uint32_u *)(v90->f0x28_64 + ((uint64_t)v101 << 2)) & v90->f0x30_32) != 0)) == 0) {
                v102 = (struct s_14532ed50_0 *)sub_14532ebe0(*(uint64_u *)(v100 + v101 * v90->f0x8_32 + 8) & 0xfffffffffffffff0);
                if (v102 != NULL) {
                    ((void (*)(FD_ANYARGS))sub_14532ed50)(v102,   &v102);
                    v98 = *(uint32_u *)&g_14a183fe0;
                    v99 = v99 - 1;
                }
            } else {
                v102 = (struct s_14532ed50_0 *)(uint64_t)v101;
            }
            v103 = v98 + 1;
            *(uint32_u *)&g_14a183fe0 = v103;
            if (v99 == 0) {
                v104 = 0;
            } else {
                v104 = v103 < v91;
            }
            v98 = v103;
        } while (v104 != 0);
        v97 = v103;
    }
    if (v97 != v91) {
        return;
    }
    v105 = *(uint32_u *)&g_14a17faf0;
    v106 = *(ptr_u *)&g_14a17faf8;
    *(uint32_u *)&g_14a183fe0 = 0;
    v107 = v105 << 4;
    if (v107 == 0) {
        v108 = 0;
    } else {
        v108 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v106 + (uint64_t)(v108 >> 4) * 272 + (v108 & 0xf)))) break;
            v109 = v108 + 1;
            if (v107 == v109) {
                v108 = v107;
                break;
            }
            v108 = v109;
        }
    }
    v110 = (uint64_t)(v105 & 0xfffffff) * 272;
    v111 = (uint64_t)(v108 >> 4) * 272 + (uint8_t)(v108 << 4);
    if (v111 == v110) {
        return;
    }
    v112 = v111 + 16;
    for (;;) {
        v113 = *(ptr_u *)(v106 + v112 + 8);
        v114 = (struct s_1405eb640_0 *)sub_1404e2c40(v113->f0x30_32);
        if (v114 != NULL) {
            v115 = sub_1405eb4e0(v113->f0x38_32);
            v116 = v113->f0x4_32 >= (uint32_t)v115;
            sub_1405eb640(v114, v116);
        }
        if (v108 == v107) {
            v117 = v107;
        } else {
            v117 = v108 + 1;
            for (;;) {
                if (v117 >= v107) {
                    if (v117 == v107) {
                        v117 = v107;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v106 + (uint64_t)(v117 >> 4) * 272 + (v117 & 0xf)))) break;
                v117 = v117 + 1;
            }
        }
        v112 = (uint64_t)(v117 >> 4) * 272 + (uint8_t)(v117 << 4) + 16;
        if (v112 == v110 + 16) break;
        v108 = v117;
    }
    return;
}

uint64_t sub_14532ebe0(void *a1)
{
    struct s_14532ebe0_32 *v1;
    uint32_t v2;

    v1 = *(ptr_u *)&g_14abbe8c8;
    v2 = (uint32_t)(((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    return sub_14532ec70((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2);
}

int8_t sub_14532ec10(struct s_14532ec10_0 *a1)
{
    uint8_t v1;
    struct s_14532ec10_32 *v2;

    if ((uint8_t)sub_144ff8f50(a1) != 0) {
        return 0;
    }
    v1 = a1->f0xfa_8;
    if (v1 > 14 || !(((uint32_t)0x718d >> ((uint32_t)v1 & 0x1f)) & 1)) {
        return 0;
    }
    if (*(uint64_u *)&g_14ab760c8 != (uint64_t)a1) {
        v2 = (struct s_14532ec10_32 *)sub_144e24670(a1->f0x9c_32);
        if (v2 != NULL) {
            return v2->f0x2ffc_32 == 0;
        }
    }
    return 0;
}

void *sub_14532ec70(uint32_t a1)
{
    uint32_t v1, v3, v4, v5, v7, v8, v11, v12, v13, v14, v15;
    void *v2, *v9;
    uint128_t v6, v10;

    v1 = *(uint32_u *)&g_14a17fae0;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14a17fae8;
    v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v6 = (uint8_t)v5 & 0x7f;
    v7 = v5 >> 7;
    for (;;) {
        v8 = v7 & (v1 - 1);
        v9 = v2 + (uint64_t)v8 * 272;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v9 + 16 + (v13 << 4)) != a1) goto continue_14532ed2d;
                v14 = (v8 << 4) | v13;
                if (v14 != -1) {
                    return *(ptr_u *)(v2 + (uint64_t)(v14 >> 4) * 272 + ((v13 & 0xf) << 4) + 24);
                }
                return NULL;
            continue_14532ed2d:
                v15 = (v12 - 1) & v12;
                v12 = v15;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            return NULL;
        }
        v7 = v8 + 1;
    }
}

void sub_14532ed50(struct s_14532ed50_0 *a1)
{
    uint32_t v1, v3, v4, v5, v6, v7, v12, v13, v17, v21, v26, v30, v31, v32, v36, v37, v41;
    struct s_14532ed50_32 *v2;
    uint64_t v8, v9, v10, v23, v35, v40;
    void *v11;
    float v14;
    uint128_t v15, v16;
    struct s_14532ed50_36 *v18, *v22;
    uint8_t v19, v24, v28;
    struct s_14532ed50_37 *v20;
    struct s_14532ed50_38 *v25;
    struct s_14532ed50_39 *v27;
    struct s_14532ed50_40 *v29;
    struct s_140432a70_0 *v33;
    struct s_14532ed50_41 *v34;
    struct s_140432a70_0 *v38;
    struct s_14532ed50_42 *v39;
    struct s_140432a70_0 *v42;
    struct s_140432a70_0 *v43;
    uint32_t local_5c;
    uint128_t local_58;
    uint8_t local_48[16];
    uint8_t local_38[24];

    v1 = a1->f0x14_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abbe8c8;
        v3 = v1 & 0xfffe0000;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v4 << 2));
        v6 = ~v5 & v2->f0x30_32;
        v7 = v5 & 0x7fe0000;
        if (v6 != 0 || v7 != v3) {
            if (((v6 == 0) & (v7 == v3)) != 1) goto L_b9;
            v8 = v2->f0x0_64;
            if (v8 == 0) goto L_b9;
            v9 = v4 * v2->f0x8_32;
            v10 = (uint64_t)local_38;
        } else {
            v8 = v2->f0x0_64;
            if (v8 == 0) goto L_b9;
            v9 = v4 * v2->f0x8_32;
            v10 = (uint64_t)local_48;
        }
        v11 = (void *)(v8 + v9);
        *(uint128_t *)v10 = *(uint128_t *)(v11 + 112);
        sub_144dc3790(v10, &local_58);
        v12 = a1->f0x10_32;
        v13 = *(uint32_u *)&g_14abbef40;
        if (v12 != 0) {
            v14 = f32_fma(f32_min_x86(1.0f, (float)(int64_t)(uint64_t)(v13 - v12) * 3.3333334e-5f), 5.0f, 2.0f);
            v15 = v_fsub32x4(*(uint128_t *)a1, local_58);
            v16 = v_fmul32x4(v15, v15);
            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7))) > v14 * v14)) goto L_b9;
        }
        *(uint128_t *)a1 = local_58;
        a1->f0x10_32 = v13;
        sub_14532f100(&local_5c, v11);
        v17 = (uint32_t)sub_1405eaf60(local_5c);
        a1->f0x20_32 = v17;
        a1->f0x24_32 = 0x41000000;
        if (v17 != 0xffff) {
            a1->f0x24_32 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14a9e88c0 + 0xb4f0) + 16) + 8) + (uint64_t)v17 * 24 + 20);
        }
    }
L_b9:
    v18 = (struct s_14532ed50_36 *)sub_1405eb070(a1);
    if (v18 != NULL) {
        v19 = v18->f0x30_8;
        if (v19 == 2) {
            v20 = (struct s_14532ed50_37 *)sub_14532ebe0(v18);
            if (v20 != NULL) {
                v21 = v20->f0x1c_32;
                if (v21 != 0) {
                    v22 = (struct s_14532ed50_36 *)sub_1404e2c40(v20->f0x18_32);
                    if (v22 == NULL) {
                        v23 = 0x1ffff;
                    } else {
                        v24 = v22->f0x30_8;
                        v25 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v24 << 3));
                        v26 = (uint32_t)(((uint64_t)v22 - v25->f0x0_64) / v25->f0x8_32) & 0x1ffff;
                        v23 = (((uint32_t)v24 & 0x1f) << 17) | v26 | ((*(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2)) << 5) & 0xffc00000);
                    }
                    v27 = (struct s_14532ed50_39 *)sub_1405eb480(v23);
                    if (v27 != NULL && v27->f0x4_32 != v27->f0x0_32) {
                        v28 = v22->f0x30_8;
                        v29 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v28 << 3));
                        v30 = (uint32_t)(((uint64_t)v22 - v29->f0x0_64) / v29->f0x8_32) & 0x1ffff;
                        v31 = (((uint32_t)v28 & 0x1f) << 17) | v30 | ((*(uint32_u *)(v29->f0x28_64 + ((uint64_t)v30 << 2)) << 5) & 0xffc00000);
                        v32 = a1->f0x18_32;
                        if (v32 == v31) {
                            return;
                        }
                        if (a1->f0x1c_32 != 0) {
                            v33 = (struct s_140432a70_0 *)sub_1405eb480(v32);
                            if (v33 != NULL) {
                                sub_140432a70(v33, a1->f0x14_32);
                            }
                        }
                        a1->f0x1c_32 = v21;
                        a1->f0x18_32 = v31;
                        sub_1405eb930(v22, a1); return;
                    }
                }
            }
            v34 = *(ptr_u *)&g_14abbe7d0;
            v35 = (uint32_t)(((uint64_t)v18 - v34->f0x0_64) / v34->f0x8_32) & 0x1ffff;
            v36 = v35 + ((*(uint32_u *)(v34->f0x28_64 + (v35 << 2)) << 5) & 0xffc00000) + 0x40000;
            v37 = a1->f0x18_32;
            if (v37 == v36) {
                return;
            }
            if (a1->f0x1c_32 != 0) {
                v38 = (struct s_140432a70_0 *)sub_1405eb480(v37);
                if (v38 != NULL) {
                    sub_140432a70(v38, a1->f0x14_32);
                }
            }
            a1->f0x1c_32 = 1;
            a1->f0x18_32 = v36;
            sub_1405eb930(v18, a1); return;
        }
        if (v19 == 3) {
            if ((uint8_t)sub_1401ee8a0(v18->f0x9c_32) == 0) {
                v39 = *(ptr_u *)&g_14abbe7d8;
                v40 = (uint32_t)(((uint64_t)v18 - v39->f0x0_64) / v39->f0x8_32) & 0x1ffff;
                v36 = v40 + ((*(uint32_u *)(v39->f0x28_64 + (v40 << 2)) << 5) & 0xffc00000) + 0x60000;
                v41 = a1->f0x18_32;
                if (v41 == v36) {
                    return;
                }
                if (a1->f0x1c_32 != 0) {
                    v42 = (struct s_140432a70_0 *)sub_1405eb480(v41);
                    if (v42 != NULL) {
                        sub_140432a70(v42, a1->f0x14_32);
                    }
                }
                a1->f0x1c_32 = 2;
                a1->f0x18_32 = v36;
                sub_1405eb930(v18, a1); return;
            }
        }
    }
    if (a1->f0x1c_32 == 0) {
        return;
    }
    v43 = (struct s_140432a70_0 *)sub_1405eb480(a1->f0x18_32);
    if (v43 != NULL) {
        sub_140432a70(v43, a1->f0x14_32);
    }
    a1->f0x18_64 = 0x1ffff;
    return;
}
