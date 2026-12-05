#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14500dc40.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140003a10.h"
#include "unsorted/140007b80.h"
#include "unsorted/140007c20.h"
#include "unsorted/140007d30.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14003eee0.h"
#include "unsorted/140049600.h"
#include "unsorted/14006bfa0.h"
#include "unsorted/140070be0.h"
#include "unsorted/1400f0220.h"
#include "unsorted/1400f36f0.h"
#include "unsorted/1400f7440.h"
#include "unsorted/14010a620.h"
#include "unsorted/14014a7b0.h"
#include "unsorted/14014a860.h"
#include "unsorted/14014a8e0.h"
#include "unsorted/14014b530.h"
#include "unsorted/14014b720.h"
#include "unsorted/14021f5d0.h"
#include "unsorted/14036b6e0.h"
#include "unsorted/1404e32c0.h"
#include "unsorted/14061bec0.h"
#include "unsorted/1413a1d90.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e24ee0.h"
#include "unsorted/144e341e0.h"
#include "unsorted/144e3f970.h"
#include "unsorted/144e68150.h"
#include "unsorted/144e682e0.h"
#include "unsorted/144e683c0.h"
#include "unsorted/144ec11e0.h"
#include "unsorted/144edd980.h"
#include "unsorted/144ff8b70.h"
#include "unsorted/145162130.h"
#include "unsorted/145406060.h"
#include "unsorted/1455db8cc.h"

