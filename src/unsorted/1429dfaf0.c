#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1429dfaf0.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/140006c10.h"
#include "unsorted/140008d40.h"
#include "unsorted/14003ba20.h"
#include "unsorted/140064dc0.h"
#include "unsorted/140064f50.h"
#include "unsorted/140065740.h"
#include "unsorted/14007a7f0.h"
#include "unsorted/1400e8a70.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/140643e70.h"
#include "unsorted/1406b9830.h"
#include "unsorted/140fa8740.h"
#include "unsorted/14127e140.h"
#include "unsorted/1412d8710.h"
#include "unsorted/141ae21a0.h"
#include "unsorted/141ded060.h"
#include "unsorted/141e456b0.h"
#include "unsorted/141fc4bb0.h"
#include "unsorted/14221b0f0.h"
#include "unsorted/14222d0a0.h"
#include "unsorted/14222dd10.h"
#include "unsorted/142238fe0.h"
#include "unsorted/1423d92d0.h"
#include "unsorted/14256b890.h"
#include "unsorted/14258d670.h"
#include "unsorted/142990a90.h"
#include "unsorted/1429cc090.h"
#include "unsorted/1429cc1d0.h"
#include "unsorted/1429d5de0.h"
#include "unsorted/142bc1100.h"
#include "unsorted/143198ca0.h"
#include "unsorted/143dddad0.h"
#include "unsorted/143e08e30.h"
#include "unsorted/143e215d0.h"
#include "unsorted/143e21d60.h"
#include "unsorted/144045fa0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9edb0.h"
#include "unsorted/144da2360.h"
#include "unsorted/144db8ed0.h"
#include "unsorted/144e51210.h"
#include "unsorted/144e70190.h"
#include "unsorted/144eaa660.h"
#include "unsorted/144eaa740.h"
#include "unsorted/144eaa760.h"
#include "unsorted/144f665e0.h"
#include "unsorted/144f66640.h"
#include "unsorted/144fefc30.h"
#include "unsorted/14503f4a0.h"
#include "unsorted/14503f4f0.h"
#include "unsorted/145350ed0.h"
#include "unsorted/1455db8cc.h"

void sub_1429dfaf0(uint32_t a1)
{
    uint8_t local_38[8];
    uint8_t local_30[16];

    sub_140644b10(local_38, 2);
    if (a1 == 8) {
        *(uint64_u *)local_30 = 0x100000004;
        *(ptr_u *)&local_30[8] = (void *)sub_143198ca0;
        sub_142bc1100(local_30);
        sub_143e21d30();
        sub_1429dfb90();
        sub_1429e0720();
        sub_1429e0730();
        sub_142238fe0(8);
        sub_1429d5de0();
        sub_144046c20();
        sub_143e08e30();
        sub_144046c40();
        sub_143e21d60();
    } else if (a1 == 1) {
        sub_1422310d0(&g_147bc4a00, *(uint32_u *)&g_147bc4bd8);
    }
    sub_140644920(local_38);
    return;
}

