#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14294f830.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/140007980.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140040120.h"
#include "unsorted/140188d30.h"
#include "unsorted/1402150f0.h"
#include "unsorted/140323580.h"
#include "unsorted/140465670.h"
#include "unsorted/1405139a0.h"
#include "unsorted/1407a9590.h"
#include "unsorted/140e4fdc0.h"
#include "unsorted/140e8ecf0.h"
#include "unsorted/1416b0e20.h"
#include "unsorted/141761890.h"
#include "unsorted/1419a1e20.h"
#include "unsorted/141a368e0.h"
#include "unsorted/141ca4760.h"
#include "unsorted/14267e260.h"
#include "unsorted/14294ecf0.h"
#include "unsorted/14294f320.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/145352350.h"

void sub_14294f830(void)
{
    uint32_t v1, v2, v5, v7, v9, v17, v19, v20, v21, v25, v26, v28, v33, v35, v36, v37, v39, v40, v43,
        v45, v47, v55, v57, v61, v63, v64, v65, v67, v68, v71, v73, v75, v83, v85, v89, v90, v93, v95,
        v97, v106, v107, v108, v109, v112, v113, v114, v118, v119, v120, v121, v123, v125, v127;
    bool v3, v6, v11, v15, v31, v41, v44, v49, v53, v69, v72, v77, v81, v91, v94, v99, v103, v115, v124,
        v129, v133;
    uint64_t v4, v16, v27, v29, v30, v32, v42, v58, v59, v70, v86, v87, v92, v111, v122;
    int64_t v8, v10, v12, v13, v14, v46, v48, v50, v51, v52, v74, v76, v78, v79, v80, v96, v98, v100,
        v101, v102, v126, v128, v130, v131, v132;
    struct s_14294f830_32 *v18;
    void *v22, *v23, *v38, *v54, *v56, *v60, *v66, *v82, *v84, *v88, *v105, *v110, *v117;
    struct s_14294f830_33 *v24;
    struct s_14294f830_34 *v34;
    struct s_14294f830_35 *v62;
    struct s_14294f830_36 *v104;
    struct s_14294f830_37 *v116;
    uint64_t local_40;

    if (*(uint32_u *)&g_149df76b4 != 0) {
        v1 = *(uint32_u *)&g_149df73c0;
        for (;;) {
            if ((v1 & 0x10000ff) == 0) {
                v2 = *(uint32_u *)&g_149df73c0;
                v3 = v1 == v2;
                *(uint32_u *)&g_149df73c0 = v3 ? v1 | 0x1000000 : v2;
                if (v1 == v2) break;
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
            } else {
                v4 = v1;
                v5 = *(uint32_u *)&g_149df73c0;
                v6 = v1 == v5;
                *(uint32_u *)&g_149df73c0 = v6 ? v1 + 0x10000 : v5;
                if (v1 != v5) {
                    v1 = v6 ? v4 : (uint64_t)v5;
                    continue;
                }
                v7 = ((uint32_t)*(uint64_u *)&g_149df73d0 >> 7) & 0xffffff;
                if (v7 != 0) {
                    v8 = *(uint64_u *)&g_149df73d0;
                    v9 = v7;
                    for (;;) {
                        if (v8 < 4294967296) {
                            pause();
                            v8 = *(uint64_u *)&g_149df73d0;
                        } else {
                            v10 = *(uint64_u *)&g_149df73d0;
                            v11 = v8 == v10;
                            *(uint64_u *)&g_149df73d0 = v11 ? v8 + -4294967296 : v10;
                            v12 = v11 ? v8 : v10;
                            if (v8 == v12) goto L_b18;
                            v8 = v12;
                        }
                        if (v9 == 1) break;
                        v9 = v9 - 1;
                    }
                }
                v13 = *(uint64_u *)&g_149df73d0;
                do {
                    local_40 = v13;
                    for (; v13 <= 4294967295; v13 = local_40) {
                        if ((uint8_t)sub_140006180(&g_149df73d0, 1, &local_40) != 0) goto L_b18;
                    }
                    v14 = *(uint64_u *)&g_149df73d0;
                    v15 = v13 == v14;
                    *(uint64_u *)&g_149df73d0 = v15 ? v13 + -4294967296 : v14;
                    v13 = v15 ? v13 : v14;
                } while (local_40 != (uint64_t)v13);
            L_b18:
                v1 = v4;
            }
        }
        if (*(uint32_u *)&g_149df76b4 != 0) {
            v16 = 0;
            do {
                v17 = *(uint32_u *)(*(uint64_u *)&g_149df76b8 + (v16 << 2));
                if (v17 == 0x1ffff) goto continue_b21;
                v18 = *(ptr_u *)&g_149df7ab0;
                v19 = v17 & 0x1ffff;
                v20 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2));
                if ((v17 ^ v20) > 0x1ffff) goto continue_b21;
                v21 = v18->f0x30_32;
                if ((v20 & v21) != v21) goto continue_b21;
                v22 = (void *)v18->f0x0_64;
                if (v22 == NULL) goto continue_b21;
                v23 = v22 + v19 * v18->f0x8_32;
                sub_141761890(v23);
                v24 = *(ptr_u *)&g_149df7ab0;
                v25 = ((uint64_t)v23 - v24->f0x0_64) / v24->f0x8_32;
                v26 = (*(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2)) & 0xfffe0000) | v25;
                v27 = v24->f0x20_64;
                v28 = v26 < 0xfffe0000 ? v26 + 0x20000 : (v25 & 0x1ffff) | 0x20000;
                v24->f0x10_32 = v24->f0x10_32 - 1;
                v29 = v28 & 0x1ffff;
                for (;;) {
                    *(uint32_u *)(v24->f0x28_64 + (v29 << 2)) = ((uint32_t)v27 & 0x1ffff) | (v28 & 0xfffe0000);
                    v30 = v24->f0x20_64;
                    v31 = v27 == v30;
                    v24->f0x20_64 = v31 ? (v27 & 0xffffffff00000000) + v29 + 0x100000000 : v30;
                    if (v27 != v30) {
                        v27 = v31 ? v27 : v30;
                    } else {
                        break;
                    }
                }
                if (v24->f0x18_64 != 0) {
                    sub_140189080(v24, v23);
                }
            continue_b21:
                v16 = v16 + 1;
            } while (v16 < *(uint32_u *)&g_149df76b4);
        }
        *(uint32_u *)&g_149df76b4 = 0;
        v32 = *(uint64_u *)&g_149df76b8;
        if (((v32 == 0) | (v32 == (uint64_t)&g_149df76c0)) == 0) {
            sub_144d9c130(v32);
        }
        *(ptr_u *)&g_149df76b8 = (void *)&g_149df76c0;
        *(uint32_u *)&g_149df76b0 = 64;
        sub_140465670(&g_149df73c0);
    }
    v33 = *(uint32_u *)&g_149df73d8;
    if (v33 != 0x1ffff) {
        v34 = *(ptr_u *)&g_149df7ab0;
        v35 = v33 & 0x1ffff;
        v36 = *(uint32_u *)(v34->f0x28_64 + ((uint64_t)v35 << 2));
        if ((v33 ^ v36) <= 0x1ffff && (v37 = v34->f0x30_32, (v36 & v37) == v37)) {
            v38 = (void *)v34->f0x0_64;
            if (v38 != NULL) {
                if ((uint8_t)sub_1416b0e20(v38 + v35 * v34->f0x8_32) == 0) goto L_b64;
            }
        }
        v39 = *(uint32_u *)&g_149df7390;
        for (;;) {
            if ((v39 & 0x10000ff) == 0) {
                v40 = *(uint32_u *)&g_149df7390;
                v41 = v39 == v40;
                *(uint32_u *)&g_149df7390 = v41 ? v39 | 0x1000000 : v40;
                if (v39 == v40) break;
                v39 = v41 ? (uint64_t)v39 : (uint64_t)v40;
            } else {
                v42 = v39;
                v43 = *(uint32_u *)&g_149df7390;
                v44 = v39 == v43;
                *(uint32_u *)&g_149df7390 = v44 ? v39 + 0x10000 : v43;
                if (v39 != v43) {
                    v39 = v44 ? v42 : (uint64_t)v43;
                    continue;
                }
                v45 = ((uint32_t)*(uint64_u *)&g_149df73a0 >> 7) & 0xffffff;
                v46 = *(uint64_u *)&g_149df73a0;
                v47 = v45;
                while (v47 != 0) {
                    if (v46 < 4294967296) {
                        pause();
                        v46 = *(uint64_u *)&g_149df73a0;
                    } else {
                        v48 = *(uint64_u *)&g_149df73a0;
                        v49 = v46 == v48;
                        *(uint64_u *)&g_149df73a0 = v49 ? v46 + -4294967296 : v48;
                        v50 = v49 ? v46 : v48;
                        if (v46 == v50) goto L_b54;
                        v46 = v50;
                    }
                    v47 = v47 - 1;
                }
                v51 = *(uint64_u *)&g_149df73a0;
                do {
                    local_40 = v51;
                    for (; v51 <= 4294967295; v51 = local_40) {
                        if ((uint8_t)sub_140006180(&g_149df73a0, 1, &local_40) != 0) goto L_b54;
                    }
                    v52 = *(uint64_u *)&g_149df73a0;
                    v53 = v51 == v52;
                    *(uint64_u *)&g_149df73a0 = v53 ? v51 + -4294967296 : v52;
                    v51 = v53 ? v51 : v52;
                } while (local_40 != (uint64_t)v51);
            L_b54:
                v39 = v42;
            }
        }
        v54 = *(ptr_u *)&g_149df7498;
        v55 = *(uint32_u *)&g_149df7494;
        if (v55 == 0) {
            v56 = v54;
        } else {
            v57 = *(uint32_u *)&g_149df73d8;
            v58 = (uint64_t)v55 << 2;
            v56 = v54;
            v59 = v58;
            while (*(uint32_u *)v56 != v57) {
                if (v59 == 4) {
                    v56 = v54 + v58;
                    break;
                }
                v56 = v56 + 4;
                v59 = v59 - 4;
            }
        }
        if ((uint64_t)v56 != (uint64_t)v54 + ((uint64_t)*(uint32_u *)&g_149df7494 << 2)) {
            v60 = v54 + ((uint64_t)(*(uint32_u *)&g_149df7494 - 1) << 2);
            if (v60 != v56) {
                *(uint32_u *)v56 = *(uint32_u *)v60;
            }
            *(uint32_u *)&g_149df7494 = *(uint32_u *)&g_149df7494 - 1;
        }
        *(uint32_u *)&g_149df73d8 = 0x1ffff;
        sub_140465670(&g_149df7390);
    }
