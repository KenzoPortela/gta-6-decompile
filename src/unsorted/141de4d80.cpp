#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141de4d80.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14004ca20.h"
#include "unsorted/14030c090.h"
#include "unsorted/1407e13b0.h"
#include "unsorted/140cfeed0.h"
#include "unsorted/14101e810.h"
#include "unsorted/141493640.h"
#include "unsorted/1418a3aa0.h"
#include "unsorted/1418e9320.h"
#include "unsorted/14469e350.h"
#include "unsorted/14469e3a0.h"
#include "unsorted/14469e3e0.h"
#include "unsorted/14469e410.h"
#include "unsorted/14469e450.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144edb0d0.h"
#include "unsorted/145bf9600.h"
#include "unsorted/145cbe8c0.h"
#include "unsorted/145e6c250.h"

void class_146479770::vf1(struct s_14004dc20_0 *a2)
{
    struct s_141de4d80_32 *v1;
    struct s_141de4d80_33 *v2;
    struct s_141de4d80_34 *v3;
    void *v4;
    int64_t v5;
    uint32_t v6;
    uint64_t v7;
    uint32_t local_1c;

    v1 = (struct s_141de4d80_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141de4d80_33 *)sub_144edb7b0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_141de4d80_34 *)v2->f0x1888_64;
    if (v3 == NULL) {
        return;
    }
    v4 = (void *)v3->f0x2ab0_64;
    if (v4 == NULL) {
        v5 = this->f0x10_32;
    } else {
        VCALL(v4, 13)(v4, &local_1c);
        v6 = this->f0x10_32;
        if (v6 == local_1c) {
            return;
        }
        v5 = v6;
    }
    v7 = sub_141de4e00(v5);
    if (v7 != 0) {
        sub_1418a3f80(v3, ((void *)(v7)));
    }
    return;
}

