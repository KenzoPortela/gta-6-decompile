#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141e6a030.h"
#include "unsorted/140007980.h"
#include "unsorted/140013a90.h"
#include "unsorted/14004c030.h"
#include "unsorted/14451dc10.h"
#include "unsorted/14451dd70.h"
#include "unsorted/14451e690.h"
#include "unsorted/14451e710.h"
#include "unsorted/14451e790.h"
#include "unsorted/1445203b0.h"
#include "unsorted/1445203f0.h"
#include "unsorted/144520430.h"
#include "unsorted/144520470.h"
#include "unsorted/1445204a0.h"
#include "unsorted/1445204d0.h"
#include "unsorted/144520500.h"
#include "unsorted/144520540.h"
#include "unsorted/144520570.h"
#include "unsorted/1445205a0.h"
#include "unsorted/1445205d0.h"
#include "unsorted/144520600.h"
#include "unsorted/144520630.h"
#include "unsorted/144520660.h"
#include "unsorted/144520690.h"
#include "unsorted/1445206c0.h"
#include "unsorted/1445206f0.h"
#include "unsorted/144dd3140.h"
#include "unsorted/145807390.h"
#include "unsorted/145e54490.h"
#include "unsorted/145e544d0.h"
#include "unsorted/145e54510.h"
#include "unsorted/145e54540.h"
#include "unsorted/145e54570.h"

