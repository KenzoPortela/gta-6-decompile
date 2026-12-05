#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419488b0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400065c0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140037f30.h"
#include "unsorted/14014ca70.h"
#include "unsorted/140bbed00.h"
#include "unsorted/140f57fb0.h"
#include "unsorted/141435ae0.h"
#include "unsorted/141478650.h"
#include "unsorted/1420364a0.h"
#include "unsorted/1435e8f80.h"
#include "unsorted/14513b900.h"
#include "unsorted/14545bd70.h"
#include "unsorted/1455db8cc.h"

int32_t sub_1419488b0(struct s_1419488b0_0 *a1)
{
    uint64_t r11;
    struct s_1419488b0_33 *v1;
    struct s_1419488b0_34 *v2;
    bool v3, v132;
    uint16_t v4, v8, v27, v30, v47, v50, v63, v66, v67, v73, v75, v77, v78, v79, v84, v86, v88, v89, v90,
        v91, v93, v94, v99, v102, v103, v104, v109, v130, v134, v137, v139;
    uint8_t v5, v69, v70, v71, v72, v81, v82, v83, v96, v97, v98, v106, v107, v108;
    struct s_1419488b0_60 *v6;
    uint64_t v7;
    uint32_t v9, v11, v12, v14, v15, v16, v17, v20, v21, v24, v25, v26, v28, v29, v31, v32, v34, v35,
        v36, v37, v40, v41, v44, v45, v46, v48, v49, v56, v62, v68, v74, v76, v80, v85, v87, v95, v100,
        v101, v105, v110, v111, v112, v113, v114, v115, v123, v126;
    struct s_1419488b0_35 *v10;
    void *v13, *v18, *v22, *v33, *v38, *v42, *v120, *v121, *v122, *v125, *v128, *v129, *v136, *v138;
    uint128_t v19, v23, v39, v43;
    struct s_1419488b0_40 *v51;
    struct s_1419488b0_41 *v52;
    struct s_1419488b0_37 *v53;
    struct s_1419488b0_38 *v54;
    struct s_1419488b0_39 *v55, *v61;
    struct s_1419488b0_44 *v57;
    struct s_1419488b0_45 *v58;
    struct s_1419488b0_42 *v59;
    struct s_1419488b0_43 *v60;
    struct s_1419488b0_46 *v64;
    struct s_1419488b0_47 *v65;
    struct s_1419488b0_50 *v92;
    struct s_1419488b0_53 *v116;
    struct s_1419488b0_54 *v117;
    struct s_1419488b0_55 *v118;
    struct s_1419488b0_56 *v119;
    struct s_1419488b0_59 *v124, *v127, *v131, *v133, *v135;
    uint16_t local_dc;
    uint8_t local_d9;
    uint32_t local_d8;
    uint16_t local_d4;
    uint16_t local_d2;
    uint16_t local_d0;
    uint16_t local_ce;
    uint16_t local_cc;
    uint8_t local_c9[1];
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint8_t local_b0[24];
    uint8_t local_98[24];
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;

    v1 = *(ptr_u *)&g_14a9e88c0;
    *(ptr_u *)local_98 = &local_70;
    *(ptr_u *)&local_98[8] = &local_78;
    local_70 = (uint64_t)local_c9;
    local_78 = (uint64_t)local_c9;
    local_80 = (uint64_t)a1;
    *(ptr_u *)&local_98[16] = &local_80;
    v2 = (struct s_1419488b0_34 *)v1->f0xb4f0_64;
    v3 = a1->f0x24_16 != 0xffff;
    if (v3) {
        v4 = a1->f0x24_16;
        if (v4 > 4799) {
            v5 = 0;
        } else {
            v6 = *(ptr_u *)((void *)v1 + ((uint64_t)v4 << 3) + 3120);
            if (v6 == NULL) {
                v5 = 0;
            } else {
                v5 = (v6->f0x48_16 | v6->f0x8_16) != 0;
            }
        }
    } else {
        local_58 = *(uint128_t *)((void *)a1 + 16);
        v5 = (uint8_t)sub_14545bd70(v1, &local_58, 100.0f);
    }
    if (a1->f0x20_16 == 0xffff) {
        local_68 = *(uint128_t *)a1;
        v7 = sub_14545bd70(v1, &local_68, 100.0f);
        v8 = 0xffff;
    } else {
        v9 = a1->f0x20_32;
        if ((uint16_t)v9 > 4799) {
            return 0;
        }
        v10 = *(ptr_u *)((void *)v1 + ((uint64_t)(uint16_t)v9 << 3) + 3120);
        if (v10 == NULL) {
            return 0;
        }
        v7 = ((uint64_t)v10 & 0xffffffffffffff00) | (uint8_t)((v10->f0x48_16 | v10->f0x8_16) != 0);
        v8 = v9;
    }
    if ((v5 & (uint8_t)v7) != 1) {
        return 0;
    }
    if (!v3) {
        if ((uint8_t)sub_141949720(local_98, a1, 1) == 0) {
            return 0;
        }
        v8 = a1->f0x20_16;
        r11 = __clobbered_r11;
    }
    if (v8 == 0xffff) {
        if ((uint8_t)sub_141949720(local_98, a1, 0) == 0) {
            return 0;
        }
        r11 = __clobbered_r11;
    }
    v11 = a1->f0x24_32;
    v12 = v11 >> 16;
    v13 = *(ptr_u *)*(uint64_u *)((void *)v1 + ((uint64_t)(uint16_t)v11 << 3) + 3120);
    *(uint64_u *)local_b0 = 0;
    local_b8 = 0;
    if ((*(uint8_t *)(v13 + (uint64_t)v12 * 52 + 13) & 1) != 0) {
        v14 = v1->f0xb500_32;
        if (v14 != 0) {
            v15 = (v12 ^ v11) * 0x85ebca6b;
            v16 = ((v15 >> 13) ^ v15) * 0xc2b2ae35;
            v17 = (v16 >> 16) ^ v16;
            v18 = (void *)v1->f0xb510_64;
            v19 = (uint8_t)v17 & 0x7f;
            v20 = v17 >> 7;
            for (;;) {
                v21 = v20 & (v14 - 1);
                v22 = v18 + (uint64_t)v21 * 144;
                v23 = *(uint128_t *)v22;
                v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v24 != 0) {
                    r11 = (uint16_t)v24;
                    for (;;) {
                        v25 = ctz32((uint32_t)r11);
                        if (*(uint32_u *)(v22 + ((uint64_t)v25 << 3) + 16) != v11) goto continue_141949333;
                        v26 = (v21 << 4) | v25;
                        if (v26 == -1) goto break_b15;
                        v27 = *(uint16_u *)(v18 + (uint64_t)(v26 >> 4) * 144 + ((uint64_t)(v25 & 0xf) << 3) + 20);
                        a1->f0x24_16 = 0;
                        a1->f0x26_16 = v27;
                        goto break_b15;
                    continue_141949333:
                        v28 = ((uint32_t)r11 - 1) & (uint32_t)r11;
                        if (v28 != 0) {
                            r11 = v28;
                        } else {
                            r11 = v28;
                            break;
                        }
                    }
                }
                if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) break;
                v20 = v21 + 1;
            }
        }
    } else {
        if ((uint8_t)sub_141949440(v11, 1, local_b0, &local_b8, &local_cc, &local_ce) == 0) {
            return 0;
        }
        v29 = *(uint32_u *)(v2->f0x0_64 + 4);
        a1->f0x24_16 = 0;
        v30 = v29 - 2;
        r11 = __clobbered_r11;
        a1->f0x26_16 = v30;
    }