uint64_t sub_141de4e00(int32_t a1)
{
    struct s_141de4e00_63 *v1;
    uint64_t v2, v3, v4, v6, v9, v11, v12, v13, v15, v18, v19, v20, v22, v25, v26, v27, v29, v32, v33,
        v34, v36, v39, v40, v41, v43, v46, v47, v48, v50, v53, v54, v55, v57, v60, v61, v62, v64, v67,
        v68, v69, v71, v74, v75, v76, v78, v81, v82, v83, v85, v88, v89, v90, v92, v95, v96, v97, v99,
        v102, v103, v104, v106, v109, v110, v111, v113, v116, v117, v118, v120, v124, v125, v126, v128,
        v131, v132, v133, v135, v138, v139, v140, v142, v145, v146, v147, v149, v153, v154, v155, v157,
        v160, v161, v162, v164, v167, v168, v169, v171, v174, v175, v176, v178, v181, v182, v183, v185,
        v188, v189, v190, v192, v195, v196, v197, v199, v202, v203, v204, v206, v209, v210, v211, v213,
        v216, v217, v218, v220;
    bool v5, v14, v21, v28, v35, v42, v49, v56, v63, v70, v77, v84, v91, v98, v105, v112, v119, v127,
        v134, v141, v148, v156, v163, v170, v177, v184, v191, v198, v205, v212, v219;
    void *v7, *v16, *v23, *v30, *v37, *v44, *v51, *v58, *v65, *v72, *v79, *v86, *v93, *v100, *v107, *v114,
        *v121, *v122, *v129, *v136, *v143, *v150, *v151, *v158, *v165, *v172, *v179, *v186, *v193, *v200,
        *v207, *v214, *v221;
    struct s_141de4e00_33 *v8;
    struct s_141de4e00_40 *v10;
    struct s_141de4e00_62 *v17;
    struct s_141de4e00_49 *v24;
    struct s_141de4e00_41 *v31;
    struct s_141de4e00_36 *v38;
    struct s_141de4e00_48 *v45;
    struct s_141de4e00_61 *v52;
    struct s_141de4e00_47 *v59;
    struct s_141de4e00_59 *v66;
    struct s_141de4e00_39 *v73;
    struct s_141de4e00_46 *v80;
    struct s_141de4e00_60 *v87;
    struct s_141de4e00_58 *v94;
    struct s_141de4e00_34 *v101;
    struct s_141de4e00_57 *v108;
    struct s_141de4e00_45 *v115;
    struct s_141de4e00_38 *v123;
    struct s_141de4e00_53 *v130;
    struct s_141de4e00_43 *v137;
    struct s_141de4e00_55 *v144;
    struct s_141de4e00_35 *v152;
    struct s_141de4e00_51 *v159;
    struct s_141de4e00_56 *v166;
    struct s_141de4e00_44 *v173;
    struct s_141de4e00_52 *v180;
    struct s_141de4e00_37 *v187;
    struct s_141de4e00_54 *v194;
    struct s_141de4e00_42 *v201;
    struct s_141de4e00_50 *v208;
    struct s_141de4e00_32 *v215;

    if (a1 < -304876015) {
        if (a1 < -1299372372) {
            if (a1 < -1704050998) {
                if (a1 == -2024284063) {
                    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40588));
                    v2 = v1->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v2 == 0xfffffe) {
                            __trap("bp");
                        }
                        v3 = (uint64_t)(uint32_t)v2 << 2;
                        v4 = v1->f0x20_64;
                        v5 = v2 == v4;
                        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000) : v4;
                        if (v2 != v4) {
                            v2 = v5 ? v2 : v4;
                        } else {
                            break;
                        }
                    }
                    v1->f0x10_32 = v1->f0x10_32 + 1;
                    v6 = v1->f0x28_64 + v3;
                    *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
                    v7 = (void *)v1->f0x0_64;
                    if (v7 == NULL) {
                        __trap("bp");
                    }
                    v8 = ((struct class_146660ef0 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
                    if (v1->f0x18_64 != 0) {
                        sub_14004c030(v1, v8);
                    }
                    ((struct class_146660ef0 *)((struct class_146660ef0 *)v8))->ctor();
                    *(uint32_u *)(((char *)((void *)v8)) + 24) = 12;
                    *(uint8_t *)(((char *)((void *)v8)) + 28) = 0;
                    v9 = (uint64_t)&g_146662e10;
                } else {
                    if (a1 != -1959517003) {
                        if (a1 != -1742402089) {
                            return 0;
                        }
                        v10 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40588));
                        v11 = v10->f0x20_64;
                        for (;;) {
                            if ((uint32_t)v11 == 0xfffffe) {
                                __trap("bp");
                            }
                            v12 = (uint64_t)(uint32_t)v11 << 2;
                            v13 = v10->f0x20_64;
                            v14 = v11 == v13;
                            v10->f0x20_64 = v14 ? (*(uint32_u *)(v10->f0x28_64 + v12) & 0xffffff) | (v11 & 0xffffffff00000000) : v13;
                            if (v11 != v13) {
                                v11 = v14 ? v11 : v13;
                            } else {
                                break;
                            }
                        }
                        v10->f0x10_32 = v10->f0x10_32 + 1;
                        v15 = v10->f0x28_64 + v12;
                        *(uint32_u *)v15 = *(uint32_u *)v15 | v10->f0x30_32;
                        v16 = (void *)v10->f0x0_64;
                        if (v16 == NULL) {
                            __trap("bp");
                        }
                        v8 = ((struct class_146660ef0 *)(((char *)(v16)) + v10->f0x8_32 * (uint32_t)v11));
                        if (v10->f0x18_64 != 0) {
                            sub_14004c030(v10, v8);
                        }
                        ((struct class_146660ef0 *)((struct class_146660ef0 *)v8))->ctor();
                        *(uint32_u *)(((char *)((void *)v8)) + 24) = 12;
                        *(uint8_t *)(((char *)((void *)v8)) + 28) = 0;
                        v8->f0x0_64 = (uint64_t)&g_146661fa0;
                        ((struct class_1466620a0 *)((struct class_1466620a0 *)((uint64_t)v8 + 32)))->ctor();
                        ((struct class_146205220 *)((struct class_146205220 *)((uint64_t)v8 + 104)))->ctor();
                        ((struct class_146205270 *)((struct class_146205270 *)((uint64_t)v8 + 184)))->ctor();
                        *(uint64_u *)(((char *)((void *)v8)) + 256) = 0x1600000001;
                        return (uint64_t)v8;
                    }
                    v17 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40588));
                    v18 = v17->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v18 == 0xfffffe) {
                            __trap("bp");
                        }
                        v19 = (uint64_t)(uint32_t)v18 << 2;
                        v20 = v17->f0x20_64;
                        v21 = v18 == v20;
                        v17->f0x20_64 = v21 ? (*(uint32_u *)(v17->f0x28_64 + v19) & 0xffffff) | (v18 & 0xffffffff00000000) : v20;
                        if (v18 != v20) {
                            v18 = v21 ? v18 : v20;
                        } else {
                            break;
                        }
                    }
                    v17->f0x10_32 = v17->f0x10_32 + 1;
                    v22 = v17->f0x28_64 + v19;
                    *(uint32_u *)v22 = *(uint32_u *)v22 | v17->f0x30_32;
                    v23 = (void *)v17->f0x0_64;
                    if (v23 == NULL) {
                        __trap("bp");
                    }
                    v8 = ((struct class_146660ef0 *)(((char *)(v23)) + v17->f0x8_32 * (uint32_t)v18));
                    if (v17->f0x18_64 != 0) {
                        sub_14004c030(v17, v8);
                    }
                    ((struct class_146660ef0 *)((struct class_146660ef0 *)v8))->ctor();
                    *(uint32_u *)(((char *)((void *)v8)) + 24) = 0;
                    *(uint8_t *)(((char *)((void *)v8)) + 28) = 0;
                    *(uint8_t *)(((char *)((void *)v8)) + 32) = 0;
                    v9 = (uint64_t)&g_1466627b0;
                }
            } else if (a1 > -1463513437) {
                if (a1 == -1463513436) {
                    v24 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40588));
                    v25 = v24->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v25 == 0xfffffe) {
                            __trap("bp");
                        }
                        v26 = (uint64_t)(uint32_t)v25 << 2;
                        v27 = v24->f0x20_64;
                        v28 = v25 == v27;
                        v24->f0x20_64 = v28 ? (*(uint32_u *)(v24->f0x28_64 + v26) & 0xffffff) | (v25 & 0xffffffff00000000) : v27;
                        if (v25 != v27) {
                            v25 = v28 ? v25 : v27;
                        } else {
                            break;
                        }
                    }
                    v24->f0x10_32 = v24->f0x10_32 + 1;
                    v29 = v24->f0x28_64 + v26;
                    *(uint32_u *)v29 = *(uint32_u *)v29 | v24->f0x30_32;
                    v30 = (void *)v24->f0x0_64;
                    if (v30 == NULL) {
                        __trap("bp");
                    }
                    v8 = ((struct class_146660ef0 *)(((char *)(v30)) + v24->f0x8_32 * (uint32_t)v25));
                    if (v24->f0x18_64 != 0) {
                        sub_14004c030(v24, v8);
                    }
                    ((struct class_146660ef0 *)((struct class_146660ef0 *)v8))->ctor();
                    *(uint32_u *)(((char *)((void *)v8)) + 24) = 21;
                    *(uint8_t *)(((char *)((void *)v8)) + 28) = 0;
                    v9 = (uint64_t)&g_146662390;
                } else {
                    if (a1 != -1459043309) {
                        return 0;
                    }
                    v31 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40588));
                    v32 = v31->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v32 == 0xfffffe) {
                            __trap("bp");
                        }
                        v33 = (uint64_t)(uint32_t)v32 << 2;
                        v34 = v31->f0x20_64;
                        v35 = v32 == v34;
                        v31->f0x20_64 = v35 ? (*(uint32_u *)(v31->f0x28_64 + v33) & 0xffffff) | (v32 & 0xffffffff00000000) : v34;
                        if (v32 != v34) {
                            v32 = v35 ? v32 : v34;
                        } else {
                            break;
                        }
                    }
                    v31->f0x10_32 = v31->f0x10_32 + 1;
                    v36 = v31->f0x28_64 + v33;
                    *(uint32_u *)v36 = *(uint32_u *)v36 | v31->f0x30_32;
                    v37 = (void *)v31->f0x0_64;
                    if (v37 == NULL) {
                        __trap("bp");
                    }
                    v8 = ((struct class_146660ef0 *)(((char *)(v37)) + v31->f0x8_32 * (uint32_t)v32));
                    if (v31->f0x18_64 != 0) {
                        sub_14004c030(v31, v8);
                    }
                    ((struct class_146660ef0 *)((struct class_146660ef0 *)v8))->ctor();
                    *(uint32_u *)(((char *)((void *)v8)) + 24) = 1;
                    *(uint8_t *)(((char *)((void *)v8)) + 28) = 0;
                    v9 = (uint64_t)&g_146661e40;
                }
            } else {
                if (a1 != -1704050998) {
                    if (a1 != -1691527452) {
                        return 0;
                    }
                    v38 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40588));
                    v39 = v38->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v39 == 0xfffffe) {
                            __trap("bp");
                        }
                        v40 = (uint64_t)(uint32_t)v39 << 2;
                        v41 = v38->f0x20_64;
                        v42 = v39 == v41;
                        v38->f0x20_64 = v42 ? (*(uint32_u *)(v38->f0x28_64 + v40) & 0xffffff) | (v39 & 0xffffffff00000000) : v41;
                        if (v39 != v41) {
                            v39 = v42 ? v39 : v41;
                        } else {
                            break;
                        }
                    }
                    v38->f0x10_32 = v38->f0x10_32 + 1;
                    v43 = v38->f0x28_64 + v40;
                    *(uint32_u *)v43 = *(uint32_u *)v43 | v38->f0x30_32;
                    v44 = (void *)v38->f0x0_64;
                    if (v44 == NULL) {
                        __trap("bp");
                    }
                    v8 = ((struct class_146660ef0 *)(((char *)(v44)) + v38->f0x8_32 * (uint32_t)v39));
                    if (v38->f0x18_64 != 0) {
                        sub_14004c030(v38, v8);
                    }
                    ((struct class_146660fc0 *)((struct class_146660fc0 *)v8))->ctor();
                    return (uint64_t)v8;
                }
                v45 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40588));
                v46 = v45->f0x20_64;
                for (;;) {
                    if ((uint32_t)v46 == 0xfffffe) {
                        __trap("bp");
                    }
                    v47 = (uint64_t)(uint32_t)v46 << 2;
                    v48 = v45->f0x20_64;
                    v49 = v46 == v48;
                    v45->f0x20_64 = v49 ? (*(uint32_u *)(v45->f0x28_64 + v47) & 0xffffff) | (v46 & 0xffffffff00000000) : v48;
                    if (v46 != v48) {
                        v46 = v49 ? v46 : v48;
                    } else {
                        break;
                    }
                }
                v45->f0x10_32 = v45->f0x10_32 + 1;
                v50 = v45->f0x28_64 + v47;
                *(uint32_u *)v50 = *(uint32_u *)v50 | v45->f0x30_32;
                v51 = (void *)v45->f0x0_64;
                if (v51 == NULL) {
                    __trap("bp");
                }
                v8 = ((struct class_146660ef0 *)(((char *)(v51)) + v45->f0x8_32 * (uint32_t)v46));
                if (v45->f0x18_64 != 0) {
                    sub_14004c030(v45, v8);
                }
                ((struct class_146660ef0 *)((struct class_146660ef0 *)v8))->ctor();
                *(uint32_u *)(((char *)((void *)v8)) + 24) = 18;
                *(uint8_t *)(((char *)((void *)v8)) + 28) = 0;
                v9 = (uint64_t)&g_146662440;
            }
        } else if (a1 > -449372704) {
            if (a1 > -378629036) {
                if (a1 == -378629035) {
                    v52 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40588));
                    v53 = v52->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v53 == 0xfffffe) {
                            __trap("bp");
                        }
                        v54 = (uint64_t)(uint32_t)v53 << 2;
                        v55 = v52->f0x20_64;
                        v56 = v53 == v55;
                        v52->f0x20_64 = v56 ? (*(uint32_u *)(v52->f0x28_64 + v54) & 0xffffff) | (v53 & 0xffffffff00000000) : v55;
                        if (v53 != v55) {
                            v53 = v56 ? v53 : v55;
                        } else {
                            break;
                        }
                    }
                    v52->f0x10_32 = v52->f0x10_32 + 1;
                    v57 = v52->f0x28_64 + v54;
                    *(uint32_u *)v57 = *(uint32_u *)v57 | v52->f0x30_32;
                    v58 = (void *)v52->f0x0_64;
                    if (v58 == NULL) {
                        __trap("bp");
                    }
                    v8 = ((struct class_146660ef0 *)(((char *)(v58)) + v52->f0x8_32 * (uint32_t)v53));
                    if (v52->f0x18_64 != 0) {
                        sub_14004c030(v52, v8);
                    }
                    ((struct class_146661070 *)((struct class_146661070 *)v8))->ctor();
                    return (uint64_t)v8;
                }
                if (a1 != -310838639) {
                    return 0;
                }
                v59 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40588));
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
                v8 = ((struct class_146660ef0 *)(((char *)(v65)) + v59->f0x8_32 * (uint32_t)v60));
                if (v59->f0x18_64 != 0) {
                    sub_14004c030(v59, v8);
                }
                ((struct class_146660ef0 *)((struct class_146660ef0 *)v8))->ctor();
                *(uint32_u *)(((char *)((void *)v8)) + 24) = 24;
                *(uint8_t *)(((char *)((void *)v8)) + 28) = 0;
                *(uint8_t *)(((char *)((void *)v8)) + 32) = 0;
                v9 = (uint64_t)&g_1466624f0;
            } else {
                if (a1 == -449372703) {
                    v66 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40588));
                    v67 = v66->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v67 == 0xfffffe) {
                            __trap("bp");
                        }
                        v68 = (uint64_t)(uint32_t)v67 << 2;
                        v69 = v66->f0x20_64;
                        v70 = v67 == v69;
                        v66->f0x20_64 = v70 ? (*(uint32_u *)(v66->f0x28_64 + v68) & 0xffffff) | (v67 & 0xffffffff00000000) : v69;
                        if (v67 != v69) {
                            v67 = v70 ? v67 : v69;
                        } else {
                            break;
                        }
                    }
                    v66->f0x10_32 = v66->f0x10_32 + 1;
                    v71 = v66->f0x28_64 + v68;
                    *(uint32_u *)v71 = *(uint32_u *)v71 | v66->f0x30_32;
                    v72 = (void *)v66->f0x0_64;
                    if (v72 == NULL) {
                        __trap("bp");
                    }
                    v8 = ((struct class_146660ef0 *)(((char *)(v72)) + v66->f0x8_32 * (uint32_t)v67));
                    if (v66->f0x18_64 != 0) {
                        sub_14004c030(v66, v8);
                    }
                    ((struct class_146661430 *)((struct class_146661430 *)v8))->ctor();
                    return (uint64_t)v8;
                }
                if (a1 != -395168490) {
                    return 0;
                }
                v73 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40588));
                v74 = v73->f0x20_64;
                for (;;) {
                    if ((uint32_t)v74 == 0xfffffe) {
                        __trap("bp");
                    }
                    v75 = (uint64_t)(uint32_t)v74 << 2;
                    v76 = v73->f0x20_64;
                    v77 = v74 == v76;
                    v73->f0x20_64 = v77 ? (*(uint32_u *)(v73->f0x28_64 + v75) & 0xffffff) | (v74 & 0xffffffff00000000) : v76;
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
                v8 = ((struct class_146660ef0 *)(((char *)(v79)) + v73->f0x8_32 * (uint32_t)v74));
                if (v73->f0x18_64 != 0) {
                    sub_14004c030(v73, v8);
                }
                ((struct class_146660ef0 *)((struct class_146660ef0 *)v8))->ctor();
                *(uint32_u *)(((char *)((void *)v8)) + 24) = 38;
                *(uint8_t *)(((char *)((void *)v8)) + 28) = 0;
                *(uint8_t *)(((char *)((void *)v8)) + 32) = 0;
                v9 = (uint64_t)&g_146662700;
            }
        } else if (a1 > -625564649) {
            if (a1 != -625564648) {
                if (a1 != -491318625) {
                    return 0;
                }
                v80 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40588));
                v81 = v80->f0x20_64;
                for (;;) {
                    if ((uint32_t)v81 == 0xfffffe) {
                        __trap("bp");
                    }
                    v82 = (uint64_t)(uint32_t)v81 << 2;
                    v83 = v80->f0x20_64;
                    v84 = v81 == v83;
                    v80->f0x20_64 = v84 ? (*(uint32_u *)(v80->f0x28_64 + v82) & 0xffffff) | (v81 & 0xffffffff00000000) : v83;
                    if (v81 != v83) {
                        v81 = v84 ? v81 : v83;
                    } else {
                        break;
                    }
                }
                v80->f0x10_32 = v80->f0x10_32 + 1;
                v85 = v80->f0x28_64 + v82;
                *(uint32_u *)v85 = *(uint32_u *)v85 | v80->f0x30_32;
                v86 = (void *)v80->f0x0_64;
                if (v86 == NULL) {
                    __trap("bp");
                }
                v8 = ((struct class_146660ef0 *)(((char *)(v86)) + v80->f0x8_32 * (uint32_t)v81));
                if (v80->f0x18_64 != 0) {
                    sub_14004c030(v80, v8);
                }
                ((struct class_146660ef0 *)((struct class_146660ef0 *)v8))->ctor();
                *(uint32_u *)(((char *)((void *)v8)) + 24) = 2;
                *(uint8_t *)(((char *)((void *)v8)) + 28) = 0;
                v8->f0x0_64 = (uint64_t)&g_146661ef0;
                *(uint16_u *)(((char *)((void *)v8)) + 32) = 0;
                return (uint64_t)v8;
            }
            v87 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40588));
            v88 = v87->f0x20_64;
            for (;;) {
                if ((uint32_t)v88 == 0xfffffe) {
                    __trap("bp");
                }
                v89 = (uint64_t)(uint32_t)v88 << 2;
                v90 = v87->f0x20_64;
                v91 = v88 == v90;
                v87->f0x20_64 = v91 ? (*(uint32_u *)(v87->f0x28_64 + v89) & 0xffffff) | (v88 & 0xffffffff00000000) : v90;
                if (v88 != v90) {
                    v88 = v91 ? v88 : v90;
                } else {
                    break;
                }
            }
            v87->f0x10_32 = v87->f0x10_32 + 1;
            v92 = v87->f0x28_64 + v89;
            *(uint32_u *)v92 = *(uint32_u *)v92 | v87->f0x30_32;
            v93 = (void *)v87->f0x0_64;
            if (v93 == NULL) {
                __trap("bp");
            }
            v8 = ((struct class_146660ef0 *)(((char *)(v93)) + v87->f0x8_32 * (uint32_t)v88));
            if (v87->f0x18_64 != 0) {
                sub_14004c030(v87, v8);
            }
            ((struct class_146660ef0 *)((struct class_146660ef0 *)v8))->ctor();
            *(uint32_u *)(((char *)((void *)v8)) + 24) = 36;
            *(uint8_t *)(((char *)((void *)v8)) + 28) = 0;
            v9 = (uint64_t)&g_1466629c0;
        } else if (a1 == -1299372372) {
            v94 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40588));
            v95 = v94->f0x20_64;
            for (;;) {
                if ((uint32_t)v95 == 0xfffffe) {
                    __trap("bp");
                }
                v96 = (uint64_t)(uint32_t)v95 << 2;
                v97 = v94->f0x20_64;
                v98 = v95 == v97;
                v94->f0x20_64 = v98 ? (*(uint32_u *)(v94->f0x28_64 + v96) & 0xffffff) | (v95 & 0xffffffff00000000) : v97;
                if (v95 != v97) {
                    v95 = v98 ? v95 : v97;
                } else {
                    break;
                }
            }
            v94->f0x10_32 = v94->f0x10_32 + 1;
            v99 = v94->f0x28_64 + v96;
            *(uint32_u *)v99 = *(uint32_u *)v99 | v94->f0x30_32;
            v100 = (void *)v94->f0x0_64;
            if (v100 == NULL) {
                __trap("bp");
            }
            v8 = ((struct class_146660ef0 *)(((char *)(v100)) + v94->f0x8_32 * (uint32_t)v95));
            if (v94->f0x18_64 != 0) {
                sub_14004c030(v94, v8);
            }
            ((struct class_146660ef0 *)((struct class_146660ef0 *)v8))->ctor();
            *(uint32_u *)(((char *)((void *)v8)) + 24) = 19;
            *(uint8_t *)(((char *)((void *)v8)) + 28) = 0;
            v9 = (uint64_t)&g_1466622e0;
        } else {
            if (a1 != -1251570643) {
                return 0;
            }
            v101 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40588));
            v102 = v101->f0x20_64;
            for (;;) {
                if ((uint32_t)v102 == 0xfffffe) {
                    __trap("bp");
                }
                v103 = (uint64_t)(uint32_t)v102 << 2;
                v104 = v101->f0x20_64;
                v105 = v102 == v104;
                v101->f0x20_64 = v105 ? (*(uint32_u *)(v101->f0x28_64 + v103) & 0xffffff) | (v102 & 0xffffffff00000000) : v104;
                if (v102 != v104) {
                    v102 = v105 ? v102 : v104;
                } else {
                    break;
                }
            }
            v101->f0x10_32 = v101->f0x10_32 + 1;
            v106 = v101->f0x28_64 + v103;
            *(uint32_u *)v106 = *(uint32_u *)v106 | v101->f0x30_32;
            v107 = (void *)v101->f0x0_64;
            if (v107 == NULL) {
                __trap("bp");
            }
            v8 = ((struct class_146660ef0 *)(((char *)(v107)) + v101->f0x8_32 * (uint32_t)v102));
            if (v101->f0x18_64 != 0) {
                sub_14004c030(v101, v8);
            }
            ((struct class_146660ef0 *)((struct class_146660ef0 *)v8))->ctor();
            *(uint32_u *)(((char *)((void *)v8)) + 24) = 35;
            *(uint8_t *)(((char *)((void *)v8)) + 28) = 0;
            v9 = (uint64_t)&g_146662860;
        }
    } else if (a1 > 751788770) {
        if (a1 > 1444155787) {
            if (a1 > 1654838674) {
                if (a1 == 1654838675) {
                    v108 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40588));
                    v109 = v108->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v109 == 0xfffffe) {
                            __trap("bp");
                        }
                        v110 = (uint64_t)(uint32_t)v109 << 2;
                        v111 = v108->f0x20_64;
                        v112 = v109 == v111;
                        v108->f0x20_64 = v112 ? (*(uint32_u *)(v108->f0x28_64 + v110) & 0xffffff) | (v109 & 0xffffffff00000000) : v111;
                        if (v109 != v111) {
                            v109 = v112 ? v109 : v111;
                        } else {
                            break;
                        }
                    }
                    v108->f0x10_32 = v108->f0x10_32 + 1;
                    v113 = v108->f0x28_64 + v110;
                    *(uint32_u *)v113 = *(uint32_u *)v113 | v108->f0x30_32;
                    v114 = (void *)v108->f0x0_64;
                    if (v114 == NULL) {
                        __trap("bp");
                    }
                    v8 = ((struct class_146660ef0 *)(((char *)(v114)) + v108->f0x8_32 * (uint32_t)v109));
                    if (v108->f0x18_64 != 0) {
                        sub_14004c030(v108, v8);
                    }
                    ((struct class_146660ef0 *)((struct class_146660ef0 *)v8))->ctor();
                    *(uint32_u *)(((char *)((void *)v8)) + 24) = 49;
                    *(uint8_t *)(((char *)((void *)v8)) + 28) = 0;
                    v8->f0x0_64 = (uint64_t)&g_146662910;
                    *(uint64_u *)(((char *)((void *)v8)) + 32) = 0;
                    return (uint64_t)v8;
                }
                if (a1 != 1924555063) {
                    return 0;
                }
                v115 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40588));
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
                v8 = ((struct class_146660ef0 *)(((char *)(v121)) + v115->f0x8_32 * (uint32_t)v116));
                if (v115->f0x18_64 != 0) {
                    sub_14004c030(v115, v8);
                }
                v122 = ((char *)((void *)v8)) + 32;
                *(v256_u *)(((char *)((void *)v8)) + 80) = v256(0, 0, 0, 0);
                *(v256_u *)(((char *)((void *)v8)) + 64) = v256(0, 0, 0, 0);
                *(v256_u *)v122 = v256(0, 0, 0, 0);
                *(v256_u *)v8 = v256(0, 0, 0, 0);
                ((struct class_146660ef0 *)((struct class_146660ef0 *)v8))->ctor();
                v8->f0x0_64 = (uint64_t)&g_146662d60;
                *(uint64_u *)(((char *)((void *)v8)) + 24) = 0;
                ((struct class_146661530 *)((struct class_146661530 *)v122))->ctor();
                v9 = (uint64_t)&g_146662cb0;
            } else {
                if (a1 != 1444155788) {
                    if (a1 != 1526037946) {
                        return 0;
                    }
                    v123 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40588));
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
                    v8 = ((struct class_146660ef0 *)(((char *)(v129)) + v123->f0x8_32 * (uint32_t)v124));
                    if (v123->f0x18_64 != 0) {
                        sub_14004c030(v123, v8);
                    }
                    ((struct class_146661380 *)((struct class_146661380 *)v8))->ctor();
                    return (uint64_t)v8;
                }
                v130 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40588));
                v131 = v130->f0x20_64;
                for (;;) {
                    if ((uint32_t)v131 == 0xfffffe) {
                        __trap("bp");
                    }
                    v132 = (uint64_t)(uint32_t)v131 << 2;
                    v133 = v130->f0x20_64;
                    v134 = v131 == v133;
                    v130->f0x20_64 = v134 ? (*(uint32_u *)(v130->f0x28_64 + v132) & 0xffffff) | (v131 & 0xffffffff00000000) : v133;
                    if (v131 != v133) {
                        v131 = v134 ? v131 : v133;
                    } else {
                        break;
                    }
                }
                v130->f0x10_32 = v130->f0x10_32 + 1;
                v135 = v130->f0x28_64 + v132;
                *(uint32_u *)v135 = *(uint32_u *)v135 | v130->f0x30_32;
                v136 = (void *)v130->f0x0_64;
                if (v136 == NULL) {
                    __trap("bp");
                }
                v8 = ((struct class_146660ef0 *)(((char *)(v136)) + v130->f0x8_32 * (uint32_t)v131));
                if (v130->f0x18_64 != 0) {
                    sub_14004c030(v130, v8);
                }
                ((struct class_146661fa0 *)((struct class_146661fa0 *)v8))->ctor_3(12);
                v9 = (uint64_t)&g_146662180;
            }
        } else if (a1 > 914136713) {
            if (a1 != 914136714) {
                if (a1 != 1216488053) {
                    return 0;
                }
                v137 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40588));
                v138 = v137->f0x20_64;
                for (;;) {
                    if ((uint32_t)v138 == 0xfffffe) {
                        __trap("bp");
                    }
                    v139 = (uint64_t)(uint32_t)v138 << 2;
                    v140 = v137->f0x20_64;
                    v141 = v138 == v140;
                    v137->f0x20_64 = v141 ? (*(uint32_u *)(v137->f0x28_64 + v139) & 0xffffff) | (v138 & 0xffffffff00000000) : v140;
                    if (v138 != v140) {
                        v138 = v141 ? v138 : v140;
                    } else {
                        break;
                    }
                }
                v137->f0x10_32 = v137->f0x10_32 + 1;
                v142 = v137->f0x28_64 + v139;
                *(uint32_u *)v142 = *(uint32_u *)v142 | v137->f0x30_32;
                v143 = (void *)v137->f0x0_64;
                if (v143 == NULL) {
                    __trap("bp");
                }
                v8 = ((struct class_146660ef0 *)(((char *)(v143)) + v137->f0x8_32 * (uint32_t)v138));
                if (v137->f0x18_64 != 0) {
                    sub_14004c030(v137, v8);
                }
                ((struct class_146661fa0 *)((struct class_146661fa0 *)v8))->ctor_3(13);
                v8->f0x0_64 = (uint64_t)&g_1466620d0;
                ((struct class_1462052c0 *)((struct class_1462052c0 *)((uint64_t)v8 + 272)))->ctor();
                *(uint64_u *)(((char *)((void *)v8)) + 384) = 0;
                *(v256_u *)(((char *)((void *)v8)) + 352) = v256(0, 0, 0, 0);
                *(uint32_u *)(((char *)((void *)v8)) + 392) = 0x41200000;
                *(uint16_u *)(((char *)((void *)v8)) + 396) = 1;
                *(uint32_u *)(((char *)((void *)v8)) + 260) = 14;
                *(uint32_u *)(((char *)((void *)v8)) + 92) = 14;
                *(uint16_u *)(((char *)((void *)v8)) + 98) = 0;
                return (uint64_t)v8;
            }
            v144 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40588));
            v145 = v144->f0x20_64;
            for (;;) {
                if ((uint32_t)v145 == 0xfffffe) {
                    __trap("bp");
                }
                v146 = (uint64_t)(uint32_t)v145 << 2;
                v147 = v144->f0x20_64;
                v148 = v145 == v147;
                v144->f0x20_64 = v148 ? (*(uint32_u *)(v144->f0x28_64 + v146) & 0xffffff) | (v145 & 0xffffffff00000000) : v147;
                if (v145 != v147) {
                    v145 = v148 ? v145 : v147;
                } else {
                    break;
                }
            }
            v144->f0x10_32 = v144->f0x10_32 + 1;
            v149 = v144->f0x28_64 + v146;
            *(uint32_u *)v149 = *(uint32_u *)v149 | v144->f0x30_32;
            v150 = (void *)v144->f0x0_64;
            if (v150 == NULL) {
                __trap("bp");
            }
            v8 = ((struct class_146660ef0 *)(((char *)(v150)) + v144->f0x8_32 * (uint32_t)v145));
            if (v144->f0x18_64 != 0) {
                sub_14004c030(v144, v8);
            }
            v151 = ((char *)((void *)v8)) + 32;
            *(v256_u *)(((char *)((void *)v8)) + 64) = v256(0, 0, 0, 0);
            *(v256_u *)v151 = v256(0, 0, 0, 0);
            *(v256_u *)v8 = v256(0, 0, 0, 0);
            ((struct class_146660ef0 *)((struct class_146660ef0 *)v8))->ctor();
            v8->f0x0_64 = (uint64_t)&g_146662bd0;
            *(uint64_u *)(((char *)((void *)v8)) + 24) = 0;
            ((struct class_146661500 *)((struct class_146661500 *)v151))->ctor();
            v9 = (uint64_t)&g_146662b20;
        } else {
            if (a1 != 751788771) {
                if (a1 != 834363318) {
                    return 0;
                }
                v152 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40588));
                v153 = v152->f0x20_64;
                for (;;) {
                    if ((uint32_t)v153 == 0xfffffe) {
                        __trap("bp");
                    }
                    v154 = (uint64_t)(uint32_t)v153 << 2;
                    v155 = v152->f0x20_64;
                    v156 = v153 == v155;
                    v152->f0x20_64 = v156 ? (*(uint32_u *)(v152->f0x28_64 + v154) & 0xffffff) | (v153 & 0xffffffff00000000) : v155;
                    if (v153 != v155) {
                        v153 = v156 ? v153 : v155;
                    } else {
                        break;
                    }
                }
                v152->f0x10_32 = v152->f0x10_32 + 1;
                v157 = v152->f0x28_64 + v154;
                *(uint32_u *)v157 = *(uint32_u *)v157 | v152->f0x30_32;
                v158 = (void *)v152->f0x0_64;
                if (v158 == NULL) {
                    __trap("bp");
                }
                v8 = ((struct class_146660ef0 *)(((char *)(v158)) + v152->f0x8_32 * (uint32_t)v153));
                if (v152->f0x18_64 != 0) {
                    sub_14004c030(v152, v8);
                }
                ((struct class_146661200 *)((struct class_146661200 *)v8))->ctor();
                return (uint64_t)v8;
            }
            v159 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40588));
            v160 = v159->f0x20_64;
            for (;;) {
                if ((uint32_t)v160 == 0xfffffe) {
                    __trap("bp");
                }
                v161 = (uint64_t)(uint32_t)v160 << 2;
                v162 = v159->f0x20_64;
                v163 = v160 == v162;
                v159->f0x20_64 = v163 ? (*(uint32_u *)(v159->f0x28_64 + v161) & 0xffffff) | (v160 & 0xffffffff00000000) : v162;
                if (v160 != v162) {
                    v160 = v163 ? v160 : v162;
                } else {
                    break;
                }
            }
            v159->f0x10_32 = v159->f0x10_32 + 1;
            v164 = v159->f0x28_64 + v161;
            *(uint32_u *)v164 = *(uint32_u *)v164 | v159->f0x30_32;
            v165 = (void *)v159->f0x0_64;
            if (v165 == NULL) {
                __trap("bp");
            }
            v8 = ((struct class_146660ef0 *)(((char *)(v165)) + v159->f0x8_32 * (uint32_t)v160));
            if (v159->f0x18_64 != 0) {
                sub_14004c030(v159, v8);
            }
            ((struct class_146660ef0 *)((struct class_146660ef0 *)v8))->ctor();
            *(uint32_u *)(((char *)((void *)v8)) + 24) = 41;
            *(uint8_t *)(((char *)((void *)v8)) + 28) = 0;
            v9 = (uint64_t)&g_146662ec0;
        }
    } else if (a1 > 390034324) {
        if (a1 > 512311101) {
            if (a1 == 512311102) {
                v166 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40588));
                v167 = v166->f0x20_64;
                for (;;) {
                    if ((uint32_t)v167 == 0xfffffe) {
                        __trap("bp");
                    }
                    v168 = (uint64_t)(uint32_t)v167 << 2;
                    v169 = v166->f0x20_64;
                    v170 = v167 == v169;
                    v166->f0x20_64 = v170 ? (*(uint32_u *)(v166->f0x28_64 + v168) & 0xffffff) | (v167 & 0xffffffff00000000) : v169;
                    if (v167 != v169) {
                        v167 = v170 ? v167 : v169;
                    } else {
                        break;
                    }
                }
                v166->f0x10_32 = v166->f0x10_32 + 1;
                v171 = v166->f0x28_64 + v168;
                *(uint32_u *)v171 = *(uint32_u *)v171 | v166->f0x30_32;
                v172 = (void *)v166->f0x0_64;
                if (v172 == NULL) {
                    __trap("bp");
                }
                v8 = ((struct class_146660ef0 *)(((char *)(v172)) + v166->f0x8_32 * (uint32_t)v167));
                if (v166->f0x18_64 != 0) {
                    sub_14004c030(v166, v8);
                }
                ((struct class_146660ef0 *)((struct class_146660ef0 *)v8))->ctor();
                *(uint32_u *)(((char *)((void *)v8)) + 24) = 42;
                *(uint8_t *)(((char *)((void *)v8)) + 28) = 0;
                v9 = (uint64_t)&g_146662f70;
            } else {
                if (a1 != 721858638) {
                    return 0;
                }
                v173 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40588));
                v174 = v173->f0x20_64;
                for (;;) {
                    if ((uint32_t)v174 == 0xfffffe) {
                        __trap("bp");
                    }
                    v175 = (uint64_t)(uint32_t)v174 << 2;
                    v176 = v173->f0x20_64;
                    v177 = v174 == v176;
                    v173->f0x20_64 = v177 ? (*(uint32_u *)(v173->f0x28_64 + v175) & 0xffffff) | (v174 & 0xffffffff00000000) : v176;
                    if (v174 != v176) {
                        v174 = v177 ? v174 : v176;
                    } else {
                        break;
                    }
                }
                v173->f0x10_32 = v173->f0x10_32 + 1;
                v178 = v173->f0x28_64 + v175;
                *(uint32_u *)v178 = *(uint32_u *)v178 | v173->f0x30_32;
                v179 = (void *)v173->f0x0_64;
                if (v179 == NULL) {
                    __trap("bp");
                }
                v8 = ((struct class_146660ef0 *)(((char *)(v179)) + v173->f0x8_32 * (uint32_t)v174));
                if (v173->f0x18_64 != 0) {
                    sub_14004c030(v173, v8);
                }
                ((struct class_146660ef0 *)((struct class_146660ef0 *)v8))->ctor();
                *(uint32_u *)(((char *)((void *)v8)) + 24) = 40;
                *(uint8_t *)(((char *)((void *)v8)) + 28) = 0;
                v9 = (uint64_t)&g_146662a70;
            }
        } else {
            if (a1 == 390034325) {
                v180 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40588));
                v181 = v180->f0x20_64;
                for (;;) {
                    if ((uint32_t)v181 == 0xfffffe) {
                        __trap("bp");
                    }
                    v182 = (uint64_t)(uint32_t)v181 << 2;
                    v183 = v180->f0x20_64;
                    v184 = v181 == v183;
                    v180->f0x20_64 = v184 ? (*(uint32_u *)(v180->f0x28_64 + v182) & 0xffffff) | (v181 & 0xffffffff00000000) : v183;
                    if (v181 != v183) {
                        v181 = v184 ? v181 : v183;
                    } else {
                        break;
                    }
                }
                v180->f0x10_32 = v180->f0x10_32 + 1;
                v185 = v180->f0x28_64 + v182;
                *(uint32_u *)v185 = *(uint32_u *)v185 | v180->f0x30_32;
                v186 = (void *)v180->f0x0_64;
                if (v186 == NULL) {
                    __trap("bp");
                }
                v8 = ((struct class_146660ef0 *)(((char *)(v186)) + v180->f0x8_32 * (uint32_t)v181));
                if (v180->f0x18_64 != 0) {
                    sub_14004c030(v180, v8);
                }
                ((struct class_146661580 *)((struct class_146661580 *)v8))->ctor();
                return (uint64_t)v8;
            }
            if (a1 != 497852973) {
                return 0;
            }
            v187 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40588));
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
            v8 = ((struct class_146660ef0 *)(((char *)(v193)) + v187->f0x8_32 * (uint32_t)v188));
            if (v187->f0x18_64 != 0) {
                sub_14004c030(v187, v8);
            }
            ((struct class_146660ef0 *)((struct class_146660ef0 *)v8))->ctor();
            v9 = (uint64_t)&g_146662650;
        }
    } else if (a1 > -15811255) {
        if (a1 == -15811254) {
            v194 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40588));
            v195 = v194->f0x20_64;
            for (;;) {
                if ((uint32_t)v195 == 0xfffffe) {
                    __trap("bp");
                }
                v196 = (uint64_t)(uint32_t)v195 << 2;
                v197 = v194->f0x20_64;
                v198 = v195 == v197;
                v194->f0x20_64 = v198 ? (*(uint32_u *)(v194->f0x28_64 + v196) & 0xffffff) | (v195 & 0xffffffff00000000) : v197;
                if (v195 != v197) {
                    v195 = v198 ? v195 : v197;
                } else {
                    break;
                }
            }
            v194->f0x10_32 = v194->f0x10_32 + 1;
            v199 = v194->f0x28_64 + v196;
            *(uint32_u *)v199 = *(uint32_u *)v199 | v194->f0x30_32;
            v200 = (void *)v194->f0x0_64;
            if (v200 == NULL) {
                __trap("bp");
            }
            v8 = ((struct class_146660ef0 *)(((char *)(v200)) + v194->f0x8_32 * (uint32_t)v195));
            if (v194->f0x18_64 != 0) {
                sub_14004c030(v194, v8);
            }
            ((struct class_146661150 *)((struct class_146661150 *)v8))->ctor();
            return (uint64_t)v8;
        }
        if (a1 != -11127302) {
            return 0;
        }
        v201 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40588));
        v202 = v201->f0x20_64;
        for (;;) {
            if ((uint32_t)v202 == 0xfffffe) {
                __trap("bp");
            }
            v203 = (uint64_t)(uint32_t)v202 << 2;
            v204 = v201->f0x20_64;
            v205 = v202 == v204;
            v201->f0x20_64 = v205 ? (*(uint32_u *)(v201->f0x28_64 + v203) & 0xffffff) | (v202 & 0xffffffff00000000) : v204;
            if (v202 != v204) {
                v202 = v205 ? v202 : v204;
            } else {
                break;
            }
        }
        v201->f0x10_32 = v201->f0x10_32 + 1;
        v206 = v201->f0x28_64 + v203;
        *(uint32_u *)v206 = *(uint32_u *)v206 | v201->f0x30_32;
        v207 = (void *)v201->f0x0_64;
        if (v207 == NULL) {
            __trap("bp");
        }
        v8 = ((struct class_146660ef0 *)(((char *)(v207)) + v201->f0x8_32 * (uint32_t)v202));
        if (v201->f0x18_64 != 0) {
            sub_14004c030(v201, v8);
        }
        ((struct class_146661fa0 *)((struct class_146661fa0 *)v8))->ctor_3(12);
        v9 = (uint64_t)&g_146662230;
    } else {
        if (a1 == -304876015) {
            v208 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40588));
            v209 = v208->f0x20_64;
            for (;;) {
                if ((uint32_t)v209 == 0xfffffe) {
                    __trap("bp");
                }
                v210 = (uint64_t)(uint32_t)v209 << 2;
                v211 = v208->f0x20_64;
                v212 = v209 == v211;
                v208->f0x20_64 = v212 ? (*(uint32_u *)(v208->f0x28_64 + v210) & 0xffffff) | (v209 & 0xffffffff00000000) : v211;
                if (v209 != v211) {
                    v209 = v212 ? v209 : v211;
                } else {
                    break;
                }
            }
            v208->f0x10_32 = v208->f0x10_32 + 1;
            v213 = v208->f0x28_64 + v210;
            *(uint32_u *)v213 = *(uint32_u *)v213 | v208->f0x30_32;
            v214 = (void *)v208->f0x0_64;
            if (v214 == NULL) {
                __trap("bp");
            }
            v8 = ((struct class_146660ef0 *)(((char *)(v214)) + v208->f0x8_32 * (uint32_t)v209));
            if (v208->f0x18_64 != 0) {
                sub_14004c030(v208, v8);
            }
            ((struct class_1466612b0 *)((struct class_1466612b0 *)v8))->ctor();
            return (uint64_t)v8;
        }
        if (a1 != -277655120) {
            return 0;
        }
        v215 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40588));
        v216 = v215->f0x20_64;
        for (;;) {
            if ((uint32_t)v216 == 0xfffffe) {
                __trap("bp");
            }
            v217 = (uint64_t)(uint32_t)v216 << 2;
            v218 = v215->f0x20_64;
            v219 = v216 == v218;
            v215->f0x20_64 = v219 ? (*(uint32_u *)(v215->f0x28_64 + v217) & 0xffffff) | (v216 & 0xffffffff00000000) : v218;
            if (v216 != v218) {
                v216 = v219 ? v216 : v218;
            } else {
                break;
            }
        }
        v215->f0x10_32 = v215->f0x10_32 + 1;
        v220 = v215->f0x28_64 + v217;
        *(uint32_u *)v220 = *(uint32_u *)v220 | v215->f0x30_32;
        v221 = (void *)v215->f0x0_64;
        if (v221 == NULL) {
            __trap("bp");
        }
        v8 = ((struct class_146660ef0 *)(((char *)(v221)) + v215->f0x8_32 * (uint32_t)v216));
        if (v215->f0x18_64 != 0) {
            sub_14004c030(v215, v8);
        }
        ((struct class_146660ef0 *)((struct class_146660ef0 *)v8))->ctor();
        *(uint32_u *)(((char *)((void *)v8)) + 24) = 28;
        *(uint8_t *)(((char *)((void *)v8)) + 28) = 0;
        v9 = (uint64_t)&g_1466625a0;
    }
    v8->f0x0_64 = v9;
    return (uint64_t)v8;
}