void sub_14500dc40(struct s_14500dc40_0 *a1, struct s_14500dc40_1 *a2)
{
    void *v1, *v3, *v4, *v6, *v10, *v25, *v27, *v46, *v48, *v57, *v59, *v60, *v67, *v68, *v70, *v72, *v74,
        *v78;
    uint32_t v2, v7, v8, v11, v13, v14, v17, v20, v21, v26, v28, v33, v38, v39, v44, v45, v49, v52, v58,
        v61, v62, v66, v69, v73, v75, v77;
    struct s_14500dc40_39 *v5;
    uint64_t v9, v12, v19, v22, v23, v29, v32, v34, v35, v36, v37, v40, v41, v42, v47, v50, v51, v53,
        v54, v63, v64, v65, v76;
    struct s_14500dc40_34 *v15, *v16;
    struct s_14500dc40_35 *v18;
    struct s_14500dc40_40 *v24;
    struct s_144e34620_0 *v30;
    int16_t v31;
    struct s_14500dc40_36 *v43;
    int32_t v55;
    float v56;
    struct s_14500dc40_37 *v71;
    struct s_14014a8e0_1 *v79;
    uint8_t local_400[8];
    uint64_t local_3f8;
    uint64_t local_3f0;
    uint8_t local_3e8[8];
    uint32_t local_3dc;
    uint64_t local_3d8;
    uint64_t local_3d0;
    uint64_t local_3c8;
    uint64_t local_3c0;
    uint64_t local_3b8;
    uint64_t local_3b0;
    uint64_t local_3a8;
    uint64_t local_3a0;
    uint64_t local_398;
    uint8_t local_390[16];
    uint8_t local_380[256];
    uint8_t local_280[16];
    uint8_t local_270[264];
    uint8_t local_168[256];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((uint8_t)sub_144ff8f50(((struct s_1400016d0_33 *)(v1))) != 0) {
        return;
    }
    if (sub_145162130(*(uint32_u *)(((char *)(v1)) + 156)) == 0) {
        return;
    }
    sub_14500e5b0(a1, 0);
    a1->f0x61_8 = a1->f0x61_8 & 0xfb;
    *(uint64_u *)&local_270[256] = 32;
    *(ptr_u *)&local_390[8] = local_380;
    *(uint64_u *)local_390 = 64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = a1->f0xbc_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0xc0_64;
        v4 = v3;
        for (;;) {
            v5 = (struct s_14500dc40_39 *)sub_14014a7b0(a1->f0x88_32, ((void *)(a1->f0x90_64)), *(uint32_u *)v4);
            if (v5 != NULL) {
                v6 = *(ptr_u *)&local_390[8];
                v7 = *(uint32_u *)&local_390[4];
                if (v7 != 0) {
                    v8 = v5->f0x4_32;
                    v9 = 0;
                    do {
                        if (*(uint32_u *)(((char *)(v6)) + v9) == v8) goto L_b83;
                        v9 = v9 + 4;
                    } while ((uint64_t)v7 << 2 != v9);
                }
                v10 = ((char *)(v4)) + 4;
                v11 = *(uint32_u *)v10;
                if ((int8_t)v11 <= -1) {
                    if (v5->f0x4_32 != 0xd418625e) {
                        if (v7 != *(uint32_u *)local_390) {
                            v12 = v7;
                        } else {
                            sub_14014b720(((struct s_140003fc0_0 *)(local_390)), (v7 < 2 ? 1 : v7 >> 1) + v7);
                            v12 = *(uint32_u *)&local_390[4];
                            v6 = *(ptr_u *)&local_390[8];
                        }
                        *(uint32_u *)&local_390[4] = (uint32_t)v12 + 1;
                        *(uint32_u *)(((char *)(v6)) + (v12 << 2)) = v5->f0x4_32;
                        v13 = *(uint32_u *)v10;
                    } else {
                        v13 = v11;
                    }
                    sub_14014a8e0(a1, v5, 0, (uint32_t)((int32_t)(v13 << 25) >> 25), ((uint64_t)(a2)), 0);
                }
            }
        L_b83:
            v4 = ((char *)(v4)) + 32;
            if ((uint64_t)v4 == ((uint64_t)v2 << 5) + (uint64_t)v3) break;
        }
    }
    v14 = a1->f0x6c_32;
    if (v14 != 0) {
        v15 = (struct s_14500dc40_34 *)a1->f0x70_64;
        *(uint64_u *)local_400 = 0;
        v16 = v15;
        v17 = 0;
        do {
            if ((v16->f0x26_8 & 1) == 0) goto continue_b9;
            v18 = (struct s_14500dc40_35 *)v16->f0x8_64;
            if (v18 == NULL) goto continue_b9;
            v19 = sub_144ec39f0(a1, v16->f0x24_8);
            if ((uint8_t)v19 == 0) goto continue_b9;
            v20 = *(uint32_u *)&local_270[260];
            if (v20 != 0) {
                if ((*(uint8_t *)local_400 & 1) == 0) {
                    v19 = sub_145406060(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
                    if (v19 != 0) {
                        v21 = *(uint32_u *)(v19 + 444);
                        local_3c8 = v21;
                        if (v21 != 0) {
                            v22 = *(uint64_u *)(v19 + 448);
                            v23 = *(uint64_u *)&g_14abbe2e8;
                            local_3f8 = 0;
                            local_3d8 = v22;
                            local_3d0 = v23;
                            do {
                                v19 = local_3f8 * 232;
                                if (*(uint32_u *)(local_3d8 + v19 + 4) == 0) goto continue_b106;
                                v24 = (struct s_14500dc40_40 *)local_3d0;
                                v25 = (void *)local_3d8;
                                local_3f0 = 0;
                                v26 = v24->f0x8_32;
                                local_3b0 = v24->f0x0_64;
                                v27 = ((char *)(v25)) + v19;
                                v28 = *(uint32_u *)(((char *)(v27)) + 4);
                                v29 = *(uint64_u *)(((char *)(v27)) + 8);
                                local_3dc = v26;
                                local_3c0 = v29;
                                local_3b8 = v28 + (v28 == 0);
                                do {
                                    v19 = sub_144e258f0(((struct s_1400016d0_33 *)((*(uint32_u *)(local_3c0 + (local_3f0 << 2)) & 0x1ffff) * local_3dc + local_3b0)));
                                    *(uint64_u *)local_400 = v19;
                                    if (v19 == 0) goto continue_b105;
                                    v30 = ((struct s_140007c20_0 *)(*(ptr_u *)(*(uint64_u *)local_400 + 368)));
                                    local_3a8 = (uint64_t)v30;
                                    v19 = sub_144e34620(v30);
                                    if ((uint8_t)v19 == 0) goto continue_b105;
                                    v19 = *(uint64_u *)(*(uint64_u *)local_400 + 424);
                                    v31 = *(uint16_u *)(v19 + 52);
                                    *(uint16_u *)local_3e8 = v31;
                                    if (v31 < 1) goto continue_b105;
                                    v32 = *(uint64_u *)(v19 + 32);
                                    *(uint32_u *)local_400 = 0;
                                    local_398 = v32;
                                    do {
                                        sub_14010a620(((void *)(local_398)), local_280, (uint16_t)*(uint32_u *)local_400);
                                        v33 = *(uint32_u *)local_280;
                                        v34 = (uint64_t)local_168;
                                        v35 = (uint64_t)v20 << 3;
                                        do {
                                            if (*(uint32_u *)*(uint64_u *)v34 != v33) goto continue_14500e3a7;
                                            v36 = v34 - (uint64_t)local_168;
                                            local_3a0 = v36 >> 3;
                                            if ((int32_t)(uint32_t)(v36 >> 3) < 0) break;
                                            v37 = sub_144e3f970(((struct s_140007c20_0 *)(local_3a8)), (uint16_t)*(uint32_u *)local_400);
                                            v38 = (uint32_t)1 << ((uint8_t)local_3a0 & 0x1f);
                                            if ((uint8_t)v37 == 0) {
                                                v17 = ~v38 & v17;
                                                break;
                                            }
                                            v17 = v17 | v38;
                                            break;
                                        continue_14500e3a7:
                                            v34 = v34 + 8;
                                            v35 = v35 - 8;
                                        } while (v35 != 0);
                                        v39 = *(uint32_u *)local_400 + 1;
                                        *(uint32_u *)local_400 = v39;
                                    } while ((uint16_t)v39 != *(uint16_u *)local_3e8);
                                    v19 = v39;
                                continue_b105:
                                    v40 = local_3f0 + 1;
                                    local_3f0 = v40;
                                } while (v40 != local_3b8);
                            continue_b106:
                                v41 = local_3f8 + 1;
                                local_3f8 = v41;
                            } while (v41 < local_3c8);
                        }
                    }
                }
                *(uint64_u *)local_400 = (v19 & 0xffffffffffffff00) | 1;
            }
            *(ptr_u *)&local_280[8] = local_270;
            *(uint64_u *)local_280 = 64;
            if (v18->f0x94_32 == 0) {
                v16->f0x26_8 = v16->f0x26_8 & 0xfb;
            } else {
                v42 = 0;
                do {
                    v43 = (struct s_14500dc40_36 *)sub_14014a7b0(a1->f0x88_32, ((void *)(a1->f0x90_64)), *(uint32_u *)(v18->f0x98_64 + v42 * 24));
                    if (v43 == NULL) goto continue_b15;
                    v44 = *(uint32_u *)&local_390[4];
                    v45 = v43->f0x4_32;
                    if (v44 != 0) {
                        v46 = *(ptr_u *)&local_390[8];
                        v47 = 0;
                        do {
                            if (*(uint32_u *)(((char *)(v46)) + v47) == v45) goto continue_b15;
                            v47 = v47 + 4;
                        } while ((uint64_t)v44 << 2 != v47);
                    }
                    v48 = *(ptr_u *)&local_280[8];
                    v49 = *(uint32_u *)&local_280[4];
                    if (v49 != 0) {
                        v50 = 0;
                        do {
                            if (*(uint32_u *)(((char *)(v48)) + v50) == v45) goto L_b28;
                            v50 = v50 + 4;
                        } while ((uint64_t)v49 << 2 != v50);
                    }
                    if (v45 != 0xd418625e) {
                        if (v49 == *(uint32_u *)local_280) {
                            *(ptr_u *)local_3e8 = v43;
                            sub_14014b720(((struct s_140003fc0_0 *)(local_280)), (v49 > 1 ? v49 >> 1 : 1) + v49);
                            v51 = *(uint32_u *)&local_280[4];
                            v43 = ((struct s_14014a8e0_1 *)(*(ptr_u *)local_3e8));
                            v48 = *(ptr_u *)&local_280[8];
                        } else {
                            v51 = v49;
                        }
                        *(uint32_u *)&local_280[4] = (uint32_t)v51 + 1;
                        *(uint32_u *)(((char *)(v48)) + (v51 << 2)) = v43->f0x4_32;
                    }
                L_b28:
                    if (v17 != 0) {
                        v52 = *(uint32_u *)&local_270[260];
                        if (v52 != 0) {
                            v53 = (uint64_t)local_168;
                            v54 = (uint64_t)v52 << 3;
                            while ((uint64_t)v43 != *(uint64_u *)v53) {
                                if (v54 == 8) goto L_b29;
                                v53 = v53 + 8;
                                v54 = v54 - 8;
                            }
                            v55 = (uint32_t)((v53 - (uint64_t)local_168) >> 3);
                            if (v55 >= 0) {
                                if ((v17 >> ((uint32_t)v55 & 0x1f)) & 1) goto continue_b15;
                            }
                        }
                    }
                L_b29:
                    if ((int8_t)v16->f0x25_8 > -1) goto continue_b15;
                    if ((v16->f0x26_8 & 4) != 0) {
                        v56 = (float)(int64_t)(uint64_t)v16->f0x20_32 * 0.001f;
                    } else {
                        v56 = -1.0f;
                    }
                    sub_14014a8e0(a1, v43, v18, (uint32_t)v42, ((uint64_t)(a2)), v56);
                continue_b15:
                    v42 = v42 + 1;
                } while (v42 < v18->f0x94_32);
                v57 = *(ptr_u *)&local_280[8];
                v58 = *(uint32_u *)&local_280[4];
                v16->f0x26_8 = v16->f0x26_8 & 0xfb;
                if (v58 != 0) {
                    v59 = v57;
                    do {
                        v60 = *(ptr_u *)&local_390[8];
                        v61 = *(uint32_u *)&local_390[4];
                        if (v61 != 0) {
                            v62 = *(uint32_u *)v59;
                            v63 = 0;
                            do {
                                if (*(uint32_u *)(((char *)(v60)) + v63) == v62) goto continue_b40;
                                v63 = v63 + 4;
                            } while ((uint64_t)v61 << 2 != v63);
                        }
                        if (v61 == *(uint32_u *)local_390) {
                            sub_14014b720(((struct s_140003fc0_0 *)(local_390)), (v61 > 1 ? v61 >> 1 : 1) + v61);
                            v64 = *(uint32_u *)&local_390[4];
                            v60 = *(ptr_u *)&local_390[8];
                        } else {
                            v64 = v61;
                        }
                        *(uint32_u *)&local_390[4] = (uint32_t)v64 + 1;
                        *(uint32_u *)(((char *)(v60)) + (v64 << 2)) = *(uint32_u *)v59;
                    continue_b40:
                        v59 = ((char *)(v59)) + 4;
                    } while ((uint64_t)v59 != (uint64_t)v57 + ((uint64_t)v58 << 2));
                    v57 = *(ptr_u *)&local_280[8];
                }
                *(uint32_u *)&local_280[4] = 0;
                if (((v57 == NULL) | ((void *)local_270 == v57)) == 0) {
                    sub_144d9c130(((uint64_t)(v57)));
                }
            }
        continue_b9:
            v16 = ((struct s_144ec38c0_33 *)(((char *)((void *)v16)) + 40));
        } while ((uint64_t)v16 != (uint64_t)v15 + (uint64_t)v14 * 40);
    }
    *(uint32_u *)&local_390[4] = 0;
    v65 = *(uint64_u *)&local_390[8];
    if (((v65 == 0) | ((uint64_t)local_380 == v65)) == 0) {
        sub_144d9c130(v65);
        v65 = __clobbered_rcx;
    }
    if ((uint8_t)sub_1404e3730((v65 & 0xffffffffffffff00) | a1->f0x64_8) == 0) {
        a1->f0x60_8 = a1->f0x60_8 & 0x7f;
        return;
    }
    v66 = a1->f0x9c_32;
    if (v66 == 0) {
        a1->f0x60_8 = a1->f0x60_8 & 0x7f;
        return;
    }
    v67 = (void *)a1->f0xa0_64;
    v68 = v67;
    for (;;) {
        v69 = a2->f0x4_32;
        if (v69 != 0) {
            v70 = (void *)a2->f0x8_64;
            v71 = ((struct s_1413a1de0_0 *)(*(ptr_u *)v68));
            v72 = v70;
            do {
                sub_14061c470(a1, local_390, *(uint32_u *)(*(uint64_u *)v72 + 160));
                v73 = v71->f0x1c_32;
                if (v73 == 0) goto continue_b55;
                v74 = (void *)v71->f0x20_64;
                v75 = *(uint32_u *)local_390;
                v76 = 0;
                do {
                    if (*(uint32_u *)(((char *)(v74)) + v76) != v75) goto continue_14500dff9;
                    v77 = a1->f0x88_32;
                    v78 = (void *)a1->f0x90_64;
                    v79 = (struct s_14014a8e0_1 *)sub_14014a7b0(v77, v78, v71->f0x28_32);
                    if (v79 == NULL) goto break_b56;
                    sub_14014a8e0(a1, v79, 0, (uint32_t)sub_14014a860(v77, v78, v79), ((uint64_t)(a2)), 0);
                    goto break_b56;
                continue_14500dff9:
                    v76 = v76 + 4;
                } while ((uint64_t)v73 << 2 != v76);
            continue_b55:
                v72 = ((char *)(v72)) + 8;
            } while ((uint64_t)v72 != (uint64_t)v70 + ((uint64_t)v69 << 3));
        }
    break_b56:
        v68 = ((char *)(v68)) + 8;
        if ((uint64_t)v68 == (uint64_t)v67 + ((uint64_t)v66 << 3)) break;
    }
    a1->f0x60_8 = a1->f0x60_8 & 0x7f;
    return;
}

