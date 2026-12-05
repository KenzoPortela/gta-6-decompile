#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14537fb60.h"
#include "unsorted/140040580.h"
#include "unsorted/140068c00.h"
#include "unsorted/140090d20.h"
#include "unsorted/1400bcde0.h"
#include "unsorted/140488640.h"
#include "unsorted/1406d91f0.h"
#include "unsorted/1406d9230.h"
#include "unsorted/1406d93b0.h"
#include "unsorted/144e929d0.h"
#include "unsorted/144eb9380.h"
#include "unsorted/144ff66e0.h"
#include "unsorted/1453807b0.h"
#include "unsorted/145647140.h"

void sub_14537fb60(struct s_14537fb60_0 *a1, uint64_t a2)
{
    uint32_t v1, v4, v8, v9, v10, v12, v18, v27, v30, v33, v36, v38, v39, v41, v42, v44, v63, v66, v67,
        v68, v70, v73, v74, v75, v94, v96, v97, v98, v100, v103, v104, v106, v107, v126, v130, v131, v133,
        v135, v138, v139, v141, v143, v146, v147, v149, v151;
    void *v2, *v11, *v45, *v47, *v48, *v49, *v50, *v51, *v52, *v53, *v54, *v55, *v56, *v57, *v58, *v59,
        *v60, *v61, *v62, *v76, *v78, *v79, *v80, *v81, *v82, *v83, *v84, *v85, *v86, *v87, *v88, *v89,
        *v90, *v91, *v92, *v93, *v108, *v110, *v111, *v112, *v113, *v114, *v115, *v116, *v117, *v118,
        *v119, *v120, *v121, *v122, *v123, *v124, *v125;
    struct s_14537fb60_32 *v3;
    struct s_14537fb60_33 *v5, *v6;
    struct s_14537fb60_34 *v7;
    uint64_t v13, v14, v15, v16, v17, v19, v20, v21, v22, v23, v24, v25, v26, v28, v29, v31, v32, v34,
        v35, v37, v46, v65, v69, v71, v72, v77, v99, v101, v102, v105, v109, v129, v132, v137, v140, v145,
        v148;
    struct s_14537fb60_36 *v40;
    struct s_14537fb60_37 *v43, *v64, *v95, *v127;
    int32_t v128, v136, v144, v152;
    uint8_t v134, v142, v150;
    uint8_t local_14e8[44];
    uint8_t local_14bc[52];
    uint8_t local_1488[40];
    uint8_t local_1460[1032];
    uint8_t local_1058[1032];
    uint8_t local_c50[1032];
    uint8_t local_848[1032];
    uint8_t local_440[1024];

    __chkstk();
    *(ptr_u *)&local_14bc[4] = a1;
    *(uint32_u *)&local_1488[32] = 256;
    *(uint32_u *)&local_1460[1024] = 256;
    *(uint32_u *)&local_848[1024] = 256;
    *(uint32_u *)&local_c50[1024] = 256;
    *(uint32_u *)&local_1058[1024] = 256;
    v1 = a1->f0x1c_32;
    if (v1 == 0) {
        *(uint64_u *)&local_14bc[12] = 0;
        *(uint64_u *)&local_14bc[36] = 0;
        *(uint64_u *)&local_14bc[44] = 0;
        *(uint64_u *)&local_14bc[28] = 0;
        *(uint64_u *)&local_14bc[20] = 0;
    } else {
        v2 = (void *)a1->f0x20_64;
        *(uint64_u *)&local_14bc[20] = 0;
        *(uint64_u *)&local_14bc[28] = 0;
        *(uint64_u *)&local_14bc[44] = 0;
        *(uint64_u *)&local_14bc[36] = 0;
        *(uint64_u *)&local_14bc[12] = 0;
        *(ptr_u *)&local_1488[24] = v2 + ((uint64_t)v1 << 3);
        do {
            v3 = *(ptr_u *)v2;
            if (v3 == NULL) goto continue_b42;
            v4 = v3->f0x44_32;
            if (v4 == 0) goto continue_b42;
            v5 = (struct s_14537fb60_33 *)v3->f0x48_64;
            v6 = v5;
            do {
                a2 = (a2 & 0xffffffffffffff00) | v6->f0x60_8;
                if ((uint8_t)sub_144ff66e0(v6->f0x24_8, a2) != 0) goto continue_b38;
                v7 = (struct s_14537fb60_34 *)v6->f0x48_64;
                if (v7 == NULL) goto continue_b38;
                v8 = v7->f0x58_32;
                if (v8 == 0) goto continue_b38;
                if ((uint8_t)sub_1453807b0(v8) == 0) goto continue_b38;
                v9 = v7->f0x5c_32;
                if ((~v9 & 0x3fffff) == 0) goto continue_b38;
                v10 = v7->f0x34_32;
                if (v10 == 0) goto continue_b38;
                v11 = (void *)v7->f0x38_64;
                v12 = *(uint32_u *)(sub_144e929d0(v9) + 456);
                if (v12 - 3 < 2) {
                    v13 = 0;
                    do {
                        v14 = *(uint64_u *)(v11 + v13);
                        v15 = *(uint64_u *)(*(uint64_u *)v14 + 48);
                        if (v15 == (uint64_t)class_14652d320__vf6) {
                            a2 = (uint64_t)class_14652d320__vf6;
                            goto continue_b37;
                        }
                        if (v15 != (uint64_t)class_14652d3e0__vf6) {
                            v16 = ((fn_t)v15)(v14, class_14652d3e0__vf6);
                            a2 = __clobbered_rdx;
                        } else {
                            v16 = class_14652d3e0__vf6((struct class_14652d3e0 *)v14);
                            a2 = (uint64_t)class_14652d3e0__vf6;
                        }
                        if ((uint32_t)v16 != 5) {
                            if ((uint32_t)v16 != 4) {
                                if ((uint32_t)v16 != 3) goto continue_b37;
                                v17 = *(uint64_u *)&local_14bc[12];
                                if ((uint32_t)v17 == 256) {
                                    *(uint64_u *)&local_14bc[12] = 256;
                                    goto continue_b37;
                                }
                                a2 = (uint32_t)(v17 + 1);
                                *(uint64_u *)&local_14bc[12] = a2;
                                v18 = v17;
                                v19 = (uint64_t)local_1460;
                            } else {
                                v20 = *(uint64_u *)&local_14bc[36];
                                if ((uint32_t)v20 == 256) {
                                    *(uint64_u *)&local_14bc[36] = 256;
                                    goto continue_b37;
                                }
                                a2 = (uint32_t)(v20 + 1);
                                *(uint64_u *)&local_14bc[36] = a2;
                                v18 = v20;
                                v19 = (uint64_t)local_c50;
                            }
                        } else {
                            v21 = *(uint64_u *)&local_14bc[20];
                            if ((uint32_t)v21 == 256) {
                                *(uint64_u *)&local_14bc[20] = 256;
                                goto continue_b37;
                            }
                            a2 = (uint32_t)(v21 + 1);
                            *(uint64_u *)&local_14bc[20] = a2;
                            v18 = v21;
                            v19 = (uint64_t)local_1058;
                        }
                        *(uint32_u *)(v19 + ((uint64_t)v18 << 2)) = v8;
                    continue_b37:
                        v13 = v13 + 8;
                    } while ((uint64_t)v10 << 3 != v13);
                } else {
                    v22 = 0;
                    for (;;) {
                        v23 = *(uint64_u *)(v11 + v22);
                        v24 = *(uint64_u *)(*(uint64_u *)v23 + 48);
                        if (v24 != (uint64_t)class_14652d320__vf6) {
                            if (v24 != (uint64_t)class_14652d3e0__vf6) {
                                v25 = ((fn_t)v24)(v23, class_14652d3e0__vf6);
                                a2 = __clobbered_rdx;
                            } else {
                                v25 = class_14652d3e0__vf6((struct class_14652d3e0 *)v23);
                                a2 = (uint64_t)class_14652d3e0__vf6;
                            }
                            if ((uint32_t)v25 != 5) {
                                if ((uint32_t)v25 != 4) {
                                    if ((uint32_t)v25 == 3) {
                                        v26 = *(uint64_u *)&local_14bc[12];
                                        if ((uint32_t)v26 == 256) {
                                            *(uint64_u *)&local_14bc[12] = 256;
                                        } else {
                                            a2 = (uint32_t)(v26 + 1);
                                            *(uint64_u *)&local_14bc[12] = a2;
                                            v27 = v26;
                                            v28 = (uint64_t)local_1460;
                                            *(uint32_u *)(v28 + ((uint64_t)v27 << 2)) = v8;
                                        }
                                    }
                                } else if (v12 - 1 > 1) {
                                    v29 = *(uint64_u *)&local_14bc[28];
                                    if ((uint32_t)v29 == 256) {
                                        *(uint64_u *)&local_14bc[28] = 256;
                                    } else {
                                        a2 = (uint32_t)(v29 + 1);
                                        *(uint64_u *)&local_14bc[28] = a2;
                                        v30 = v29;
                                        v31 = (uint64_t)local_440;
                                        *(uint32_u *)(v31 + ((uint64_t)v30 << 2)) = v8;
                                    }
                                } else {
                                    v32 = *(uint64_u *)&local_14bc[44];
                                    if ((uint32_t)v32 == 256) {
                                        *(uint64_u *)&local_14bc[44] = 256;
                                    } else {
                                        a2 = (uint32_t)(v32 + 1);
                                        *(uint64_u *)&local_14bc[44] = a2;
                                        v33 = v32;
                                        v34 = (uint64_t)local_848;
                                        *(uint32_u *)(v34 + ((uint64_t)v33 << 2)) = v8;
                                    }
                                }
                            } else {
                                v35 = *(uint64_u *)&local_14bc[20];
                                if ((uint32_t)v35 == 256) {
                                    *(uint64_u *)&local_14bc[20] = 256;
                                } else {
                                    a2 = (uint32_t)(v35 + 1);
                                    *(uint64_u *)&local_14bc[20] = a2;
                                    v36 = v35;
                                    v37 = (uint64_t)local_1058;
                                    *(uint32_u *)(v37 + ((uint64_t)v36 << 2)) = v8;
                                }
                            }
                        } else {
                            a2 = (uint64_t)class_14652d320__vf6;
                        }
                        v22 = v22 + 8;
                        if ((uint64_t)v10 << 3 == v22) break;
                    }
                }
            continue_b38:
                v6 = (void *)v6 + 104;
            } while ((uint64_t)v6 != (uint64_t)v4 * 104 + (uint64_t)v5);
        continue_b42:
            v2 = v2 + 8;
        } while ((uint64_t)v2 != *(uint64_u *)&local_1488[24]);
    }
    v38 = *(uint64_u *)&local_14bc[20];
    v39 = *(uint64_u *)&local_14bc[12];
    v40 = *(ptr_u *)&g_14927f7a8;
    *(uint32_u *)&local_848[1028] = *(uint64_u *)&local_14bc[28];
    v41 = *(uint64_u *)&local_14bc[44];
    *(uint32_u *)&local_1460[1028] = v38;
    *(uint32_u *)&local_1488[36] = v39;
    *(uint32_u *)&local_c50[1028] = v41;
    *(uint32_u *)&local_1058[1028] = *(uint64_u *)&local_14bc[36];
    v42 = v40->f0x2c_32;
    v43 = *(ptr_u *)&local_14bc[4];
    if (v39 > v42) {
        v44 = v43->f0x80_32;
        if (v44 != 0) {
            v45 = (void *)v43->f0x88_64;
            v46 = 0;
            do {
                v47 = v45 + v46;
                if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                    *(uint8_t *)v47 = 128;
                }
                v48 = v47 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v48)) {
                    *(uint8_t *)v48 = 128;
                }
                v49 = v47 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                    *(uint8_t *)v49 = 128;
                }
                v50 = v47 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                    *(uint8_t *)v50 = 128;
                }
                v51 = v47 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                    *(uint8_t *)v51 = 128;
                }
                v52 = v47 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                    *(uint8_t *)v52 = 128;
                }
                v53 = v47 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                    *(uint8_t *)v53 = 128;
                }
                v54 = v47 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                    *(uint8_t *)v54 = 128;
                }
                v55 = v47 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                    *(uint8_t *)v55 = 128;
                }
                v56 = v47 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                    *(uint8_t *)v56 = 128;
                }
                v57 = v47 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                    *(uint8_t *)v57 = 128;
                }
                v58 = v47 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                    *(uint8_t *)v58 = 128;
                }
                v59 = v47 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                    *(uint8_t *)v59 = 128;
                }
                v60 = v47 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                    *(uint8_t *)v60 = 128;
                }
                v61 = v47 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                    *(uint8_t *)v61 = 128;
                }
                v62 = v47 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                    *(uint8_t *)v62 = 128;
                }
                v46 = v46 + 80;
            } while (((uint64_t)v44 << 4) + ((uint64_t)v44 << 6) != v46);
            v63 = v43->f0x80_32 * 1392 / 100;
            v64 = *(ptr_u *)&local_14bc[4];
        } else {
            v64 = v43;
            v63 = 0;
        }
        v64->f0x84_32 = 0;
        if (v63 < v42) {
            sub_1406d93b0((void *)v43 + 128, v42);
            v64 = *(ptr_u *)&local_14bc[4];
        }
        if ((int32_t)v42 < 1) {
            v65 = *(uint64_u *)&local_14bc[12];
        } else {
            v66 = v42 - 1;
            v67 = *(uint64_u *)&local_14bc[12];
            v68 = v67 - 1;
            v69 = v67;
            v70 = (v66 < v68 ? v66 : v68) + 1;
            do {
                v71 = (uint32_t)sub_1406d91f0(v64, (uint32_t)v69);
                v72 = (uint64_t)local_14e8 + (v71 << 2) + 136;
                v73 = *(uint32_u *)v72;
                *(uint32_u *)local_14bc = v73;
                sub_1406d9230((void *)v43 + 128, local_1488, local_14bc);
                if (*(uint8_t *)&local_1488[16] == 1) {
                    v74 = *(uint32_u *)&local_1488[12];
                    *(uint32_u *)((uint64_t)(v74 >> 4) * 80 + *(uint64_u *)local_1488 + ((uint64_t)(v74 & 0xf) << 2) + 16) = v73;
                }
                v65 = v69 - 1;
                if (v65 != v71) {
                    *(uint32_u *)v72 = *(uint32_u *)(local_14e8 + (v69 << 2) + 132);
                }
                v64 = *(ptr_u *)&local_14bc[4];
                v69 = v65;
                v70 = v70 - 1;
            } while (v70 != 0);
            v38 = *(uint64_u *)&local_14bc[20];
        }
        *(uint32_u *)&local_1488[36] = v65;
        v43 = v64;
    }
    if (v38 > v42) {
        v75 = v43->f0x90_32;
        if (v75 != 0) {
            v76 = (void *)v43->f0x98_64;
            v77 = 0;
            do {
                v78 = v76 + v77;
                if (!sub_overflow_s8(0, *(uint8_t *)v78)) {
                    *(uint8_t *)v78 = 128;
                }
                v79 = v78 + 1;
                if (!sub_overflow_s8(0, *(uint8_t *)v79)) {
                    *(uint8_t *)v79 = 128;
                }
                v80 = v78 + 2;
                if (!sub_overflow_s8(0, *(uint8_t *)v80)) {
                    *(uint8_t *)v80 = 128;
                }
                v81 = v78 + 3;
                if (!sub_overflow_s8(0, *(uint8_t *)v81)) {
                    *(uint8_t *)v81 = 128;
                }
                v82 = v78 + 4;
                if (!sub_overflow_s8(0, *(uint8_t *)v82)) {
                    *(uint8_t *)v82 = 128;
                }
                v83 = v78 + 5;
                if (!sub_overflow_s8(0, *(uint8_t *)v83)) {
                    *(uint8_t *)v83 = 128;
                }
                v84 = v78 + 6;
                if (!sub_overflow_s8(0, *(uint8_t *)v84)) {
                    *(uint8_t *)v84 = 128;
                }
                v85 = v78 + 7;
                if (!sub_overflow_s8(0, *(uint8_t *)v85)) {
                    *(uint8_t *)v85 = 128;
                }
                v86 = v78 + 8;
                if (!sub_overflow_s8(0, *(uint8_t *)v86)) {
                    *(uint8_t *)v86 = 128;
                }
                v87 = v78 + 9;
                if (!sub_overflow_s8(0, *(uint8_t *)v87)) {
                    *(uint8_t *)v87 = 128;
                }
                v88 = v78 + 10;
                if (!sub_overflow_s8(0, *(uint8_t *)v88)) {
                    *(uint8_t *)v88 = 128;
                }
                v89 = v78 + 11;
                if (!sub_overflow_s8(0, *(uint8_t *)v89)) {
                    *(uint8_t *)v89 = 128;
                }
                v90 = v78 + 12;
                if (!sub_overflow_s8(0, *(uint8_t *)v90)) {
                    *(uint8_t *)v90 = 128;
                }
                v91 = v78 + 13;
                if (!sub_overflow_s8(0, *(uint8_t *)v91)) {
                    *(uint8_t *)v91 = 128;
                }
                v92 = v78 + 14;
                if (!sub_overflow_s8(0, *(uint8_t *)v92)) {
                    *(uint8_t *)v92 = 128;
                }
                v93 = v78 + 15;
                if (!sub_overflow_s8(0, *(uint8_t *)v93)) {
                    *(uint8_t *)v93 = 128;
                }
                v77 = v77 + 80;
            } while (((uint64_t)v75 << 4) + ((uint64_t)v75 << 6) != v77);
            v94 = v43->f0x90_32 * 1392 / 100;
            v95 = *(ptr_u *)&local_14bc[4];
        } else {
            v95 = v43;
            v94 = 0;
        }
        v95->f0x94_32 = 0;
        if (v94 < v42) {
            sub_1406d93b0((void *)v43 + 144, v42);
            v95 = *(ptr_u *)&local_14bc[4];
        }
        if ((int32_t)v42 < 1) {
            v43 = v95;
        } else {
            v96 = v42 - 1;
            v97 = *(uint64_u *)&local_14bc[20];
            v98 = v97 - 1;
            v99 = v97;
            v100 = (v96 < v98 ? v96 : v98) + 1;
            do {
                v101 = (uint32_t)sub_1406d91f0(v95, (uint32_t)v99);
                v102 = (uint64_t)local_14e8 + (v101 << 2) + 1168;
                v103 = *(uint32_u *)v102;
                *(uint32_u *)local_14bc = v103;
                sub_1406d9230((void *)v43 + 144, local_1488, local_14bc);
                if (*(uint8_t *)&local_1488[16] == 1) {
                    v104 = *(uint32_u *)&local_1488[12];
                    *(uint32_u *)((uint64_t)(v104 >> 4) * 80 + *(uint64_u *)local_1488 + ((uint64_t)(v104 & 0xf) << 2) + 16) = v103;
                }
                v105 = v99 - 1;
                if (v105 != v101) {
                    *(uint32_u *)v102 = *(uint32_u *)(local_14e8 + (v99 << 2) + 1164);
                }
                v95 = *(ptr_u *)&local_14bc[4];
                v99 = v105;
                v100 = v100 - 1;
            } while (v100 != 0);
            v43 = v95;
        }
    }
    v106 = *(uint32_u *)(*(uint64_u *)&g_14927f7a8 + 48);
    if ((int32_t)((uint32_t)*(uint64_u *)&local_14bc[44] + (uint32_t)*(uint64_u *)&local_14bc[28] + *(uint32_u *)&local_14bc[36]) <= (int32_t)v106) {
        return;
    }
    v107 = v43->f0xa0_32;
    if (v107 != 0) {
        v108 = (void *)v43->f0xa8_64;
        v109 = 0;
        do {
            v110 = v108 + v109;
            if (!sub_overflow_s8(0, *(uint8_t *)v110)) {
                *(uint8_t *)v110 = 128;
            }
            v111 = v110 + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v111)) {
                *(uint8_t *)v111 = 128;
            }
            v112 = v110 + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v112)) {
                *(uint8_t *)v112 = 128;
            }
            v113 = v110 + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v113)) {
                *(uint8_t *)v113 = 128;
            }
            v114 = v110 + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v114)) {
                *(uint8_t *)v114 = 128;
            }
            v115 = v110 + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v115)) {
                *(uint8_t *)v115 = 128;
            }
            v116 = v110 + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v116)) {
                *(uint8_t *)v116 = 128;
            }
            v117 = v110 + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v117)) {
                *(uint8_t *)v117 = 128;
            }
            v118 = v110 + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v118)) {
                *(uint8_t *)v118 = 128;
            }
            v119 = v110 + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v119)) {
                *(uint8_t *)v119 = 128;
            }
            v120 = v110 + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v120)) {
                *(uint8_t *)v120 = 128;
            }
            v121 = v110 + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v121)) {
                *(uint8_t *)v121 = 128;
            }
            v122 = v110 + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v122)) {
                *(uint8_t *)v122 = 128;
            }
            v123 = v110 + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v123)) {
                *(uint8_t *)v123 = 128;
            }
            v124 = v110 + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v124)) {
                *(uint8_t *)v124 = 128;
            }
            v125 = v110 + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v125)) {
                *(uint8_t *)v125 = 128;
            }
            v109 = v109 + 80;
        } while (((uint64_t)v107 << 4) + ((uint64_t)v107 << 6) != v109);
        v126 = v43->f0xa0_32 * 1392 / 100;
        v127 = *(ptr_u *)&local_14bc[4];
    } else {
        v127 = v43;
        v126 = 0;
    }
    v127->f0xa4_32 = 0;
    if (v126 < v106) {
        sub_1406d93b0((void *)v43 + 160, v106);
        v127 = *(ptr_u *)&local_14bc[4];
    }
    if ((int32_t)v106 < 3) {
        return;
    }
    v128 = mulhi_s32(v106, 0x55555556) + (uint32_t)((uint64_t)((int64_t)(int32_t)v106 * 1431655766) >> 63);
    v129 = *(uint32_u *)&local_14bc[28];
    v130 = 0;
    while (v129 != 0) {
        v131 = (uint32_t)sub_1406d91f0(v127, (uint32_t)v129);
        v132 = (uint64_t)local_14e8 + ((uint64_t)v131 << 2) + 4264;
        v133 = *(uint32_u *)v132;
        *(uint32_u *)local_14bc = v133;
        sub_1406d9230((void *)v43 + 160, local_1488, local_14bc);
        v134 = *(uint8_t *)&local_1488[16];
        if (v134 == 1) {
            v135 = *(uint32_u *)&local_1488[12];
            *(uint32_u *)((uint64_t)(v135 >> 4) * 80 + *(uint64_u *)local_1488 + ((uint64_t)(v135 & 0xf) << 2) + 16) = v133;
        }
        v129 = v129 - 1;
        if ((uint32_t)v129 != v131) {
            *(uint32_u *)v132 = *(uint32_u *)(local_14e8 + ((uint64_t)(uint32_t)v129 << 2) + 4264);
        }
        v127 = *(ptr_u *)&local_14bc[4];
        v136 = v130 + v134;
        if (v136 >= v128) break;
        v130 = v136;
    }
    v137 = *(uint32_u *)&local_14bc[44];
    v138 = 0;
    while (v137 != 0) {
        v139 = (uint32_t)sub_1406d91f0(v127, (uint32_t)v137);
        v140 = (uint64_t)local_14e8 + ((uint64_t)v139 << 2) + 3232;
        v141 = *(uint32_u *)v140;
        *(uint32_u *)local_14bc = v141;
        sub_1406d9230((void *)v43 + 160, local_1488, local_14bc);
        v142 = *(uint8_t *)&local_1488[16];
        if (v142 == 1) {
            v143 = *(uint32_u *)&local_1488[12];
            *(uint32_u *)((uint64_t)(v143 >> 4) * 80 + *(uint64_u *)local_1488 + ((uint64_t)(v143 & 0xf) << 2) + 16) = v141;
        }
        v137 = v137 - 1;
        if ((uint32_t)v137 != v139) {
            *(uint32_u *)v140 = *(uint32_u *)(local_14e8 + ((uint64_t)(uint32_t)v137 << 2) + 3232);
        }
        v127 = *(ptr_u *)&local_14bc[4];
        v144 = v138 + v142;
        if (v144 >= v128) break;
        v138 = v144;
    }
    v145 = *(uint32_u *)&local_14bc[36];
    v146 = 0;
    while (v145 != 0) {
        v147 = (uint32_t)sub_1406d91f0(v127, (uint32_t)v145);
        v148 = (uint64_t)local_14e8 + ((uint64_t)v147 << 2) + 2200;
        v149 = *(uint32_u *)v148;
        *(uint32_u *)local_14bc = v149;
        sub_1406d9230((void *)v43 + 160, local_1488, local_14bc);
        v150 = *(uint8_t *)&local_1488[16];
        if (v150 == 1) {
            v151 = *(uint32_u *)&local_1488[12];
            *(uint32_u *)((uint64_t)(v151 >> 4) * 80 + *(uint64_u *)local_1488 + ((uint64_t)(v151 & 0xf) << 2) + 16) = v149;
        }
        v145 = v145 - 1;
        if ((uint32_t)v145 != v147) {
            *(uint32_u *)v148 = *(uint32_u *)(local_14e8 + ((uint64_t)(uint32_t)v145 << 2) + 2200);
        }
        v152 = v146 + v150;
        if (v152 >= v128) break;
        v127 = *(ptr_u *)&local_14bc[4];
        v146 = v152;
    }
    return;
}
