#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14164a780.h"
#include "unsorted/140003fc0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002cb00.h"
#include "unsorted/140031d50.h"
#include "unsorted/14003eee0.h"
#include "unsorted/140047dc0.h"
#include "unsorted/140049600.h"
#include "unsorted/14006bb80.h"
#include "unsorted/14006e9a0.h"
#include "unsorted/1400bf270.h"
#include "unsorted/1402969b0.h"
#include "unsorted/140388080.h"
#include "unsorted/140450610.h"
#include "unsorted/1407348f0.h"
#include "unsorted/1408b98e0.h"
#include "unsorted/140a33710.h"
#include "unsorted/140e43150.h"
#include "unsorted/140e44d30.h"
#include "unsorted/1410f3750.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e4c850.h"
#include "unsorted/144f4f860.h"
#include "unsorted/145289d30.h"

void class_1463e5de0::vf27()
{
    sub_140e48a80(((struct class_146501de0 *)(this)));
    sub_14164a7a0(this); return;
}

void sub_14164a7a0(struct class_1463e5de0 *a1)
{
    uint64_t v1;
    uint32_t v2, v3;

    v1 = ((uint64_t)(sub_14164a7d0(a1)));
    v2 = a1->f0x294_32;
    if (v2 != 0) {
        v3 = v2;
    } else {
        v3 = *(uint32_u *)v1;
    }
    a1->f0x290_32 = v3;
    return;
}

void *sub_14164a7d0(struct class_1463e5de0 *a1)
{
    void *v1;
    uint64_t v2;
    uint8_t local_28[16];

    *(uint128_t *)local_28 = 0;
    sub_14164aab0(a1, ((struct s_140003fc0_0 *)(local_28)));
    v1 = *(ptr_u *)&local_28[8];
    v2 = sub_14164a830(*(uint32_u *)&local_28[4], v1);
    *(uint32_u *)&local_28[4] = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    return (void *)(v2 != 0 ? v2 : (uint64_t)&g_148fe62d8);
}

uint64_t sub_14164a830(uint32_t a1, void *a2)
{
    uint32_t v1, v3, v4, v5, v13, v16, v17, v22, v23, v26, v29, v30;
    void *v2, *v18, *v20, *v21, *v24;
    uint64_t v6, v7, v8, v10, v14, v19, v25, v27, v31;
    struct s_14164a830_32 *v9;
    float v11, v12, v15, v28;

    v1 = *(uint32_u *)&g_14a020d90;
    v2 = *(ptr_u *)&g_14a020d98;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 2960 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 2960;
    v7 = (uint64_t)(v4 >> 4) * 2960 + (v4 & 0xf) * 184;
    if (v7 != v6) {
        v8 = v6 + 16;
        v9 = ((struct s_14003eee0_32 *)(((char *)(v2)) + (v7 + 16)));
        if (a1 == 0) {
            v10 = 0;
            v11 = 0.0f;
            for (;;) {
                v12 = 0.0f / (float)(int64_t)(uint64_t)v9->f0x14_32;
                v10 = !(v12 > v11) ? v10 : (uint64_t)v9 + 8;
                if (v4 == v3) {
                    v13 = v3;
                    goto continue_b42;
                }
                v13 = v4 + 1;
                for (;;) {
                    if (v13 >= v3) {
                        if (v13 == v3) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v13 >> 4) * 2960 + (v13 & 0xf)))) goto continue_b42;
                    v13 = v13 + 1;
                }
                v13 = v3;
            continue_b42:
                v14 = (uint64_t)(v13 >> 4) * 2960 + (v13 & 0xf) * 184;
                if (v14 + 16 == v8) {
                    return v10;
                }
                v9 = ((struct s_14003eee0_32 *)(((char *)(v2)) + v14 + 16));
                v11 = f32_max_x86(v12, v11);
                v4 = v13;
            }
        }
        v15 = 0.0f;
        v10 = 0;
        v16 = 0;
        do {
            v17 = v9->f0x14_32;
            if (v17 != 0) {
                v18 = (void *)v9->f0x18_64;
                v19 = (uint64_t)v17 << 2;
                v20 = ((char *)(v18)) + v19;
                v21 = a2;
                v22 = 0;
                do {
                    v23 = *(uint32_u *)v21;
                    v24 = v18;
                    v25 = v19;
                    while (*(uint32_u *)v24 != v23) {
                        if (v25 == 4) {
                            v24 = v20;
                            break;
                        }
                        v24 = ((char *)(v24)) + 4;
                        v25 = v25 - 4;
                    }
                    v21 = ((char *)(v21)) + 4;
                    v26 = v22 + (v24 != v20);
                    v22 = v26;
                } while ((uint64_t)v21 != (uint64_t)a2 + ((uint64_t)a1 << 2));
                v27 = (uint64_t)v9 + 8;
                v28 = (float)(int64_t)(uint64_t)v26 / (float)(int64_t)(uint64_t)v17;
                v29 = as_u32(v28);
                if (v26 <= v16) {
                    if (v26 == v16 && v28 > v15) {
                        v15 = as_f32(v29);
                        v10 = v27;
                    }
                } else {
                    v15 = as_f32(v29);
                    v10 = v27;
                    v16 = v26;
                }
            }
            if (v4 == v3) {
                v30 = v3;
                goto continue_b31;
            }
            v30 = v4 + 1;
            for (;;) {
                if (v30 >= v3) {
                    if (v30 == v3) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v30 >> 4) * 2960 + (v30 & 0xf)))) goto continue_b31;
                v30 = v30 + 1;
            }
            v30 = v3;
        continue_b31:
            v31 = (uint64_t)(v30 >> 4) * 2960 + (v30 & 0xf) * 184;
            v9 = ((struct s_14003eee0_32 *)(((char *)(v2)) + v31 + 16));
            v4 = v30;
        } while (v31 + 16 != v8);
    } else {
        v10 = 0;
    }
    return v10;
}