void sub_14500e4a0(uint32_t a1, void *a2, struct s_14500e4a0_2 *a3)
{
    uint32_t v1, v2, v3, v11;
    uint64_t v4, v5, v6, v7, v8, v9, v10;

    v1 = a1 << 4;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v2 >> 4) * 272 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 272;
    v5 = (uint64_t)(v2 >> 4) * 272 + (uint8_t)(v2 << 4);
    if (v5 == v4) {
        return;
    }
    v6 = v5 + 16;
    do {
        v7 = *(uint64_u *)(((char *)(a2)) + v6 + 8);
        v8 = a3->f0x0_64;
        v9 = a3->f0x8_64;
        if (v8 == 0) {
            v10 = ((fn_t)v9)(v7);
        } else {
            v10 = ((fn_t)v9)(v8, v7);
        }
        if ((uint8_t)v10 == 0) break;
        if (v2 == v1) {
            v11 = v1;
            goto continue_b13;
        }
        v11 = v2 + 1;
        for (;;) {
            if (v11 >= v1) {
                if (v11 == v1) {
                    v11 = v1;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v11 >> 4) * 272 + (v11 & 0xf)))) break;
            v11 = v11 + 1;
        }
    continue_b13:
        v6 = (uint64_t)(v11 >> 4) * 272 + (uint8_t)(v11 << 4) + 16;
        v2 = v11;
    } while (v6 != v4 + 16);
    return;
}

