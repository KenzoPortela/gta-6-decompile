#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d89ab0.h"
#include "unsorted/140004b40.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140080df0.h"
#include "unsorted/14020ab20.h"
#include "unsorted/140794e90.h"
#include "unsorted/1414209d0.h"
#include "unsorted/141502d10.h"
#include "unsorted/14184eec0.h"
#include "unsorted/141c73b70.h"
#include "unsorted/141c74310.h"
#include "unsorted/141ce5860.h"
#include "unsorted/141df78c0.h"
#include "unsorted/142617c40.h"
#include "unsorted/142617e00.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/1454d3420.h"
#include "unsorted/1454e3820.h"
#include "unsorted/145d9b7f0.h"
#include "unsorted/145d9b9e0.h"

void sub_141d89ab0(uint8_t a1, uint32_t a2, uint8_t a3, uint32_t a4)
{
    uint32_t v1, v3, v4, v5, v7, v8, v11, v12, v13, v14, v16, v17, v22, v24, v25, v26, v28, v29, v32,
        v33, v34, v35, v36, v37, v38, v39, v40, v42, v43, v46, v47, v50, v51, v52, v53, v55, v57, v59,
        v61, v63, v64, v66, v67, v70, v71, v72, v73, v74, v75, v80, v85, v87, v88, v91, v92, v93, v94,
        v95, v96, v103, v111, v113, v116, v117, v118, v119, v120, v121, v125;
    void *v2, *v9, *v23, *v30, *v41, *v48, *v56, *v62, *v65, *v68, *v78, *v83, *v86, *v89, *v99, *v102,
        *v110, *v112, *v114, *v123;
    uint128_t v6, v10, v27, v31, v44, v45, v49, v69, v90, v115;
    uint64_t v15, v19, v20, v21, v54, v60, v76, v77, v79, v81, v82, v84, v97, v98, v100, v101, v104, v105,
        v106, v109, v122, v124;
    struct s_141d89ab0_32 *v18;
    struct s_141d89ab0_33 *v58;
    struct s_141d89ab0_34 *v107;
    uint16_t v108;
    uint32_t local_54;
    uint8_t local_50[17];

    local_54 = a2;
    if (a1 == 1) {
        v1 = *(uint32_u *)&g_149165ab0;
        if (v1 == 0) {
            return;
        }
        v2 = *(ptr_u *)&g_149165ab8;
        v3 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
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
                    if (*(uint32_u *)(v9 + 16 + (v13 << 4)) != a2) goto continue_141d89b5e;
                    v14 = (v8 << 4) | v13;
                    if (v14 == -1) {
                        return;
                    }
                    v15 = (v14 != -1 ? ((v13 & 0xf) << 4) + ((uint64_t)v2 + (uint64_t)(v14 >> 4) * 272) + 16 : 0) + 8;
                    if (*(uint8_t *)(*(uint64_u *)v15 + 48) == 0) {
                        sub_1454e3820(&g_149165ac0, local_50, &local_54);
                        if (*(uint8_t *)&local_50[16] != 1) {
                            return;
                        }
                        v16 = *(uint32_u *)&local_50[12];
                        *(uint32_u *)((uint64_t)(v16 >> 4) * 80 + *(uint64_u *)local_50 + ((uint64_t)(v16 & 0xf) << 2) + 16) = local_54;
                        return;
                    }
                    v17 = local_54;
                    if (a3 != 0) {
                        sub_142617e00(v17);
                    }
                    sub_141502d10(1, *(uint64_u *)v15);
                    v18 = *(ptr_u *)v15;
                    if (v18 != NULL) {
                        if (v18->f0x2a_16 != 0) {
                            v19 = v18->f0x20_64;
                            if (v19 != 0) {
                                sub_144d9c130(v19);
                            }
                        }
                        if (v18->f0x1a_16 != 0) {
                            v20 = v18->f0x10_64;
                            if (v20 != 0) {
                                sub_144d9c130(v20);
                            }
                        }
                        if (v18->f0xa_16 != 0) {
                            v21 = v18->f0x0_64;
                            if (v21 != 0) {
                                sub_144d9c130(v21);
                            }
                        }
                        sub_144d9c130(v18);
                    }
                    v22 = *(uint32_u *)&g_149165ab0;
                    if (v22 == 0) {
                        return;
                    }
                    v23 = *(ptr_u *)&g_149165ab8;
                    v24 = ((v17 >> 16) ^ v17) * 0x85ebca6b;
                    v25 = ((v24 >> 13) ^ v24) * 0xc2b2ae35;
                    v26 = (v25 >> 16) ^ v25;
                    v27 = (uint8_t)v26 & 0x7f;
                    v28 = v26 >> 7;
                    for (;;) {
                        v29 = v28 & (v22 - 1);
                        v30 = v23 + (uint64_t)v29 * 272;
                        v31 = *(uint128_t *)v30;
                        v32 = movemask8x16(v_eq8x16(v31, v_shuffle8x16(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v32 != 0) {
                            v33 = (uint16_t)v32;
                            do {
                                v34 = ctz32(v33);
                                if (*(uint32_u *)(v30 + 16 + (v34 << 4)) != v17) goto continue_141d89dc2;
                                v35 = v34 | (v29 << 4);
                                if (v35 == -1) {
                                    return;
                                }
                                sub_140794e90(&g_149165ab0, v35); return;
                            continue_141d89dc2:
                                v36 = (v33 - 1) & v33;
                                v33 = v36;
                            } while (v33 != 0);
                        }
                        if (movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0)) != 0) {
                            return;
                        }
                        v28 = v29 + 1;
                    }
                continue_141d89b5e:
                    v37 = (v12 - 1) & v12;
                    v12 = v37;
                } while (v12 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
        return;
    }
    sub_140004b40(&g_149165a30);
    v38 = *(uint32_u *)&g_149165a50;
    if (v38 == 0) {
        sub_144d9dab0(&g_149165a30); return;
    }
    v39 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v40 = ((v39 >> 13) ^ v39) * 0xc2b2ae35;
    v41 = *(ptr_u *)&g_149165a58;
    v42 = (v40 >> 16) ^ v40;
    v43 = v42 >> 7;
    v44 = (uint8_t)v42 & 0x7f;
    v45 = v_shuffle8x16(v44, v44, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v46 = v43;
    for (;;) {
        v47 = v46 & (v38 - 1);
        v48 = v41 + (uint64_t)v47 * 208;
        v49 = *(uint128_t *)v48;
        v50 = movemask8x16(v_eq8x16(v49, v45));
        if (v50 != 0) {
            v51 = (uint16_t)v50;
            do {
                v52 = ctz32(v51);
                if (*(uint32_u *)(v48 + 16 + (uint64_t)v52 * 12) != a2) goto continue_141d89c11;
                if ((v52 | (v47 << 4)) == -1) {
                    sub_144d9dab0(&g_149165a30); return;
                }
                *(uint32_u *)&g_146be96d8 = *(uint32_u *)&g_146be96d8 + 1;
                sub_141df78c0(&g_149165a60, local_50, &local_54);
                v53 = *(uint32_u *)&local_50[12];
                if (*(uint8_t *)&local_50[16] == 0) {
                    v54 = v53 >> 4;
                    v55 = v53 & 0xf;
                    v56 = *(ptr_u *)local_50;
                } else {
                    v56 = *(ptr_u *)local_50;
                    v57 = v53 & 0xf;
                    v54 = v53 >> 4;
                    *(uint32_u *)(v56 + v54 * 272 + (v57 << 4) + 16) = a2;
                    v55 = v57;
                }
                v58 = *(ptr_u *)(v56 + v54 * 272 + (v55 << 4) + 24);
                sub_141ce5860(v58->f0x20_64, v58->f0x28_16, a2);
                sub_141df78c0(&g_149165a60, local_50, &g_146be96d8);
                v59 = *(uint32_u *)&local_50[12];
                if (*(uint8_t *)&local_50[16] == 0) {
                    v60 = v59 >> 4;
                    v61 = v59 & 0xf;
                    v62 = *(ptr_u *)local_50;
                } else {
                    v62 = *(ptr_u *)local_50;
                    v63 = v59 & 0xf;
                    v60 = v59 >> 4;
                    *(uint32_u *)(v62 + v60 * 272 + (v63 << 4) + 16) = *(uint32_u *)&g_146be96d8;
                    v61 = v63;
                }
                *(ptr_u *)(v62 + v60 * 272 + (v61 << 4) + 24) = v58;
                v64 = *(uint32_u *)&g_149165a60;
                if (v64 != 0) {
                    v65 = *(ptr_u *)&g_149165a68;
                    v66 = v43;
                    for (;;) {
                        v67 = v66 & (v64 - 1);
                        v68 = v65 + (uint64_t)v67 * 272;
                        v69 = *(uint128_t *)v68;
                        v70 = movemask8x16(v_eq8x16(v69, v45));
                        if (v70 != 0) {
                            v71 = (uint16_t)v70;
                            do {
                                v72 = ctz32(v71);
                                if (*(uint32_u *)(v68 + 16 + (v72 << 4)) != a2) goto continue_141d89ef6;
                                v73 = v72 | (v67 << 4);
                                if (v73 == -1) goto break_b59;
                                sub_140794e90(&g_149165a60, v73);
                                goto break_b59;
                            continue_141d89ef6:
                                v74 = (v71 - 1) & v71;
                                v71 = v74;
                            } while (v71 != 0);
                        }
                        if (movemask8x16(v_select8x16(v69, v_neg8x16(v69), v69) & v_ne8x16(v69, 0)) != 0) break;
                        v66 = v67 + 1;
                    }
                }
            break_b59:
                sub_14184fa20(local_50, &local_54);
                v75 = *(uint32_u *)&local_50[12];
                v76 = v75 & 0xf;
                v77 = v75 >> 4;
                if (*(uint8_t *)&local_50[16] != 0) {
                    v78 = *(ptr_u *)local_50;
                    v79 = v77 * 208 + (uint64_t)v78 + v76 * 12;
                    *(uint32_u *)(v79 + 16) = a2;
                    *(uint64_u *)(v79 + 20) = 0xfffffff;
                } else {
                    v78 = *(ptr_u *)local_50;
                }
                sub_14184fa20(local_50, &g_146be96d8);
                v80 = *(uint32_u *)&local_50[12];
                v81 = v80 & 0xf;
                v82 = v80 >> 4;
                if (*(uint8_t *)&local_50[16] != 0) {
                    v83 = *(ptr_u *)local_50;
                    v84 = v82 * 208 + (uint64_t)v83 + v81 * 12;
                    *(uint32_u *)(v84 + 16) = *(uint32_u *)&g_146be96d8;
                    *(uint64_u *)(v84 + 20) = 0xfffffff;
                } else {
                    v83 = *(ptr_u *)local_50;
                }
                sub_141420da0(v83 + v82 * 208 + v81 * 12 + 20, v78 + v77 * 208 + v76 * 12 + 20);
                v85 = *(uint32_u *)&g_149165a50;
                if (v85 != 0) {
                    v86 = *(ptr_u *)&g_149165a58;
                    v87 = v43;
                    for (;;) {
                        v88 = v87 & (v85 - 1);
                        v89 = v86 + (uint64_t)v88 * 208;
                        v90 = *(uint128_t *)v89;
                        v91 = movemask8x16(v_eq8x16(v90, v45));
                        if (v91 != 0) {
                            v92 = (uint16_t)v91;
                            do {
                                v93 = ctz32(v92);
                                if (*(uint32_u *)(v89 + 16 + (uint64_t)v93 * 12) != a2) goto continue_141d89ff9;
                                v94 = v93 | (v88 << 4);
                                if (v94 == -1) goto break_b72;
                                sub_145d9b7f0(v94);
                                goto break_b72;
                            continue_141d89ff9:
                                v95 = (v92 - 1) & v92;
                                v92 = v95;
                            } while (v92 != 0);
                        }
                        if (movemask8x16(v_select8x16(v90, v_neg8x16(v90), v90) & v_ne8x16(v90, 0)) != 0) break;
                        v87 = v88 + 1;
                    }
                }
            break_b72:
                sub_141c74010(local_50, &local_54);
                v96 = *(uint32_u *)&local_50[12];
                v97 = v96 & 0xf;
                v98 = v96 >> 4;
                if (*(uint8_t *)&local_50[16] == 0) {
                    v99 = *(ptr_u *)local_50;
                } else {
                    v99 = *(ptr_u *)local_50;
                    v100 = v98 * 400 + (uint64_t)v99 + v97 * 24;
                    *(uint32_u *)(v100 + 16) = a2;
                    *(uint64_u *)(v100 + 24) = 0;
                    *(uint32_u *)(v100 + 32) = 0;
                }
                v101 = v98 * 400 + (uint64_t)v99 + v97 * 24;
                v102 = (void *)(v101 + 24);
                sub_141c74010(local_50, &g_146be96d8);
                v103 = *(uint32_u *)&local_50[12];
                v104 = v103 & 0xf;
                v105 = v103 >> 4;
                if (*(uint8_t *)&local_50[16] != 1) {
                    v106 = v105 * 400 + *(uint64_u *)local_50 + v104 * 24;
                    v107 = (struct s_141d89ab0_34 *)(v106 + 24);
                    v108 = *(uint16_u *)(v106 + 34);
                    if (v108 != 0) {
                        sub_141c74310(v107->f0x0_64, v108);
                    }
                } else {
                    v109 = v105 * 400 + *(uint64_u *)local_50 + v104 * 24;
                    v107 = (struct s_141d89ab0_34 *)(v109 + 24);
                    *(uint32_u *)(v109 + 16) = *(uint32_u *)&g_146be96d8;
                    v107->f0x0_64 = 0;
                    *(uint32_u *)(v109 + 32) = 0;
                }
                v107->f0x0_64 = *(uint64_u *)v102;
                v110 = (void *)(v101 + 32);
                v107->f0x8_32 = *(uint32_u *)v110;
                *(uint64_u *)v102 = 0;
                *(uint32_u *)v110 = 0;
                v111 = *(uint32_u *)&g_149165aa0;
                if (v111 != 0) {
                    v112 = *(ptr_u *)&g_149165aa8;
                    for (;;) {
                        v113 = v43 & (v111 - 1);
                        v114 = v112 + (uint64_t)v113 * 400;
                        v115 = *(uint128_t *)v114;
                        v116 = movemask8x16(v_eq8x16(v115, v45));
                        if (v116 != 0) {
                            v117 = (uint16_t)v116;
                            do {
                                v118 = ctz32(v117);
                                if (*(uint32_u *)(v114 + 16 + (uint64_t)v118 * 24) != a2) goto continue_141d8a16b;
                                v119 = v118 | (v113 << 4);
                                if (v119 == -1) goto break_b88;
                                sub_145d9b9e0(v119);
                                goto break_b88;
                            continue_141d8a16b:
                                v120 = (v117 - 1) & v117;
                                v117 = v120;
                            } while (v117 != 0);
                        }
                        if (movemask8x16(v_select8x16(v115, v_neg8x16(v115), v115) & v_ne8x16(v115, 0)) != 0) break;
                        v43 = v113 + 1;
                    }
                }
            break_b88:
                if (a4 == 0) {
                    sub_142617c40(a2, *(uint32_u *)&g_146be96d8);
                    sub_144d9dab0(&g_149165a30); return;
                }
                sub_1454d3420(&g_149165af8, local_50, &g_146be96d8);
                v121 = *(uint32_u *)&local_50[12];
                if (*(uint8_t *)&local_50[16] == 0) {
                    v122 = v121 >> 4;
                    v123 = *(ptr_u *)local_50;
                    v124 = v121 & 0xf;
                } else {
                    v123 = *(ptr_u *)local_50;
                    v124 = v121 & 0xf;
                    v122 = v121 >> 4;
                    *(uint32_u *)(v123 + v122 * 144 + (v124 << 3) + 16) = *(uint32_u *)&g_146be96d8;
                }
                *(uint32_u *)(v123 + v122 * 144 + (v124 << 3) + 20) = a4;
                sub_142617c40(a2, *(uint32_u *)&g_146be96d8);
                sub_144d9dab0(&g_149165a30); return;
            continue_141d89c11:
                v125 = (v51 - 1) & v51;
                v51 = v125;
            } while (v51 != 0);
        }
        if (movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0)) != 0) break;
        v46 = v47 + 1;
    }
    sub_144d9dab0(&g_149165a30); return;
}
