#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14551b810.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400c69e0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1405909f0.h"
#include "unsorted/140590a60.h"
#include "unsorted/140af4350.h"
#include "unsorted/14100dad0.h"
#include "unsorted/1414821c0.h"
#include "unsorted/141482200.h"
#include "unsorted/141482270.h"
#include "unsorted/1414826c0.h"
#include "unsorted/1421bac40.h"
#include "unsorted/14264b8c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e9d8c0.h"
#include "unsorted/144f3fde0.h"
#include "unsorted/144fefc30.h"
#include "unsorted/14553e520.h"

uint64_t sub_14551b810(void)
{
    void *v1, *v3, *v8, *v10, *v16, *v17, *v18, *v35, *v36, *v37, *v40, *v42, *v44, *v59, *v60, *v61,
        *v62, *v64, *v68, *v70, *v71, *v79, *v81, *v82, *v86, *v89, *v93, *v94, *v96, *v99, *v101, *v102,
        *v103, *v117, *v118, *v119, *v122, *v124, *v129, *v130, *v135;
    uint32_t v2, v4, v6, v7, v20, v21, v22, v31, v33, v38, v39, v43, v50, v51, v52, v57, v58, v63, v69,
        v80, v84, v88, v91, v95, v100, v105, v109, v110, v111, v116, v121, v125, v127, v128;
    struct s_14551b810_37 *v5;
    struct s_14551b810_38 *v9;
    uint64_t v11, v12, v13, v15, v23, v24, v25, v27, v32, v34, v41, v45, v46, v47, v53, v54, v55, v67,
        v72, v74, v75, v76, v78, v85, v87, v90, v92, v98, v104, v106, v112, v113, v114, v120, v123;
    bool v14, v26, v56, v77, v115;
    struct s_14551b810_41 *v19;
    uint128_t v28, v29, v131, v132, v133, v134, v136, v137, v138, v139, v140, v141, v142, v143;
    struct s_14551b810_39 *v30;
    struct s_141482200_0 *v48;
    struct s_14551b810_40 *v49;
    struct s_14551b810_33 *v65;
    uint8_t v66;
    struct s_14551b810_34 *v73;
    struct s_14551b810_42 *v83;
    struct s_14551b810_35 *v97;
    struct s_141482200_0 *v107;
    struct s_14551b810_36 *v108;
    struct s_14551b810_32 *v126;
    uint8_t local_b8[8];
    uint64_t local_b0;
    uint8_t local_a8[32];

    v1 = *(ptr_u *)&g_1476d4f08;
    v2 = *(uint32_u *)&g_1476d4f04;
    if (v2 != 0) {
        v3 = v1;
        for (;;) {
            v4 = *(uint32_u *)v3;
            if (v4 != 0x1ffff) {
                v5 = *(ptr_u *)&g_14abbe8c8;
                v6 = v4 & 0x1ffff;
                v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
                if ((~v7 & v5->f0x30_32) == 0) {
                    if ((v7 & 0x7fe0000) == (v4 & 0xfffe0000)) {
                        v8 = (void *)v5->f0x0_64;
                        if (v8 != NULL) {
                            v9 = *(ptr_u *)&g_1476d4f10;
                            v10 = v8 + v6 * v5->f0x8_32;
                            v11 = v9->f0x20_64;
                            for (;;) {
                                if ((uint32_t)v11 == 0x1fffe) {
                                    __trap("bp");
                                }
                                v12 = (uint64_t)(uint32_t)v11 << 2;
                                v13 = v9->f0x20_64;
                                v14 = v11 == v13;
                                v9->f0x20_64 = v14 ? (*(uint32_u *)(v9->f0x28_64 + v12) & 0x1ffff) | (v11 & 0xffffffff00000000) : v13;
                                if (v11 != v13) {
                                    v11 = v14 ? v11 : v13;
                                } else {
                                    break;
                                }
                            }
                            v9->f0x10_32 = v9->f0x10_32 + 1;
                            v15 = v9->f0x28_64 + v12;
                            *(uint32_u *)v15 = *(uint32_u *)v15 | v9->f0x30_32;
                            v16 = (void *)v9->f0x0_64;
                            if (v16 == NULL) {
                                __trap("bp");
                            }
                            v17 = v16 + v9->f0x8_32 * (uint32_t)v11;
                            if (v9->f0x18_64 != 0) {
                                sub_14004c030(v9, v17);
                            }
                            *(uint64_u *)v17 = 0;
                            *(uint64_u *)(v17 + 16) = 0x7f7fffff7f7fffff;
                            *(uint64_u *)(v17 + 24) = 0x7f7fffff7f7fffff;
                            *(uint64_u *)(v17 + 32) = 0xff7fffffff7fffff;
                            *(uint64_u *)(v17 + 40) = 0xff7fffffff7fffff;
                            v18 = v17 + 112;
                            *(uint32_u *)v18 = 0xfffffff;
                            *(uint8_t *)(v17 + 116) = 0;
                            if ((uint8_t)sub_1414822f0(v17, v10) == 0) {
                                sub_141482200(v17);
                                sub_144fefc30(v18);
                                v19 = *(ptr_u *)&g_1476d4f10;
                                v20 = ((uint64_t)v17 - v19->f0x0_64) / v19->f0x8_32;
                                v21 = ((*(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2)) & 0x7fe0000) | v20) + 0x20000;
                                v22 = (v21 & 0x7fe0000) != 0 ? v21 : (v20 & 0x1ffff) | 0x20000;
                                v23 = v19->f0x20_64;
                                v19->f0x10_32 = v19->f0x10_32 - 1;
                                v24 = v22 & 0x1ffff;
                                for (;;) {
                                    *(uint32_u *)(v19->f0x28_64 + (v24 << 2)) = ((uint32_t)v23 & 0x1ffff) | (v22 & 0x7fe0000);
                                    v25 = v19->f0x20_64;
                                    v26 = v23 == v25;
                                    v19->f0x20_64 = v26 ? ((v23 & 0xffffffff00000000) + 0x100000000) | v24 : v25;
                                    if (v23 != v25) {
                                        v23 = v26 ? v23 : v25;
                                    } else {
                                        break;
                                    }
                                }
                                if (v19->f0x18_64 != 0) {
                                    sub_140189080(v19, v17);
                                }
                            } else {
                                v27 = sub_144e9dbe0(*(uint32_u *)(v10 + 156));
                                if (v27 == 0) {
                                    v28 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
                                    v29 = u128(0xff7fffffff7fffff, 0xff7fffffff7fffff);
                                } else {
                                    v28 = *(uint128_t *)(v27 + 64);
                                    v29 = *(uint128_t *)(v27 + 80);
                                }
                                v30 = *(ptr_u *)&g_14abbe8c8;
                                v31 = *(uint32_u *)&g_148d7aa04;
                                v32 = (uint32_t)(((uint64_t)v10 - v30->f0x0_64) / v30->f0x8_32) & 0x1ffff;
                                v33 = *(uint32_u *)(v30->f0x28_64 + (v32 << 2)) & 0xfffe0000;
                                if (v31 == *(uint32_u *)&g_148d7aa00) {
                                    *(uint64_u *)local_b8 = v32;
                                    sub_1414826c0((v31 < 2 ? 1 : v31 >> 1) + v31);
                                    v34 = *(uint32_u *)&g_148d7aa04;
                                    v32 = *(uint64_u *)local_b8;
                                } else {
                                    v34 = v31;
                                }
                                v35 = *(ptr_u *)&g_148d7aa08;
                                *(uint32_u *)&g_148d7aa04 = v34 + 1;
                                if (v35 != NULL) {
                                    v36 = v35 + ((uint64_t)(uint32_t)v34 << 6);
                                    *(ptr_u *)v36 = v17;
                                    *(uint32_u *)(v36 + 8) = v33 | (uint32_t)v32;
                                    *(uint128_t *)(v36 + 16) = v28;
                                    *(uint128_t *)(v36 + 32) = v29;
                                    *(uint8_t *)(v36 + 48) = 0;
                                }
                            }
                        }
                    }
                }
            }
            v3 = v3 + 4;
            if ((uint64_t)v3 == (uint64_t)v1 + ((uint64_t)v2 << 2)) break;
        }
    }
    *(uint32_u *)&g_1476d4f04 = 0;
    v37 = *(ptr_u *)&g_1476d4ef8;
    v38 = *(uint32_u *)&g_1476d4ef4;
    if (v38 != 0) {
        v39 = *(uint32_u *)&g_148d7aa04;
        v40 = v37;
        for (;;) {
            if (v39 == 0) {
                v41 = 0;
            } else {
                v42 = *(ptr_u *)&g_148d7aa08;
                v43 = *(uint32_u *)v40;
                v41 = v39;
                v44 = v42;
                v45 = v41 << 6;
                for (;;) {
                    if (*(uint32_u *)(v44 + 8) == v43) break;
                    if (v45 == 64) goto L_b79;
                    v44 = v44 + 64;
                    v45 = v45 - 64;
                }
                v46 = (uint64_t)v44 - (uint64_t)v42;
                if ((uint32_t)(v46 >> 6) != -1) {
                    v47 = (uint64_t)(uint32_t)(v46 >> 6) << 6;
                    v48 = *(ptr_u *)(v42 + v47);
                    if (v48 != NULL) {
                        sub_141482200(v48);
                        sub_144fefc30((void *)v48 + 112);
                        v49 = *(ptr_u *)&g_1476d4f10;
                        v50 = ((uint64_t)v48 - v49->f0x0_64) / v49->f0x8_32;
                        v51 = ((*(uint32_u *)(v49->f0x28_64 + ((uint64_t)v50 << 2)) & 0x7fe0000) | v50) + 0x20000;
                        v52 = (v51 & 0x7fe0000) != 0 ? v51 : (v50 & 0x1ffff) | 0x20000;
                        v53 = v49->f0x20_64;
                        v49->f0x10_32 = v49->f0x10_32 - 1;
                        v54 = v52 & 0x1ffff;
                        for (;;) {
                            *(uint32_u *)(v49->f0x28_64 + (v54 << 2)) = ((uint32_t)v53 & 0x1ffff) | (v52 & 0x7fe0000);
                            v55 = v49->f0x20_64;
                            v56 = v53 == v55;
                            v49->f0x20_64 = v56 ? ((v53 & 0xffffffff00000000) + 0x100000000) | v54 : v55;
                            if (v53 != v55) {
                                v53 = v56 ? v53 : v55;
                            } else {
                                break;
                            }
                        }
                        if (v49->f0x18_64 != 0) {
                            sub_140189080(v49, v48);
                        }
                    }
                    v57 = *(uint32_u *)&g_148d7aa04 - 1;
                    if (v57 == (uint32_t)(v46 >> 6)) {
                        v58 = v46 >> 6;
                    } else {
                        v59 = *(ptr_u *)&g_148d7aa08;
                        v60 = v59 + ((uint64_t)v57 << 6);
                        v61 = v59 + v47;
                        *(uint32_u *)(v61 + 8) = *(uint32_u *)(v60 + 8);
                        *(uint64_u *)v61 = *(uint64_u *)v60;
                        *(uint128_t *)(v61 + 16) = *(uint128_t *)(v60 + 16);
                        *(uint128_t *)(v61 + 32) = *(uint128_t *)(v60 + 32);
                        *(uint8_t *)(v61 + 48) = *(uint8_t *)(v60 + 48);
                        v58 = v57;
                    }
                    *(uint32_u *)&g_148d7aa04 = v58;
                    v41 = v58;
                }
            }
        L_b79:
            v40 = v40 + 4;
            if ((uint64_t)v40 == (uint64_t)v37 + ((uint64_t)v38 << 2)) break;
            v39 = v41;
        }
    }
    *(uint32_u *)&g_1476d4ef4 = 0;
    v62 = *(ptr_u *)&g_1476d4ed8;
    v63 = *(uint32_u *)&g_1476d4ed4;
    if (v63 != 0) {
        v64 = v62;
        for (;;) {
            v65 = *(ptr_u *)v64;
            v66 = v65->f0xc4_8;
            v67 = (v66 & 2) == 0 ? (uint64_t)&g_1476d4ec0 : (uint64_t)&g_148562698;
            v68 = (void *)(v67 + 4);
            v69 = *(uint32_u *)v68;
            if (v69 != 0) {
                v70 = *(ptr_u *)(v67 + 8);
                v71 = v70;
                v72 = ((uint64_t)v69 << 3) + ((uint64_t)v69 << 4);
                do {
                    if (*(uint64_u *)v71 != (uint64_t)v65) goto continue_14551bab9;
                    if ((uint32_t)(((uint64_t)v71 - (uint64_t)v70) >> 3) * 0xaaaaaaab == -1) break;
                    goto L_b28;
                continue_14551bab9:
                    v71 = v71 + 24;
                    v72 = v72 - 24;
                } while (v72 != 0);
            }
            v73 = *(ptr_u *)&g_1476d4f10;
            v74 = v73->f0x20_64;
            for (;;) {
                if ((uint32_t)v74 == 0x1fffe) {
                    __trap("bp");
                }
                v75 = (uint64_t)(uint32_t)v74 << 2;
                v76 = v73->f0x20_64;
                v77 = v74 == v76;
                v73->f0x20_64 = v77 ? (*(uint32_u *)(v73->f0x28_64 + v75) & 0x1ffff) | (v74 & 0xffffffff00000000) : v76;
                if (v74 != v76) {
                    v74 = v77 ? v74 : v76;
                } else {
                    break;
                }
            }
            v73->f0x10_32 = v73->f0x10_32 + 1;
            v78 = v73->f0x28_64 + v75;
            *(uint32_u *)v78 = *(uint32_u *)v78 | v73->f0x30_32;
            v79 = (void *)v73->f0x0_64;
            if (v79 == NULL) {
                __trap("bp");
            }
            v80 = v73->f0x8_32;
            *(uint8_t *)local_b8 = v66;
            v81 = v79 + v80 * (uint32_t)v74;
            if (v73->f0x18_64 != 0) {
                sub_14004c030(v73, v81);
            }
            *(uint64_u *)v81 = 0;
            *(uint64_u *)(v81 + 16) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(v81 + 24) = 0x7f7fffff7f7fffff;
            *(uint64_u *)(v81 + 32) = 0xff7fffffff7fffff;
            *(uint64_u *)(v81 + 40) = 0xff7fffffff7fffff;
            v82 = v81 + 112;
            *(uint32_u *)v82 = 0xfffffff;
            *(uint8_t *)(v81 + 116) = 0;
            if ((uint8_t)sub_141482270(v81, v65) == 0) {
                sub_141482200(v81);
                sub_144fefc30(v82);
                v83 = *(ptr_u *)&g_1476d4f10;
                sub_14553e520(v83, v81);
                if (v83->f0x18_64 != 0) {
                    sub_140189080(v83, v81);
                }
            } else {
                v84 = *(uint32_u *)v68;
                if (v84 == *(uint32_u *)v67) {
                    v85 = (v84 > 1 ? v84 >> 1 : 1) + v84;
                    local_b0 = v85;
                    v86 = (void *)sub_144d9c140(8, (v85 << 3) + (v85 << 4));
                    v87 = (*(uint8_t *)local_b8 & 2) == 0 ? (uint64_t)&g_1476d4ec0 : (uint64_t)&g_148562698;
                    v88 = *(uint32_u *)(v87 + 4);
                    if (v88 != 0) {
                        memcpy(v86, *(uint64_u *)(v87 + 8), ((uint64_t)v88 << 3) + ((uint64_t)v88 << 4));
                    }
                    v89 = (void *)(v67 + 8);
                    v90 = *(uint64_u *)v89;
                    if (v90 != 0) {
                        sub_144d9c130(v90);
                    }
                    v91 = local_b0;
                    *(ptr_u *)v89 = v86;
                    *(uint32_u *)v67 = v91;
                    v92 = *(uint32_u *)v68;
                } else {
                    v92 = v84;
                    v86 = *(ptr_u *)(v67 + 8);
                }
                *(uint32_u *)v68 = v92 + 1;
                v93 = v86 + (uint64_t)(uint32_t)v92 * 24;
                *(ptr_u *)v93 = v65;
                *(ptr_u *)(v93 + 8) = v81;
                *(uint8_t *)(v93 + 16) = 0;
                sub_1414821c0(v65, 1);
            }
        L_b28:
            v64 = v64 + 8;
            if ((uint64_t)v64 == (uint64_t)v62 + ((uint64_t)v63 << 3)) break;
        }
    }
    *(uint32_u *)&g_1476d4ed4 = 0;
    v94 = *(ptr_u *)&g_1476d4ee8;
    v95 = *(uint32_u *)&g_1476d4ee4;
    if (v95 != 0) {
        v96 = v94 + ((uint64_t)v95 << 3);
        for (;;) {
            v97 = *(ptr_u *)v94;
            sub_1414821c0(v97, 0);
            v98 = (v97->f0xc4_8 & 2) == 0 ? (uint64_t)&g_1476d4ec0 : (uint64_t)&g_148562698;
            v99 = (void *)(v98 + 4);
            v100 = *(uint32_u *)v99;
            if (v100 != 0) {
                v101 = (void *)(v98 + 8);
                v102 = *(ptr_u *)v101;
                v103 = v102;
                v104 = ((uint64_t)v100 << 3) + ((uint64_t)v100 << 4);
                while (*(uint64_u *)v103 != (uint64_t)v97) {
                    if (v104 == 24) goto L_b44;
                    v103 = v103 + 24;
                    v104 = v104 - 24;
                }
                v105 = ((int64_t)((uint64_t)v103 - (uint64_t)v102) >> 3) * -6148914691236517205;
                if (v105 != -1) {
                    *(ptr_u *)local_b8 = v96;
                    v106 = (uint64_t)v105 * 24;
                    v107 = *(ptr_u *)(v102 + v106 + 8);
                    if (v107 != NULL) {
                        sub_141482200(v107);
                        sub_144fefc30((void *)v107 + 112);
                        v108 = *(ptr_u *)&g_1476d4f10;
                        v109 = ((uint64_t)v107 - v108->f0x0_64) / v108->f0x8_32;
                        v110 = ((*(uint32_u *)(v108->f0x28_64 + ((uint64_t)v109 << 2)) & 0x7fe0000) | v109) + 0x20000;
                        v111 = (v110 & 0x7fe0000) != 0 ? v110 : (v109 & 0x1ffff) | 0x20000;
                        v112 = v108->f0x20_64;
                        v108->f0x10_32 = v108->f0x10_32 - 1;
                        v113 = v111 & 0x1ffff;
                        for (;;) {
                            *(uint32_u *)(v108->f0x28_64 + (v113 << 2)) = ((uint32_t)v112 & 0x1ffff) | (v111 & 0x7fe0000);
                            v114 = v108->f0x20_64;
                            v115 = v112 == v114;
                            v108->f0x20_64 = v115 ? ((v112 & 0xffffffff00000000) + 0x100000000) | v113 : v114;
                            if (v112 != v114) {
                                v112 = v115 ? v112 : v114;
                            } else {
                                break;
                            }
                        }
                        if (v108->f0x18_64 != 0) {
                            sub_140189080(v108, v107);
                        }
                    }
                    v116 = *(uint32_u *)v99 - 1;
                    if (v116 != v105) {
                        v117 = *(ptr_u *)v101;
                        v118 = v117 + (uint64_t)v116 * 24;
                        v119 = v117 + v106;
                        *(uint64_u *)(v119 + 16) = *(uint64_u *)(v118 + 16);
                        *(uint128_u *)v119 = *(uint128_u *)v118;
                    }
                    v96 = *(ptr_u *)local_b8;
                    *(uint32_u *)v99 = v116;
                }
            }
        L_b44:
            v94 = v94 + 8;
            if (v94 == v96) break;
        }
    }
    v120 = *(uint32_u *)&g_1476d4ee4;
    *(uint32_u *)&g_1476d4ee4 = 0;
    v121 = *(uint32_u *)&g_148d7aa04;
    if (v121 == 0) {
        return v120;
    }
    v122 = *(ptr_u *)&g_148d7aa08;
    v123 = 0;
    do {
        v124 = v122 + v123;
        v125 = *(uint32_u *)(v124 + 8);
        if (v125 == 0x1ffff) goto continue_b11;
        v126 = *(ptr_u *)&g_14abbe8c8;
        v127 = v125 & 0x1ffff;
        v128 = *(uint32_u *)(v126->f0x28_64 + ((uint64_t)v127 << 2));
        if ((~v128 & v126->f0x30_32) != 0 || (v128 & 0x7fe0000) != (v125 & 0xfffe0000)) {
            v120 = v127;
            goto continue_b11;
        }
        v129 = (void *)v126->f0x0_64;
        if (v129 == NULL) {
            v120 = v127;
        } else {
            v130 = v129 + v127 * v126->f0x8_32;
            v131 = *(uint128_t *)(v130 + 64);
            v132 = *(uint128_t *)(v130 + 112);
            v133 = *(uint128_t *)(v130 + 80);
            v134 = *(uint128_t *)(v130 + 96);
            v135 = *(ptr_u *)v124;
            v136 = v_shuffle32x4(v133, 0, 0, 4, 1, 5);
            v137 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v132, v132, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v138 = v_fmuladd32x4(v_shuffle64x2(v137, v137, 1, 3), 0x4200000042000000, v132);
            v139 = v_shuffle32x4(v131, v134, 0, 4, 1, 5);
            v140 = v_shuffle32x4(v_shuffle32x4(v131, v134, 2, 6, 3, 7), v_shuffle32x4(v133, 0, 2, 6, 3, 7), 0, 4, 1, 5);
            v141 = v_shuffle32x4(v139, v136, 0, 4, 1, 5);
            v142 = v_shuffle32x4(v139, v136, 2, 6, 3, 7);
            *(uint128_t *)(v135 + 48) = v141;
            *(uint128_t *)(v135 + 64) = v142;
            *(uint128_t *)(v135 + 80) = v140;
            v143 = (uint32_t)v138;
            *(uint128_t *)(v135 + 96) = v_fmuladd32x4(v_fneg32x4(v140), v_shuffle32x4(v138, v138, 2, 2, 6, 6), v_fneg32x4(v_fmuladd32x4(v142, v_shuffle32x4(v138, v138, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v143, v143, 0, 0, 0, 0), v141))));
            *(uint64_u *)local_a8 = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_a8[8] = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_a8[16] = 0xff7fffffff7fffff;
            *(uint64_u *)&local_a8[24] = 0xff7fffffff7fffff;
            sub_144f412b0(v130, local_a8);
            v120 = *(uint64_u *)v124;
            *(uint128_t *)(v120 + 16) = *(uint128_t *)local_a8;
            *(uint128_t *)(v120 + 32) = *(uint128_t *)&local_a8[16];
        }
    continue_b11:
        v123 = v123 + 64;
    } while ((uint64_t)v121 << 6 != v123);
    return v120;
}