void sub_14500e5b0(struct s_14500e5b0_0 *a1, uint8_t a2)
{
    struct s_14500e5b0_32 *v1;
    uint32_t v2, v21, v26, v31, v32, v36, v43, v44, v45, v47, v48, v51, v58, v60, v61, v63, v64, v67,
        v68, v69, v70, v71, v72, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v99, v100, v104, v105,
        v108, v112, v117, v118, v122, v129, v130, v131, v133, v134, v137, v144, v146, v147, v149, v150,
        v153, v154, v155, v156, v157, v158, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169,
        v185, v186, v190, v191, v193, v196;
    void *v3, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20,
        *v22, *v23, *v29, *v30, *v33, *v34, *v39, *v40, *v54, *v57, *v65, *v73, *v93, *v94, *v96, *v97,
        *v102, *v115, *v116, *v119, *v120, *v125, *v126, *v140, *v143, *v151, *v159, *v179, *v180, *v182,
        *v183, *v188, *v194, *v195, *v197, *v199;
    uint64_t v4, v35, v41, v42, v49, v50, v53, v56, v84, v85, v86, v87, v88, v89, v90, v91, v92, v95,
        v98, v101, v106, v109, v121, v127, v128, v135, v136, v139, v142, v170, v171, v172, v173, v174,
        v175, v176, v177, v178, v181, v184, v187, v192, v198;
    struct s_144e682e0_0 *v24;
    struct s_14500e5b0_33 *v25;
    struct s_14500e5b0_34 *v27;
    bool v28, v59, v114, v145;
    struct s_14500e5b0_35 *v37;
    int32_t v38, v124;
    struct s_14500e5b0_36 *v46;
    struct s_14500e5b0_37 *v52;
    struct s_14014b540_0 *v55;
    uint8_t v62, v148;
    uint128_t v66, v103, v152, v189;
    struct s_14500e5b0_38 *v107;
    struct s_144e682e0_0 *v110;
    struct s_14500e5b0_39 *v111;
    struct s_14500e5b0_40 *v113;
    struct s_14500e5b0_41 *v123;
    struct s_14500e5b0_42 *v132;
    struct s_14500e5b0_43 *v138;
    struct s_14014b540_0 *v141;
    uint8_t local_228[88];
    uint8_t local_1d0[40];
    uint8_t local_198[64];

    if (a2 == 0 && (a1->f0x64_8 & 1) != 0) {
        return;
    }
    v1 = (struct s_14500e5b0_32 *)sub_144e68150(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x88_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x90_64;
        v4 = 0;
        do {
            v5 = ((char *)(v3)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v4 = v4 + 272;
        } while ((uint64_t)v2 * 272 != v4);
    }
    a1->f0x8c_32 = 0;
    a1->f0x64_8 = a1->f0x64_8 & 0xfb;
    *(uint64_u *)&local_198[56] = 64;
    v21 = v1->f0x304_32;
    if (v21 != 0) {
        v22 = (void *)v1->f0x308_64;
        *(ptr_u *)&local_228[80] = v1;
        v23 = ((char *)(v22)) + ((uint64_t)v21 << 3);
        *(ptr_u *)&local_228[48] = v23;
        do {
            v24 = ((struct class_1463e2310 *)(*(ptr_u *)v22));
            if ((uint8_t)sub_14500f3c0(v24) != 0) goto continue_b40;
            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_1d0))->ctor_95();
            if ((uint8_t)sub_144e682e0(v24, ((struct s_144e68240_1 *)(local_1d0))) == 0) goto continue_b40;
            v25 = (struct s_14500e5b0_33 *)sub_14014b530(((void *)(*(uint64_u *)&local_1d0[32])));
            v26 = v25->f0x14_32;
            v27 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1493f35a0));
            v28 = v27 == NULL;
            if ((v28 | (v26 == 0)) != 0) goto continue_b40;
            v29 = (void *)v25->f0x18_64;
            *(ptr_u *)&local_228[64] = v22;
            v30 = ((char *)(v29)) + ((uint64_t)v26 << 2);
            *(ptr_u *)&local_228[56] = v30;
            if (!v28) goto L_b46;
            for (;;) {
            L_b54:
                v29 = ((char *)(v29)) + 4;
                if (v29 == v30) goto continue_b40;
                v27 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1493f35a0));
                if (v27 != NULL) break;
            }
        L_b46:
            v31 = *(uint32_u *)v29;
            if (v31 == 0) goto L_b54;
            if (v27->f0x20_8 != 1 || v27->f0x21_8 == 1) {
                v32 = v27->f0x14_32;
                if (v32 == 0) goto L_b54;
                v33 = (void *)v27->f0x18_64;
                v34 = *(ptr_u *)&g_14ab83ec0;
                v35 = 0;
                for (;;) {
                    v36 = *(uint32_u *)(((char *)(v33)) + v35);
                    v37 = ((struct s_140049890_34 *)(((char *)(v34)) + v36));
                    if (*(uint32_u *)((v36 != 0 ? (uint64_t)v37 : (uint64_t)v36) + 32) == v31) break;
                    v35 = v35 + 4;
                    if ((uint64_t)v32 << 2 == v35) goto L_b54;
                }
            } else {
                v38 = v27->f0x14_32 - 1;
                if (v38 < 0) goto L_b54;
                v39 = (void *)v27->f0x18_64;
                v40 = *(ptr_u *)&g_14ab83ec0;
                v41 = 0;
                v42 = (uint32_t)v38;
                for (;;) {
                    v43 = (uint32_t)(v41 + v42) >> 1;
                    v44 = *(uint32_u *)(((char *)(v39)) + ((uint64_t)v43 << 2));
                    v37 = ((struct s_140049890_34 *)(((char *)(v40)) + v44));
                    v45 = *(uint32_u *)((v44 != 0 ? (uint64_t)v37 : (uint64_t)v44) + 32);
                    if (v45 == v31) break;
                    if (v45 <= v31) {
                        v41 = v43 + 1;
                    } else {
                        v42 = v43 - 1;
                    }
                    if ((int32_t)v41 > (int32_t)v42) goto L_b54;
                }
            }
            if (v37 == NULL || v37->f0x19_8 != 1) goto L_b54;
            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_198))->ctor_98();
            if ((uint8_t)sub_144e683c0(((struct class_146505740 *)(local_198)), ((struct s_1400065c0_32 *)(v37))) != 0) {
                v46 = (struct s_14500e5b0_36 *)sub_14500f3b0(((void *)(*(uint64_u *)&local_198[32])));
                v47 = *(uint32_u *)&local_198[60];
                v48 = v46->f0x10_32;
                v49 = (uint64_t)v47 << 2;
                if (v47 != 0) {
                    v50 = 0;
                    do {
                        if (*(uint32_u *)(local_228 + v50 + 208) == v48) goto L_b115;
                        v50 = v50 + 4;
                    } while (v49 != v50);
                }
                *(uint32_u *)&local_198[60] = v47 + 1;
                *(uint32_u *)(local_228 + v49 + 208) = v48;
                v51 = v46->f0x1c_32;
                if (v51 != 0) {
                    v52 = (struct s_14500e5b0_37 *)v46->f0x20_64;
                    v53 = ((uint64_t)v51 << 6) + (uint64_t)v52;
                    *(uint64_u *)&local_228[72] = v53;
                    do {
                        if ((uint8_t)sub_14014b5c0(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), v52->f0x4_32) != 0) goto continue_b75;
                        v54 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
                        v55 = (struct s_14014b540_0 *)VCALL(v54, 21)(v54);
                        if ((uint8_t)sub_14014b540(v55, v52->f0x4_32) == 0) goto continue_b75;
                        v56 = v52->f0x8_64;
                        if (v56 == 0x2c9f9d6292f4c1ac || v56 == 0xe9e7bce0e111fc4e) {
                            a1->f0x64_8 = a1->f0x64_8 | 4;
                        }
                        for (;;) {
                            v57 = (void *)a1->f0x90_64;
                            v58 = a1->f0x88_32;
                            *(ptr_u *)&local_228[40] = v57;
                            v59 = v58 == 0;
                            if (v59) {
                                v60 = 0;
                            } else {
                                v61 = v52->f0x0_32;
                                v62 = (uint8_t)v61 & 0x7f;
                                v63 = v61 >> 7;
                                for (;;) {
                                    v64 = v63 & (v58 - 1);
                                    v65 = ((char *)(v57)) + (uint64_t)v64 * 272;
                                    v66 = *(uint128_t *)v65;
                                    v67 = movemask8x16(v_eq8x16(v66, v_shuffle8x16((uint128_t)v62, (uint128_t)v62, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                    if (v67 != 0) {
                                        v68 = (uint16_t)v67;
                                        do {
                                            v69 = ctz32(v68);
                                            if (*(uint32_u *)(((char *)(v65)) + 16 + (v69 << 4)) != v61) goto continue_14500ea56;
                                            v70 = v58 << 4;
                                            v71 = v69 | (v64 << 4);
                                            if (v71 == v70) {
                                                v72 = v70;
                                                v73 = *(ptr_u *)&local_228[40];
                                                goto break_b74;
                                            }
                                            v73 = *(ptr_u *)&local_228[40];
                                            v74 = v71;
                                            do {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v73)) + (uint64_t)(v74 >> 4) * 272 + (v74 & 0xf)))) {
                                                    v72 = v74;
                                                    goto break_b74;
                                                }
                                                v75 = v74 + 1;
                                                v74 = v75;
                                            } while (v70 != v74);
                                            v72 = v70;
                                            goto break_b74;
                                        continue_14500ea56:
                                            v76 = (v68 - 1) & v68;
                                            v68 = v76;
                                        } while (v68 != 0);
                                    }
                                    v77 = movemask8x16(v_select8x16(v66, v_neg8x16(v66), v66) & v_ne8x16(v66, 0));
                                    if (v77 != 0) break;
                                    v63 = v64 + 1;
                                    v57 = *(ptr_u *)&local_228[40];
                                }
                                v78 = a1->f0x8c_32;
                                if (v78 != v58 * 1392 / 100) {
                                    v79 = ctz32(v77);
                                    *(uint8_t *)(((char *)(v65)) + v79) = v62;
                                    a1->f0x8c_32 = a1->f0x8c_32 + 1;
                                    v80 = (v64 << 4) | v79;
                                    v73 = (void *)a1->f0x90_64;
                                    v81 = a1->f0x88_32 << 4;
                                    if (v80 != v81) {
                                        v72 = v80;
                                        for (;;) {
                                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v73)) + (uint64_t)(v72 >> 4) * 272 + (v72 & 0xf)))) break;
                                            v82 = v72 + 1;
                                            if (v81 == v82) {
                                                v72 = v81;
                                                break;
                                            }
                                            v72 = v82;
                                        }
                                    } else {
                                        v72 = v80;
                                    }
                                    *(uint32_u *)(((char *)(v73)) + (uint64_t)(v72 >> 4) * 272 + ((v72 & 0xf) << 4) + 16) = v52->f0x0_32;
                                    break;
                                }
                                v60 = v78;
                            }
                            v83 = v60 << 1;
                            v84 = mulhi_u64((uint64_t)(v83 < 17 ? 16 : v83) * 100 + 86, 0x2f149902f149903) - 1;
                            v85 = (v84 >> 1) | v84;
                            v86 = (v85 >> 2) | v85;
                            v87 = (v86 >> 4) | v86;
                            v88 = (v87 >> 8) | v87;
                            v89 = ((v88 >> 16) | v88) + 1;
                            v90 = (v89 >> 4) * 272;
                            v91 = sub_144d9c140(16, v90);
                            a1->f0x90_64 = v91;
                            a1->f0x88_32 = (uint32_t)(v89 >> 4);
                            v92 = 0;
                            do {
                                *(uint64_u *)(v91 + v92) = 0x8080808080808080;
                                *(uint64_u *)(((char *)((void *)(v91 + v92))) + 8) = 0x8080808080808080;
                                v92 = v92 + 272;
                            } while (v90 != v92);
                            if (!v59) {
                                v93 = *(ptr_u *)&local_228[40];
                                v94 = v93;
                                do {
                                    v95 = 0;
                                    do {
                                        v96 = ((char *)(v94)) + v95;
                                        if (sub_overflow_s8(0, *(uint8_t *)v96)) goto continue_b96;
                                        v97 = (void *)a1->f0x90_64;
                                        v98 = (uint64_t)v94 + 16 + (v95 << 4);
                                        v99 = *(uint32_u *)v98;
                                        v100 = a1->f0x88_32 - 1;
                                        v101 = (v99 >> 7) & v100;
                                        for (;;) {
                                            v102 = ((char *)(v97)) + v101 * 272;
                                            v103 = *(uint128_t *)v102;
                                            v104 = movemask8x16(v_select8x16(v103, v_neg8x16(v103), v103) & v_ne8x16(v103, 0));
                                            if (v104 != 0) break;
                                            v101 = ((uint32_t)v101 + 1) & v100;
                                        }
                                        v105 = ctz32(v104);
                                        *(uint8_t *)(((char *)(v102)) + v105) = (uint8_t)v99 & 0x7f;
                                        *(uint128_u *)(((char *)(v102)) + (v105 << 4) + 16) = *(uint128_u *)v98;
                                        *(uint8_t *)v96 = 128;
                                    continue_b96:
                                        v95 = v95 + 1;
                                    } while (v95 != 16);
                                    v94 = ((char *)(v94)) + 272;
                                } while ((uint64_t)v94 != (uint64_t)v58 * 272 + (uint64_t)v93);
                            }
                            v106 = *(uint64_u *)&local_228[40];
                            if (v106 != 0) {
                                sub_144d9c130(v106);
                            }
                        }
                    break_b74:
                        *(ptr_u *)(((char *)(v73)) + (uint64_t)(v72 >> 4) * 272 + ((v72 & 0xf) << 4) + 24) = v52;
                        v53 = *(uint64_u *)&local_228[72];
                    continue_b75:
                        v52 = ((struct s_140070be0_0 *)(((char *)((void *)v52)) + 64));
                    } while ((uint64_t)v52 != v53);
                }
            }
        L_b115:
            v30 = *(ptr_u *)&local_228[56];
            v22 = *(ptr_u *)&local_228[64];
            v23 = *(ptr_u *)&local_228[48];
            goto L_b54;
        continue_b40:
            v22 = ((char *)(v22)) + 8;
        } while (v22 != v23);
        v107 = ((struct s_14021f5d0_32 *)(*(ptr_u *)&local_228[80]));
        v108 = v107->f0x304_32;
        if (v108 != 0) {
            v109 = v107->f0x308_64;
            *(uint64_u *)&local_228[72] = v109 + ((uint64_t)v108 << 3);
            do {
                v110 = ((struct class_1463e2310 *)(*(ptr_u *)v109));
                ((struct class_1463e2020 *)((struct class_1463e2020 *)local_1d0))->ctor_95();
                if ((uint8_t)sub_144e682e0(v110, ((struct s_144e68240_1 *)(local_1d0))) == 0) goto continue_b119;
                v111 = (struct s_14500e5b0_39 *)sub_14014b530(((void *)(*(uint64_u *)&local_1d0[32])));
                v112 = v111->f0x14_32;
                v113 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1493f35a0));
                v114 = v113 == NULL;
                if ((v114 | (v112 == 0)) != 0) goto continue_b119;
                v115 = (void *)v111->f0x18_64;
                *(uint64_u *)&local_228[48] = v109;
                v116 = ((char *)(v115)) + ((uint64_t)v112 << 2);
                if (!v114) goto L_b124;
                for (;;) {
                L_b132:
                    v115 = ((char *)(v115)) + 4;
                    if (v115 == v116) goto continue_b119;
                    v113 = ((struct s_140049890_33 *)(*(ptr_u *)&g_1493f35a0));
                    if (v113 != NULL) break;
                }
            L_b124:
                v117 = *(uint32_u *)v115;
                if (v117 == 0) goto L_b132;
                if (v113->f0x20_8 != 1 || v113->f0x21_8 == 1) {
                    v118 = v113->f0x14_32;
                    if (v118 == 0) goto L_b132;
                    v119 = (void *)v113->f0x18_64;
                    v120 = *(ptr_u *)&g_14ab83ec0;
                    v121 = 0;
                    for (;;) {
                        v122 = *(uint32_u *)(((char *)(v119)) + v121);
                        v123 = ((struct s_140049890_34 *)(((char *)(v120)) + v122));
                        if (*(uint32_u *)((v122 != 0 ? (uint64_t)v123 : (uint64_t)v122) + 32) == v117) break;
                        v121 = v121 + 4;
                        if ((uint64_t)v118 << 2 == v121) goto L_b132;
                    }
                } else {
                    v124 = v113->f0x14_32 - 1;
                    if (v124 < 0) goto L_b132;
                    v125 = (void *)v113->f0x18_64;
                    v126 = *(ptr_u *)&g_14ab83ec0;
                    v127 = 0;
                    v128 = (uint32_t)v124;
                    for (;;) {
                        v129 = (uint32_t)(v127 + v128) >> 1;
                        v130 = *(uint32_u *)(((char *)(v125)) + ((uint64_t)v129 << 2));
                        v123 = ((struct s_140049890_34 *)(((char *)(v126)) + v130));
                        v131 = *(uint32_u *)((v130 != 0 ? (uint64_t)v123 : (uint64_t)v130) + 32);
                        if (v131 == v117) break;
                        if (v131 <= v117) {
                            v127 = v129 + 1;
                        } else {
                            v128 = v129 - 1;
                        }
                        if ((int32_t)v127 > (int32_t)v128) goto L_b132;
                    }
                }
                if (v123 == NULL || v123->f0x19_8 != 1) goto L_b132;
                ((struct class_1463e2020 *)((struct class_1463e2020 *)local_198))->ctor_98();
                if ((uint8_t)sub_144e683c0(((struct class_146505740 *)(local_198)), ((struct s_1400065c0_32 *)(v123))) != 0) {
                    v132 = (struct s_14500e5b0_42 *)sub_14500f3b0(((void *)(*(uint64_u *)&local_198[32])));
                    v133 = *(uint32_u *)&local_198[60];
                    v134 = v132->f0x10_32;
                    v135 = (uint64_t)v133 << 2;
                    if (v133 != 0) {
                        v136 = 0;
                        do {
                            if (*(uint32_u *)(local_228 + v136 + 208) == v134) goto L_b193;
                            v136 = v136 + 4;
                        } while (v135 != v136);
                    }
                    *(uint32_u *)&local_198[60] = v133 + 1;
                    *(uint32_u *)(local_228 + v135 + 208) = v134;
                    v137 = v132->f0x1c_32;
                    if (v137 != 0) {
                        v138 = (struct s_14500e5b0_43 *)v132->f0x20_64;
                        *(ptr_u *)&local_228[64] = v116;
                        v139 = ((uint64_t)v137 << 6) + (uint64_t)v138;
                        *(uint64_u *)&local_228[56] = v139;
                        do {
                            if ((uint8_t)sub_14014b5c0(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)), v138->f0x4_32) != 0) goto continue_b153;
                            v140 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
                            v141 = (struct s_14014b540_0 *)VCALL(v140, 21)(v140);
                            if ((uint8_t)sub_14014b540(v141, v138->f0x4_32) == 0) goto continue_b153;
                            v142 = v138->f0x8_64;
                            if (v142 == 0x2c9f9d6292f4c1ac || v142 == 0xe9e7bce0e111fc4e) {
                                a1->f0x64_8 = a1->f0x64_8 | 4;
                            }
                            for (;;) {
                                v143 = (void *)a1->f0x90_64;
                                v144 = a1->f0x88_32;
                                *(ptr_u *)&local_228[40] = v143;
                                v145 = v144 == 0;
                                if (v145) {
                                    v146 = 0;
                                } else {
                                    v147 = v138->f0x0_32;
                                    v148 = (uint8_t)v147 & 0x7f;
                                    v149 = v147 >> 7;
                                    for (;;) {
                                        v150 = v149 & (v144 - 1);
                                        v151 = ((char *)(v143)) + (uint64_t)v150 * 272;
                                        v152 = *(uint128_t *)v151;
                                        v153 = movemask8x16(v_eq8x16(v152, v_shuffle8x16((uint128_t)v148, (uint128_t)v148, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                        if (v153 != 0) {
                                            v154 = (uint16_t)v153;
                                            do {
                                                v155 = ctz32(v154);
                                                if (*(uint32_u *)(((char *)(v151)) + 16 + (v155 << 4)) != v147) goto continue_14500f036;
                                                v156 = v144 << 4;
                                                v157 = v155 | (v150 << 4);
                                                if (v157 == v156) {
                                                    v158 = v156;
                                                    v159 = *(ptr_u *)&local_228[40];
                                                    goto break_b152;
                                                }
                                                v159 = *(ptr_u *)&local_228[40];
                                                v160 = v157;
                                                do {
                                                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v159)) + (uint64_t)(v160 >> 4) * 272 + (v160 & 0xf)))) {
                                                        v158 = v160;
                                                        goto break_b152;
                                                    }
                                                    v161 = v160 + 1;
                                                    v160 = v161;
                                                } while (v156 != v160);
                                                v158 = v156;
                                                goto break_b152;
                                            continue_14500f036:
                                                v162 = (v154 - 1) & v154;
                                                v154 = v162;
                                            } while (v154 != 0);
                                        }
                                        v163 = movemask8x16(v_select8x16(v152, v_neg8x16(v152), v152) & v_ne8x16(v152, 0));
                                        if (v163 != 0) break;
                                        v149 = v150 + 1;
                                        v143 = *(ptr_u *)&local_228[40];
                                    }
                                    v164 = a1->f0x8c_32;
                                    if (v164 != v144 * 1392 / 100) {
                                        v165 = ctz32(v163);
                                        *(uint8_t *)(((char *)(v151)) + v165) = v148;
                                        a1->f0x8c_32 = a1->f0x8c_32 + 1;
                                        v166 = (v150 << 4) | v165;
                                        v159 = (void *)a1->f0x90_64;
                                        v167 = a1->f0x88_32 << 4;
                                        if (v166 != v167) {
                                            v158 = v166;
                                            for (;;) {
                                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v159)) + (uint64_t)(v158 >> 4) * 272 + (v158 & 0xf)))) break;
                                                v168 = v158 + 1;
                                                if (v167 == v168) {
                                                    v158 = v167;
                                                    break;
                                                }
                                                v158 = v168;
                                            }
                                        } else {
                                            v158 = v166;
                                        }
                                        *(uint32_u *)(((char *)(v159)) + (uint64_t)(v158 >> 4) * 272 + ((v158 & 0xf) << 4) + 16) = v138->f0x0_32;
                                        break;
                                    }
                                    v146 = v164;
                                }
                                v169 = v146 << 1;
                                v170 = mulhi_u64((uint64_t)(v169 < 17 ? 16 : v169) * 100 + 86, 0x2f149902f149903) - 1;
                                v171 = (v170 >> 1) | v170;
                                v172 = (v171 >> 2) | v171;
                                v173 = (v172 >> 4) | v172;
                                v174 = (v173 >> 8) | v173;
                                v175 = ((v174 >> 16) | v174) + 1;
                                v176 = (v175 >> 4) * 272;
                                v177 = sub_144d9c140(16, v176);
                                a1->f0x90_64 = v177;
                                a1->f0x88_32 = (uint32_t)(v175 >> 4);
                                v178 = 0;
                                do {
                                    *(uint64_u *)(v177 + v178) = 0x8080808080808080;
                                    *(uint64_u *)(((char *)((void *)(v177 + v178))) + 8) = 0x8080808080808080;
                                    v178 = v178 + 272;
                                } while (v176 != v178);
                                if (!v145) {
                                    v179 = *(ptr_u *)&local_228[40];
                                    v180 = v179;
                                    do {
                                        v181 = 0;
                                        do {
                                            v182 = ((char *)(v180)) + v181;
                                            if (sub_overflow_s8(0, *(uint8_t *)v182)) goto continue_b174;
                                            v183 = (void *)a1->f0x90_64;
                                            v184 = (uint64_t)v180 + 16 + (v181 << 4);
                                            v185 = *(uint32_u *)v184;
                                            v186 = a1->f0x88_32 - 1;
                                            v187 = (v185 >> 7) & v186;
                                            for (;;) {
                                                v188 = ((char *)(v183)) + v187 * 272;
                                                v189 = *(uint128_t *)v188;
                                                v190 = movemask8x16(v_select8x16(v189, v_neg8x16(v189), v189) & v_ne8x16(v189, 0));
                                                if (v190 != 0) break;
                                                v187 = ((uint32_t)v187 + 1) & v186;
                                            }
                                            v191 = ctz32(v190);
                                            *(uint8_t *)(((char *)(v188)) + v191) = (uint8_t)v185 & 0x7f;
                                            *(uint128_u *)(((char *)(v188)) + (v191 << 4) + 16) = *(uint128_u *)v184;
                                            *(uint8_t *)v182 = 128;
                                        continue_b174:
                                            v181 = v181 + 1;
                                        } while (v181 != 16);
                                        v180 = ((char *)(v180)) + 272;
                                    } while ((uint64_t)v180 != (uint64_t)v144 * 272 + (uint64_t)v179);
                                }
                                v192 = *(uint64_u *)&local_228[40];
                                if (v192 != 0) {
                                    sub_144d9c130(v192);
                                }
                            }
                        break_b152:
                            v116 = *(ptr_u *)&local_228[64];
                            v139 = *(uint64_u *)&local_228[56];
                            *(ptr_u *)(((char *)(v159)) + (uint64_t)(v158 >> 4) * 272 + ((v158 & 0xf) << 4) + 24) = v138;
                        continue_b153:
                            v138 = ((struct s_140070be0_0 *)(((char *)((void *)v138)) + 64));
                        } while ((uint64_t)v138 != v139);
                    }
                }
            L_b193:
                v109 = *(uint64_u *)&local_228[48];
                goto L_b132;
            continue_b119:
                v109 = v109 + 8;
            } while (v109 != *(uint64_u *)&local_228[72]);
        }
    }
    a1->f0x64_8 = a1->f0x64_8 | 1;
    v193 = a1->f0xbc_32;
    if (v193 != 0) {
        v194 = (void *)a1->f0xc0_64;
        v195 = v194;
        for (;;) {
            v196 = a1->f0x88_32;
            v197 = (void *)a1->f0x90_64;
            v198 = sub_14014a860(v196, v197, sub_14014a7b0(v196, v197, *(uint32_u *)v195));
            v199 = ((char *)(v195)) + 4;
            *(uint32_u *)v199 = (*(uint32_u *)v199 & 0xffffff80) | ((uint32_t)v198 & 0x7f);
            v195 = ((char *)(v195)) + 32;
            if ((uint64_t)v195 == ((uint64_t)v193 << 5) + (uint64_t)v194) break;
        }
    }
    sub_14500f500(a1);
    return;
}