L_b64:
    v61 = *(uint32_u *)&g_149df73dc;
    if (v61 != 0x1ffff) {
        v62 = *(ptr_u *)&g_149df7ab0;
        v63 = v61 & 0x1ffff;
        v64 = *(uint32_u *)(v62->f0x28_64 + ((uint64_t)v63 << 2));
        if ((v61 ^ v64) <= 0x1ffff && (v65 = v62->f0x30_32, (v64 & v65) == v65)) {
            v66 = (void *)v62->f0x0_64;
            if (v66 != NULL) {
                if ((uint8_t)sub_142950120(v66 + v63 * v62->f0x8_32) == 0) goto L_b95;
            }
        }
        v67 = *(uint32_u *)&g_149df73a8;
        for (;;) {
            if ((v67 & 0x10000ff) == 0) {
                v68 = *(uint32_u *)&g_149df73a8;
                v69 = v67 == v68;
                *(uint32_u *)&g_149df73a8 = v69 ? v67 | 0x1000000 : v68;
                if (v67 == v68) break;
                v67 = v69 ? (uint64_t)v67 : (uint64_t)v68;
            } else {
                v70 = v67;
                v71 = *(uint32_u *)&g_149df73a8;
                v72 = v67 == v71;
                *(uint32_u *)&g_149df73a8 = v72 ? v67 + 0x10000 : v71;
                if (v67 != v71) {
                    v67 = v72 ? v70 : (uint64_t)v71;
                    continue;
                }
                v73 = ((uint32_t)*(uint64_u *)&g_149df73b8 >> 7) & 0xffffff;
                v74 = *(uint64_u *)&g_149df73b8;
                v75 = v73;
                while (v75 != 0) {
                    if (v74 < 4294967296) {
                        pause();
                        v74 = *(uint64_u *)&g_149df73b8;
                    } else {
                        v76 = *(uint64_u *)&g_149df73b8;
                        v77 = v74 == v76;
                        *(uint64_u *)&g_149df73b8 = v77 ? v74 + -4294967296 : v76;
                        v78 = v77 ? v74 : v76;
                        if (v74 == v78) goto L_b85;
                        v74 = v78;
                    }
                    v75 = v75 - 1;
                }
                v79 = *(uint64_u *)&g_149df73b8;
                do {
                    local_40 = v79;
                    for (; v79 <= 4294967295; v79 = local_40) {
                        if ((uint8_t)sub_140006180(&g_149df73b8, 1, &local_40) != 0) goto L_b85;
                    }
                    v80 = *(uint64_u *)&g_149df73b8;
                    v81 = v79 == v80;
                    *(uint64_u *)&g_149df73b8 = v81 ? v79 + -4294967296 : v80;
                    v79 = v81 ? v79 : v80;
                } while (local_40 != (uint64_t)v79);
            L_b85:
                v67 = v70;
            }
        }
        v82 = *(ptr_u *)&g_149df75a8;
        v83 = *(uint32_u *)&g_149df75a4;
        if (v83 == 0) {
            v84 = v82;
        } else {
            v85 = *(uint32_u *)&g_149df73dc;
            v86 = (uint64_t)v83 << 2;
            v84 = v82;
            v87 = v86;
            while (*(uint32_u *)v84 != v85) {
                if (v87 == 4) {
                    v84 = v82 + v86;
                    break;
                }
                v84 = v84 + 4;
                v87 = v87 - 4;
            }
        }
        if ((uint64_t)v84 != (uint64_t)v82 + ((uint64_t)*(uint32_u *)&g_149df75a4 << 2)) {
            v88 = v82 + ((uint64_t)(*(uint32_u *)&g_149df75a4 - 1) << 2);
            if (v88 != v84) {
                *(uint32_u *)v84 = *(uint32_u *)v88;
            }
            *(uint32_u *)&g_149df75a4 = *(uint32_u *)&g_149df75a4 - 1;
        }
        *(uint32_u *)&g_149df73dc = 0x1ffff;
        sub_140465670(&g_149df73a8);
    }