void sub_14164aab0(struct s_14164aab0_0 *a1, struct s_14164aab0_1 *a2)
{
    struct s_14164aab0_32 *v1;
    uint32_t v2, v3, v6, v7, v9, v10, v12, v14, v15, v17, v18, v19, v21, v22, v23, v25, v26, v27, v29,
        v30, v31, v33, v34, v35, v37, v38, v39, v41, v44, v45, v49, v50, v53, v54, v56, v57, v58, v59,
        v60, v61, v62, v65, v66, v69, v70, v71, v72, v75, v76, v79, v80, v83, v84, v85, v86, v87, v88,
        v91, v92, v94, v95, v96, v97, v98, v99, v100, v103, v104, v107, v108, v109, v110, v113, v114,
        v116, v120, v123, v124, v129, v135, v142, v145, v146, v149, v150, v153, v156, v157, v159, v160,
        v161, v162, v163, v166, v167, v170, v171, v172, v173, v175, v178, v179, v181, v182, v185, v186,
        v190, v193, v194, v196, v198, v205;
    uint64_t v4, v8, v11, v16, v20, v24, v28, v32, v36, v40, v42, v46, v51, v55, v89, v93, v111, v115,
        v121, v125, v133, v137, v138, v143, v147, v152, v154, v158, v176, v180, v183, v187, v188, v189,
        v191, v195, v200;
    void *v5, *v13, *v43, *v52, *v63, *v67, *v74, *v77, *v81, *v90, *v101, *v105, *v112, *v122, *v134,
        *v144, *v155, *v164, *v168, *v177, *v184, *v192, *v197, *v199, *v201, *v202, *v203, *v204;
    struct s_14164aab0_33 *v47, *v48;
    uint128_t v64, v68, v78, v82, v102, v106, v165, v169;
    struct s_14164aab0_35 *v73;
    struct s_14164aab0_39 *v117;
    int16_t v118, v126, v130, v131, v141;
    struct s_14164aab0_42 *v119;
    uint8_t v127, v128;
    struct s_14164aab0_45 *v132;
    struct s_14164aab0_46 *v136;
    struct s_14164aab0_49 *v139;
    uint16_t v140;
    struct s_14164aab0_50 *v148;
    struct s_14164aab0_54 *v151;
    struct s_14164aab0_56 *v174;
    uint32_t local_a4;
    uint64_t local_a0;
    uint8_t local_94[12];
    uint8_t local_88[56];

    v1 = (struct s_14164aab0_32 *)sub_1400bf810(a1->f0x60_64, 0, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x68_32;
    }
    v3 = a2->f0x4_32;
    if (v3 != a2->f0x0_32) {
        v4 = v3;
        v5 = (void *)a2->f0x8_64;
    } else {
        v6 = (v3 > 1 ? v3 >> 1 : 1) + v3;
        v5 = (void *)sub_144d9c140(4, (uint64_t)v6 << 2);
        v7 = a2->f0x4_32;
        if (v7 != 0) {
            memcpy(v5, ((void *)(a2->f0x8_64)), (uint64_t)v7 << 2);
        }
        v8 = a2->f0x8_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        a2->f0x8_64 = (uint64_t)v5;
        a2->f0x0_32 = v6;
        v4 = a2->f0x4_32;
    }
    a2->f0x4_32 = v4 + 1;
    *(uint32_u *)(((char *)(v5)) + ((uint64_t)(uint32_t)v4 << 2)) = v2;
    v9 = a1->f0x1dc_32;
    if (v9 <= 8) {
        switch ((uint64_t)v9) {
        case 0:
            v10 = a2->f0x4_32;
            if (v10 != a2->f0x0_32) {
                v11 = v10;
                v12 = 0x69697274;
                v13 = (void *)a2->f0x8_64;
                goto L_b41;
            }
            v14 = (v10 > 1 ? v10 >> 1 : 1) + v10;
            v13 = (void *)sub_144d9c140(4, (uint64_t)v14 << 2);
            v15 = a2->f0x4_32;
            if (v15 != 0) {
                memcpy(v13, ((void *)(a2->f0x8_64)), (uint64_t)v15 << 2);
            }
            v16 = a2->f0x8_64;
            if (v16 != 0) {
                sub_144d9c130(v16);
            }
            a2->f0x8_64 = (uint64_t)v13;
            a2->f0x0_32 = v14;
            v12 = 0x69697274;
            v11 = a2->f0x4_32;
            goto L_b41;
        case 1: case 3: case 4: case 5: case 6:
            break;
        case 2:
            v17 = a2->f0x4_32;
            if (v17 != a2->f0x0_32) {
                v11 = v17;
                v12 = 0x41f5c8c8;
                v13 = (void *)a2->f0x8_64;
                goto L_b41;
            }
            v18 = (v17 > 1 ? v17 >> 1 : 1) + v17;
            v13 = (void *)sub_144d9c140(4, (uint64_t)v18 << 2);
            v19 = a2->f0x4_32;
            if (v19 != 0) {
                memcpy(v13, ((void *)(a2->f0x8_64)), (uint64_t)v19 << 2);
            }
            v20 = a2->f0x8_64;
            if (v20 != 0) {
                sub_144d9c130(v20);
            }
            a2->f0x8_64 = (uint64_t)v13;
            a2->f0x0_32 = v18;
            v12 = 0x41f5c8c8;
            v11 = a2->f0x4_32;
            goto L_b41;
        case 7:
            v21 = a2->f0x4_32;
            if (v21 != a2->f0x0_32) {
                v11 = v21;
                v12 = 0x5a197030;
                v13 = (void *)a2->f0x8_64;
                goto L_b41;
            }
            v22 = (v21 > 1 ? v21 >> 1 : 1) + v21;
            v13 = (void *)sub_144d9c140(4, (uint64_t)v22 << 2);
            v23 = a2->f0x4_32;
            if (v23 != 0) {
                memcpy(v13, ((void *)(a2->f0x8_64)), (uint64_t)v23 << 2);
            }
            v24 = a2->f0x8_64;
            if (v24 != 0) {
                sub_144d9c130(v24);
            }
            a2->f0x8_64 = (uint64_t)v13;
            a2->f0x0_32 = v22;
            v12 = 0x5a197030;
            v11 = a2->f0x4_32;
            goto L_b41;
        case 8:
            v25 = a2->f0x4_32;
            if (v25 != a2->f0x0_32) {
                v11 = v25;
                v12 = 0x9b943939;
                v13 = (void *)a2->f0x8_64;
                goto L_b41;
            }
            v26 = (v25 > 1 ? v25 >> 1 : 1) + v25;
            v13 = (void *)sub_144d9c140(4, (uint64_t)v26 << 2);
            v27 = a2->f0x4_32;
            if (v27 != 0) {
                memcpy(v13, ((void *)(a2->f0x8_64)), (uint64_t)v27 << 2);
            }
            v28 = a2->f0x8_64;
            if (v28 != 0) {
                sub_144d9c130(v28);
            }
            a2->f0x8_64 = (uint64_t)v13;
            a2->f0x0_32 = v26;
            v12 = 0x9b943939;
            v11 = a2->f0x4_32;
            goto L_b41;
        default:
            __unreachable();
        }
    }
    if (v9 - 9 > 2) {
        if (v9 == 5) {
            v29 = a2->f0x4_32;
            if (v29 != a2->f0x0_32) {
                v11 = v29;
                v13 = (void *)a2->f0x8_64;
            } else {
                v30 = (v29 > 1 ? v29 >> 1 : 1) + v29;
                v13 = (void *)sub_144d9c140(4, (uint64_t)v30 << 2);
                v31 = a2->f0x4_32;
                if (v31 != 0) {
                    memcpy(v13, ((void *)(a2->f0x8_64)), (uint64_t)v31 << 2);
                }
                v32 = a2->f0x8_64;
                if (v32 != 0) {
                    sub_144d9c130(v32);
                }
                a2->f0x8_64 = (uint64_t)v13;
                a2->f0x0_32 = v30;
                v11 = a2->f0x4_32;
            }
            v12 = 0xbebee520;
        } else {
            if (v9 != 1) goto L_b42;
            v33 = a2->f0x4_32;
            if (v33 != a2->f0x0_32) {
                v11 = v33;
                v12 = 0x198530f1;
                v13 = (void *)a2->f0x8_64;
            } else {
                v34 = (v33 > 1 ? v33 >> 1 : 1) + v33;
                v13 = (void *)sub_144d9c140(4, (uint64_t)v34 << 2);
                v35 = a2->f0x4_32;
                if (v35 != 0) {
                    memcpy(v13, ((void *)(a2->f0x8_64)), (uint64_t)v35 << 2);
                }
                v36 = a2->f0x8_64;
                if (v36 != 0) {
                    sub_144d9c130(v36);
                }
                a2->f0x8_64 = (uint64_t)v13;
                a2->f0x0_32 = v34;
                v12 = 0x198530f1;
                v11 = a2->f0x4_32;
            }
        }
    } else {
        v37 = a2->f0x4_32;
        if (v37 != a2->f0x0_32) {
            v11 = v37;
            v12 = 0x6910f770;
            v13 = (void *)a2->f0x8_64;
        } else {
            v38 = (v37 > 1 ? v37 >> 1 : 1) + v37;
            v13 = (void *)sub_144d9c140(4, (uint64_t)v38 << 2);
            v39 = a2->f0x4_32;
            if (v39 != 0) {
                memcpy(v13, ((void *)(a2->f0x8_64)), (uint64_t)v39 << 2);
            }
            v40 = a2->f0x8_64;
            if (v40 != 0) {
                sub_144d9c130(v40);
            }
            a2->f0x8_64 = (uint64_t)v13;
            a2->f0x0_32 = v38;
            v12 = 0x6910f770;
            v11 = a2->f0x4_32;
        }
    }
L_b41:
    a2->f0x4_32 = v11 + 1;
    *(uint32_u *)(((char *)(v13)) + ((uint64_t)(uint32_t)v11 << 2)) = v12;
L_b42:
    if ((a1->f0x412_8 & 2) != 0) {
        v41 = a2->f0x4_32;
        if (v41 != a2->f0x0_32) {
            v42 = v41;
            v43 = (void *)a2->f0x8_64;
        } else {
            v44 = (v41 > 1 ? v41 >> 1 : 1) + v41;
            v43 = (void *)sub_144d9c140(4, (uint64_t)v44 << 2);
            v45 = a2->f0x4_32;
            if (v45 != 0) {
                memcpy(v43, ((void *)(a2->f0x8_64)), (uint64_t)v45 << 2);
            }
            v46 = a2->f0x8_64;
            if (v46 != 0) {
                sub_144d9c130(v46);
            }
            a2->f0x8_64 = (uint64_t)v43;
            a2->f0x0_32 = v44;
            v42 = a2->f0x4_32;
        }
        a2->f0x4_32 = v42 + 1;
        *(uint32_u *)(((char *)(v43)) + ((uint64_t)(uint32_t)v42 << 2)) = 0xbee66aeb;
    }
    v47 = (struct s_14164aab0_33 *)sub_145289d30((uint32_t)(int16_t)a1->f0x3c8_16);
    if (v47 != NULL) {
        v48 = v47;
        for (;;) {
            v49 = v48->f0x8_32;
            v50 = a2->f0x4_32;
            if (v50 != a2->f0x0_32) {
                v51 = v50;
                v52 = (void *)a2->f0x8_64;
            } else {
                v53 = (v50 < 2 ? 1 : v50 >> 1) + v50;
                v52 = (void *)sub_144d9c140(4, (uint64_t)v53 << 2);
                v54 = a2->f0x4_32;
                if (v54 != 0) {
                    memcpy(v52, ((void *)(a2->f0x8_64)), (uint64_t)v54 << 2);
                }
                v55 = a2->f0x8_64;
                if (v55 != 0) {
                    sub_144d9c130(v55);
                }
                a2->f0x8_64 = (uint64_t)v52;
                a2->f0x0_32 = v53;
                v51 = a2->f0x4_32;
            }
            a2->f0x4_32 = v51 + 1;
            *(uint32_u *)(((char *)(v52)) + ((uint64_t)(uint32_t)v51 << 2)) = v49;
            v56 = v48->f0xc_32;
            if (v56 == 0) break;
            v48 = (struct s_14164aab0_33 *)sub_140450610(v56);
            if (v48 == NULL) break;
        }
    }
    v57 = v47->f0x20_32;
    if (v57 == 0) {
        v58 = v57;
    } else {
        v59 = *(uint32_u *)(*(uint64_u *)&g_146c4c3f0 + 104);
        v60 = ((v59 >> 16) ^ v59) * 0x85ebca6b;
        v61 = ((v60 >> 13) ^ v60) * 0xc2b2ae35;
        v62 = (v61 >> 16) ^ v61;
        v63 = (void *)v47->f0x28_64;
        v64 = (uint8_t)v62 & 0x7f;
        v65 = v62 >> 7;
        for (;;) {
            v66 = v65 & (v57 - 1);
            v67 = ((char *)(v63)) + (uint64_t)v66 * 144;
            v68 = *(uint128_t *)v67;
            v69 = movemask8x16(v_eq8x16(v68, v_shuffle8x16(v64, v64, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v69 != 0) {
                v70 = (uint16_t)v69;
                do {
                    v71 = ctz32(v70);
                    if (*(uint32_u *)(((char *)(v67)) + ((uint64_t)v71 << 3) + 16) != v59) goto continue_14164af6a;
                    v72 = (v66 << 4) | v71;
                    if (v72 == -1) {
                        v58 = v57;
                        goto break_b98;
                    }
                    v73 = ((struct s_14164aab0_35 *)(*(ptr_u *)(v47->f0x18_64 + ((uint64_t)*(uint32_u *)(((char *)(v63)) + (uint64_t)(v72 >> 4) * 144 + ((uint64_t)(v71 & 0xf) << 3) + 20) << 3))));
                    if (v73 == NULL || v73->f0x40_16 == 0) {
                        v58 = v57;
                        goto break_b98;
                    }
                    v74 = (void *)v73->f0x38_64;
                    *(uint32_u *)local_88 = 0xffffffff;
                    v75 = *(uint32_u *)v74;
                    if (v75 == 0) {
                        v58 = v57;
                        goto break_b98;
                    }
                    v76 = v73->f0x28_32;
                    if (v76 == 0) {
                        v58 = v57;
                        goto break_b98;
                    }
                    v77 = (void *)v73->f0x30_64;
                    v78 = (uint8_t)v75 & 0x7f;
                    v79 = v75 >> 7;
                    for (;;) {
                        v80 = v79 & (v76 - 1);
                        v81 = ((char *)(v77)) + (uint64_t)v80 * 336;
                        v82 = *(uint128_t *)v81;
                        v83 = movemask8x16(v_eq8x16(v82, v_shuffle8x16(v78, v78, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v83 != 0) {
                            v84 = (uint16_t)v83;
                            do {
                                v85 = ctz32(v84);
                                if (*(uint32_u *)(((char *)(v81)) + 16 + (uint64_t)v85 * 20) != v75) goto continue_14164b044;
                                v86 = (v80 << 4) | v85;
                                if (v86 == -1) {
                                    v58 = v57;
                                    goto break_b98;
                                }
                                v87 = *(uint32_u *)(((char *)(v77)) + (uint64_t)(v86 >> 4) * 336 + (uint64_t)(v85 & 0xf) * 20 + 24);
                                if (v87 == 0) {
                                    v58 = v57;
                                    goto break_b98;
                                }
                                sub_140047dc0(((struct s_14002cb00_35 *)(*(uint64_u *)(*(uint64_u *)(((char *)(sub_144e4c850(a1->f0x58_32, a1->f0x84_8))) + 24) + 24))), v87, local_88);
                                if (*(uint32_u *)local_88 == -1) {
                                    v58 = v57;
                                    goto break_b98;
                                }
                                v88 = a2->f0x4_32;
                                if (v88 != a2->f0x0_32) {
                                    v89 = v88;
                                    v90 = (void *)a2->f0x8_64;
                                } else {
                                    v91 = (v88 > 1 ? v88 >> 1 : 1) + v88;
                                    v90 = (void *)sub_144d9c140(4, (uint64_t)v91 << 2);
                                    v92 = a2->f0x4_32;
                                    if (v92 != 0) {
                                        memcpy(v90, ((void *)(a2->f0x8_64)), (uint64_t)v92 << 2);
                                    }
                                    v93 = a2->f0x8_64;
                                    if (v93 != 0) {
                                        sub_144d9c130(v93);
                                    }
                                    a2->f0x8_64 = (uint64_t)v90;
                                    a2->f0x0_32 = v91;
                                    v89 = a2->f0x4_32;
                                }
                                a2->f0x4_32 = v89 + 1;
                                *(uint32_u *)(((char *)(v90)) + ((uint64_t)(uint32_t)v89 << 2)) = 0x73170820;
                                v58 = v47->f0x20_32;
                                goto break_b98;
                            continue_14164b044:
                                v94 = (v84 - 1) & v84;
                                v84 = v94;
                            } while (v84 != 0);
                        }
                        if (movemask8x16(v_select8x16(v82, v_neg8x16(v82), v82) & v_ne8x16(v82, 0)) != 0) {
                            v58 = v57;
                            goto break_b98;
                        }
                        v79 = v80 + 1;
                    }
                continue_14164af6a:
                    v95 = (v70 - 1) & v70;
                    v70 = v95;
                } while (v70 != 0);
            }
            if (movemask8x16(v_select8x16(v68, v_neg8x16(v68), v68) & v_ne8x16(v68, 0)) != 0) {
                v58 = v57;
                break;
            }
            v65 = v66 + 1;
        }
    break_b98:
        if (v58 != 0) {
            v96 = v58 - 1;
            v97 = *(uint32_u *)(*(uint64_u *)&g_146c4e370 + 104);
            v98 = ((v97 >> 16) ^ v97) * 0x85ebca6b;
            v99 = ((v98 >> 13) ^ v98) * 0xc2b2ae35;
            v100 = (v99 >> 16) ^ v99;
            v101 = (void *)v47->f0x28_64;
            v102 = (uint8_t)v100 & 0x7f;
            v103 = v100 >> 7;
            for (;;) {
                v104 = v103 & v96;
                v105 = ((char *)(v101)) + (uint64_t)v104 * 144;
                v106 = *(uint128_t *)v105;
                v107 = movemask8x16(v_eq8x16(v106, v_shuffle8x16(v102, v102, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v107 != 0) {
                    v108 = (uint16_t)v107;
                    do {
                        v109 = ctz32(v108);
                        if (*(uint32_u *)(((char *)(v105)) + ((uint64_t)v109 << 3) + 16) != v97) goto continue_14164b22a;
                        if ((v109 | (v104 << 4)) == -1) {
                            v58 = v96;
                            goto break_b113;
                        }
                        v110 = a2->f0x4_32;
                        if (v110 != a2->f0x0_32) {
                            v111 = v110;
                            v112 = (void *)a2->f0x8_64;
                        } else {
                            v113 = (v110 > 1 ? v110 >> 1 : 1) + v110;
                            v112 = (void *)sub_144d9c140(4, (uint64_t)v113 << 2);
                            v114 = a2->f0x4_32;
                            if (v114 != 0) {
                                memcpy(v112, ((void *)(a2->f0x8_64)), (uint64_t)v114 << 2);
                            }
                            v115 = a2->f0x8_64;
                            if (v115 != 0) {
                                sub_144d9c130(v115);
                            }
                            a2->f0x8_64 = (uint64_t)v112;
                            a2->f0x0_32 = v113;
                            v111 = a2->f0x4_32;
                        }
                        a2->f0x4_32 = v111 + 1;
                        *(uint32_u *)(((char *)(v112)) + ((uint64_t)(uint32_t)v111 << 2)) = 0x1e67c223;
                        v58 = v96;
                        goto break_b113;
                    continue_14164b22a:
                        v116 = (v108 - 1) & v108;
                        v108 = v116;
                    } while (v108 != 0);
                }
                if (movemask8x16(v_select8x16(v106, v_neg8x16(v106), v106) & v_ne8x16(v106, 0)) != 0) {
                    v58 = v96;
                    break;
                }
                v103 = v104 + 1;
            }
        }
    }
break_b113:
    v117 = ((struct s_14164aab0_39 *)(*(ptr_u *)a1->f0xf8_64));
    v118 = v117->f0xf0_16;
    if (v118 != -1) {
        v119 = ((struct s_1402969b0_46 *)(*(ptr_u *)(*(uint64_u *)(((char *)(sub_144e4c850(a1->f0x58_32, a1->f0x84_8))) + 24) + 24)));
        sub_144f4f860(((void *)(v119->f0x28_64)), ((void *)(v119->f0x38_64)), (uint32_t)v118, local_88);
        if (0.0f > *(float_u *)&local_88[52]) {
            v120 = a2->f0x4_32;
            if (v120 != a2->f0x0_32) {
                v121 = v120;
                v122 = (void *)a2->f0x8_64;
            } else {
                v123 = (v120 > 1 ? v120 >> 1 : 1) + v120;
                v122 = (void *)sub_144d9c140(4, (uint64_t)v123 << 2);
                v124 = a2->f0x4_32;
                if (v124 != 0) {
                    memcpy(v122, ((void *)(a2->f0x8_64)), (uint64_t)v124 << 2);
                }
                v125 = a2->f0x8_64;
                if (v125 != 0) {
                    sub_144d9c130(v125);
                }
                a2->f0x8_64 = (uint64_t)v122;
                a2->f0x0_32 = v123;
                v121 = a2->f0x4_32;
            }
            a2->f0x4_32 = v121 + 1;
            *(uint32_u *)(((char *)(v122)) + ((uint64_t)(uint32_t)v121 << 2)) = 0xae3727ce;
            v117 = ((struct s_14164aab0_39 *)(*(ptr_u *)a1->f0xf8_64));
        }
        v126 = v117->f0x472_16;
        if (v126 != -1) {
            v127 = a1->f0x84_8;
            v128 = v127;
            v129 = a1->f0x58_32;
            local_a0 = (uint64_t)v47;
            v130 = v117->f0xd0_16;
            v131 = v117->f0xf2_16;
            *(ptr_u *)&local_94[4] = a1;
            local_a4 = v129;
            v132 = ((struct s_14002cb00_35 *)(*(ptr_u *)(*(uint64_u *)(((char *)(sub_144e4c850(v129, v127))) + 24) + 24)));
            v133 = sub_140047dc0(v132, 0x6b46ccdd, local_94);
            v134 = (void *)v132->f0x28_64;
            if (((v134 != NULL) & (uint8_t)v133) != 1) {
                v135 = 0xffffffff;
            } else {
                v135 = *(uint16_u *)(((char *)(v134)) + (int64_t)*(int32_u *)local_94 * 80 + 72);
            }
            v136 = (struct s_14164aab0_46 *)sub_144e4c850(local_a4, v127);
            v137 = (int64_t)v126 * 80;
            v138 = *(uint64_u *)(*(uint64_u *)(v136->f0x18_64 + 24) + 40) + v137;
            if ((*(uint8_t *)(v138 + 65) & 0x10) == 0) {
                v47 = (struct s_14164aab0_33 *)local_a0;
            } else {
                v139 = (struct s_14164aab0_49 *)(v138 + 80);
                for (;;) {
                    v140 = v139->f0x48_16;
                    if (v140 == (uint32_t)v118 || v140 == (uint32_t)v130 || v140 == (uint32_t)v131 || v135 == v140) break;
                    v141 = v139->f0x44_16;
                    if (v141 <= -1) {
                        v47 = (struct s_14164aab0_33 *)local_a0;
                        goto L_b138;
                    }
                    v139 = ((struct s_14006eaf0_32 *)(((char *)((void *)v139)) + (v141 - (uint64_t)v140) * 80));
                }
                v142 = a2->f0x4_32;
                if (v142 != a2->f0x0_32) {
                    v143 = v142;
                    v144 = (void *)a2->f0x8_64;
                    v47 = (struct s_14164aab0_33 *)local_a0;
                } else {
                    v145 = (v142 > 1 ? v142 >> 1 : 1) + v142;
                    v144 = (void *)sub_144d9c140(4, (uint64_t)v145 << 2);
                    v146 = a2->f0x4_32;
                    if (v146 != 0) {
                        memcpy(v144, ((void *)(a2->f0x8_64)), (uint64_t)v146 << 2);
                    }
                    v147 = a2->f0x8_64;
                    v47 = (struct s_14164aab0_33 *)local_a0;
                    if (v147 != 0) {
                        sub_144d9c130(v147);
                    }
                    a2->f0x8_64 = (uint64_t)v144;
                    a2->f0x0_32 = v145;
                    v143 = a2->f0x4_32;
                }
                a2->f0x4_32 = v143 + 1;
                v148 = ((struct s_14003b4a0_32 *)(*(ptr_u *)&local_94[4]));
                *(uint32_u *)(((char *)(v144)) + ((uint64_t)(uint32_t)v143 << 2)) = 0xa2f50968;
                v128 = v148->f0x84_8;
                local_a4 = v148->f0x58_32;
            }
        L_b138:
            v149 = local_a4;
            v150 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(((char *)(sub_144e4c850(v149, v128))) + 24) + 24) + 40) + v137 + 28);
            v151 = (struct s_14164aab0_54 *)sub_144e4c850(v149, v128);
            v152 = sub_14006bb80(((void *)(v151->f0x20_64)), v151->f0x34_16, v150);
            a1 = ((struct class_1463e5de0 *)(*(ptr_u *)&local_94[4]));
            if ((uint16_t)v152 == 0xffff) {
                v153 = a2->f0x4_32;
                if (v153 != a2->f0x0_32) {
                    v154 = v153;
                    v155 = (void *)a2->f0x8_64;
                } else {
                    v156 = (v153 > 1 ? v153 >> 1 : 1) + v153;
                    v155 = (void *)sub_144d9c140(4, (uint64_t)v156 << 2);
                    v157 = a2->f0x4_32;
                    if (v157 != 0) {
                        memcpy(v155, ((void *)(a2->f0x8_64)), (uint64_t)v157 << 2);
                    }
                    v158 = a2->f0x8_64;
                    if (v158 != 0) {
                        sub_144d9c130(v158);
                    }
                    a2->f0x8_64 = (uint64_t)v155;
                    a2->f0x0_32 = v156;
                    v154 = a2->f0x4_32;
                }
                a2->f0x4_32 = v154 + 1;
                *(uint32_u *)(((char *)(v155)) + ((uint64_t)(uint32_t)v154 << 2)) = 0xfedb964c;
            }
        }
    }
    v159 = v47->f0x20_32;
    if (v159 != 0) {
        v160 = *(uint32_u *)(*(uint64_u *)&g_146d7a268 + 104);
        v161 = ((v160 >> 16) ^ v160) * 0x85ebca6b;
        v162 = ((v161 >> 13) ^ v161) * 0xc2b2ae35;
        v163 = (v162 >> 16) ^ v162;
        v164 = (void *)v47->f0x28_64;
        v165 = (uint8_t)v163 & 0x7f;
        v166 = v163 >> 7;
        for (;;) {
            v167 = v166 & (v159 - 1);
            v168 = ((char *)(v164)) + (uint64_t)v167 * 144;
            v169 = *(uint128_t *)v168;
            v170 = movemask8x16(v_eq8x16(v169, v_shuffle8x16(v165, v165, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v170 != 0) {
                v171 = (uint16_t)v170;
                do {
                    v172 = ctz32(v171);
                    if (*(uint32_u *)(((char *)(v168)) + ((uint64_t)v172 << 3) + 16) != v160) goto continue_14164b610;
                    v173 = (v167 << 4) | v172;
                    if (v173 == -1) goto break_b162;
                    v174 = ((struct s_1408bad70_34 *)(*(ptr_u *)(v47->f0x18_64 + ((uint64_t)*(uint32_u *)(((char *)(v164)) + (uint64_t)(v173 >> 4) * 144 + ((uint64_t)(v172 & 0xf) << 3) + 20) << 3))));
                    if (v174 == NULL || v174->f0xd0_16 < 2) goto break_b162;
                    v175 = a2->f0x4_32;
                    if (v175 != a2->f0x0_32) {
                        v176 = v175;
                        v177 = (void *)a2->f0x8_64;
                    } else {
                        v178 = (v175 > 1 ? v175 >> 1 : 1) + v175;
                        v177 = (void *)sub_144d9c140(4, (uint64_t)v178 << 2);
                        v179 = a2->f0x4_32;
                        if (v179 != 0) {
                            memcpy(v177, ((void *)(a2->f0x8_64)), (uint64_t)v179 << 2);
                        }
                        v180 = a2->f0x8_64;
                        if (v180 != 0) {
                            sub_144d9c130(v180);
                        }
                        a2->f0x8_64 = (uint64_t)v177;
                        a2->f0x0_32 = v178;
                        v176 = a2->f0x4_32;
                    }
                    a2->f0x4_32 = v176 + 1;
                    *(uint32_u *)(((char *)(v177)) + ((uint64_t)(uint32_t)v176 << 2)) = 0xb282a059;
                    goto break_b162;
                continue_14164b610:
                    v181 = (v171 - 1) & v171;
                    v171 = v181;
                } while (v171 != 0);
            }
            if (movemask8x16(v_select8x16(v169, v_neg8x16(v169), v169) & v_ne8x16(v169, 0)) != 0) break;
            v166 = v167 + 1;
        }
    }
break_b162:
    if ((uint32_t)sub_140e43150(a1->f0x58_32, a1->f0x84_8, 0x542feb51) != -1) {
        v182 = a2->f0x4_32;
        if (v182 != a2->f0x0_32) {
            v183 = v182;
            v184 = (void *)a2->f0x8_64;
        } else {
            v185 = (v182 > 1 ? v182 >> 1 : 1) + v182;
            v184 = (void *)sub_144d9c140(4, (uint64_t)v185 << 2);
            v186 = a2->f0x4_32;
            if (v186 != 0) {
                memcpy(v184, ((void *)(a2->f0x8_64)), (uint64_t)v186 << 2);
            }
            v187 = a2->f0x8_64;
            if (v187 != 0) {
                sub_144d9c130(v187);
            }
            a2->f0x8_64 = (uint64_t)v184;
            a2->f0x0_32 = v185;
            v183 = a2->f0x4_32;
        }
        a2->f0x4_32 = v183 + 1;
        *(uint32_u *)(((char *)(v184)) + ((uint64_t)(uint32_t)v183 << 2)) = 0x9741fecb;
    }
    v188 = sub_140e43150(a1->f0x58_32, a1->f0x84_8, 0x79625ec4);
    v189 = sub_140e43150(a1->f0x58_32, a1->f0x84_8, 0x278dd8a3);
    if ((uint32_t)v188 != -1 && (uint32_t)v189 != -1) {
        v190 = a2->f0x4_32;
        if (v190 != a2->f0x0_32) {
            v191 = v190;
            v192 = (void *)a2->f0x8_64;
        } else {
            v193 = (v190 > 1 ? v190 >> 1 : 1) + v190;
            v192 = (void *)sub_144d9c140(4, (uint64_t)v193 << 2);
            v194 = a2->f0x4_32;
            if (v194 != 0) {
                memcpy(v192, ((void *)(a2->f0x8_64)), (uint64_t)v194 << 2);
            }
            v195 = a2->f0x8_64;
            if (v195 != 0) {
                sub_144d9c130(v195);
            }
            a2->f0x8_64 = (uint64_t)v192;
            a2->f0x0_32 = v193;
            v191 = a2->f0x4_32;
        }
        a2->f0x4_32 = v191 + 1;
        *(uint32_u *)(((char *)(v192)) + ((uint64_t)(uint32_t)v191 << 2)) = 0x31e7f6ae;
    }
    v196 = a2->f0x4_32;
    if (v196 == 0) {
        return;
    }
    v197 = (void *)a2->f0x8_64;
    v198 = v196;
    v199 = v197;
    do {
        v200 = v198;
        v201 = ((char *)(v197)) + 4;
        v202 = ((char *)(v199)) + (v200 << 2);
        if (v201 == v202) goto continue_b186;
        v203 = v201;
        do {
            v204 = ((char *)(v203)) + 4;
            if (*(uint32_u *)v203 != *(uint32_u *)v197) {
                v203 = v204;
            } else {
                memmove(v203, v204, ((uint64_t)(((char *)(v202)) - (uint64_t)v204)));
                v205 = a2->f0x4_32 - 1;
                a2->f0x4_32 = v205;
                v198 = v205;
                v199 = (void *)a2->f0x8_64;
            }
            v200 = v198;
            v202 = ((char *)(v199)) + (v200 << 2);
        } while (v203 != v202);
    continue_b186:
        v197 = v201;
    } while ((uint64_t)v197 != (uint64_t)v199 + (v200 << 2));
    return;
}