struct class_1463e2020 *class_1463e2020::ctor_95()
{
    this->f0x8_64 = 0;
    this->f0x28_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x30_32 = 0x7411c912;
    this->vt = ((struct class_1463e2020_vtbl *)((void *)&g_1463e2020));
    this->f0x10_32 = 63;
    return this;
}

uint64_t sub_14500f3b0(void *a1)
{
    return sub_14500f4d0(a1);
}

int32_t sub_14500f3c0(struct s_14500f3c0_0 *a1)
{
    uint64_t rbx;
    uint32_t v1;
    uint8_t local_50[56];

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if (a1->f0x70_8 == 0) {
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_50))->ctor_96();
        if ((uint8_t)sub_144edd980(a1, ((struct s_1400fcfb0_32 *)(local_50))) == 0) {
            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_50))->ctor_97();
            v1 = (uint32_t)sub_144edd980(a1, ((struct s_1400fcfb0_32 *)(local_50)));
        }
    }
    return v1;
}

struct class_1463e2020 *class_1463e2020::ctor_96()
{
    this->f0x8_64 = 0;
    this->f0x28_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x30_32 = 0x346e5094;
    this->vt = ((struct class_1463e2020_vtbl *)((void *)&g_1463e2020));
    this->f0x10_32 = 11;
    return this;
}