L_b95:
    if (*(uint32_u *)&g_149df73d8 == 0x1ffff) {
        if (*(uint32_u *)&g_149df7494 != 0) {
            v89 = *(uint32_u *)&g_149df7390;
            for (;;) {
                if ((v89 & 0x10000ff) == 0) {
                    v90 = *(uint32_u *)&g_149df7390;
                    v91 = v89 == v90;
                    *(uint32_u *)&g_149df7390 = v91 ? v89 | 0x1000000 : v90;
                    if (v89 == v90) break;
                    v89 = v91 ? (uint64_t)v89 : (uint64_t)v90;
                } else {
                    v92 = v89;
                    v93 = *(uint32_u *)&g_149df7390;
                    v94 = v89 == v93;
                    *(uint32_u *)&g_149df7390 = v94 ? v89 + 0x10000 : v93;
                    if (v89 != v93) {
                        v89 = v94 ? v92 : (uint64_t)v93;
                        continue;
                    }
                    v95 = ((uint32_t)*(uint64_u *)&g_149df73a0 >> 7) & 0xffffff;
                    v96 = *(uint64_u *)&g_149df73a0;
                    v97 = v95;
                    while (v97 != 0) {
                        if (v96 < 4294967296) {
                            pause();
                            v96 = *(uint64_u *)&g_149df73a0;
                        } else {
                            v98 = *(uint64_u *)&g_149df73a0;
                            v99 = v96 == v98;
                            *(uint64_u *)&g_149df73a0 = v99 ? v96 + -4294967296 : v98;
                            v100 = v99 ? v96 : v98;
                            if (v96 == v100) goto L_b113;
                            v96 = v100;
                        }
                        v97 = v97 - 1;
                    }
                    v101 = *(uint64_u *)&g_149df73a0;
                    do {
                        local_40 = v101;
                        for (; v101 <= 4294967295; v101 = local_40) {
                            if ((uint8_t)sub_140006180(&g_149df73a0, 1, &local_40) != 0) goto L_b113;
                        }
                        v102 = *(uint64_u *)&g_149df73a0;
                        v103 = v101 == v102;
                        *(uint64_u *)&g_149df73a0 = v103 ? v101 + -4294967296 : v102;
                        v101 = v103 ? v101 : v102;
                    } while (local_40 != (uint64_t)v101);
                L_b113:
                    v89 = v92;
                }
            }
            v104 = *(ptr_u *)&g_149df7ab0;
            v105 = *(ptr_u *)&g_149df7498;
            while (*(uint32_u *)&g_149df7494 != 0) {
                v106 = *(uint32_u *)v105;
                if (v106 != 0x1ffff) {
                    v107 = v106 & 0x1ffff;
                    v108 = *(uint32_u *)(v104->f0x28_64 + ((uint64_t)v107 << 2));
                    if ((v108 ^ v106) <= 0x1ffff && (v109 = v104->f0x30_32, (v108 & v109) == v109)) {
                        v110 = (void *)v104->f0x0_64;
                        if (v110 != NULL) {
                            v111 = v107 * v104->f0x8_32;
                            *(uint32_u *)&g_149df73d8 = v106;
                            sub_1416b0e20(v110 + v111);
                            goto L_b124;
                        }
                    }
                }
                v112 = *(uint32_u *)&g_149df7494;
                if (v112 != 1) {
                    *(uint32_u *)v105 = *(uint32_u *)(v105 + ((uint64_t)(v112 - 1) << 2));
                    v105 = *(ptr_u *)&g_149df7498;
                }
                *(uint32_u *)&g_149df7494 = *(uint32_u *)&g_149df7494 - 1;
            }
        L_b124:
            sub_140465670(&g_149df7390);
        }
    }
    if (*(uint32_u *)&g_149df73dc != 0x1ffff) {
        return;
    }
    if (*(uint32_u *)&g_149df75a4 == 0) {
        return;
    }
    v113 = *(uint32_u *)&g_149df73a8;
    for (;;) {
        if ((v113 & 0x10000ff) == 0) {
            v114 = *(uint32_u *)&g_149df73a8;
            v115 = v113 == v114;
            *(uint32_u *)&g_149df73a8 = v115 ? v113 | 0x1000000 : v114;
            if (v113 != v114) {
                v113 = v115 ? (uint64_t)v113 : (uint64_t)v114;
                continue;
            }
            if (*(uint32_u *)&g_149df75a4 == 0) {
                sub_140465670(&g_149df73a8); return;
            }
            v116 = *(ptr_u *)&g_149df7ab0;
            v117 = *(ptr_u *)&g_149df75a8;
            do {
                v118 = *(uint32_u *)v117;
                if (v118 != 0x1ffff) {
                    v119 = *(uint32_u *)(v116->f0x28_64 + ((uint64_t)(v118 & 0x1ffff) << 2));
                    if ((v119 ^ v118) <= 0x1ffff && (v120 = v116->f0x30_32, (v119 & v120) == v120) && v116->f0x0_64 != 0) {
                        *(uint32_u *)&g_149df73dc = v118;
                        break;
                    }
                }
                v121 = *(uint32_u *)&g_149df75a4;
                if (v121 != 1) {
                    *(uint32_u *)v117 = *(uint32_u *)(v117 + ((uint64_t)(v121 - 1) << 2));
                    v117 = *(ptr_u *)&g_149df75a8;
                }
                *(uint32_u *)&g_149df75a4 = *(uint32_u *)&g_149df75a4 - 1;
            } while (*(uint32_u *)&g_149df75a4 != 0);
            sub_140465670(&g_149df73a8); return;
        }
        v122 = v113;
        v123 = *(uint32_u *)&g_149df73a8;
        v124 = v113 == v123;
        *(uint32_u *)&g_149df73a8 = v124 ? v113 + 0x10000 : v123;
        if (v113 != v123) {
            v113 = v124 ? v122 : (uint64_t)v123;
            continue;
        }
        v125 = ((uint32_t)*(uint64_u *)&g_149df73b8 >> 7) & 0xffffff;
        v126 = *(uint64_u *)&g_149df73b8;
        v127 = v125;
        while (v127 != 0) {
            if (v126 < 4294967296) {
                pause();
                v126 = *(uint64_u *)&g_149df73b8;
            } else {
                v128 = *(uint64_u *)&g_149df73b8;
                v129 = v126 == v128;
                *(uint64_u *)&g_149df73b8 = v129 ? v126 + -4294967296 : v128;
                v130 = v129 ? v126 : v128;
                if (v126 == v130) goto L_b143;
                v126 = v130;
            }
            v127 = v127 - 1;
        }
        v131 = *(uint64_u *)&g_149df73b8;
        do {
            local_40 = v131;
            for (; v131 <= 4294967295; v131 = local_40) {
                if ((uint8_t)sub_140006180(&g_149df73b8, 1, &local_40) != 0) goto L_b143;
            }
            v132 = *(uint64_u *)&g_149df73b8;
            v133 = v131 == v132;
            *(uint64_u *)&g_149df73b8 = v133 ? v131 + -4294967296 : v132;
            v131 = v133 ? v131 : v132;
        } while (local_40 != (uint64_t)v131);
    L_b143:
        v113 = v122;
    }
}