void sub_1429dfb90(void)
{
    struct s_1429dfb90_33 *v1;
    uint32_t v2, v4, v6, v13, v15, v17, v19, v21, v23, v33, v35, v37, v39, v41, v43, v51, v54, v55, v62,
        v64, v66, v68, v70, v71, v73, v78, v81, v92, v95, v101, v103, v105, v109, v113, v120, v125, v127;
    uint64_t v3, v5, v9, v16, v30, v36, v52, v57, v59, v61, v69, v72, v75, v80, v83, v84, v90, v94, v96,
        v97, v106, v116, v117, v122, v123, v131;
    struct s_14258d670_0 *v7;
    struct s_1429dfb90_34 *v8;
    uint8_t v10;
    int32_t v11, v14, v31, v34;
    struct s_1429dfb90_36 *v12, *v32;
    bool v18, v20, v25, v29, v38, v40, v45, v49, v88, v93, v100, v114;
    int64_t v22, v24, v26, v27, v28, v42, v44, v46, v47, v48, v87;
    struct s_1429dfb90_45 *v50;
    struct s_1429dfb90_46 *v53;
    void *v56, *v58, *v63, *v67, *v74, *v79, *v86, *v98, *v102, *v118, *v121, *v124, *v126;
    struct s_1429dfb90_47 *v60;
    struct s_1406b9940_0 *v65;
    struct s_1429dfb90_48 *v76, *v77;
    struct s_1429dfb90_49 *v82, *v107, *v108, *v110, *v115, *v128, *v130;
    struct s_1429dfb90_50 *v85;
    int8_t v89, v99, v111, v119, v129;
    uint16_t v91, v112;
    uint128_t v104;
    uint8_t local_f8[44];
    uint32_t local_cc;
    uint8_t local_c8[40];
    uint8_t local_a0[12];
    uint32_t local_90;
    uint32_t local_8c;
    uint8_t local_88[24];
    uint8_t local_70[24];

    *(uint128_t *)local_88 = 0;
    *(ptr_u *)local_70 = (void *)&g_149dd7bc8;
    sub_145350ed0(local_70, local_a0);
    v1 = *(ptr_u *)local_a0;
    v2 = *(uint32_u *)&local_a0[8];
    if (((v2 != -1) | (v1 != NULL)) == 1) {
        v3 = v2;
        do {
            sub_144eaa740(v1->f0xc_32, v3, &local_cc);
            v4 = local_cc;
            v5 = sub_144da24a0(&g_149dd7bc8, v4);
            if (*(uint64_u *)v5 == 0) goto continue_b6;
            sub_144d9edb0(*(uint32_u *)&g_149dd7bd0, &local_90, v4);
            sub_144e70190(&local_8c, local_90);
            if ((~local_8c & 0x3fffff) != 0) {
                sub_141e456b0(local_88, local_c8, &local_8c);
            }
            sub_144d9edb0(*(uint32_u *)&g_149dd7bd0, local_c8, v4);
            sub_144f66640(*(uint32_u *)local_c8, 1);
            sub_1412d8710(*(uint64_u *)v5);
        continue_b6:
            sub_144eaa760(local_a0);
            v1 = *(ptr_u *)local_a0;
            v6 = *(uint32_u *)&local_a0[8];
            v3 = v6;
        } while (((v6 != -1) | (v1 != NULL)) != 0);
    }
    v7 = *(ptr_u *)&g_147bc5d90;
    if (v7 == NULL) {
        __trap("bp");
    }
    sub_14258d670(v7);
    v8 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    for (;;) {
    continue_1429dfd07:
        sub_144eaa660(&local_cc);
        v9 = 0;
        do {
            sub_140644b10(local_a0, (uint32_t)v9);
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v10 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(ptr_u *)(v8->f0x1470_64 + 0x3990) = (void *)sub_14127e790;
                v11 = *(uint32_u *)local_a0;
                if (v10 == 0) {
                    sub_1455db994();
                }
            } else {
                *(ptr_u *)(v8->f0x1470_64 + 0x3990) = (void *)sub_14127e790;
                v11 = *(uint32_u *)local_a0;
            }
            v8->f0x1458_32 = v11;
            if (v11 != 4) {
                v12 = *(ptr_u *)(g_14abc3c20 + ((int64_t)v11 << 3));
            } else {
                v12 = NULL;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v13 = *(uint32_u *)&local_a0[4];
            v8->f0x1470_64 = (uint64_t)v12;
            if (v13 == -1) goto continue_b41;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v14 = v13;
            } else {
                sub_1455db994();
                v12 = (struct s_1429dfb90_36 *)v8->f0x1470_64;
                v14 = *(uint32_u *)&local_a0[4];
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            }
            *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v12->f0x3988_32 << 2) + 5216) = v14;
            if (v14 < 1) goto continue_b41;
            v15 = v12->f0x20_32;
            for (;;) {
            continue_b25:
                v16 = v15;
                if ((v15 & 0x1ff0000) == 0) {
                    v17 = v12->f0x20_32;
                    v18 = v15 == v17;
                    v12->f0x20_32 = v18 ? v15 + 1 : v17;
                    if (v15 == v17) break;
                    v15 = v18 ? v16 : (uint64_t)v17;
                } else {
                    v19 = v12->f0x20_32;
                    v20 = v15 == v19;
                    v12->f0x20_32 = v20 ? v15 + 256 : v19;
                    if (v15 != v19) {
                        v15 = v20 ? v16 : (uint64_t)v19;
                        continue;
                    }
                    v21 = ((uint32_t)v12->f0x28_64 >> 7) & 0xffffff;
                    v22 = v12->f0x28_64;
                    v23 = v21;
                    while (v23 != 0) {
                        if (v22 < 4294967296) {
                            pause();
                            v22 = v12->f0x28_64;
                        } else {
                            v24 = v12->f0x28_64;
                            v25 = v22 == v24;
                            v12->f0x28_64 = v25 ? v22 + -4294967296 : v24;
                            v26 = v25 ? v22 : v24;
                            if (v22 == v26) {
                                v15 = v16;
                                goto continue_b25;
                            }
                            v22 = v26;
                        }
                        v23 = v23 - 1;
                    }
                    v27 = v12->f0x28_64;
                    do {
                        *(uint64_u *)local_c8 = v27;
                        for (; v27 <= 4294967295; v27 = *(uint64_u *)local_c8) {
                            if ((uint8_t)sub_140006180((void *)v12 + 40, 1, local_c8) != 0) {
                                v15 = v16;
                                goto continue_b25;
                            }
                        }
                        v28 = v12->f0x28_64;
                        v29 = v27 == v28;
                        v12->f0x28_64 = v29 ? v27 + -4294967296 : v28;
                        v27 = v29 ? v27 : v28;
                    } while (*(uint64_u *)local_c8 != (uint64_t)v27);
                    v15 = v16;
                }
            }
        continue_b41:
            v9 = v9 + 1;
        } while (v9 != 3);
        v30 = 0;
        do {
            if (*(uint8_t *)(local_f8 + v30 + 44) != 1) goto continue_b75;
            sub_140644b10(local_a0, (uint32_t)v30);
            do {
            } while ((uint8_t)sub_144046c20() != 0);
            v31 = *(uint32_u *)local_a0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v8->f0x1458_32 = v31;
            if (v31 != 4) {
                v32 = *(ptr_u *)(g_14abc3c20 + ((int64_t)v31 << 3));
            } else {
                v32 = NULL;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v33 = *(uint32_u *)&local_a0[4];
            v8->f0x1470_64 = (uint64_t)v32;
            if (v33 == -1) goto continue_b75;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                v34 = v33;
            } else {
                sub_1455db994();
                v32 = (struct s_1429dfb90_36 *)v8->f0x1470_64;
                v34 = *(uint32_u *)&local_a0[4];
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            }
            *(uint32_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)v32->f0x3988_32 << 2) + 5216) = v34;
            if (v34 < 1) goto continue_b75;
            v35 = v32->f0x20_32;
            for (;;) {
            continue_b59:
                v36 = v35;
                if ((v35 & 0x1ff0000) == 0) {
                    v37 = v32->f0x20_32;
                    v38 = v35 == v37;
                    v32->f0x20_32 = v38 ? v35 + 1 : v37;
                    if (v35 == v37) break;
                    v35 = v38 ? v36 : (uint64_t)v37;
                } else {
                    v39 = v32->f0x20_32;
                    v40 = v35 == v39;
                    v32->f0x20_32 = v40 ? v35 + 256 : v39;
                    if (v35 != v39) {
                        v35 = v40 ? v36 : (uint64_t)v39;
                        continue;
                    }
                    v41 = ((uint32_t)v32->f0x28_64 >> 7) & 0xffffff;
                    v42 = v32->f0x28_64;
                    v43 = v41;
                    while (v43 != 0) {
                        if (v42 < 4294967296) {
                            pause();
                            v42 = v32->f0x28_64;
                        } else {
                            v44 = v32->f0x28_64;
                            v45 = v42 == v44;
                            v32->f0x28_64 = v45 ? v42 + -4294967296 : v44;
                            v46 = v45 ? v42 : v44;
                            if (v42 == v46) {
                                v35 = v36;
                                goto continue_b59;
                            }
                            v42 = v46;
                        }
                        v43 = v43 - 1;
                    }
                    v47 = v32->f0x28_64;
                    do {
                        *(uint64_u *)local_c8 = v47;
                        for (; v47 <= 4294967295; v47 = *(uint64_u *)local_c8) {
                            if ((uint8_t)sub_140006180((void *)v32 + 40, 1, local_c8) != 0) {
                                v35 = v36;
                                goto continue_b59;
                            }
                        }
                        v48 = v32->f0x28_64;
                        v49 = v47 == v48;
                        v32->f0x28_64 = v49 ? v47 + -4294967296 : v48;
                        v47 = v49 ? v47 : v48;
                    } while (*(uint64_u *)local_c8 != (uint64_t)v47);
                    v35 = v36;
                }
            }
        continue_b75:
            v30 = v30 + 1;
        } while (v30 != 3);
        sub_140064dc0(0);
        *(ptr_u *)local_a0 = (void *)&g_149dd7bc8;
        sub_145350ed0(local_a0, local_c8);
        v50 = *(ptr_u *)local_c8;
        v51 = *(uint32_u *)&local_c8[8];
        if (((v51 != -1) | (v50 != NULL)) == 1) {
            v52 = v51;
            for (;;) {
                sub_144eaa740(v50->f0xc_32, v52, local_70);
                v53 = (struct s_1429dfb90_46 *)sub_144da24a0(&g_149dd7bc8, *(uint32_u *)local_70);
                if (v53->f0x0_64 == 0) goto continue_1429e0134;
                if (v53->f0x20_32 == 2 || v53->f0x20_32 == 4) goto continue_1429dfd07;
            continue_1429e0134:
                sub_144eaa760(local_c8);
                v50 = *(ptr_u *)local_c8;
                v54 = *(uint32_u *)&local_c8[8];
                if (((v54 != -1) | (v50 != NULL)) == 0) break;
                v52 = v54;
            }
        }
        v55 = *(uint32_u *)&g_149dd7cb8;
        v56 = *(ptr_u *)&g_149dd7cc0;
        if (v55 == 0) {
            v57 = 0;
        } else {
            v58 = v56;
            v57 = 0;
            while (*(uint32_u *)v58 == 0) {
                v57 = v57 + 1;
                if (v55 == v57) {
                    v59 = v55;
                    goto L_b99;
                }
                v58 = v58 + 16;
            }
        }
        if ((uint32_t)v57 != v55) {
            v60 = v56 + ((uint64_t)(uint32_t)v57 << 4);
            do {
                sub_1406b9940((void *)v60 + 4);
                *(uint64_u *)sub_144da24a0(&g_149dd7bc8, v60->f0xc_32) = 0;
                if ((uint32_t)v57 == v55) {
                    v61 = v55;
                    v62 = v55;
                    goto continue_b97;
                }
                v62 = (uint32_t)v57 + 1;
                for (;;) {
                    if (v62 >= v55) {
                        if (v62 == v55) break;
                    } else {
                        v61 = v62;
                        if (*(uint32_u *)(v56 + (v61 << 4)) != 0) goto continue_b97;
                    }
                    v62 = v62 + 1;
                }
                v61 = v55;
                v62 = v55;
            continue_b97:
                v59 = *(uint32_u *)&g_149dd7cb8;
                v63 = *(ptr_u *)&g_149dd7cc0;
                v60 = v56 + (v61 << 4);
                v57 = v62;
            } while ((uint64_t)v60 != (v59 << 4) + (uint64_t)v63);
            v56 = v63;
        } else {
            v59 = v55;
        }
    L_b99:
        v64 = *(uint32_u *)&g_149dd7cbc;
        if (v64 != 0) {
            v65 = v56 + 4;
            v66 = v64;
            do {
                v67 = (void *)v65 - 4;
                if (*(uint32_u *)v67 != 0) {
                    *(uint32_u *)v67 = 0;
                    sub_1406b9940(v65);
                    sub_144fefc30(v65);
                    v68 = *(uint32_u *)&g_149dd7cbc - 1;
                    *(uint32_u *)&g_149dd7cbc = v68;
                    v66 = v68;
                }
                v65 = (void *)v65 + 16;
            } while (v66 != 0);
            v59 = *(uint32_u *)&g_149dd7cb8;
        }
        if ((uint32_t)v59 != 0) {
            v69 = *(uint64_u *)&g_149dd7cc0;
            if (v69 != 0) {
                sub_144d9c130(v69);
            }
            *(uint64_u *)&g_149dd7cc0 = 0;
            *(uint32_u *)&g_149dd7cb8 = 0;
        }
        sub_1429e0750();
        v70 = *(uint32_u *)&g_14abcd228;
        v71 = *(uint32_u *)&g_14abcd230;
        if (((v71 != 0) & (v70 != 0)) == 1) {
            v72 = 0;
            v73 = v71;
            do {
                v74 = *(ptr_u *)&g_14abcd220;
                v75 = v72 << 3;
                v76 = *(ptr_u *)(v74 + v75);
                if (v76 == NULL) goto continue_b114;
                do {
                    v77 = (struct s_1429dfb90_48 *)v76->f0x8_64;
                    sub_144d9c130(v76);
                    v73 = v73 - 1;
                    v76 = v77;
                } while (v76 != NULL);
                v74 = *(ptr_u *)&g_14abcd220;
            continue_b114:
                *(uint64_u *)(v74 + v75) = 0;
                v72 = v72 + 1;
            } while (v72 < v70 && v73 != 0);
        }
        v78 = *(uint32_u *)local_88;
        v79 = *(ptr_u *)&local_88[8];
        *(uint32_u *)&g_14abcd230 = 0;
        if (v78 == 0) {
            v80 = 0;
        } else {
            v80 = 0;
            while ((~*(uint32_u *)(v79 + (v80 << 2)) & 0x3fffff) == 0) {
                v80 = v80 + 1;
                if (v78 == v80) {
                    v81 = 0;
                    v82 = NULL;
                    v83 = 0;
                    goto L_b158;
                }
            }
        }
        if ((uint32_t)v80 != v78) {
            *(ptr_u *)&local_70[8] = v79;
            *(uint32_u *)&local_c8[36] = 0;
            *(uint64_u *)&local_70[16] = v78;
            v84 = *(uint32_u *)(v79 + ((uint64_t)(uint32_t)v80 << 2));
            v82 = NULL;
            v83 = 0;
            for (;;) {
                v85 = *(ptr_u *)&g_148fdce30;
                v86 = (void *)sub_1423d92d0(v85->f0x70_64, v85->f0x88_64, v84);
                if (v86 == NULL) {
                    v87 = 0;
                } else {
                    v87 = (uint32_t)strlen(v86);
                }
                sub_1401bd1f0(local_c8, v86, v87);
                for (;;) {
                    v88 = (uint32_t)v83 == 0;
                    if (!v88) {
                        v89 = *(uint8_t *)&local_c8[15];
                        v90 = *(uint64_u *)local_c8;
                        v91 = *(uint16_u *)&local_c8[8];
                        v92 = (uint32_t)(uint8_t)v89 & 0x7f;
                        v93 = v89 < 0;
                        v94 = sub_144db9200(v93 ? (uint64_t)local_c8 : (v90 == 0 ? (uint64_t)&g_14678d1bb : v90), v93 ? (uint64_t)v92 : (uint64_t)v91);
                        v95 = v83 - 1;
                        v96 = (uint32_t)v94 & v95;
                        for (;;) {
                            v97 = v96 << 4;
                            v98 = (void *)v82 + v97;
                            v99 = *(uint8_t *)(v98 + 15);
                            v100 = (v99 < 0 ? (uint32_t)(uint8_t)v99 & 0x7f : (uint32_t)*(uint16_u *)(v98 + 8)) == 0;
                            if (v100 || (v89 > -1 ? (uint32_t)v91 : v92) == 0) {
                                if (v100) break;
                                goto continue_b134;
                            }
                            if ((uint8_t)sub_14221cc00(v98, local_c8) == 0) goto continue_b134;
                        L_b151:
                            sub_1403c9020(local_c8);
                            v101 = *(uint64_u *)&local_70[16];
                            v102 = *(ptr_u *)&local_70[8];
                            v80 = (uint32_t)v80 + 1;
                            for (;;) {
                                if ((uint32_t)v80 >= v101) {
                                    if (v101 == (uint32_t)v80) {
                                        v81 = *(uint32_u *)&local_c8[36];
                                        goto L_b158;
                                    }
                                } else {
                                    v103 = *(uint32_u *)(v102 + ((uint64_t)(uint32_t)v80 << 2));
                                    if ((~v103 & 0x3fffff) != 0) goto break_1429e0612;
                                }
                                v80 = (uint32_t)v80 + 1;
                            }
                        continue_b134:
                            v96 = (uint32_t)((v97 + 16) >> 4) & v95;
                        }
                        if (*(uint32_u *)&local_c8[36] != (uint32_t)v83 * 75 / 100) {
                            sub_1403c9020(v98);
                            v104 = *(uint128_t *)local_c8;
                            *(uint32_u *)&local_c8[36] = *(uint32_u *)&local_c8[36] + 1;
                            *(uint128_u *)v98 = v104;
                            *(uint128_t *)local_c8 = 0;
                            goto L_b151;
                        }
                    }
                    v105 = v83 << 1;
                    v106 = v105 < 33 ? 32 : v105;
                    v107 = (struct s_1429dfb90_49 *)sub_144d9c140(8, v106 << 4);
                    *(uint64_u *)&local_88[16] = v106;
                    v108 = v107;
                    for (;;) {
                        if (v108 != NULL) {
                            sub_1401bd1f0(v108, 0, 0);
                        }
                        sub_1403c9020(v108);
                        if ((uint32_t)v106 != 1) {
                            v108 = (void *)v108 + 16;
                            v106 = (uint32_t)v106 - 1;
                        } else {
                            break;
                        }
                    }
                    if (!v88) {
                        v109 = *(uint64_u *)&local_88[16] - 1;
                        v110 = v82;
                        do {
                            v111 = v110->f0xf_8;
                            v112 = v110->f0x8_16;
                            v113 = (uint32_t)(uint8_t)v111 & 0x7f;
                            v114 = v111 < 0;
                            if ((v114 ? v113 : (uint32_t)v112) == 0) goto continue_b147;
                            v115 = (struct s_1429dfb90_49 *)v110->f0x0_64;
                            v116 = v109 & (uint32_t)sub_144db9200(v114 ? (uint64_t)v110 : (v115 == NULL ? (uint64_t)&g_14678d1bb : (uint64_t)v115), v114 ? (uint64_t)v113 : (uint64_t)v112);
                            for (;;) {
                                v117 = v116 << 4;
                                v118 = (void *)v107 + v117;
                                v119 = *(uint8_t *)(v118 + 15);
                                if ((v119 < 0 ? (uint32_t)(uint8_t)v119 & 0x7f : (uint32_t)*(uint16_u *)(v118 + 8)) == 0) break;
                                v116 = (uint32_t)((v117 + ((uint64_t)v107 + 16) - (uint64_t)v107) >> 4) & v109;
                            }
                            sub_1403c9020(v118);
                            *(uint128_u *)v118 = *(uint128_u *)v110;
                            *(uint128_u *)v110 = 0;
                            sub_1403c9020(v110);
                        continue_b147:
                            sub_1403c9020(v110);
                            v110 = (void *)v110 + 16;
                        } while ((uint64_t)v110 != ((uint64_t)(uint32_t)v83 << 4) + (uint64_t)v82);
                    }
                    v83 = (uint32_t)*(uint64_u *)&local_88[16];
                    if (v82 == NULL) {
                        v82 = v107;
                    } else {
                        sub_144d9c130(v82);
                        v82 = v107;
                    }
                }
            break_1429e0612:
                v84 = v103;
            }
        } else {
            v81 = 0;
            v82 = NULL;
            v83 = 0;
        }
    L_b158:
        v120 = *(uint32_u *)&g_149dd7c84;
        if (v120 != 0) {
            v121 = *(ptr_u *)&g_149dd7c88;
            v122 = 0;
            do {
                v123 = *(uint64_u *)(v121 + v122 + 8);
                if (v123 != 0) {
                    sub_144d9c130(v123);
                }
                v122 = v122 + 16;
            } while ((uint64_t)v120 << 4 != v122);
        }
        v124 = *(ptr_u *)&local_88[8];
        v125 = *(uint32_u *)&local_88[4];
        *(uint32_u *)&g_149dd7c84 = 0;
        v126 = v124;
        v127 = v125;
        while (v127 != 0) {
            if ((~*(uint32_u *)v126 & 0x3fffff) != 0) {
                *(uint32_u *)v126 = 0x3fffff;
                v127 = v127 - 1;
            }
            v126 = v126 + 4;
        }
        if (v124 != NULL) {
            sub_144d9c130(v124);
        }
        v128 = v82;
        while (v81 != 0) {
            v129 = v128->f0xf_8;
            if ((v129 < 0 ? (uint32_t)(uint8_t)v129 & 0x7f : (uint32_t)v128->f0x8_16) != 0) {
                sub_1403c9020(v128);
                v81 = v81 - 1;
            }
            v128 = (void *)v128 + 16;
        }
        if ((uint32_t)v83 != 0) {
            v130 = v82;
            v131 = (uint64_t)(uint32_t)v83 << 4;
            do {
                sub_1403c9020(v130);
                v130 = (void *)v130 + 16;
                v131 = v131 - 16;
            } while (v131 != 0);
        }
        if (v82 != NULL) {
            sub_144d9c130(v82);
        }
        return;
    }
}