void *sub_141e6a030(struct s_141e6a030_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_141e6a030_32 *v2;
    uint64_t v3, v4, v5, v7, v10, v12, v13, v14, v16, v18, v20, v21, v22, v24, v26, v28, v29, v30, v32,
        v34, v36, v37, v38, v40, v42, v44, v45, v46, v48, v50, v52, v53, v54, v56, v58, v60, v61, v62,
        v64, v66, v68, v69, v70, v72, v74, v76, v77, v78, v80, v82, v84, v85, v86, v88, v90, v92, v93,
        v94, v96, v98, v100, v101, v102, v104, v106, v108, v109, v110, v112, v114, v116, v117, v118, v120,
        v122, v124, v125, v126, v128, v130, v132, v133, v134, v136, v138, v140, v141, v142, v144, v146,
        v148, v149, v150, v152, v154, v156, v157, v158, v160, v162, v164, v165, v166, v168, v170, v172,
        v173, v174, v176, v178, v180, v181, v182, v184, v186, v188, v189, v190, v192, v194, v196, v197,
        v198, v200, v202, v204, v205, v206, v208, v210, v212, v213, v214, v216, v218, v220, v221, v222,
        v224, v226;
    bool v6, v15, v23, v31, v39, v47, v55, v63, v71, v79, v87, v95, v103, v111, v119, v127, v135, v143,
        v151, v159, v167, v175, v183, v191, v199, v207, v215, v223;
    void *v8, *v17, *v25, *v33, *v41, *v49, *v57, *v65, *v73, *v81, *v89, *v97, *v105, *v113, *v121, *v129,
        *v137, *v145, *v153, *v161, *v169, *v177, *v185, *v193, *v201, *v209, *v217, *v225;
    struct s_141e6a030_33 *v9;
    struct s_141e6a030_46 *v11;
    struct s_141e6a030_51 *v19;
    struct s_141e6a030_44 *v27;
    struct s_141e6a030_45 *v35;
    struct s_141e6a030_53 *v43;
    struct s_141e6a030_42 *v51;
    struct s_141e6a030_43 *v59;
    struct s_141e6a030_49 *v67;
    struct s_141e6a030_48 *v75;
    struct s_141e6a030_55 *v83;
    struct s_141e6a030_39 *v91;
    struct s_141e6a030_38 *v99;
    struct s_141e6a030_57 *v107;
    struct s_141e6a030_50 *v115;
    struct s_141e6a030_52 *v123;
    struct s_141e6a030_56 *v131;
    struct s_141e6a030_54 *v139;
    struct s_141e6a030_34 *v147;
    struct s_141e6a030_41 *v155;
    struct s_141e6a030_58 *v163;
    struct s_141e6a030_35 *v171;
    struct s_141e6a030_40 *v179;
    struct s_141e6a030_37 *v187;
    struct s_141e6a030_47 *v195;
    struct s_141e6a030_36 *v203;
    struct s_141e6a030_60 *v211;
    struct s_141e6a030_59 *v219;

    v1 = (uint32_t)sub_144dd3460(((void *)(a1->f0x0_64)), ((struct s_144dd3390_0 *)(a1->f0x8_64))) - 58;
    if (v1 > 29) {
        return NULL;
    }
    switch ((uint64_t)v1) {
    case 0:
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e258c8));
        v3 = v2->f0x20_64;
        for (;;) {
            if ((uint32_t)v3 == 0xfffffe) {
                __trap("bp");
            }
            v4 = (uint64_t)(uint32_t)v3 << 2;
            v5 = v2->f0x20_64;
            v6 = v3 == v5;
            v2->f0x20_64 = v6 ? (*(uint32_u *)(v2->f0x28_64 + v4) & 0xffffff) | (v3 & 0xffffffff00000000) : v5;
            if (v3 != v5) {
                v3 = v6 ? v3 : v5;
            } else {
                break;
            }
        }
        v2->f0x10_32 = v2->f0x10_32 + 1;
        v7 = v2->f0x28_64 + v4;
        *(uint32_u *)v7 = *(uint32_u *)v7 | v2->f0x30_32;
        v8 = (void *)v2->f0x0_64;
        if (v8 == NULL) {
            __trap("bp");
        }
        v9 = ((struct class_146625fc0 *)(((char *)(v8)) + v2->f0x8_32 * (uint32_t)v3));
        if (v2->f0x18_64 != 0) {
            sub_14004c030(v2, v9);
        }
        if ((uint8_t)sub_144dd33e0(((void *)(a1->f0x0_64)), ((struct s_144dd3390_0 *)(a1->f0x8_64)), 58, 2) == 0) {
            v10 = 0;
        } else {
            v10 = a1->f0x0_64;
        }
        ((struct class_146625fc0 *)((struct class_146625fc0 *)v9))->ctor(v10);
        break;
    case 1:
        v11 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e258c8));
        v12 = v11->f0x20_64;
        for (;;) {
            if ((uint32_t)v12 == 0xfffffe) {
                __trap("bp");
            }
            v13 = (uint64_t)(uint32_t)v12 << 2;
            v14 = v11->f0x20_64;
            v15 = v12 == v14;
            v11->f0x20_64 = v15 ? (*(uint32_u *)(v11->f0x28_64 + v13) & 0xffffff) | (v12 & 0xffffffff00000000) : v14;
            if (v12 != v14) {
                v12 = v15 ? v12 : v14;
            } else {
                break;
            }
        }
        v11->f0x10_32 = v11->f0x10_32 + 1;
        v16 = v11->f0x28_64 + v13;
        *(uint32_u *)v16 = *(uint32_u *)v16 | v11->f0x30_32;
        v17 = (void *)v11->f0x0_64;
        if (v17 == NULL) {
            __trap("bp");
        }
        v9 = ((struct class_146625fc0 *)(((char *)(v17)) + v11->f0x8_32 * (uint32_t)v12));
        if (v11->f0x18_64 != 0) {
            sub_14004c030(v11, v9);
        }
        if ((uint8_t)sub_144dd33e0(((void *)(a1->f0x0_64)), ((struct s_144dd3390_0 *)(a1->f0x8_64)), 59, 2) == 0) {
            v18 = 0;
        } else {
            v18 = a1->f0x0_64;
        }
        ((struct class_146626010 *)((struct class_146626010 *)v9))->ctor_2(v18);
        break;
    case 2:
        v19 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e258c8));
        v20 = v19->f0x20_64;
        for (;;) {
            if ((uint32_t)v20 == 0xfffffe) {
                __trap("bp");
            }
            v21 = (uint64_t)(uint32_t)v20 << 2;
            v22 = v19->f0x20_64;
            v23 = v20 == v22;
            v19->f0x20_64 = v23 ? (*(uint32_u *)(v19->f0x28_64 + v21) & 0xffffff) | (v20 & 0xffffffff00000000) : v22;
            if (v20 != v22) {
                v20 = v23 ? v20 : v22;
            } else {
                break;
            }
        }
        v19->f0x10_32 = v19->f0x10_32 + 1;
        v24 = v19->f0x28_64 + v21;
        *(uint32_u *)v24 = *(uint32_u *)v24 | v19->f0x30_32;
        v25 = (void *)v19->f0x0_64;
        if (v25 == NULL) {
            __trap("bp");
        }
        v9 = ((struct class_146625fc0 *)(((char *)(v25)) + v19->f0x8_32 * (uint32_t)v20));
        if (v19->f0x18_64 != 0) {
            sub_14004c030(v19, v9);
        }
        if ((uint8_t)sub_144dd33e0(((void *)(a1->f0x0_64)), ((struct s_144dd3390_0 *)(a1->f0x8_64)), 60, 2) == 0) {
            v26 = 0;
        } else {
            v26 = a1->f0x0_64;
        }
        ((struct class_146626060 *)((struct class_146626060 *)v9))->ctor(v26);
        break;
    case 3:
        v27 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e258c8));
        v28 = v27->f0x20_64;
        for (;;) {
            if ((uint32_t)v28 == 0xfffffe) {
                __trap("bp");
            }
            v29 = (uint64_t)(uint32_t)v28 << 2;
            v30 = v27->f0x20_64;
            v31 = v28 == v30;
            v27->f0x20_64 = v31 ? (*(uint32_u *)(v27->f0x28_64 + v29) & 0xffffff) | (v28 & 0xffffffff00000000) : v30;
            if (v28 != v30) {
                v28 = v31 ? v28 : v30;
            } else {
                break;
            }
        }
        v27->f0x10_32 = v27->f0x10_32 + 1;
        v32 = v27->f0x28_64 + v29;
        *(uint32_u *)v32 = *(uint32_u *)v32 | v27->f0x30_32;
        v33 = (void *)v27->f0x0_64;
        if (v33 == NULL) {
            __trap("bp");
        }
        v9 = ((struct class_146625fc0 *)(((char *)(v33)) + v27->f0x8_32 * (uint32_t)v28));
        if (v27->f0x18_64 != 0) {
            sub_14004c030(v27, v9);
        }
        if ((uint8_t)sub_144dd33e0(((void *)(a1->f0x0_64)), ((struct s_144dd3390_0 *)(a1->f0x8_64)), 61, 2) == 0) {
            v34 = 0;
        } else {
            v34 = a1->f0x0_64;
        }
        ((struct class_1466260b0 *)((struct class_1466260b0 *)v9))->ctor(v34);
        break;
    case 4:
        v35 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e258c8));
        v36 = v35->f0x20_64;
        for (;;) {
            if ((uint32_t)v36 == 0xfffffe) {
                __trap("bp");
            }
            v37 = (uint64_t)(uint32_t)v36 << 2;
            v38 = v35->f0x20_64;
            v39 = v36 == v38;
            v35->f0x20_64 = v39 ? (*(uint32_u *)(v35->f0x28_64 + v37) & 0xffffff) | (v36 & 0xffffffff00000000) : v38;
            if (v36 != v38) {
                v36 = v39 ? v36 : v38;
            } else {
                break;
            }
        }
        v35->f0x10_32 = v35->f0x10_32 + 1;
        v40 = v35->f0x28_64 + v37;
        *(uint32_u *)v40 = *(uint32_u *)v40 | v35->f0x30_32;
        v41 = (void *)v35->f0x0_64;
        if (v41 == NULL) {
            __trap("bp");
        }
        v9 = ((struct class_146625fc0 *)(((char *)(v41)) + v35->f0x8_32 * (uint32_t)v36));
        if (v35->f0x18_64 != 0) {
            sub_14004c030(v35, v9);
        }
        if ((uint8_t)sub_144dd33e0(((void *)(a1->f0x0_64)), ((struct s_144dd3390_0 *)(a1->f0x8_64)), 62, 2) == 0) {
            v42 = 0;
        } else {
            v42 = a1->f0x0_64;
        }
        ((struct class_146626100 *)((struct class_146626100 *)v9))->ctor(v42);
        break;
    case 5:
        v43 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e258c8));
        v44 = v43->f0x20_64;
        for (;;) {
            if ((uint32_t)v44 == 0xfffffe) {
                __trap("bp");
            }
            v45 = (uint64_t)(uint32_t)v44 << 2;
            v46 = v43->f0x20_64;
            v47 = v44 == v46;
            v43->f0x20_64 = v47 ? (*(uint32_u *)(v43->f0x28_64 + v45) & 0xffffff) | (v44 & 0xffffffff00000000) : v46;
            if (v44 != v46) {
                v44 = v47 ? v44 : v46;
            } else {
                break;
            }
        }
        v43->f0x10_32 = v43->f0x10_32 + 1;
        v48 = v43->f0x28_64 + v45;
        *(uint32_u *)v48 = *(uint32_u *)v48 | v43->f0x30_32;
        v49 = (void *)v43->f0x0_64;
        if (v49 == NULL) {
            __trap("bp");
        }
        v9 = ((struct class_146625fc0 *)(((char *)(v49)) + v43->f0x8_32 * (uint32_t)v44));
        if (v43->f0x18_64 != 0) {
            sub_14004c030(v43, v9);
        }
        if ((uint8_t)sub_144dd33e0(((void *)(a1->f0x0_64)), ((struct s_144dd3390_0 *)(a1->f0x8_64)), 63, 2) == 0) {
            v50 = 0;
        } else {
            v50 = a1->f0x0_64;
        }
        ((struct class_146625e30 *)((struct class_146625e30 *)v9))->ctor(v50);
        break;
    case 6:
        v51 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e258c8));
        v52 = v51->f0x20_64;
        for (;;) {
            if ((uint32_t)v52 == 0xfffffe) {
                __trap("bp");
            }
            v53 = (uint64_t)(uint32_t)v52 << 2;
            v54 = v51->f0x20_64;
            v55 = v52 == v54;
            v51->f0x20_64 = v55 ? (*(uint32_u *)(v51->f0x28_64 + v53) & 0xffffff) | (v52 & 0xffffffff00000000) : v54;
            if (v52 != v54) {
                v52 = v55 ? v52 : v54;
            } else {
                break;
            }
        }
        v51->f0x10_32 = v51->f0x10_32 + 1;
        v56 = v51->f0x28_64 + v53;
        *(uint32_u *)v56 = *(uint32_u *)v56 | v51->f0x30_32;
        v57 = (void *)v51->f0x0_64;
        if (v57 == NULL) {
            __trap("bp");
        }
        v9 = ((struct class_146625fc0 *)(((char *)(v57)) + v51->f0x8_32 * (uint32_t)v52));
        if (v51->f0x18_64 != 0) {
            sub_14004c030(v51, v9);
        }
        if ((uint8_t)sub_144dd33e0(((void *)(a1->f0x0_64)), ((struct s_144dd3390_0 *)(a1->f0x8_64)), 64, 2) == 0) {
            v58 = 0;
        } else {
            v58 = a1->f0x0_64;
        }
        ((struct class_146625ed0 *)((struct class_146625ed0 *)v9))->ctor(v58);
        break;
    case 7:
        v59 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e258c8));
        v60 = v59->f0x20_64;
        for (;;) {
            if ((uint32_t)v60 == 0xfffffe) {
                __trap("bp");
            }
            v61 = (uint64_t)(uint32_t)v60 << 2;
            v62 = v59->f0x20_64;
            v63 = v60 == v62;
            v59->f0x20_64 = v63 ? (*(uint32_u *)(v59->f0x28_64 + v61) & 0xffffff) | (v60 & 0xffffffff00000000) : v62;
            if (v60 != v62) {
                v60 = v63 ? v60 : v62;
            } else {
                break;
            }
        }
        v59->f0x10_32 = v59->f0x10_32 + 1;
        v64 = v59->f0x28_64 + v61;
        *(uint32_u *)v64 = *(uint32_u *)v64 | v59->f0x30_32;
        v65 = (void *)v59->f0x0_64;
        if (v65 == NULL) {
            __trap("bp");
        }
        v9 = ((struct class_146625fc0 *)(((char *)(v65)) + v59->f0x8_32 * (uint32_t)v60));
        if (v59->f0x18_64 != 0) {
            sub_14004c030(v59, v9);
        }
        if ((uint8_t)sub_144dd33e0(((void *)(a1->f0x0_64)), ((struct s_144dd3390_0 *)(a1->f0x8_64)), 65, 2) == 0) {
            v66 = 0;
        } else {
            v66 = a1->f0x0_64;
        }
        ((struct class_146625e80 *)((struct class_146625e80 *)v9))->ctor(v66);
        break;
    case 8:
        v67 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e258c8));
        v68 = v67->f0x20_64;
        for (;;) {
            if ((uint32_t)v68 == 0xfffffe) {
                __trap("bp");
            }
            v69 = (uint64_t)(uint32_t)v68 << 2;
            v70 = v67->f0x20_64;
            v71 = v68 == v70;
            v67->f0x20_64 = v71 ? (*(uint32_u *)(v67->f0x28_64 + v69) & 0xffffff) | (v68 & 0xffffffff00000000) : v70;
            if (v68 != v70) {
                v68 = v71 ? v68 : v70;
            } else {
                break;
            }
        }
        v67->f0x10_32 = v67->f0x10_32 + 1;
        v72 = v67->f0x28_64 + v69;
        *(uint32_u *)v72 = *(uint32_u *)v72 | v67->f0x30_32;
        v73 = (void *)v67->f0x0_64;
        if (v73 == NULL) {
            __trap("bp");
        }
        v9 = ((struct class_146625fc0 *)(((char *)(v73)) + v67->f0x8_32 * (uint32_t)v68));
        if (v67->f0x18_64 != 0) {
            sub_14004c030(v67, v9);
        }
        if ((uint8_t)sub_144dd33e0(((void *)(a1->f0x0_64)), ((struct s_144dd3390_0 *)(a1->f0x8_64)), 66, 2) == 0) {
            v74 = 0;
        } else {
            v74 = a1->f0x0_64;
        }
        ((struct class_146625f20 *)((struct class_146625f20 *)v9))->ctor(v74);
        break;
    case 9:
        v75 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e258c8));
        v76 = v75->f0x20_64;
        for (;;) {
            if ((uint32_t)v76 == 0xfffffe) {
                __trap("bp");
            }
            v77 = (uint64_t)(uint32_t)v76 << 2;
            v78 = v75->f0x20_64;
            v79 = v76 == v78;
            v75->f0x20_64 = v79 ? (*(uint32_u *)(v75->f0x28_64 + v77) & 0xffffff) | (v76 & 0xffffffff00000000) : v78;
            if (v76 != v78) {
                v76 = v79 ? v76 : v78;
            } else {
                break;
            }
        }
        v75->f0x10_32 = v75->f0x10_32 + 1;
        v80 = v75->f0x28_64 + v77;
        *(uint32_u *)v80 = *(uint32_u *)v80 | v75->f0x30_32;
        v81 = (void *)v75->f0x0_64;
        if (v81 == NULL) {
            __trap("bp");
        }
        v9 = ((struct class_146625fc0 *)(((char *)(v81)) + v75->f0x8_32 * (uint32_t)v76));
        if (v75->f0x18_64 != 0) {
            sub_14004c030(v75, v9);
        }
        if ((uint8_t)sub_144dd33e0(((void *)(a1->f0x0_64)), ((struct s_144dd3390_0 *)(a1->f0x8_64)), 67, 2) == 0) {
            v82 = 0;
        } else {
            v82 = a1->f0x0_64;
        }
        ((struct class_146628480 *)((struct class_146628480 *)v9))->ctor(v82);
        break;
    case 10:
        v83 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e258c8));
        v84 = v83->f0x20_64;
        for (;;) {
            if ((uint32_t)v84 == 0xfffffe) {
                __trap("bp");
            }
            v85 = (uint64_t)(uint32_t)v84 << 2;
            v86 = v83->f0x20_64;
            v87 = v84 == v86;
            v83->f0x20_64 = v87 ? (*(uint32_u *)(v83->f0x28_64 + v85) & 0xffffff) | (v84 & 0xffffffff00000000) : v86;
            if (v84 != v86) {
                v84 = v87 ? v84 : v86;
            } else {
                break;
            }
        }
        v83->f0x10_32 = v83->f0x10_32 + 1;
        v88 = v83->f0x28_64 + v85;
        *(uint32_u *)v88 = *(uint32_u *)v88 | v83->f0x30_32;
        v89 = (void *)v83->f0x0_64;
        if (v89 == NULL) {
            __trap("bp");
        }
        v9 = ((struct class_146625fc0 *)(((char *)(v89)) + v83->f0x8_32 * (uint32_t)v84));
        if (v83->f0x18_64 != 0) {
            sub_14004c030(v83, v9);
        }
        if ((uint8_t)sub_144dd33e0(((void *)(a1->f0x0_64)), ((struct s_144dd3390_0 *)(a1->f0x8_64)), 68, 2) == 0) {
            v90 = 0;
        } else {
            v90 = a1->f0x0_64;
        }
        ((struct class_146628660 *)((struct class_146628660 *)v9))->ctor(v90);
        break;
    case 11:
        v91 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e258c8));
        v92 = v91->f0x20_64;
        for (;;) {
            if ((uint32_t)v92 == 0xfffffe) {
                __trap("bp");
            }
            v93 = (uint64_t)(uint32_t)v92 << 2;
            v94 = v91->f0x20_64;
            v95 = v92 == v94;
            v91->f0x20_64 = v95 ? (*(uint32_u *)(v91->f0x28_64 + v93) & 0xffffff) | (v92 & 0xffffffff00000000) : v94;
            if (v92 != v94) {
                v92 = v95 ? v92 : v94;
            } else {
                break;
            }
        }
        v91->f0x10_32 = v91->f0x10_32 + 1;
        v96 = v91->f0x28_64 + v93;
        *(uint32_u *)v96 = *(uint32_u *)v96 | v91->f0x30_32;
        v97 = (void *)v91->f0x0_64;
        if (v97 == NULL) {
            __trap("bp");
        }
        v9 = ((struct class_146625fc0 *)(((char *)(v97)) + v91->f0x8_32 * (uint32_t)v92));
        if (v91->f0x18_64 != 0) {
            sub_14004c030(v91, v9);
        }
        if ((uint8_t)sub_144dd33e0(((void *)(a1->f0x0_64)), ((struct s_144dd3390_0 *)(a1->f0x8_64)), 69, 2) == 0) {
            v98 = 0;
        } else {
            v98 = a1->f0x0_64;
        }
        ((struct class_146628160 *)((struct class_146628160 *)v9))->ctor(v98);
        break;
    case 12:
        v99 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e258c8));
        v100 = v99->f0x20_64;
        for (;;) {
            if ((uint32_t)v100 == 0xfffffe) {
                __trap("bp");
            }
            v101 = (uint64_t)(uint32_t)v100 << 2;
            v102 = v99->f0x20_64;
            v103 = v100 == v102;
            v99->f0x20_64 = v103 ? (*(uint32_u *)(v99->f0x28_64 + v101) & 0xffffff) | (v100 & 0xffffffff00000000) : v102;
            if (v100 != v102) {
                v100 = v103 ? v100 : v102;
            } else {
                break;
            }
        }
        v99->f0x10_32 = v99->f0x10_32 + 1;
        v104 = v99->f0x28_64 + v101;
        *(uint32_u *)v104 = *(uint32_u *)v104 | v99->f0x30_32;
        v105 = (void *)v99->f0x0_64;
        if (v105 == NULL) {
            __trap("bp");
        }
        v9 = ((struct class_146625fc0 *)(((char *)(v105)) + v99->f0x8_32 * (uint32_t)v100));
        if (v99->f0x18_64 != 0) {
            sub_14004c030(v99, v9);
        }
        if ((uint8_t)sub_144dd33e0(((void *)(a1->f0x0_64)), ((struct s_144dd3390_0 *)(a1->f0x8_64)), 70, 2) == 0) {
            v106 = 0;
        } else {
            v106 = a1->f0x0_64;
        }
        ((struct class_1466282f0 *)((struct class_1466282f0 *)v9))->ctor(v106);
        break;
    case 13:
        v107 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e258c8));
        v108 = v107->f0x20_64;
        for (;;) {
            if ((uint32_t)v108 == 0xfffffe) {
                __trap("bp");
            }
            v109 = (uint64_t)(uint32_t)v108 << 2;
            v110 = v107->f0x20_64;
            v111 = v108 == v110;
            v107->f0x20_64 = v111 ? (*(uint32_u *)(v107->f0x28_64 + v109) & 0xffffff) | (v108 & 0xffffffff00000000) : v110;
            if (v108 != v110) {
                v108 = v111 ? v108 : v110;
            } else {
                break;
            }
        }
        v107->f0x10_32 = v107->f0x10_32 + 1;
        v112 = v107->f0x28_64 + v109;
        *(uint32_u *)v112 = *(uint32_u *)v112 | v107->f0x30_32;
        v113 = (void *)v107->f0x0_64;
        if (v113 == NULL) {
            __trap("bp");
        }
        v9 = ((struct class_146625fc0 *)(((char *)(v113)) + v107->f0x8_32 * (uint32_t)v108));
        if (v107->f0x18_64 != 0) {
            sub_14004c030(v107, v9);
        }
        if ((uint8_t)sub_144dd33e0(((void *)(a1->f0x0_64)), ((struct s_144dd3390_0 *)(a1->f0x8_64)), 71, 2) == 0) {
            v114 = 0;
        } else {
            v114 = a1->f0x0_64;
        }
        ((struct class_1466283e0 *)((struct class_1466283e0 *)v9))->ctor(v114);
        break;
    case 14:
        v115 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e258c8));
        v116 = v115->f0x20_64;
        for (;;) {
            if ((uint32_t)v116 == 0xfffffe) {
                __trap("bp");
            }
            v117 = (uint64_t)(uint32_t)v116 << 2;
            v118 = v115->f0x20_64;
            v119 = v116 == v118;
            v115->f0x20_64 = v119 ? (*(uint32_u *)(v115->f0x28_64 + v117) & 0xffffff) | (v116 & 0xffffffff00000000) : v118;
            if (v116 != v118) {
                v116 = v119 ? v116 : v118;
            } else {
                break;
            }
        }
        v115->f0x10_32 = v115->f0x10_32 + 1;
        v120 = v115->f0x28_64 + v117;
        *(uint32_u *)v120 = *(uint32_u *)v120 | v115->f0x30_32;
        v121 = (void *)v115->f0x0_64;
        if (v121 == NULL) {
            __trap("bp");
        }
        v9 = ((struct class_146625fc0 *)(((char *)(v121)) + v115->f0x8_32 * (uint32_t)v116));
        if (v115->f0x18_64 != 0) {
            sub_14004c030(v115, v9);
        }
        if ((uint8_t)sub_144dd33e0(((void *)(a1->f0x0_64)), ((struct s_144dd3390_0 *)(a1->f0x8_64)), 72, 2) == 0) {
            v122 = 0;
        } else {
            v122 = a1->f0x0_64;
        }
        ((struct class_1466285c0 *)((struct class_1466285c0 *)v9))->ctor(v122);
        break;
    case 15: case 23:
        return NULL;
    case 16:
        v123 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e258c8));
        v124 = v123->f0x20_64;
        for (;;) {
            if ((uint32_t)v124 == 0xfffffe) {
                __trap("bp");
            }
            v125 = (uint64_t)(uint32_t)v124 << 2;
            v126 = v123->f0x20_64;
            v127 = v124 == v126;
            v123->f0x20_64 = v127 ? (*(uint32_u *)(v123->f0x28_64 + v125) & 0xffffff) | (v124 & 0xffffffff00000000) : v126;
            if (v124 != v126) {
                v124 = v127 ? v124 : v126;
            } else {
                break;
            }
        }
        v123->f0x10_32 = v123->f0x10_32 + 1;
        v128 = v123->f0x28_64 + v125;
        *(uint32_u *)v128 = *(uint32_u *)v128 | v123->f0x30_32;
        v129 = (void *)v123->f0x0_64;
        if (v129 == NULL) {
            __trap("bp");
        }
        v9 = ((struct class_146625fc0 *)(((char *)(v129)) + v123->f0x8_32 * (uint32_t)v124));
        if (v123->f0x18_64 != 0) {
            sub_14004c030(v123, v9);
        }
        if ((uint8_t)sub_144dd33e0(((void *)(a1->f0x0_64)), ((struct s_144dd3390_0 *)(a1->f0x8_64)), 74, 2) == 0) {
            v130 = 0;
        } else {
            v130 = a1->f0x0_64;
        }
        ((struct class_146628250 *)((struct class_146628250 *)v9))->ctor(v130);
        break;
    case 17:
        v131 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e258c8));
        v132 = v131->f0x20_64;
        for (;;) {
            if ((uint32_t)v132 == 0xfffffe) {
                __trap("bp");
            }
            v133 = (uint64_t)(uint32_t)v132 << 2;
            v134 = v131->f0x20_64;
            v135 = v132 == v134;
            v131->f0x20_64 = v135 ? (*(uint32_u *)(v131->f0x28_64 + v133) & 0xffffff) | (v132 & 0xffffffff00000000) : v134;
            if (v132 != v134) {
                v132 = v135 ? v132 : v134;
            } else {
                break;
            }
        }
        v131->f0x10_32 = v131->f0x10_32 + 1;
        v136 = v131->f0x28_64 + v133;
        *(uint32_u *)v136 = *(uint32_u *)v136 | v131->f0x30_32;
        v137 = (void *)v131->f0x0_64;
        if (v137 == NULL) {
            __trap("bp");
        }
        v9 = ((struct class_146625fc0 *)(((char *)(v137)) + v131->f0x8_32 * (uint32_t)v132));
        if (v131->f0x18_64 != 0) {
            sub_14004c030(v131, v9);
        }
        if ((uint8_t)sub_144dd33e0(((void *)(a1->f0x0_64)), ((struct s_144dd3390_0 *)(a1->f0x8_64)), 75, 2) == 0) {
            v138 = 0;
        } else {
            v138 = a1->f0x0_64;
        }
        ((struct class_146628570 *)((struct class_146628570 *)v9))->ctor(v138);
        break;
    case 18:
        v139 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e258c8));
        v140 = v139->f0x20_64;
        for (;;) {
            if ((uint32_t)v140 == 0xfffffe) {
                __trap("bp");
            }
            v141 = (uint64_t)(uint32_t)v140 << 2;
            v142 = v139->f0x20_64;
            v143 = v140 == v142;
            v139->f0x20_64 = v143 ? (*(uint32_u *)(v139->f0x28_64 + v141) & 0xffffff) | (v140 & 0xffffffff00000000) : v142;
            if (v140 != v142) {
                v140 = v143 ? v140 : v142;
            } else {
                break;
            }
        }
        v139->f0x10_32 = v139->f0x10_32 + 1;
        v144 = v139->f0x28_64 + v141;
        *(uint32_u *)v144 = *(uint32_u *)v144 | v139->f0x30_32;
        v145 = (void *)v139->f0x0_64;
        if (v145 == NULL) {
            __trap("bp");
        }
        v9 = ((struct class_146625fc0 *)(((char *)(v145)) + v139->f0x8_32 * (uint32_t)v140));
        if (v139->f0x18_64 != 0) {
            sub_14004c030(v139, v9);
        }
        if ((uint8_t)sub_144dd33e0(((void *)(a1->f0x0_64)), ((struct s_144dd3390_0 *)(a1->f0x8_64)), 76, 2) == 0) {
            v146 = 0;
        } else {
            v146 = a1->f0x0_64;
        }
        ((struct class_146628200 *)((struct class_146628200 *)v9))->ctor(v146);
        break;
    case 19:
        v147 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e258c8));
        v148 = v147->f0x20_64;
        for (;;) {
            if ((uint32_t)v148 == 0xfffffe) {
                __trap("bp");
            }
            v149 = (uint64_t)(uint32_t)v148 << 2;
            v150 = v147->f0x20_64;
            v151 = v148 == v150;
            v147->f0x20_64 = v151 ? (*(uint32_u *)(v147->f0x28_64 + v149) & 0xffffff) | (v148 & 0xffffffff00000000) : v150;
            if (v148 != v150) {
                v148 = v151 ? v148 : v150;
            } else {
                break;
            }
        }
        v147->f0x10_32 = v147->f0x10_32 + 1;
        v152 = v147->f0x28_64 + v149;
        *(uint32_u *)v152 = *(uint32_u *)v152 | v147->f0x30_32;
        v153 = (void *)v147->f0x0_64;
        if (v153 == NULL) {
            __trap("bp");
        }
        v9 = ((struct class_146625fc0 *)(((char *)(v153)) + v147->f0x8_32 * (uint32_t)v148));
        if (v147->f0x18_64 != 0) {
            sub_14004c030(v147, v9);
        }
        if ((uint8_t)sub_144dd33e0(((void *)(a1->f0x0_64)), ((struct s_144dd3390_0 *)(a1->f0x8_64)), 77, 2) == 0) {
            v154 = 0;
        } else {
            v154 = a1->f0x0_64;
        }
        ((struct class_146625de0 *)((struct class_146625de0 *)v9))->ctor(v154);
        break;
    case 20:
        v155 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e258c8));
        v156 = v155->f0x20_64;
        for (;;) {
            if ((uint32_t)v156 == 0xfffffe) {
                __trap("bp");
            }
            v157 = (uint64_t)(uint32_t)v156 << 2;
            v158 = v155->f0x20_64;
            v159 = v156 == v158;
            v155->f0x20_64 = v159 ? (*(uint32_u *)(v155->f0x28_64 + v157) & 0xffffff) | (v156 & 0xffffffff00000000) : v158;
            if (v156 != v158) {
                v156 = v159 ? v156 : v158;
            } else {
                break;
            }
        }
        v155->f0x10_32 = v155->f0x10_32 + 1;
        v160 = v155->f0x28_64 + v157;
        *(uint32_u *)v160 = *(uint32_u *)v160 | v155->f0x30_32;
        v161 = (void *)v155->f0x0_64;
        if (v161 == NULL) {
            __trap("bp");
        }
        v9 = ((struct class_146625fc0 *)(((char *)(v161)) + v155->f0x8_32 * (uint32_t)v156));
        if (v155->f0x18_64 != 0) {
            sub_14004c030(v155, v9);
        }
        if ((uint8_t)sub_144dd33e0(((void *)(a1->f0x0_64)), ((struct s_144dd3390_0 *)(a1->f0x8_64)), 78, 2) == 0) {
            v162 = 0;
        } else {
            v162 = a1->f0x0_64;
        }
        ((struct class_146628390 *)((struct class_146628390 *)v9))->ctor(v162);
        break;
    case 21:
        v163 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e258c8));
        v164 = v163->f0x20_64;
        for (;;) {
            if ((uint32_t)v164 == 0xfffffe) {
                __trap("bp");
            }
            v165 = (uint64_t)(uint32_t)v164 << 2;
            v166 = v163->f0x20_64;
            v167 = v164 == v166;
            v163->f0x20_64 = v167 ? (*(uint32_u *)(v163->f0x28_64 + v165) & 0xffffff) | (v164 & 0xffffffff00000000) : v166;
            if (v164 != v166) {
                v164 = v167 ? v164 : v166;
            } else {
                break;
            }
        }
        v163->f0x10_32 = v163->f0x10_32 + 1;
        v168 = v163->f0x28_64 + v165;
        *(uint32_u *)v168 = *(uint32_u *)v168 | v163->f0x30_32;
        v169 = (void *)v163->f0x0_64;
        if (v169 == NULL) {
            __trap("bp");
        }
        v9 = ((struct class_146625fc0 *)(((char *)(v169)) + v163->f0x8_32 * (uint32_t)v164));
        if (v163->f0x18_64 != 0) {
            sub_14004c030(v163, v9);
        }
        if ((uint8_t)sub_144dd33e0(((void *)(a1->f0x0_64)), ((struct s_144dd3390_0 *)(a1->f0x8_64)), 79, 2) == 0) {
            v170 = 0;
        } else {
            v170 = a1->f0x0_64;
        }
        ((struct class_146628520 *)((struct class_146628520 *)v9))->ctor(v170);
        break;
    case 22:
        v171 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e258c8));
        v172 = v171->f0x20_64;
        for (;;) {
            if ((uint32_t)v172 == 0xfffffe) {
                __trap("bp");
            }
            v173 = (uint64_t)(uint32_t)v172 << 2;
            v174 = v171->f0x20_64;
            v175 = v172 == v174;
            v171->f0x20_64 = v175 ? (*(uint32_u *)(v171->f0x28_64 + v173) & 0xffffff) | (v172 & 0xffffffff00000000) : v174;
            if (v172 != v174) {
                v172 = v175 ? v172 : v174;
            } else {
                break;
            }
        }
        v171->f0x10_32 = v171->f0x10_32 + 1;
        v176 = v171->f0x28_64 + v173;
        *(uint32_u *)v176 = *(uint32_u *)v176 | v171->f0x30_32;
        v177 = (void *)v171->f0x0_64;
        if (v177 == NULL) {
            __trap("bp");
        }
        v9 = ((struct class_146625fc0 *)(((char *)(v177)) + v171->f0x8_32 * (uint32_t)v172));
        if (v171->f0x18_64 != 0) {
            sub_14004c030(v171, v9);
        }
        if ((uint8_t)sub_144dd33e0(((void *)(a1->f0x0_64)), ((struct s_144dd3390_0 *)(a1->f0x8_64)), 80, 2) == 0) {
            v178 = 0;
        } else {
            v178 = a1->f0x0_64;
        }
        ((struct class_1466281b0 *)((struct class_1466281b0 *)v9))->ctor(v178);
        break;
    case 24:
        v179 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e258c8));
        v180 = v179->f0x20_64;
        for (;;) {
            if ((uint32_t)v180 == 0xfffffe) {
                __trap("bp");
            }
            v181 = (uint64_t)(uint32_t)v180 << 2;
            v182 = v179->f0x20_64;
            v183 = v180 == v182;
            v179->f0x20_64 = v183 ? (*(uint32_u *)(v179->f0x28_64 + v181) & 0xffffff) | (v180 & 0xffffffff00000000) : v182;
            if (v180 != v182) {
                v180 = v183 ? v180 : v182;
            } else {
                break;
            }
        }
        v179->f0x10_32 = v179->f0x10_32 + 1;
        v184 = v179->f0x28_64 + v181;
        *(uint32_u *)v184 = *(uint32_u *)v184 | v179->f0x30_32;
        v185 = (void *)v179->f0x0_64;
        if (v185 == NULL) {
            __trap("bp");
        }
        v9 = ((struct class_146625fc0 *)(((char *)(v185)) + v179->f0x8_32 * (uint32_t)v180));
        if (v179->f0x18_64 != 0) {
            sub_14004c030(v179, v9);
        }
        if ((uint8_t)sub_144dd33e0(((void *)(a1->f0x0_64)), ((struct s_144dd3390_0 *)(a1->f0x8_64)), 82, 2) == 0) {
            v186 = 0;
        } else {
            v186 = a1->f0x0_64;
        }
        ((struct class_146628430 *)((struct class_146628430 *)v9))->ctor(v186);
        break;
    case 25:
        v187 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e258c8));
        v188 = v187->f0x20_64;
        for (;;) {
            if ((uint32_t)v188 == 0xfffffe) {
                __trap("bp");
            }
            v189 = (uint64_t)(uint32_t)v188 << 2;
            v190 = v187->f0x20_64;
            v191 = v188 == v190;
            v187->f0x20_64 = v191 ? (*(uint32_u *)(v187->f0x28_64 + v189) & 0xffffff) | (v188 & 0xffffffff00000000) : v190;
            if (v188 != v190) {
                v188 = v191 ? v188 : v190;
            } else {
                break;
            }
        }
        v187->f0x10_32 = v187->f0x10_32 + 1;
        v192 = v187->f0x28_64 + v189;
        *(uint32_u *)v192 = *(uint32_u *)v192 | v187->f0x30_32;
        v193 = (void *)v187->f0x0_64;
        if (v193 == NULL) {
            __trap("bp");
        }
        v9 = ((struct class_146625fc0 *)(((char *)(v193)) + v187->f0x8_32 * (uint32_t)v188));
        if (v187->f0x18_64 != 0) {
            sub_14004c030(v187, v9);
        }
        if ((uint8_t)sub_144dd33e0(((void *)(a1->f0x0_64)), ((struct s_144dd3390_0 *)(a1->f0x8_64)), 83, 2) == 0) {
            v194 = 0;
        } else {
            v194 = a1->f0x0_64;
        }
        ((struct class_146628610 *)((struct class_146628610 *)v9))->ctor(v194);
        break;
    case 26:
        v195 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e258c8));
        v196 = v195->f0x20_64;
        for (;;) {
            if ((uint32_t)v196 == 0xfffffe) {
                __trap("bp");
            }
            v197 = (uint64_t)(uint32_t)v196 << 2;
            v198 = v195->f0x20_64;
            v199 = v196 == v198;
            v195->f0x20_64 = v199 ? (*(uint32_u *)(v195->f0x28_64 + v197) & 0xffffff) | (v196 & 0xffffffff00000000) : v198;
            if (v196 != v198) {
                v196 = v199 ? v196 : v198;
            } else {
                break;
            }
        }
        v195->f0x10_32 = v195->f0x10_32 + 1;
        v200 = v195->f0x28_64 + v197;
        *(uint32_u *)v200 = *(uint32_u *)v200 | v195->f0x30_32;
        v201 = (void *)v195->f0x0_64;
        if (v201 == NULL) {
            __trap("bp");
        }
        v9 = ((struct class_146625fc0 *)(((char *)(v201)) + v195->f0x8_32 * (uint32_t)v196));
        if (v195->f0x18_64 != 0) {
            sub_14004c030(v195, v9);
        }
        if ((uint8_t)sub_144dd33e0(((void *)(a1->f0x0_64)), ((struct s_144dd3390_0 *)(a1->f0x8_64)), 84, 2) == 0) {
            v202 = 0;
        } else {
            v202 = a1->f0x0_64;
        }
        ((struct class_1466282a0 *)((struct class_1466282a0 *)v9))->ctor(v202);
        break;
    case 27:
        v203 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e258c8));
        v204 = v203->f0x20_64;
        for (;;) {
            if ((uint32_t)v204 == 0xfffffe) {
                __trap("bp");
            }
            v205 = (uint64_t)(uint32_t)v204 << 2;
            v206 = v203->f0x20_64;
            v207 = v204 == v206;
            v203->f0x20_64 = v207 ? (*(uint32_u *)(v203->f0x28_64 + v205) & 0xffffff) | (v204 & 0xffffffff00000000) : v206;
            if (v204 != v206) {
                v204 = v207 ? v204 : v206;
            } else {
                break;
            }
        }
        v203->f0x10_32 = v203->f0x10_32 + 1;
        v208 = v203->f0x28_64 + v205;
        *(uint32_u *)v208 = *(uint32_u *)v208 | v203->f0x30_32;
        v209 = (void *)v203->f0x0_64;
        if (v209 == NULL) {
            __trap("bp");
        }
        v9 = ((struct class_146625fc0 *)(((char *)(v209)) + v203->f0x8_32 * (uint32_t)v204));
        if (v203->f0x18_64 != 0) {
            sub_14004c030(v203, v9);
        }
        if ((uint8_t)sub_144dd33e0(((void *)(a1->f0x0_64)), ((struct s_144dd3390_0 *)(a1->f0x8_64)), 85, 2) == 0) {
            v210 = 0;
        } else {
            v210 = a1->f0x0_64;
        }
        ((struct class_146628340 *)((struct class_146628340 *)v9))->ctor(v210);
        break;
    case 28:
        v211 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e258c8));
        v212 = v211->f0x20_64;
        for (;;) {
            if ((uint32_t)v212 == 0xfffffe) {
                __trap("bp");
            }
            v213 = (uint64_t)(uint32_t)v212 << 2;
            v214 = v211->f0x20_64;
            v215 = v212 == v214;
            v211->f0x20_64 = v215 ? (*(uint32_u *)(v211->f0x28_64 + v213) & 0xffffff) | (v212 & 0xffffffff00000000) : v214;
            if (v212 != v214) {
                v212 = v215 ? v212 : v214;
            } else {
                break;
            }
        }
        v211->f0x10_32 = v211->f0x10_32 + 1;
        v216 = v211->f0x28_64 + v213;
        *(uint32_u *)v216 = *(uint32_u *)v216 | v211->f0x30_32;
        v217 = (void *)v211->f0x0_64;
        if (v217 == NULL) {
            __trap("bp");
        }
        v9 = ((struct class_146625fc0 *)(((char *)(v217)) + v211->f0x8_32 * (uint32_t)v212));
        if (v211->f0x18_64 != 0) {
            sub_14004c030(v211, v9);
        }
        if ((uint8_t)sub_144dd33e0(((void *)(a1->f0x0_64)), ((struct s_144dd3390_0 *)(a1->f0x8_64)), 86, 2) == 0) {
            v218 = 0;
        } else {
            v218 = a1->f0x0_64;
        }
        ((struct class_1466284d0 *)((struct class_1466284d0 *)v9))->ctor(v218);
        break;
    case 29:
        v219 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e258c8));
        v220 = v219->f0x20_64;
        for (;;) {
            if ((uint32_t)v220 == 0xfffffe) {
                __trap("bp");
            }
            v221 = (uint64_t)(uint32_t)v220 << 2;
            v222 = v219->f0x20_64;
            v223 = v220 == v222;
            v219->f0x20_64 = v223 ? (*(uint32_u *)(v219->f0x28_64 + v221) & 0xffffff) | (v220 & 0xffffffff00000000) : v222;
            if (v220 != v222) {
                v220 = v223 ? v220 : v222;
            } else {
                break;
            }
        }
        v219->f0x10_32 = v219->f0x10_32 + 1;
        v224 = v219->f0x28_64 + v221;
        *(uint32_u *)v224 = *(uint32_u *)v224 | v219->f0x30_32;
        v225 = (void *)v219->f0x0_64;
        if (v225 == NULL) {
            __trap("bp");
        }
        v9 = ((struct class_146625fc0 *)(((char *)(v225)) + v219->f0x8_32 * (uint32_t)v220));
        if (v219->f0x18_64 != 0) {
            sub_14004c030(v219, v9);
        }
        if ((uint8_t)sub_144dd33e0(((void *)(a1->f0x0_64)), ((struct s_144dd3390_0 *)(a1->f0x8_64)), 87, 2) == 0) {
            v226 = 0;
        } else {
            v226 = a1->f0x0_64;
        }
        ((struct class_146626150 *)((struct class_146626150 *)v9))->ctor(v226);
        break;
    default:
        __unreachable();
    }
    v9->f0x10_32 = a2;
    return (void *)v9;
}