break_b15:
    v31 = a1->f0x20_32;
    v32 = v31 >> 16;
    v33 = *(ptr_u *)*(uint64_u *)((void *)v1 + ((uint64_t)(uint16_t)v31 << 3) + 3120);
    local_c0 = 0;
    local_c8 = 0;
    if ((*(uint8_t *)(v33 + (uint64_t)v32 * 52 + 13) & 1) != 0) {
        v34 = v1->f0xb500_32;
        if (v34 != 0) {
            v35 = (v32 ^ v31) * 0x85ebca6b;
            v36 = ((v35 >> 13) ^ v35) * 0xc2b2ae35;
            v37 = (v36 >> 16) ^ v36;
            v38 = (void *)v1->f0xb510_64;
            v39 = (uint8_t)v37 & 0x7f;
            v40 = v37 >> 7;
            for (;;) {
                v41 = v40 & (v34 - 1);
                v42 = v38 + (uint64_t)v41 * 144;
                v43 = *(uint128_t *)v42;
                v44 = movemask8x16(v_eq8x16(v43, v_shuffle8x16(v39, v39, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v44 != 0) {
                    r11 = (uint16_t)v44;
                    for (;;) {
                        v45 = ctz32((uint32_t)r11);
                        if (*(uint32_u *)(v42 + ((uint64_t)v45 << 3) + 16) != v31) goto continue_141949357;
                        v46 = (v41 << 4) | v45;
                        if (v46 == -1) goto break_b19;
                        v47 = *(uint16_u *)(v38 + (uint64_t)(v46 >> 4) * 144 + ((uint64_t)(v45 & 0xf) << 3) + 20);
                        a1->f0x20_16 = 0;
                        a1->f0x22_16 = v47;
                        goto break_b19;
                    continue_141949357:
                        v48 = ((uint32_t)r11 - 1) & (uint32_t)r11;
                        if (v48 != 0) {
                            r11 = v48;
                        } else {
                            r11 = v48;
                            break;
                        }
                    }
                }
                if (movemask8x16(v_select8x16(v43, v_neg8x16(v43), v43) & v_ne8x16(v43, 0)) != 0) break;
                v40 = v41 + 1;
            }
        }
    } else {
        if ((uint8_t)sub_141949440(v31, 0, &local_c0, &local_c8, &local_d0, &local_d2) == 0) {
            return 0;
        }
        v49 = *(uint32_u *)(v2->f0x0_64 + 4);
        a1->f0x20_16 = 0;
        v50 = v49 - 1;
        r11 = __clobbered_r11;
        a1->f0x22_16 = v50;
    }
break_b19:
    if (*(uint16_u *)&g_148d7ab98 == 0xffff) {
        v51 = NULL;
        v52 = NULL;
    } else if (*(uint16_u *)&g_148d7ab9c == 0xffff) {
        v51 = NULL;
        v52 = NULL;
    } else {
        v53 = *(ptr_u *)local_b0;
        if (v53 == NULL) {
            v51 = NULL;
            v52 = NULL;
        } else {
            v54 = (struct s_1419488b0_38 *)local_b8;
            if (v54 == NULL) {
                v51 = NULL;
                v52 = NULL;
            } else {
                v55 = (struct s_1419488b0_39 *)v2->f0x8_64;
                v56 = v55->f0x4_32;
                v51 = (struct s_1419488b0_40 *)(v55->f0x8_64 + (uint64_t)(v56 - 2) * 20);
                v51->f0x6_8 = v53->f0x6_8;
                v51->f0x7_8 = v53->f0x7_8;
                v51->f0x8_8 = v53->f0x8_8;
                v51->f0xc_32 = v53->f0xc_32;
                v51->f0x4_16 = v53->f0x4_16;
                v51->f0x0_32 = v53->f0x0_32;
                v51->f0xa_16 = v53->f0xa_16;
                v51->f0x10_16 = v53->f0x10_16;
                v51->f0x4_16 = local_cc;
                v51->f0x0_32 = a1->f0x24_32;
                v52 = (struct s_1419488b0_41 *)(*(uint64_u *)(v2->f0x8_64 + 8) + (uint64_t)(v56 - 1) * 20);
                v52->f0x6_8 = v54->f0x6_8;
                v52->f0x7_8 = v54->f0x7_8;
                v52->f0x8_8 = v54->f0x8_8;
                v52->f0xc_32 = v54->f0xc_32;
                v52->f0x4_16 = v54->f0x4_16;
                v52->f0x0_32 = v54->f0x0_32;
                v52->f0xa_16 = v54->f0xa_16;
                v52->f0x10_16 = v54->f0x10_16;
                v52->f0x4_16 = local_ce;
                v52->f0x0_32 = a1->f0x24_32;
            }
        }
    }
    if (*(uint16_u *)&g_148d7aba0 == 0xffff) {
        v57 = NULL;
        v58 = NULL;
    } else if (*(uint16_u *)&g_148d7aba4 == 0xffff) {
        v57 = NULL;
        v58 = NULL;
    } else {
        v59 = (struct s_1419488b0_42 *)local_c0;
        if (v59 == NULL) {
            v57 = NULL;
            v58 = NULL;
        } else {
            v60 = (struct s_1419488b0_43 *)local_c8;
            if (v60 == NULL) {
                v57 = NULL;
                v58 = NULL;
            } else {
                v61 = (struct s_1419488b0_39 *)v2->f0x8_64;
                v62 = v61->f0x4_32;
                v57 = (struct s_1419488b0_44 *)(v61->f0x8_64 + (uint64_t)(v62 - 4) * 20);
                v57->f0x6_8 = v59->f0x6_8;
                v57->f0x7_8 = v59->f0x7_8;
                v57->f0x8_8 = v59->f0x8_8;
                v57->f0xc_32 = v59->f0xc_32;
                v57->f0x4_16 = v59->f0x4_16;
                v57->f0x0_32 = v59->f0x0_32;
                v57->f0xa_16 = v59->f0xa_16;
                v57->f0x10_16 = v59->f0x10_16;
                v57->f0x4_16 = local_d0;
                v57->f0x0_32 = a1->f0x20_32;
                v58 = (struct s_1419488b0_45 *)(*(uint64_u *)(v2->f0x8_64 + 8) + (uint64_t)(v62 - 3) * 20);
                v58->f0x6_8 = v60->f0x6_8;
                v58->f0x7_8 = v60->f0x7_8;
                v58->f0x8_8 = v60->f0x8_8;
                v58->f0xc_32 = v60->f0xc_32;
                v58->f0x4_16 = v60->f0x4_16;
                v58->f0x0_32 = v60->f0x0_32;
                v58->f0xa_16 = v60->f0xa_16;
                v58->f0x10_16 = v60->f0x10_16;
                v58->f0x4_16 = local_d2;
                v58->f0x0_32 = a1->f0x20_32;
            }
        }
    }
    v63 = *(uint16_u *)&g_148d7ab98;
    *(ptr_u *)&local_b0[8] = v2;
    *(ptr_u *)&local_b0[16] = a1;
    if (v63 != 0xffff && *(uint16_u *)&g_148d7ab9c != 0xffff) {
        v64 = *(ptr_u *)local_b0;
        if (v64 != NULL) {
            v65 = (struct s_1419488b0_47 *)local_b8;
            if (v65 != NULL) {
                v66 = v51->f0x4_16;
                v67 = v51->f0xa_16;
                v68 = v51->f0x0_32;
                v69 = v51->f0x6_8;
                v70 = v51->f0x7_8;
                v71 = v51->f0x8_8;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    local_d8 = v68;
                    local_dc = v66;
                    local_d4 = v67;
                    local_d9 = v71;
                    sub_1455db994();
                    v72 = local_d9;
                    v73 = local_dc;
                    v74 = local_d8;
                    v75 = local_d4;
                } else {
                    v72 = v71;
                    v73 = v66;
                    v74 = v68;
                    v75 = v67;
                }
                v76 = v51->f0xc_32;
                v77 = v51->f0x10_16;
                v51->f0x6_8 = v64->f0x6_8;
                v51->f0x7_8 = v64->f0x7_8;
                v51->f0x8_8 = v64->f0x8_8;
                v51->f0xc_32 = v64->f0xc_32;
                v51->f0x4_16 = v64->f0x4_16;
                v51->f0x0_32 = v64->f0x0_32;
                v51->f0xa_16 = v64->f0xa_16;
                v51->f0x10_16 = v64->f0x10_16;
                v64->f0x6_8 = v69;
                v64->f0x7_8 = v70;
                v64->f0x8_8 = v72;
                v64->f0xc_32 = v76;
                v64->f0x4_16 = v73;
                v64->f0x0_32 = v74;
                v64->f0xa_16 = v75;
                v64->f0x10_16 = v77;
                v78 = v52->f0x4_16;
                v79 = v52->f0xa_16;
                v80 = v52->f0x0_32;
                v81 = v52->f0x6_8;
                v82 = v52->f0x7_8;
                v83 = v52->f0x8_8;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    local_d8 = v80;
                    local_dc = v78;
                    sub_1455db994();
                    v84 = local_dc;
                    v85 = local_d8;
                } else {
                    v84 = v78;
                    v85 = v80;
                }
                v86 = v52->f0x10_16;
                v87 = v52->f0xc_32;
                v52->f0x6_8 = v65->f0x6_8;
                v52->f0x7_8 = v65->f0x7_8;
                v52->f0x8_8 = v65->f0x8_8;
                v52->f0xc_32 = v65->f0xc_32;
                v52->f0x4_16 = v65->f0x4_16;
                v52->f0x0_32 = v65->f0x0_32;
                v52->f0xa_16 = v65->f0xa_16;
                v52->f0x10_16 = v65->f0x10_16;
                v65->f0x6_8 = v81;
                v65->f0x7_8 = v82;
                v65->f0x8_8 = v83;
                v65->f0xc_32 = v87;
                v65->f0x4_16 = v84;
                v65->f0x0_32 = v85;
                v65->f0xa_16 = v79;
                v65->f0x10_16 = v86;
            }
        }
    }
    v88 = *(uint16_u *)&g_148d7aba0;
    v89 = *(uint16_u *)&g_148d7aba4;
    if (((v89 == 0xffff) | (v88 == 0xffff)) != 0) {
        v90 = v88;
        v91 = v89;
    } else {
        v92 = (struct s_1419488b0_50 *)local_c0;
        if (v92 == NULL) {
            v90 = v88;
            v91 = v89;
        } else {
            v52 = (struct s_1419488b0_41 *)local_c8;
            if (v52 == NULL) {
                v90 = v88;
                v91 = v89;
            } else {
                v93 = v57->f0x4_16;
                v94 = v57->f0xa_16;
                v95 = v57->f0x0_32;
                v96 = v57->f0x6_8;
                v97 = v57->f0x7_8;
                v98 = v57->f0x8_8;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    local_d8 = v95;
                    local_dc = v93;
                    sub_1455db994();
                    v99 = local_dc;
                    v100 = local_d8;
                } else {
                    v99 = v93;
                    v100 = v95;
                }
                v101 = v57->f0xc_32;
                v102 = v57->f0x10_16;
                v57->f0x6_8 = v92->f0x6_8;
                v57->f0x7_8 = v92->f0x7_8;
                v57->f0x8_8 = v92->f0x8_8;
                v57->f0xc_32 = v92->f0xc_32;
                v57->f0x4_16 = v92->f0x4_16;
                v57->f0x0_32 = v92->f0x0_32;
                v57->f0xa_16 = v92->f0xa_16;
                v57->f0x10_16 = v92->f0x10_16;
                v92->f0x6_8 = v96;
                v92->f0x7_8 = v97;
                v92->f0x8_8 = v98;
                v92->f0xc_32 = v101;
                v92->f0x4_16 = v99;
                v92->f0x0_32 = v100;
                v92->f0xa_16 = v94;
                v92->f0x10_16 = v102;
                v103 = v58->f0x4_16;
                v104 = v58->f0xa_16;
                v105 = v58->f0x0_32;
                v106 = v58->f0x6_8;
                v107 = v58->f0x7_8;
                v108 = v58->f0x8_8;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v109 = v58->f0x10_16;
                v110 = v58->f0xc_32;
                v58->f0x6_8 = v52->f0x6_8;
                v58->f0x7_8 = v52->f0x7_8;
                v58->f0x8_8 = v52->f0x8_8;
                v58->f0xc_32 = v52->f0xc_32;
                v58->f0x4_16 = v52->f0x4_16;
                v58->f0x0_32 = v52->f0x0_32;
                v58->f0xa_16 = v52->f0xa_16;
                v58->f0x10_16 = v52->f0x10_16;
                v52->f0x6_8 = v106;
                v52->f0x7_8 = v107;
                v52->f0x8_8 = v108;
                v52->f0xc_32 = v110;
                v52->f0x4_16 = v103;
                v52->f0x0_32 = v105;
                v52->f0xa_16 = v104;
                v52->f0x10_16 = v109;
                v90 = *(uint16_u *)&g_148d7aba0;
                v91 = *(uint16_u *)&g_148d7aba4;
            }
        }
    }
    v111 = ((uint64_t)v52 & 0xffffffffffffff00) | 1;
    if (v90 == 0xffff || v91 == 0xffff) {
        return v111;
    }
    v112 = *(uint32_u *)&g_148d7aba0;
    v113 = *(uint32_u *)&g_148d7aba4;
    v114 = *(uint32_u *)&g_148d7ab98;
    v115 = *(uint32_u *)&g_148d7ab9c;
    if (((v113 ^ v115) | (v112 ^ v114)) != 0 && ((v112 ^ v115) | (v113 ^ v114)) != 0) {
        return v111;
    }
    v116 = (struct s_1419488b0_53 *)local_c0;
    if (v116 == NULL) {
        return v111;
    }
    v117 = (struct s_1419488b0_54 *)local_c8;
    v118 = *(ptr_u *)&local_b0[16];
    if (v117 == NULL) {
        return v111;
    }
    v119 = *(ptr_u *)&local_b0[8];
    v120 = *(ptr_u *)(v119->f0x0_64 + 8);
    v121 = *(ptr_u *)(v119->f0x8_64 + 8);
    v122 = v120 + (uint64_t)v118->f0x22_16 * 60;
    v123 = *(uint32_u *)(v122 + 56);
    v124 = v121 + (uint64_t)(v123 + 1) * 20;
    v125 = v120 + (uint64_t)v118->f0x26_16 * 60;
    v126 = *(uint32_u *)(v125 + 56);
    v127 = v121 + (uint64_t)v126 * 20;
    v128 = v121 + (uint64_t)v123 * 20;
    v129 = v128 + 4;
    v130 = *(uint16_u *)v129;
    v131 = v121 + (uint64_t)(v126 + 1) * 20;
    v132 = ((v112 ^ v115) | (v113 ^ v114)) == 0;
    v133 = v132 ? v131 : v127;
    v134 = v133->f0x4_16;
    v135 = v132 ? v127 : v131;
    if (v130 >= v134) {
        if (v130 <= v134) {
            return v111;
        }
        v136 = v125 + 20;
        *(uint32_u *)v128 = *(uint32_u *)v136;
        v137 = v130 - v134;
        *(uint16_u *)v129 = v137;
        v138 = v122 + 20;
        v135->f0x0_32 = *(uint32_u *)v138;
        v135->f0x4_16 = v137;
        v129 = (void *)v133 + 4;
        v135 = v124;
    } else {
        v138 = v125 + 20;
        v124->f0x0_32 = *(uint32_u *)v138;
        v139 = v134 - v130;
        v124->f0x4_16 = v139;
        v136 = v122 + 20;
        v133->f0x0_32 = *(uint32_u *)v136;
        v133->f0x4_16 = v139;
    }
    v116->f0x0_32 = *(uint32_u *)v136;
    v116->f0x4_16 = *(uint16_u *)v129;
    v117->f0x0_32 = *(uint32_u *)v138;
    v117->f0x4_16 = v135->f0x4_16;
    return v111;
}

