#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1431b2760.h"
#include "unsorted/140001000.h"
#include "unsorted/140003910.h"
#include "unsorted/140003a10.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140005030.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140106fd0.h"
#include "unsorted/1402264d0.h"
#include "unsorted/14049e200.h"
#include "unsorted/140db61c0.h"
#include "unsorted/1417b46a0.h"
#include "unsorted/142d5e6e0.h"
#include "unsorted/143198ec0.h"
#include "unsorted/1455db8cc.h"

void sub_1431b2760(uint64_t a1, struct s_1431b2760_1 *a2, struct s_142d60050_1 *a3, struct s_140db61c0_0 *a4, uint8_t a5, uint8_t a6)
{
    struct s_1431b2760_34 *v1;
    uint8_t v2, v5, v7, v8, v12, v15, v16, v26, v64, v85, v112, v128;
    void *v3, *v4, *v19, *v27, *v34, *v42, *v48, *v55, *v56, *v63, *v69, *v76, *v77, *v84, *v88, *v97,
        *v99, *v104, *v111, *v115, *v120, *v127;
    uint64_t v6, v23, v24, v25, v38, v39, v41, v52, v53, v54, v60, v61, v62, v73, v74, v75, v81, v82,
        v83, v92, v93, v94, v95, v100, v101, v102, v103, v108, v109, v110, v116, v117, v118, v119, v124,
        v125, v126, v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146,
        v147, v148, v149, v150, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163,
        v164, v165, v166, v167, v168, v169;
    struct s_1431b2760_35 *v9;
    struct s_1431b2760_36 *v10;
    struct s_1431b2760_47 *v11;
    uint16_t v13, v14, v31, v40;
    struct s_1431b2760_37 *v17;
    uint32_t v18, v20, v21, v22, v28, v29, v30, v33, v35, v36, v37, v43, v44, v47, v49, v50, v51, v57,
        v58, v59, v65, v66, v68, v70, v71, v72, v78, v79, v80, v86, v87, v89, v90, v91, v98, v105, v106,
        v107, v113, v114, v121, v122, v123, v129, v130, v131, v132, v151;
    struct s_1431b2760_41 *v32;
    struct s_1431b2760_42 *v45;
    struct s_1431b2760_44 *v46;
    struct s_1431b2760_49 *v67;
    struct s_14319d980_0 *v96;
    uint8_t local_368[72];
    uint8_t local_320[48];
    uint8_t local_2f0[6];
    uint8_t local_2e8[328];
    uint8_t local_1a0[6];
    uint8_t local_198[314];

    *(uint64_u *)&local_368[56] = a1;
    *(uint64_u *)&local_2e8[320] = a1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        *(uint16_u *)local_1a0 = a2->f0x0_16;
        if (v1->f0x8_8 == 0) {
            sub_1455db994();
            v2 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint16_u *)&local_1a0[2] = a2->f0x2_16;
            if (v2 != 0) {
                v3 = (void *)a2 + 4;
                v4 = (void *)a2 + 2;
                *(uint8_t *)&local_1a0[4] = *(uint8_t *)v3;
            } else {
                sub_1455db994();
                v5 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint8_t *)&local_1a0[4] = a2->f0x4_8;
                if (v5 != 0) {
                    v4 = (void *)a2 + 2;
                    v3 = (void *)a2 + 4;
                } else {
                    sub_1455db994();
                    v4 = (void *)a2 + 2;
                    v3 = (void *)a2 + 4;
                }
            }
        } else {
            *(uint16_u *)&local_1a0[2] = a2->f0x2_16;
            v3 = (void *)a2 + 4;
            v4 = (void *)a2 + 2;
            *(uint8_t *)&local_1a0[4] = *(uint8_t *)v3;
        }
    } else {
        *(uint16_u *)local_1a0 = a2->f0x0_16;
        *(uint16_u *)&local_1a0[2] = a2->f0x2_16;
        v3 = (void *)a2 + 4;
        v4 = (void *)a2 + 2;
        *(uint8_t *)&local_1a0[4] = *(uint8_t *)v3;
    }
    *(uint8_t *)&local_1a0[5] = a2->f0x5_8;
    *(uint64_u *)local_198 = 2;
    *(uint64_u *)&local_198[16] = 0x8080808080808080;
    *(uint64_u *)&local_198[24] = 0x8080808080808080;
    *(uint64_u *)&local_198[160] = 0x8080808080808080;
    *(uint64_u *)&local_198[168] = 0x8080808080808080;
    sub_142d60050(local_198, a3);
    v6 = *(uint64_u *)&local_368[56];
    v7 = a5;
    v8 = a6;
    *(ptr_u *)&local_198[304] = a4;
    *(uint8_t *)&local_198[312] = v7;
    *(uint8_t *)&local_198[313] = v8;
    *(uint64_u *)&local_320[40] = v6;
    v9 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    *(ptr_u *)&local_368[48] = v4;
    if (v9->f0x8_8 == 0) {
        sub_1455db994();
        v10 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        *(uint16_u *)local_2f0 = a2->f0x0_16;
        if (v10->f0x8_8 == 0) {
            sub_1455db994();
            v11 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            *(uint16_u *)&local_2f0[2] = *(uint16_u *)v4;
            if (v11->f0x8_8 != 0) {
                *(uint8_t *)&local_2f0[4] = *(uint8_t *)v3;
            } else {
                sub_1455db994();
                v12 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint8_t *)&local_2f0[4] = *(uint8_t *)v3;
                if (v12 == 0) {
                    sub_1455db994();
                }
            }
        } else {
            v13 = *(uint16_u *)v4;
            *(uint16_u *)&local_2f0[2] = v13;
            *(uint8_t *)&local_2f0[4] = *(uint8_t *)v3;
        }
    } else {
        *(uint16_u *)local_2f0 = a2->f0x0_16;
        v14 = a2->f0x2_16;
        *(uint16_u *)&local_2f0[2] = v14;
        *(uint8_t *)&local_2f0[4] = *(uint8_t *)v3;
    }
    *(uint8_t *)&local_2f0[5] = a2->f0x5_8;
    *(uint64_u *)local_2e8 = 2;
    *(uint64_u *)&local_2e8[16] = 0x8080808080808080;
    *(uint64_u *)&local_2e8[24] = 0x8080808080808080;
    *(uint64_u *)&local_2e8[160] = 0x8080808080808080;
    *(uint64_u *)&local_2e8[168] = 0x8080808080808080;
    sub_142d60050(local_2e8, a3);
    v15 = a5;
    v16 = a6;
    *(ptr_u *)&local_2e8[304] = a4;
    *(ptr_u *)&local_368[64] = a3;
    *(uint8_t *)&local_2e8[312] = v15;
    *(uint8_t *)&local_2e8[313] = v16;
    v17 = *(ptr_u *)&local_2e8[320];
    v18 = v17->f0x30_32;
    v19 = (void *)v17->f0x38_64;
    v20 = v18 << 4;
    if (v20 == 0) {
        v21 = 0;
    } else {
        v21 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v19 + (uint64_t)(v21 >> 4) * 400 + (v21 & 0xf)))) break;
            v22 = v21 + 1;
            if (v20 == v22) {
                v21 = v20;
                break;
            }
            v21 = v22;
        }
    }
    v23 = (uint64_t)(v18 & 0xfffffff) * 400;
    v24 = (uint64_t)(v21 >> 4) * 400 + (v21 & 0xf) * 24;
    if (v24 != v23) {
        v25 = v24 + 16;
        do {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v26 = *(uint8_t *)v3;
            if (v26 != 0) {
                v27 = v19 + v25;
                v28 = *(uint32_u *)v27;
                if (v28 != 0 && (v28 & v26) == 0) goto L_b29;
                v29 = *(uint32_u *)(v27 + 4);
                if (v29 != 0 && (~(uint32_t)v26 & v29) != 0) goto L_b29;
            }
            sub_1431b2760(*(uint64_u *)(v19 + v25 + 8), local_1a0, local_198, *(uint64_u *)&local_198[304], *(uint8_t *)&local_198[312], *(uint8_t *)&local_198[313]);
        L_b29:
            if (v21 == v20) {
                v30 = v20;
                goto continue_b37;
            }
            v30 = v21 + 1;
            for (;;) {
                if (v30 >= v20) {
                    if (v30 == v20) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v19 + (uint64_t)(v30 >> 4) * 400 + (v30 & 0xf)))) goto continue_b37;
                v30 = v30 + 1;
            }
            v30 = v20;
        continue_b37:
            v25 = (uint64_t)(v30 >> 4) * 400 + (v30 & 0xf) * 24 + 16;
            v21 = v30;
        } while (v25 != v23 + 16);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v31 = *(uint16_u *)*(uint64_u *)&local_368[48];
    *(uint32_u *)&local_368[48] = v31;
    if (v31 == 0) {
        *(uint32_u *)&local_368[48] = 0;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint32_u *)&local_368[48] = *(uint32_u *)&local_368[48] | 8;
    }
    v32 = *(ptr_u *)&local_320[40];
    v33 = v32->f0x40_32;
    v34 = (void *)v32->f0x48_64;
    v35 = v33 << 4;
    if (v35 == 0) {
        v36 = 0;
    } else {
        v36 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v34 + (uint64_t)(v36 >> 4) * 400 + (v36 & 0xf)))) break;
            v37 = v36 + 1;
            if (v35 == v37) {
                v36 = v35;
                break;
            }
            v36 = v37;
        }
    }
    v38 = (uint64_t)(v33 & 0xfffffff) * 400;
    v39 = (uint64_t)(v36 >> 4) * 400 + (v36 & 0xf) * 24;
    if (v39 != v38) {
        v40 = *(uint16_u *)&local_368[48];
        v41 = v39 + 16;
        do {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint16_u *)&local_368[48] != 0) {
                v42 = v34 + v41;
                v43 = *(uint32_u *)v42;
                if ((v43 != 0 && (v43 & v40) == 0) || (~(uint32_t)v40 & *(uint32_u *)(v42 + 4)) != 0) goto L_b63;
            }
            sub_1431b2760(*(uint64_u *)(v34 + v41 + 8), local_2f0, local_2e8, *(uint64_u *)&local_2e8[304], *(uint8_t *)&local_2e8[312], *(uint8_t *)&local_2e8[313]);
        L_b63:
            if (v36 == v35) {
                v44 = v35;
                goto continue_b71;
            }
            v44 = v36 + 1;
            for (;;) {
                if (v44 >= v35) {
                    if (v44 == v35) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v34 + (uint64_t)(v44 >> 4) * 400 + (v44 & 0xf)))) goto continue_b71;
                v44 = v44 + 1;
            }
            v44 = v35;
        continue_b71:
            v41 = (uint64_t)(v44 >> 4) * 400 + (v44 & 0xf) * 24 + 16;
            v36 = v44;
        } while (v41 != v38 + 16);
    }
    v45 = *(ptr_u *)&local_368[64];
    if (v45->f0x4_32 == 0) {
        v46 = *(ptr_u *)&local_368[56];
        v47 = v46->f0x10_32;
        v48 = (void *)v46->f0x18_64;
        v49 = v47 << 4;
        if (v49 == 0) {
            v50 = 0;
        } else {
            v50 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v48 + (uint64_t)(v50 >> 4) * 400 + (v50 & 0xf)))) break;
                v51 = v50 + 1;
                if (v49 == v51) {
                    v50 = v49;
                    break;
                }
                v50 = v51;
            }
        }
        v52 = (uint64_t)(v47 & 0xfffffff) * 400;
        *(uint64_u *)&local_368[48] = v52;
        v53 = (uint64_t)(v50 >> 4) * 400 + (v50 & 0xf) * 24;
        if (v53 != v52) {
            *(uint64_u *)&local_368[48] = *(uint64_u *)&local_368[48] + 16;
            *(ptr_u *)&local_368[64] = v48;
            v54 = v53 + 16;
            do {
                v55 = v48 + v54;
                v56 = *(ptr_u *)(v55 + 16);
                v57 = *(uint32_u *)(v55 + 8) << 4;
                if (v57 == 0) {
                    v58 = 0;
                } else {
                    v58 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v56 + (uint64_t)(v58 >> 4) * 144 + (v58 & 0xf)))) break;
                        v59 = v58 + 1;
                        if (v57 == v59) {
                            v58 = v57;
                            break;
                        }
                        v58 = v59;
                    }
                }
                v60 = (uint64_t)v57 * 9;
                v61 = (uint64_t)(v58 >> 4) * 144 + ((uint64_t)(v58 & 0xf) << 3);
                if (v61 != v60) {
                    v62 = v61 + 16;
                    do {
                        v63 = v56 + v62;
                        v64 = *(uint8_t *)(v63 + 4);
                        sub_140db61c0(a4, *(uint32_u *)v63, (v64 == 5) | a5, (v64 == 4) | a6);
                        if (v58 == v57) {
                            v65 = v57;
                            goto continue_b154;
                        }
                        v65 = v58 + 1;
                        for (;;) {
                            if (v65 >= v57) {
                                if (v65 == v57) break;
                            } else if (!sub_overflow_s8(0, *(uint8_t *)(v56 + (uint64_t)(v65 >> 4) * 144 + (v65 & 0xf)))) goto continue_b154;
                            v65 = v65 + 1;
                        }
                        v65 = v57;
                    continue_b154:
                        v62 = (uint64_t)(v65 >> 4) * 144 + ((uint64_t)(v65 & 0xf) << 3) + 16;
                        v58 = v65;
                    } while (v62 != v60 + 16);
                }
                v48 = *(ptr_u *)&local_368[64];
                if (v50 == v49) {
                    v66 = v49;
                    goto continue_b163;
                }
                v66 = v50 + 1;
                for (;;) {
                    if (v66 >= v49) {
                        if (v66 == v49) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v48 + (uint64_t)(v66 >> 4) * 400 + (v66 & 0xf)))) goto continue_b163;
                    v66 = v66 + 1;
                }
                v66 = v49;
            continue_b163:
                v54 = (uint64_t)(v66 >> 4) * 400 + (v66 & 0xf) * 24 + 16;
                v50 = v66;
            } while (v54 != *(uint64_u *)&local_368[48]);
        }
        v67 = *(ptr_u *)&local_368[56];
        v68 = v67->f0x0_32;
        v69 = (void *)v67->f0x8_64;
        v70 = v68 << 4;
        if (v70 == 0) {
            v71 = 0;
        } else {
            v71 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v69 + (uint64_t)(v71 >> 4) * 400 + (v71 & 0xf)))) break;
                v72 = v71 + 1;
                if (v70 == v72) {
                    v71 = v70;
                    break;
                }
                v71 = v72;
            }
        }
        v73 = (uint64_t)(v68 & 0xfffffff) * 400;
        *(uint64_u *)&local_368[48] = v73;
        v74 = (uint64_t)(v71 >> 4) * 400 + (v71 & 0xf) * 24;
        if (v74 != v73) {
            *(uint64_u *)&local_368[48] = *(uint64_u *)&local_368[48] + 16;
            *(ptr_u *)&local_368[56] = v69;
            v75 = v74 + 16;
            do {
                v76 = v69 + v75;
                v77 = *(ptr_u *)(v76 + 16);
                v78 = *(uint32_u *)(v76 + 8) << 4;
                if (v78 == 0) {
                    v79 = 0;
                } else {
                    v79 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v77 + (uint64_t)(v79 >> 4) * 144 + (v79 & 0xf)))) break;
                        v80 = v79 + 1;
                        if (v78 == v80) {
                            v79 = v78;
                            break;
                        }
                        v79 = v80;
                    }
                }
                v81 = (uint64_t)v78 * 9;
                v82 = (uint64_t)(v79 >> 4) * 144 + ((uint64_t)(v79 & 0xf) << 3);
                if (v82 != v81) {
                    v83 = v82 + 16;
                    do {
                        v84 = v77 + v83;
                        v85 = *(uint8_t *)(v84 + 4);
                        sub_1417b4e20(a4, *(uint32_u *)v84, (v85 == 5) | a5, (v85 == 4) | a6);
                        if (v79 == v78) {
                            v86 = v78;
                            goto continue_b187;
                        }
                        v86 = v79 + 1;
                        for (;;) {
                            if (v86 >= v78) {
                                if (v86 == v78) break;
                            } else if (!sub_overflow_s8(0, *(uint8_t *)(v77 + (uint64_t)(v86 >> 4) * 144 + (v86 & 0xf)))) goto continue_b187;
                            v86 = v86 + 1;
                        }
                        v86 = v78;
                    continue_b187:
                        v83 = (uint64_t)(v86 >> 4) * 144 + ((uint64_t)(v86 & 0xf) << 3) + 16;
                        v79 = v86;
                    } while (v83 != v81 + 16);
                }
                v69 = *(ptr_u *)&local_368[56];
                if (v71 == v70) {
                    v87 = v70;
                    goto continue_b196;
                }
                v87 = v71 + 1;
                for (;;) {
                    if (v87 >= v70) {
                        if (v87 == v70) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v69 + (uint64_t)(v87 >> 4) * 400 + (v87 & 0xf)))) goto continue_b196;
                    v87 = v87 + 1;
                }
                v87 = v70;
            continue_b196:
                v75 = (uint64_t)(v87 >> 4) * 400 + (v87 & 0xf) * 24 + 16;
                v71 = v87;
            } while (v75 != *(uint64_u *)&local_368[48]);
        }
    } else {
        v88 = (void *)v45 + 16;
        v89 = v45->f0x0_32 << 4;
        if (v89 == 0) {
            v90 = 0;
        } else {
            v90 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(v88 + (uint64_t)(v90 >> 4) * 144 + (v90 & 0xf)))) break;
                v91 = v90 + 1;
                if (v89 == v91) {
                    v90 = v89;
                    break;
                }
                v90 = v91;
            }
        }
        v92 = (uint64_t)v89 * 9;
        v93 = (uint64_t)(v90 >> 4) * 144 + ((uint64_t)(v90 & 0xf) << 3);
        if (v93 != v92) {
            v94 = *(uint64_u *)&local_368[56];
            *(ptr_u *)&local_368[64] = v88;
            *(uint64_u *)&local_320[32] = v92 + 16;
            *(uint64_u *)&local_320[24] = v94 + 16;
            v95 = v93 + 16;
            do {
                v96 = *(ptr_u *)&local_320[24];
                v97 = v88 + v95;
                *(uint32_u *)&local_368[48] = v90;
                sub_14319d980(v96, local_320, v97);
                v98 = *(uint32_u *)&local_320[12];
                v99 = *(ptr_u *)local_320;
                v100 = v98 & 0xf;
                v101 = v98 >> 4;
                if (*(uint8_t *)&local_320[16] == 1) {
                    v102 = v101 * 400 + (uint64_t)v99 + v100 * 24;
                    *(uint32_u *)(v102 + 16) = *(uint32_u *)v97;
                    *(uint128_u *)(v102 + 24) = 0;
                }
                v103 = (uint64_t)v99 + v101 * 400 + v100 * 24;
                v104 = *(ptr_u *)(v103 + 32);
                v105 = *(uint32_u *)(v103 + 24) << 4;
                if (v105 == 0) {
                    v106 = 0;
                } else {
                    v106 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v104 + (uint64_t)(v106 >> 4) * 144 + (v106 & 0xf)))) break;
                        v107 = v106 + 1;
                        if (v105 == v107) {
                            v106 = v105;
                            break;
                        }
                        v106 = v107;
                    }
                }
                v108 = (uint64_t)v105 * 9;
                v109 = (uint64_t)(v106 >> 4) * 144 + ((uint64_t)(v106 & 0xf) << 3);
                if (v109 != v108) {
                    v110 = v109 + 16;
                    do {
                        v111 = v104 + v110;
                        v112 = *(uint8_t *)(v111 + 4);
                        sub_140db61c0(a4, *(uint32_u *)v111, (v112 == 5) | a5, (v112 == 4) | a6);
                        if (v106 == v105) {
                            v113 = v105;
                            goto continue_b100;
                        }
                        v113 = v106 + 1;
                        for (;;) {
                            if (v113 >= v105) {
                                if (v113 == v105) break;
                            } else if (!sub_overflow_s8(0, *(uint8_t *)(v104 + (uint64_t)(v113 >> 4) * 144 + (v113 & 0xf)))) goto continue_b100;
                            v113 = v113 + 1;
                        }
                        v113 = v105;
                    continue_b100:
                        v110 = (uint64_t)(v113 >> 4) * 144 + ((uint64_t)(v113 & 0xf) << 3) + 16;
                        v106 = v113;
                    } while (v110 != v108 + 16);
                }
                sub_14319e2b0(*(uint64_u *)&local_368[56], local_320, v97);
                v114 = *(uint32_u *)&local_320[12];
                v115 = *(ptr_u *)local_320;
                v116 = v114 & 0xf;
                v117 = v114 >> 4;
                if (*(uint8_t *)&local_320[16] == 1) {
                    v118 = v117 * 400 + (uint64_t)v115 + v116 * 24;
                    *(uint32_u *)(v118 + 16) = *(uint32_u *)v97;
                    *(uint128_u *)(v118 + 24) = 0;
                }
                v119 = (uint64_t)v115 + v117 * 400 + v116 * 24;
                v120 = *(ptr_u *)(v119 + 32);
                v121 = *(uint32_u *)(v119 + 24) << 4;
                if (v121 == 0) {
                    v122 = 0;
                } else {
                    v122 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v120 + (uint64_t)(v122 >> 4) * 144 + (v122 & 0xf)))) break;
                        v123 = v122 + 1;
                        if (v121 == v123) {
                            v122 = v121;
                            break;
                        }
                        v122 = v123;
                    }
                }
                v124 = (uint64_t)v121 * 9;
                v125 = (uint64_t)(v122 >> 4) * 144 + ((uint64_t)(v122 & 0xf) << 3);
                if (v125 != v124) {
                    v126 = v125 + 16;
                    do {
                        v127 = v120 + v126;
                        v128 = *(uint8_t *)(v127 + 4);
                        sub_1417b4e20(a4, *(uint32_u *)v127, (v128 == 5) | a5, (v128 == 4) | a6);
                        if (v122 == v121) {
                            v129 = v121;
                            goto continue_b119;
                        }
                        v129 = v122 + 1;
                        for (;;) {
                            if (v129 >= v121) {
                                if (v129 == v121) break;
                            } else if (!sub_overflow_s8(0, *(uint8_t *)(v120 + (uint64_t)(v129 >> 4) * 144 + (v129 & 0xf)))) goto continue_b119;
                            v129 = v129 + 1;
                        }
                        v129 = v121;
                    continue_b119:
                        v126 = (uint64_t)(v129 >> 4) * 144 + ((uint64_t)(v129 & 0xf) << 3) + 16;
                        v122 = v129;
                    } while (v126 != v124 + 16);
                }
                v130 = *(uint32_u *)&local_368[48];
                v88 = *(ptr_u *)&local_368[64];
                if (v130 == v89) {
                    v131 = v89;
                    goto continue_b128;
                }
                v131 = v130 + 1;
                for (;;) {
                    if (v131 >= v89) {
                        if (v131 == v89) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v88 + (uint64_t)(v131 >> 4) * 144 + (v131 & 0xf)))) goto continue_b128;
                    v131 = v131 + 1;
                }
                v131 = v89;
            continue_b128:
                v95 = (uint64_t)(v131 >> 4) * 144 + ((uint64_t)(v131 & 0xf) << 3) + 16;
                v90 = v131;
            } while (v95 != *(uint64_u *)&local_320[32]);
        }
    }
    v132 = *(uint32_u *)local_2e8;
    if (v132 != 0) {
        v133 = 0;
        do {
            v134 = (uint64_t)local_368 + v133;
            v135 = v134 + 144;
            if (!sub_overflow_s8(0, *(uint8_t *)v135)) {
                *(uint8_t *)v135 = 128;
            }
            v136 = v134 + 145;
            if (!sub_overflow_s8(0, *(uint8_t *)v136)) {
                *(uint8_t *)v136 = 128;
            }
            v137 = v134 + 146;
            if (!sub_overflow_s8(0, *(uint8_t *)v137)) {
                *(uint8_t *)v137 = 128;
            }
            v138 = v134 + 147;
            if (!sub_overflow_s8(0, *(uint8_t *)v138)) {
                *(uint8_t *)v138 = 128;
            }
            v139 = v134 + 148;
            if (!sub_overflow_s8(0, *(uint8_t *)v139)) {
                *(uint8_t *)v139 = 128;
            }
            v140 = v134 + 149;
            if (!sub_overflow_s8(0, *(uint8_t *)v140)) {
                *(uint8_t *)v140 = 128;
            }
            v141 = v134 + 150;
            if (!sub_overflow_s8(0, *(uint8_t *)v141)) {
                *(uint8_t *)v141 = 128;
            }
            v142 = v134 + 151;
            if (!sub_overflow_s8(0, *(uint8_t *)v142)) {
                *(uint8_t *)v142 = 128;
            }
            v143 = v134 + 152;
            if (!sub_overflow_s8(0, *(uint8_t *)v143)) {
                *(uint8_t *)v143 = 128;
            }
            v144 = v134 + 153;
            if (!sub_overflow_s8(0, *(uint8_t *)v144)) {
                *(uint8_t *)v144 = 128;
            }
            v145 = v134 + 154;
            if (!sub_overflow_s8(0, *(uint8_t *)v145)) {
                *(uint8_t *)v145 = 128;
            }
            v146 = v134 + 155;
            if (!sub_overflow_s8(0, *(uint8_t *)v146)) {
                *(uint8_t *)v146 = 128;
            }
            v147 = v134 + 156;
            if (!sub_overflow_s8(0, *(uint8_t *)v147)) {
                *(uint8_t *)v147 = 128;
            }
            v148 = v134 + 157;
            if (!sub_overflow_s8(0, *(uint8_t *)v148)) {
                *(uint8_t *)v148 = 128;
            }
            v149 = v134 + 158;
            if (!sub_overflow_s8(0, *(uint8_t *)v149)) {
                *(uint8_t *)v149 = 128;
            }
            v150 = v134 + 159;
            if (!sub_overflow_s8(0, *(uint8_t *)v150)) {
                *(uint8_t *)v150 = 128;
            }
            v133 = v133 + 144;
        } while (((uint64_t)v132 << 4) + ((uint64_t)v132 << 7) != v133);
    }
    v151 = *(uint32_u *)local_198;
    if (v151 == 0) {
        return;
    }
    v152 = 0;
    do {
        v153 = (uint64_t)local_368 + v152;
        v154 = v153 + 480;
        if (!sub_overflow_s8(0, *(uint8_t *)v154)) {
            *(uint8_t *)v154 = 128;
        }
        v155 = v153 + 481;
        if (!sub_overflow_s8(0, *(uint8_t *)v155)) {
            *(uint8_t *)v155 = 128;
        }
        v156 = v153 + 482;
        if (!sub_overflow_s8(0, *(uint8_t *)v156)) {
            *(uint8_t *)v156 = 128;
        }
        v157 = v153 + 483;
        if (!sub_overflow_s8(0, *(uint8_t *)v157)) {
            *(uint8_t *)v157 = 128;
        }
        v158 = v153 + 484;
        if (!sub_overflow_s8(0, *(uint8_t *)v158)) {
            *(uint8_t *)v158 = 128;
        }
        v159 = v153 + 485;
        if (!sub_overflow_s8(0, *(uint8_t *)v159)) {
            *(uint8_t *)v159 = 128;
        }
        v160 = v153 + 486;
        if (!sub_overflow_s8(0, *(uint8_t *)v160)) {
            *(uint8_t *)v160 = 128;
        }
        v161 = v153 + 487;
        if (!sub_overflow_s8(0, *(uint8_t *)v161)) {
            *(uint8_t *)v161 = 128;
        }
        v162 = v153 + 488;
        if (!sub_overflow_s8(0, *(uint8_t *)v162)) {
            *(uint8_t *)v162 = 128;
        }
        v163 = v153 + 489;
        if (!sub_overflow_s8(0, *(uint8_t *)v163)) {
            *(uint8_t *)v163 = 128;
        }
        v164 = v153 + 490;
        if (!sub_overflow_s8(0, *(uint8_t *)v164)) {
            *(uint8_t *)v164 = 128;
        }
        v165 = v153 + 491;
        if (!sub_overflow_s8(0, *(uint8_t *)v165)) {
            *(uint8_t *)v165 = 128;
        }
        v166 = v153 + 492;
        if (!sub_overflow_s8(0, *(uint8_t *)v166)) {
            *(uint8_t *)v166 = 128;
        }
        v167 = v153 + 493;
        if (!sub_overflow_s8(0, *(uint8_t *)v167)) {
            *(uint8_t *)v167 = 128;
        }
        v168 = v153 + 494;
        if (!sub_overflow_s8(0, *(uint8_t *)v168)) {
            *(uint8_t *)v168 = 128;
        }
        v169 = v153 + 495;
        if (!sub_overflow_s8(0, *(uint8_t *)v169)) {
            *(uint8_t *)v169 = 128;
        }
        v152 = v152 + 144;
    } while (((uint64_t)v151 << 4) + ((uint64_t)v151 << 7) != v152);
    return;
}