struct class_1463e2020 *class_1463e2020::ctor_97()
{
    this->f0x8_64 = 0;
    this->f0x28_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x30_32 = 0x5d1e02e8;
    this->vt = ((struct class_1463e2020_vtbl *)((void *)&g_1463e2020));
    this->f0x10_32 = 81;
    return this;
}

struct class_1463e2020 *class_1463e2020::ctor_98()
{
    this->f0x8_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0x1685cc6d;
    this->vt = ((struct class_1463e2020_vtbl *)((void *)&g_1463e2020));
    this->f0x10_32 = 64;
    return this;
}

uint64_t sub_14500f4d0(void *a1)
{
    return (uint8_t)VCALL(a1, 0)(a1, 0x1685cc6d)   != 0 ? (uint64_t)a1 : 0;
}

int32_t sub_14500f500(struct s_14500f500_0 *a1)
{
    uint32_t v1, v4, v9, v12, v14, v15, v18, v19, v20, v21;
    struct s_14500f500_34 *v2, *v6;
    void *v3, *v5, *v10, *v11, *v16;
    uint64_t v7;
    struct s_14500f500_35 *v8;
    uint128_t v13, v17;
    struct s_14500f500_36 *v22;
    struct s_14500f500_37 *v23;
    uint8_t v24;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = a1->f0x6c_32;
    if (v1 == 0) {
        return (uint64_t)v1;
    }
    v2 = (struct s_14500f500_34 *)a1->f0x70_64;
    v3 = ((char *)((void *)v2)) + (uint64_t)v1 * 40;
    v4 = a1->f0x88_32;
    if (v4 != 0) {
        v5 = (void *)a1->f0x90_64;
        v6 = v2;
        v7 = 0;
        do {
            v8 = (struct s_14500f500_35 *)v6->f0x8_64;
            if (v8 == NULL) goto continue_b18;
            v9 = v8->f0x94_32;
            if (v9 == 0) goto continue_b18;
            v10 = (void *)v8->f0x98_64;
            v11 = v10;
            do {
                v12 = *(uint32_u *)v11;
                v13 = (uint8_t)v12 & 0x7f;
                v14 = v12 >> 7;
                for (;;) {
                    v15 = v14 & (v4 - 1);
                    v16 = ((char *)(v5)) + (uint64_t)v15 * 272;
                    v17 = *(uint128_t *)v16;
                    v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v18 != 0) {
                        v19 = (uint16_t)v18;
                        do {
                            v20 = ctz32(v19);
                            if (*(uint32_u *)(((char *)(v16)) + 16 + (v20 << 4)) != v12) goto continue_14500f5e2;
                            if ((v20 | (v15 << 4)) == -1) goto break_b14;
                            v7 = v7 | ((uint64_t)1 << ((((uint64_t)v11 & 0xffffffffffffff00) | v6->f0x24_8) & 0x3f));
                            goto continue_b18;
                        continue_14500f5e2:
                            v21 = (v19 - 1) & v19;
                            v19 = v21;
                        } while (v19 != 0);
                    }
                    if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) break;
                    v14 = v15 + 1;
                }
            break_b14:
                v11 = ((char *)(v11)) + 24;
            } while ((uint64_t)v11 != (uint64_t)v10 + (uint64_t)v9 * 24);
        continue_b18:
            v6 = ((struct s_144ec38c0_33 *)(((char *)((void *)v6)) + 40));
        } while (v6 != v3);
    } else {
        v7 = 0;
    }
    v22 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    if (v22->f0x8_8 == 0) {
        v22 = NULL;
        for (;;) {
            if ((uint8_t)(uint64_t)v22 == 0) {
                sub_1455db994();
                v23 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                v22 = (struct s_14500f500_36 *)(((uint64_t)v23 & 0xffffffffffffff00) | v23->f0x8_8);
            }
            v2->f0x26_8 = (v2->f0x26_8 & 0xfe) | ((v2->f0x0_64 & v7) != 0);
            v2 = ((struct s_144ec38c0_33 *)(((char *)((void *)v2)) + 40));
            if (v2 == v3) {
                return (uint64_t)v22;
            }
        }
    }
    do {
        v24 = (v2->f0x0_64 & v7) != 0;
        v22 = (struct s_14500f500_36 *)(((uint64_t)v22 & 0xffffffffffffff00) | v24);
        v2->f0x26_8 = (v2->f0x26_8 & 0xfe) | v24;
        v2 = ((struct s_144ec38c0_33 *)(((char *)((void *)v2)) + 40));
    } while (v2 != v3);
    return (uint64_t)v22;
}