void sub_1429e0720(void)
{
    sub_143dde680(&g_147effe70); return;
}

void sub_1429e0730(void)
{
    if (*(uint64_u *)&g_147bc4d88 == 0) {
        return;
    }
    sub_143dde680(&g_147bc4d80); return;
}

void sub_1429e0750(void)
{
    uint32_t v1, v3, v5, v6, v7, v8;
    struct s_1429e0750_32 *v2;
    uint64_t v4;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint8_t local_58[12];
    uint64_t local_48;

    v1 = 0;
    do {
        local_48 = (uint64_t)&g_149dd7bc8;
        sub_145350ed0(&local_48, local_58);
        v2 = *(ptr_u *)local_58;
        v3 = *(uint32_u *)&local_58[8];
        if (((v3 != -1) | (v2 != NULL)) != 1) break;
        v4 = v3;
        v5 = 0;
        do {
            sub_144eaa740(v2->f0xc_32, v4, &local_60);
            v6 = local_60;
            sub_144d9edb0(*(uint32_u *)&g_149dd7bd0, &local_68, v6);
            v7 = local_68;
            local_64 = v7;
            if ((uint8_t)sub_144e51f40(v7) == 0) goto continue_b7;
            if ((uint16_t)sub_14503f5a0(&local_64) != 0) goto continue_b7;
            if ((uint8_t)sub_14503f4a0(*(uint32_u *)&g_149dd7bd0, v6) != 0) {
                sub_144d9edb0(*(uint32_u *)&g_149dd7bd0, &local_5c, v6);
                v5 = v5 + (uint8_t)sub_144f665e0(local_5c);
            }
        continue_b7:
            sub_144eaa760(local_58);
            v2 = *(ptr_u *)local_58;
            v8 = *(uint32_u *)&local_58[8];
            v4 = v8;
        } while (((v8 != -1) | (v2 != NULL)) != 0);
        if (v5 == 0) break;
        v1 = v1 + 1;
    } while (v1 != 32);
    return;
}