int8_t sub_142950120(struct s_142950120_0 *a1)
{
    uint32_t v1, v4, v5, v8, v9, v10, v12, v17, v19, v21;
    struct s_1429502f0_1 *v2;
    uint64_t v3, v11, v14, v16;
    bool v6, v13, v18, v23, v27;
    struct s_142950120_32 *v7;
    void *v15;
    int64_t v20, v22, v24, v25, v26;
    uint64_t local_40;

    v1 = a1->f0x60_32;
    v2 = (struct s_1429502f0_1 *)sub_141ca4760(v1);
    if (v2 == NULL) {
        if ((uint8_t)sub_14294f320(v1) == 0) {
            sub_142950580(a1);
        }
    } else {
        v3 = sub_1429502f0(a1, v2);
        sub_141761980(a1);
        if ((uint8_t)v3 == 0) {
            a1->f0x60_64 = 0;
            v4 = *(uint32_u *)&g_149df7390;
            for (;;) {
                if ((v4 & 0x1ff0000) == 0) {
                    v5 = *(uint32_u *)&g_149df7390;
                    v6 = v4 == v5;
                    *(uint32_u *)&g_149df7390 = v6 ? v4 + 1 : v5;
                    if (v4 != v5) {
                        v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
                        continue;
                    }
                    v7 = *(ptr_u *)&g_149df7ab0;
                    v8 = (uint32_t)(((uint64_t)a1 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
                    v9 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
                    v10 = *(uint32_u *)&g_149df7490;
                    v11 = *(uint32_u *)&g_149df7494;
                    for (;;) {
                        if ((uint32_t)v11 == v10) break;
                        v12 = *(uint32_u *)&g_149df7494;
                        v13 = (uint32_t)v11 == v12;
                        *(uint32_u *)&g_149df7494 = v13 ? (uint32_t)(v11 + 1) : v12;
                        v14 = v13 ? v11 : (uint64_t)v12;
                        if ((uint32_t)v11 == v12) {
                            v15 = *(ptr_u *)&g_149df7498;
                            if (v15 == NULL) break;
                            *(uint32_u *)(v15 + ((uint64_t)(uint32_t)v14 << 2)) = v9;
                            break;
                        }
                        v11 = v14;
                    }
                    sub_140323580(&g_149df7390);
                    return v2 != NULL;
                }
                v16 = v4;
                v17 = *(uint32_u *)&g_149df7390;
                v18 = v4 == v17;
                *(uint32_u *)&g_149df7390 = v18 ? v4 + 256 : v17;
                if (v4 != v17) {
                    v4 = v18 ? v16 : (uint64_t)v17;
                    continue;
                }
                v19 = ((uint32_t)*(uint64_u *)&g_149df7398 >> 7) & 0xffffff;
                v20 = *(uint64_u *)&g_149df7398;
                v21 = v19;
                while (v21 != 0) {
                    if (v20 < 4294967296) {
                        pause();
                        v20 = *(uint64_u *)&g_149df7398;
                    } else {
                        v22 = *(uint64_u *)&g_149df7398;
                        v23 = v20 == v22;
                        *(uint64_u *)&g_149df7398 = v23 ? v20 + -4294967296 : v22;
                        v24 = v23 ? v20 : v22;
                        if (v20 == v24) goto L_b22;
                        v20 = v24;
                    }
                    v21 = v21 - 1;
                }
                v25 = *(uint64_u *)&g_149df7398;
                do {
                    local_40 = v25;
                    for (; v25 <= 4294967295; v25 = local_40) {
                        if ((uint8_t)sub_140006180(&g_149df7398, 1, &local_40) != 0) goto L_b22;
                    }
                    v26 = *(uint64_u *)&g_149df7398;
                    v27 = v25 == v26;
                    *(uint64_u *)&g_149df7398 = v27 ? v25 + -4294967296 : v26;
                    v25 = v27 ? v25 : v26;
                } while (local_40 != (uint64_t)v25);
            L_b22:
                v4 = v16;
            }
        } else {
            a1->f0x64_32 = 2;
        }
    }
    return v2 != NULL;
}

int32_t sub_1429502f0(struct s_1429502f0_0 *a1, struct s_1429502f0_1 *a2)
{
    uint16_t v1;
    uint32_t v2, v19, v30;
    void *v3, *v7, *v14, *v16, *v17;
    uint64_t v4, v6, v9, v10, v11, v12, v15, v20, v24, v32;
    int32_t v5, v18, v23;
    struct s_1429502f0_32 *v8;
    uint128_t v13, v21, v22, v25, v26, v27, v31, v33;
    float v28, v29;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a2->f0x8_16;
    if (v1 < 2) {
        v2 = 0;
    } else {
        v3 = (void *)a2->f0x0_64;
        local_88 = *(uint128_t *)a1;
        v4 = sub_1453532e0(v3, v1, &local_88, 0, 0xffffffff);
        v5 = v1 - (uint32_t)v4;
        if (v5 < 2) {
            return 0;
        }
        v6 = (uint64_t)(uint32_t)v5 << 2;
        v7 = (void *)sub_144f97130(v6);
        if (v7 != NULL) {
            memset(v7, (__clobbered_rdx & 0xffffffffffffff00) | 255, v6);
        }
        a1->f0x68_64 = (uint64_t)v7;
        a1->f0x70_64 = sub_144f97130((uint32_t)v5);
        v8 = (struct s_1429502f0_32 *)sub_144f97130(v6 + ((uint64_t)(uint32_t)v5 << 3));
        a1->f0x78_64 = (uint64_t)v8;
        v9 = sub_144f97130(v6);
        a1->f0x80_64 = v9;
        if (v1 > (int32_t)v4) {
            v10 = 0;
            v11 = 2;
            do {
                *(uint32_u *)(a1->f0x68_64 + (v10 << 2)) = 0xffffffff;
                v12 = v10 + 1;
                v8 = (struct s_1429502f0_32 *)a1->f0x78_64;
                v13 = *(uint128_t *)(a2->f0x0_64 + (uint64_t)(uint32_t)((uint32_t)v4 + v10) * 80);
                v14 = (void *)v8 + (v11 << 2);
                *(uint64_u *)(v14 - 8) = v13;
                *(uint32_u *)v14 = (uint32_t)(v13 >> 64);
                v10 = v12;
                v11 = v11 + 3;
            } while ((uint32_t)v5 != v10);
            v9 = a1->f0x80_64;
        }
        v15 = (uint32_t)(v5 - 2);
        *(uint32_u *)(v9 + v6 - 4) = 0;
        v16 = (void *)(v9 + (v15 << 2));
        v17 = (void *)v8 + v15 * 12 + 16;
        v18 = ~(uint32_t)v4 + v1;
        v19 = *(uint32_u *)(v16 + 4);
        do {
            v20 = *(uint64_u *)v17;
            v21 = *(uint32_u *)(v17 - 4);
            v22 = *(uint32_u *)(v17 - 16);
            v23 = v18 - 1;
            v17 = v17 - 12;
            v24 = *(uint64_u *)v17;
            v25 = v_fsub32x4(v_shuffle32x4(v_shuffle32x4(insert128(v22, v24, 64, 64), (uint128_t)v24, 0, 2, 5, 7), v22, 0, 1, 2, 4), v_shuffle32x4(v_shuffle32x4(insert128(v21, v20, 64, 64), (uint128_t)v20, 0, 2, 5, 7), v21, 0, 1, 2, 4));
            v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7)));
            v29 = as_f32(rsqrtss(as_u32(v28)));
            v30 = v19 + (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v28) & as_u32(f32_fma(f32_fma(-0.5f, v29 * v29 * v28, 0.5f), v29, v29) * v28)));
            *(uint32_u *)v16 = v30;
            v18 = v23;
            v19 = v30;
            v16 = v16 - 4;
        } while (v18 > 0);
        ((uint128_t (*)(FD_ANYARGS))sub_14267e260)(a2->f0x0_64, a2->f0x8_16, (uint32_t)v4,   &v31);
        a1->f0x98_32 = v31;
        a1->f0x8c_32 = 0;
        a1->f0x9c_32 = 0;
        v32 = v8->f0x4_64;
        v33 = v8->f0x0_32;
        *(uint128_t *)((void *)a1 + 48) = v_shuffle32x4(v_shuffle32x4(insert128(v33, v32, 64, 64), (uint128_t)v32, 0, 2, 5, 7), v33, 0, 1, 2, 4);
        sub_140e4fdc0(a1->f0x78_64, a1->f0x88_32, &local_78, 0);
        *(uint128_t *)((void *)a1 + 64) = local_78;
        a1->f0x90_32 = 0;
        a1->f0x94_f32 = (float)(int64_t)(uint64_t)*(uint32_u *)v9;
        a1->f0x88_32 = v5;
        v2 = ((uint64_t)v8 & 0xffffffffffffff00) | 1;
    }
    return v2;
}

void sub_142950580(struct s_142950580_0 *a1)
{
    if (a1->f0xcd_8 == 0) {
        a1->f0xcd_8 = (uint8_t)sub_14294f050(a1->f0x60_32);
    }
    return;
}