int32_t sub_141949440(uint32_t a1, uint8_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v3, *v8, *v9, *v14, *v15, *v23, *v28, *v30, *v33;
    uint64_t v2, v11, v17, v22, v25, v29, v32, v34;
    struct s_141949440_32 *v4;
    struct s_141949440_33 *v5;
    struct s_141949440_34 *v6;
    uint8_t v7, v13, v20;
    uint32_t v10, v16, v19, v24;
    struct s_141949440_37 *v12, *v31;
    struct s_141949440_38 *v18, *v27;
    struct s_141949440_35 *v21;
    uint128_t v26;
    uint8_t local_51;
    uint64_t local_50;
    uint64_t local_48;

    v1 = *(ptr_u *)&g_14a9e88c0;
    v2 = a6;
    v3 = (void *)a5;
    local_51 = a2;
    v4 = *(ptr_u *)(v1 + 0xb4f0);
    local_48 = 0;
    local_50 = 0;
    sub_1420364a0(a1, &local_48, &local_50, v3, v2);
    v5 = (struct s_141949440_33 *)local_48;
    v6 = (struct s_141949440_34 *)local_50;
    if (((v6 != NULL) & (v5 != NULL)) != 1) {
        return 0;
    }
    v7 = v5->f0x2c_8;
    if (v7 != 0) {
        v8 = *(ptr_u *)(v4->f0x8_64 + 8);
        v9 = *(ptr_u *)(v4->f0x0_64 + 8);
        v10 = v5->f0x38_32;
        v11 = v7;
        do {
            v12 = v8 + (uint64_t)v10 * 20;
            if ((uint64_t)*(uint16_u *)((void *)v12 + 2) * 60 + (uint64_t)v9 == (uint64_t)v6) {
                *(ptr_u *)a3 = v12;
                break;
            }
            v10 = v10 + 1;
            v11 = v11 - 1;
        } while (v11 != 0);
    }
    v13 = v6->f0x2c_8;
    if (v13 != 0) {
        v14 = *(ptr_u *)(v4->f0x8_64 + 8);
        v15 = *(ptr_u *)(v4->f0x0_64 + 8);
        v16 = v6->f0x38_32;
        v17 = v13;
        do {
            v18 = v14 + (uint64_t)v16 * 20;
            if ((uint64_t)*(uint16_u *)((void *)v18 + 2) * 60 + (uint64_t)v15 == (uint64_t)v5) {
                *(ptr_u *)a4 = v18;
                break;
            }
            v16 = v16 + 1;
            v17 = v17 - 1;
        } while (v17 != 0);
    }
    if (*(uint64_u *)a4 == 0 || *(uint64_u *)a3 == 0) {
        v19 = 0;
    } else {
        v20 = local_51;
        v21 = (struct s_141949440_35 *)v4->f0x0_64;
        v22 = v21->f0x8_64 + (uint64_t)(~(uint32_t)v20 + v21->f0x4_32) * 60;
        v23 = (void *)(v22 + 20);
        v24 = *(uint32_u *)v23;
        *(uint32_u *)(v22 + 52) = a1;
        v25 = *(uint64_u *)*(uint64_u *)(v1 + ((uint64_t)(uint16_t)a1 << 3) + 3120) + (uint64_t)(a1 >> 16) * 52;
        *(uint64_u *)v22 = *(uint64_u *)v25;
        *(uint32_u *)(v22 + 8) = *(uint32_u *)(v25 + 8);
        *(uint64_u *)(v22 + 12) = *(uint64_u *)(v25 + 12);
        v26 = *(uint128_u *)(v25 + 20);
        *(uint128_u *)(v22 + 32) = *(uint128_u *)(v25 + 32);
        *(uint128_u *)v23 = v26;
        *(uint32_u *)(v22 + 48) = *(uint32_u *)(v25 + 48);
        *(uint8_t *)(v22 + 44) = 2;
        *(uint32_u *)v23 = v24;
        v27 = *(ptr_u *)a4;
        v28 = (void *)(v22 + 56);
        v29 = *(uint64_u *)(v4->f0x8_64 + 8) + (uint64_t)*(uint32_u *)v28 * 20;
        *(uint8_t *)(v29 + 6) = v27->f0x6_8;
        *(uint8_t *)(v29 + 7) = v27->f0x7_8;
        *(uint8_t *)(v29 + 8) = v27->f0x8_8;
        *(uint32_u *)(v29 + 12) = v27->f0xc_32;
        v30 = (void *)(v29 + 4);
        *(uint16_u *)v30 = v27->f0x4_16;
        *(uint32_u *)v29 = v27->f0x0_32;
        *(uint16_u *)(v29 + 10) = v27->f0xa_16;
        *(uint16_u *)(v29 + 16) = v27->f0x10_16;
        *(uint16_u *)v30 = *(uint16_u *)a5;
        *(uint32_u *)v29 = v5->f0x14_32;
        v31 = *(ptr_u *)a3;
        v32 = *(uint64_u *)(v4->f0x8_64 + 8) + (uint64_t)(*(uint32_u *)v28 + 1) * 20;
        *(uint8_t *)(v32 + 6) = v31->f0x6_8;
        *(uint8_t *)(v32 + 7) = v31->f0x7_8;
        *(uint8_t *)(v32 + 8) = v31->f0x8_8;
        *(uint32_u *)(v32 + 12) = v31->f0xc_32;
        v33 = (void *)(v32 + 4);
        *(uint16_u *)v33 = v31->f0x4_16;
        *(uint32_u *)v32 = v31->f0x0_32;
        *(uint16_u *)(v32 + 10) = v31->f0xa_16;
        *(uint16_u *)(v32 + 16) = v31->f0x10_16;
        *(uint16_u *)v33 = *(uint16_u *)a6;
        *(uint32_u *)v32 = v6->f0x14_32;
        v34 = (uint64_t)(v20 ^ 1) << 3;
        *(uint32_u *)(g_148d7ab98 + v34) = v5->f0x14_32;
        *(uint32_u *)(g_148d7ab9c + v34) = v6->f0x14_32;
        v19 = 1;
    }
    return v19;
}

