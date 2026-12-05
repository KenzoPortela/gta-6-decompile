#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1412dbda0.h"
#include "unsorted/140006180.h"
#include "unsorted/140040120.h"
#include "unsorted/14011f640.h"
#include "unsorted/140323580.h"
#include "unsorted/140465670.h"
#include "unsorted/140989c90.h"
#include "unsorted/140b1e4c0.h"
#include "unsorted/141f669f0.h"
#include "unsorted/1421bac40.h"
#include "unsorted/144d9a260.h"

void sub_1412dbda0(void)
{
    uint32_t v1, v2, v4, v5, v7, v9, v10, v11, v16, v19, v24, v26, v27, v30, v31, v32, v33, v34, v35,
        v36, v37, v39, v40, v41, v85, v86, v88, v90, v92, v100, v102, v104;
    bool v3, v6, v89, v94, v98, v101, v106, v110;
    void *v8, *v21, *v28, *v38, *v43, *v44, *v49, *v53, *v54, *v59, *v71, *v72, *v75, *v76, *v81, *v83;
    uint64_t v12, v13, v14, v20, v22, v23, v42, v46, v47, v48, v51, v52, v56, v58, v67, v68, v69, v70,
        v73, v78, v79, v80, v84, v87, v99;
    struct s_1412dbda0_32 *v15;
    struct s_1412dbda0_33 *v17, *v18;
    uint8_t v25;
    uint128_t v29;
    uint16_t v45, v50, v55, v60, v63, v64, v65, v66, v77, v82;
    struct s_1412dbda0_34 *v57;
    struct s_1412dbda0_35 *v61, *v62, *v74;
    int64_t v91, v93, v95, v96, v97, v103, v105, v107, v108, v109;
    uint8_t local_78[32];

    v1 = *(uint32_u *)&g_1471291d0;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = *(uint32_u *)&g_1471291d0;
            v3 = v1 == v2;
            *(uint32_u *)&g_1471291d0 = v3 ? v1 + 1 : v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_1471291b8;
            for (;;) {
                if ((v4 & 0x10000ff) == 0) {
                    v5 = *(uint32_u *)&g_1471291b8;
                    v6 = v4 == v5;
                    *(uint32_u *)&g_1471291b8 = v6 ? v4 | 0x1000000 : v5;
                    if (v4 != v5) {
                        v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
                        continue;
                    }
                    v7 = *(uint32_u *)&g_1471291f8;
                    v8 = *(ptr_u *)&g_147129200;
                    v9 = v7 << 4;
                    if (v9 == 0) {
                        v10 = 0;
                    } else {
                        v10 = 0;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v10 >> 4) * 272 + (v10 & 0xf)))) break;
                            v11 = v10 + 1;
                            if (v9 == v11) {
                                v10 = v9;
                                break;
                            }
                            v10 = v11;
                        }
                    }
                    v12 = (uint64_t)(v7 & 0xfffffff) * 272;
                    *(uint64_u *)&local_78[16] = v12;
                    v13 = (uint64_t)(v10 >> 4) * 272 + (uint8_t)(v10 << 4);
                    if (v13 != v12) {
                        *(uint64_u *)&local_78[16] = *(uint64_u *)&local_78[16] + 16;
                        *(ptr_u *)&local_78[24] = v8;
                        v14 = v13 + 16;
                        do {
                            v15 = *(ptr_u *)(v8 + v14 + 8);
                            *(uint32_u *)&local_78[12] = v10;
                            v16 = v15->f0x4_32;
                            if (v16 != 0) {
                                v17 = (struct s_1412dbda0_33 *)v15->f0x8_64;
                                v18 = v17;
                                for (;;) {
                                    v19 = *(uint32_u *)&g_1471291e8;
                                    if (v19 != 0) {
                                        v20 = v18->f0x0_64;
                                        v21 = *(ptr_u *)&g_1471291f0;
                                        v22 = ((v20 >> 33) ^ v20) * 0xff51afd7ed558ccd;
                                        v23 = ((v22 >> 33) ^ v22) * 0xc4ceb9fe1a85ec53;
                                        v24 = (v23 >> 33) ^ v23;
                                        v25 = (uint8_t)v24 & 0x7f;
                                        v26 = v24 >> 7;
                                        for (;;) {
                                            v27 = v26 & (v19 - 1);
                                            v28 = v21 + (uint64_t)v27 * 1168;
                                            v29 = *(uint128_t *)v28;
                                            v30 = movemask8x16(v_eq8x16(v29, v_shuffle8x16((uint128_t)v25, (uint128_t)v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                            if (v30 != 0) {
                                                v31 = (uint16_t)v30;
                                                for (;;) {
                                                    if (*(uint64_u *)(v28 + 16 + (uint64_t)ctz32(v31) * 72) == v20) goto break_b99;
                                                    v32 = (v31 - 1) & v31;
                                                    if (v32 == 0) break;
                                                    v31 = v32;
                                                }
                                            }
                                            v33 = movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0));
                                            if (v33 == 0) goto continue_1412dc0ae;
                                            v34 = *(uint32_u *)&g_1471291ec;
                                            if (v34 == v19 * 1392 / 100) {
                                                v35 = v34;
                                                goto L_b102;
                                            }
                                            v36 = ctz32(v33);
                                            *(uint8_t *)(v28 + v36) = v25;
                                            *(uint32_u *)&g_1471291ec = *(uint32_u *)&g_1471291ec + 1;
                                            v37 = (v27 << 4) | v36;
                                            v38 = *(ptr_u *)&g_1471291f0;
                                            v39 = *(uint32_u *)&g_1471291e8 << 4;
                                            if (v37 == v39) {
                                                v40 = v37;
                                            } else {
                                                v40 = v37;
                                                for (;;) {
                                                    if (!sub_overflow_s8(0, *(uint8_t *)(v38 + (uint64_t)(v40 >> 4) * 1168 + (v40 & 0xf)))) break;
                                                    v41 = v40 + 1;
                                                    if (v39 == v41) {
                                                        v40 = v39;
                                                        break;
                                                    }
                                                    v40 = v41;
                                                }
                                            }
                                            v42 = (uint64_t)v38 + (uint64_t)(v40 >> 4) * 1168 + (uint64_t)(v40 & 0xf) * 72;
                                            v43 = (void *)(v42 + 24);
                                            *(uint64_u *)(v42 + 16) = v18->f0x0_64;
                                            *(uint64_u *)v43 = 0;
                                            v44 = (void *)(v42 + 32);
                                            *(uint32_u *)v44 = 0;
                                            v45 = v18->f0x10_16;
                                            if (v45 != 0) {
                                                v46 = (uint64_t)v45 * 616;
                                                *(uint16_u *)v44 = v45;
                                                *(uint16_u *)(v42 + 34) = v45;
                                                v47 = sub_144d9c140(8, v46);
                                                v48 = 0;
                                                do {
                                                    v49 = (void *)(v47 + v48);
                                                    if (v49 != NULL) {
                                                        memset(v49, 0, 612);
                                                    }
                                                    v48 = v48 + 616;
                                                } while (v46 != v48);
                                                *(uint64_u *)v43 = v47;
                                                v50 = *(uint16_u *)v44;
                                                if (v50 != 0) {
                                                    v51 = v18->f0x8_64;
                                                    v52 = 0;
                                                    do {
                                                        memcpy(v47 + v52, v51 + v52, 616);
                                                        v52 = v52 + 616;
                                                    } while ((uint64_t)v50 * 616 != v52);
                                                }
                                            }
                                            v53 = (void *)(v42 + 40);
                                            *(uint64_u *)v53 = 0;
                                            v54 = (void *)(v42 + 48);
                                            *(uint32_u *)v54 = 0;
                                            v55 = v18->f0x20_16;
                                            if (v55 != 0) {
                                                *(uint16_u *)v54 = v55;
                                                *(uint16_u *)(v42 + 50) = v55;
                                                v56 = (uint32_t)v55 << 5;
                                                v57 = (struct s_1412dbda0_34 *)sub_144d9c140(8, v56);
                                                v58 = 0;
                                                do {
                                                    v59 = (void *)v57 + v58;
                                                    if (v59 != NULL) {
                                                        *(uint64_u *)v59 = 0;
                                                        *(uint32_u *)(v59 + 8) = 0;
                                                        *(uint128_u *)(v59 + 16) = 0;
                                                    }
                                                    v58 = v58 + 32;
                                                } while (v56 != v58);
                                                *(ptr_u *)v53 = v57;
                                                v60 = *(uint16_u *)v54;
                                                if (v60 != 0) {
                                                    v61 = (struct s_1412dbda0_35 *)v18->f0x18_64;
                                                    v62 = v61;
                                                    do {
                                                        if ((void *)v57 == v62) goto continue_b89;
                                                        v63 = v57->f0x8_16;
                                                        v64 = v62->f0x8_16;
                                                        if (v63 == v64 || v57->f0xa_16 == 0) {
                                                            v65 = v63;
                                                            v66 = v64;
                                                        } else {
                                                            v67 = v57->f0x0_64;
                                                            if (v67 == 0) {
                                                                v65 = v63;
                                                                v66 = v64;
                                                            } else {
                                                                sub_144d9c130(v67);
                                                                v65 = v57->f0x8_16;
                                                                v66 = v62->f0x8_16;
                                                            }
                                                        }
                                                        if (v65 != v66) {
                                                            v57->f0x8_16 = v66;
                                                            v57->f0xa_16 = v66;
                                                            if (v66 == 0) {
                                                                v57->f0x0_64 = 0;
                                                                goto continue_b89;
                                                            }
                                                            v68 = (uint32_t)v66 << 3;
                                                            v69 = sub_144d9c140(8, v68);
                                                            v70 = 0;
                                                            do {
                                                                v71 = (void *)(v69 + v70);
                                                                if (v71 != NULL) {
                                                                    *(uint64_u *)v71 = 0;
                                                                }
                                                                v70 = v70 + 8;
                                                            } while (v68 != v70);
                                                            v57->f0x0_64 = v69;
                                                            v66 = v57->f0x8_16;
                                                        } else {
                                                            v69 = v57->f0x0_64;
                                                        }
                                                        if (v66 == 0) goto continue_b89;
                                                        v72 = (void *)v62->f0x0_64;
                                                        v73 = 0;
                                                        do {
                                                            *(uint64_u *)(v69 + v73) = *(uint64_u *)(v72 + v73);
                                                            v73 = v73 + 8;
                                                        } while ((uint32_t)v66 << 3 != v73);
                                                    continue_b89:
                                                        v74 = (void *)v62 + 32;
                                                        *(uint128_u *)((void *)v57 + 16) = *(uint128_u *)((void *)v62 + 16);
                                                        v57 = (void *)v57 + 32;
                                                        v62 = v74;
                                                    } while ((uint64_t)v62 != ((uint32_t)v60 << 5) + (uint64_t)v61);
                                                }
                                            }
                                            v75 = (void *)(v42 + 56);
                                            *(uint64_u *)v75 = 0;
                                            v76 = (void *)(v42 + 64);
                                            *(uint32_u *)v76 = 0;
                                            v77 = v18->f0x30_16;
                                            if (v77 != 0) {
                                                *(uint16_u *)v76 = v77;
                                                *(uint16_u *)(v42 + 66) = v77;
                                                v78 = (uint32_t)v77 << 3;
                                                v79 = sub_144d9c140(8, v78);
                                                v80 = 0;
                                                do {
                                                    v81 = (void *)(v79 + v80);
                                                    if (v81 != NULL) {
                                                        *(uint64_u *)v81 = 0;
                                                    }
                                                    v80 = v80 + 8;
                                                } while (v78 != v80);
                                                *(uint64_u *)v75 = v79;
                                                v82 = *(uint16_u *)v76;
                                                if (v82 != 0) {
                                                    v83 = (void *)v18->f0x28_64;
                                                    v84 = 0;
                                                    do {
                                                        *(uint64_u *)(v79 + v84) = *(uint64_u *)(v83 + v84);
                                                        v84 = v84 + 8;
                                                    } while ((uint32_t)v82 << 3 != v84);
                                                }
                                            }
                                            *(uint128_u *)(v42 + 72) = *(uint128_u *)((void *)v18 + 56);
                                            break;
                                        continue_1412dc0ae:
                                            v26 = v27 + 1;
                                        }
                                    break_b99:
                                        v18 = (void *)v18 + 72;
                                        if ((uint64_t)v18 != (uint64_t)v17 + (uint64_t)v16 * 72) continue;
                                        break;
                                    }
                                    v35 = 0;
                                L_b102:
                                    sub_141f669f0(v35 << 1);
                                }
                            }
                            v85 = *(uint32_u *)&local_78[12];
                            v8 = *(ptr_u *)&local_78[24];
                            if (v85 == v9) {
                                v86 = v9;
                                goto continue_b111;
                            }
                            v86 = v85 + 1;
                            for (;;) {
                                if (v86 >= v9) {
                                    if (v86 == v9) break;
                                } else if (!sub_overflow_s8(0, *(uint8_t *)(v8 + (uint64_t)(v86 >> 4) * 272 + (v86 & 0xf)))) goto continue_b111;
                                v86 = v86 + 1;
                            }
                            v86 = v9;
                        continue_b111:
                            v14 = (uint64_t)(v86 >> 4) * 272 + (uint8_t)(v86 << 4) + 16;
                            v10 = v86;
                        } while (v14 != *(uint64_u *)&local_78[16]);
                    }
                    sub_140465670(&g_1471291b8);
                    sub_140323580(&g_1471291d0);
                    sub_1421c1620(); return;
                }
                v87 = v4;
                v88 = *(uint32_u *)&g_1471291b8;
                v89 = v4 == v88;
                *(uint32_u *)&g_1471291b8 = v89 ? v4 + 0x10000 : v88;
                if (v4 != v88) {
                    v4 = v89 ? v87 : (uint64_t)v88;
                    continue;
                }
                v90 = ((uint32_t)*(uint64_u *)&g_1471291c8 >> 7) & 0xffffff;
                v91 = *(uint64_u *)&g_1471291c8;
                v92 = v90;
                while (v92 != 0) {
                    if (v91 < 4294967296) {
                        pause();
                        v91 = *(uint64_u *)&g_1471291c8;
                    } else {
                        v93 = *(uint64_u *)&g_1471291c8;
                        v94 = v91 == v93;
                        *(uint64_u *)&g_1471291c8 = v94 ? v91 + -4294967296 : v93;
                        v95 = v94 ? v91 : v93;
                        if (v91 == v95) goto L_b32;
                        v91 = v95;
                    }
                    v92 = v92 - 1;
                }
                v96 = *(uint64_u *)&g_1471291c8;
                do {
                    *(uint64_u *)local_78 = v96;
                    for (; v96 <= 4294967295; v96 = *(uint64_u *)local_78) {
                        if ((uint8_t)sub_140006180(&g_1471291c8, 1, local_78) != 0) goto L_b32;
                    }
                    v97 = *(uint64_u *)&g_1471291c8;
                    v98 = v96 == v97;
                    *(uint64_u *)&g_1471291c8 = v98 ? v96 + -4294967296 : v97;
                    v96 = v98 ? v96 : v97;
                } while (*(uint64_u *)local_78 != (uint64_t)v96);
            L_b32:
                v4 = v87;
            }
        } else {
            v99 = v1;
            v100 = *(uint32_u *)&g_1471291d0;
            v101 = v1 == v100;
            *(uint32_u *)&g_1471291d0 = v101 ? v1 + 256 : v100;
            if (v1 != v100) {
                v1 = v101 ? v99 : (uint64_t)v100;
                continue;
            }
            v102 = ((uint32_t)*(uint64_u *)&g_1471291d8 >> 7) & 0xffffff;
            v103 = *(uint64_u *)&g_1471291d8;
            v104 = v102;
            while (v104 != 0) {
                if (v103 < 4294967296) {
                    pause();
                    v103 = *(uint64_u *)&g_1471291d8;
                } else {
                    v105 = *(uint64_u *)&g_1471291d8;
                    v106 = v103 == v105;
                    *(uint64_u *)&g_1471291d8 = v106 ? v103 + -4294967296 : v105;
                    v107 = v106 ? v103 : v105;
                    if (v103 == v107) goto L_b16;
                    v103 = v107;
                }
                v104 = v104 - 1;
            }
            v108 = *(uint64_u *)&g_1471291d8;
            do {
                *(uint64_u *)local_78 = v108;
                for (; v108 <= 4294967295; v108 = *(uint64_u *)local_78) {
                    if ((uint8_t)sub_140006180(&g_1471291d8, 1, local_78) != 0) goto L_b16;
                }
                v109 = *(uint64_u *)&g_1471291d8;
                v110 = v108 == v109;
                *(uint64_u *)&g_1471291d8 = v110 ? v108 + -4294967296 : v109;
                v108 = v110 ? v108 : v109;
            } while (*(uint64_u *)local_78 != (uint64_t)v108);
        L_b16:
            v1 = v99;
        }
    }
}