int32_t sub_141949720(struct s_141949720_0 *a1, struct s_141949720_1 *a2, uint8_t a3)
{
    void *v1, *v10, *v12;
    bool v2;
    uint32_t v3, v4, v6, v7, v9, v11;
    uint64_t v5, v8;
    uint8_t local_138[104];
    uint8_t local_c8[116];
    uint128_t local_48;
    uint128_t local_38;

    sub_14014cfe0(local_138);
    v1 = (void *)a2 + ((uint32_t)a3 << 4);
    *(uint128_t *)local_138 = *(uint128_t *)v1;
    *(uint32_u *)&local_138[16] = 0x42c80000;
    *(uint32_u *)&local_138[100] = 0x40200000;
    *(uint32_u *)&local_138[28] = ((a2->f0x4c_32 & 0x48) | (*(uint32_u *)&local_138[28] & 0xffffffb7)) ^ 0x48;
    if (a2->f0x8a_8 == 1) {
        *(uint8_t *)&local_138[48] = *(uint8_t *)&local_138[48] | 1;
    }
    if (a2->f0x90_8 == 1) {
        *(uint8_t *)&local_138[50] = *(uint8_t *)&local_138[50] | 1;
    }
    v2 = a3 == 0;
    if (v2) {
        v3 = a2->f0x5c_32;
    } else if (a2->f0x8c_8 != 0) {
        v3 = 0x3fff;
    } else {
        v3 = a2->f0x5c_32;
    }
    *(uint32_u *)&local_138[52] = v3;
    if (a2->f0x8d_8 == 1) {
        v4 = v3 & 0xffffefff;
        *(uint32_u *)&local_138[52] = v4;
        v3 = v4;
    }
    if (a2->f0x8e_8 == 1) {
        *(uint32_u *)&local_138[52] = v3 & 0xfffff7ff;
    }
    if (a2->f0x8f_8 == 1) {
        *(uint8_t *)&local_138[32] = *(uint8_t *)&local_138[32] | 0xc0;
    }
    v5 = sub_14014cec0(local_138);
    if ((uint8_t)v5 == 0) {
        sub_140bbed00(local_c8);
        *(uint128_t *)local_c8 = *(uint128_t *)v1;
        *(uint32_u *)&local_c8[16] = 0x42c80000;
        *(uint32_u *)&local_c8[64] = ((a2->f0x4c_32 & 0x48) | (*(uint32_u *)&local_c8[64] & 0xffffffb7)) ^ 0x48;
        if (a2->f0x8a_8 == 1) {
            *(uint8_t *)&local_c8[84] = *(uint8_t *)&local_c8[84] | 1;
        }
        if (a2->f0x90_8 == 1) {
            *(uint8_t *)&local_c8[86] = *(uint8_t *)&local_c8[86] | 1;
        }
        if (v2) {
            v6 = a2->f0x5c_32;
        } else if (a2->f0x8c_8 != 0) {
            v6 = 0x3fff;
        } else {
            v6 = a2->f0x5c_32;
        }
        *(uint32_u *)&local_c8[88] = v6;
        if (a2->f0x8d_8 == 1) {
            v7 = v6 & 0xffffefff;
            *(uint32_u *)&local_c8[88] = v7;
            v6 = v7;
        }
        if (a2->f0x8e_8 == 1) {
            *(uint32_u *)&local_c8[88] = v6 & 0xfffff7ff;
        }
        if (a2->f0x8f_8 == 1) {
            *(uint8_t *)&local_c8[68] = *(uint8_t *)&local_c8[68] | 0xc0;
        }
        v8 = sub_14513b900(local_c8);
        if ((uint8_t)v8 == 0) {
            return v8;
        }
        v9 = *(uint32_u *)&local_c8[112];
        if (v2) {
            a2->f0x20_32 = v9;
        } else {
            a2->f0x24_32 = v9;
            if (a2->f0x91_8 == 1) {
                a2->f0x70_32 = 0;
                v10 = (void *)a1->f0x10_64;
                local_48 = *(uint128_t *)((void *)a2 + 16);
                sub_1435e8f80(v10, v9, &local_48);
                v8 = (uint32_t)v8;
            }
        }
    } else {
        v11 = *(uint32_u *)&local_138[56];
        if (v2) {
            a2->f0x20_32 = v11;
        } else {
            a2->f0x24_32 = v11;
            if (a2->f0x91_8 != 1) {
                return (v5 & 0xffffffffffffff00) | 1;
            }
            a2->f0x70_32 = 0;
            v12 = (void *)a1->f0x10_64;
            local_38 = *(uint128_t *)((void *)a2 + 16);
            v5 = sub_1435e8f80(v12, v11, &local_38);
        }
        v8 = (v5 & 0xffffffffffffff00) | 1;
    }
    return v8;
}
