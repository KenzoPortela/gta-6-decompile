#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bbf460.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/140006180.h"
#include "unsorted/1400063f0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/1400716e0.h"
#include "unsorted/1400c00a0.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/1402341e0.h"
#include "unsorted/140239ef0.h"
#include "unsorted/1402abbd0.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/140322b60.h"
#include "unsorted/140798fb0.h"
#include "unsorted/141cf0730.h"
#include "unsorted/142680800.h"
#include "unsorted/1444561c0.h"
#include "unsorted/144bb2730.h"
#include "unsorted/144bb2d60.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f5e350.h"
#include "unsorted/1450efd40.h"
#include "unsorted/14517ba70.h"
#include "unsorted/14527ccc0.h"
#include "unsorted/1453c7030.h"
#include "unsorted/1454c3b40.h"
#include "unsorted/14553e5c0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/145647140.h"

void sub_141bbf460(struct s_141bbf470_0 *a1, uint64_t a2)
{
    sub_141bbf470(a1, a2); return;
}

void sub_141bbf470(struct s_141bbf470_0 *a1, uint64_t a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    void *v1, *v6, *v7, *v100, *v103;
    struct s_141bbf470_35 *v2;
    struct s_141bbf470_34 *v3, *v9, *v10, *v93;
    uint8_t v4, v5, v16, v35, v73;
    struct s_141bbf470_36 *v8;
    struct s_141bbf470_37 *v11;
    uint64_t v12, v26, v34, v36, v42, v54, v55, v60, v74, v77, v92, v94, v101, v105, v109, v110, v111,
        v118, v119, v120, v121, v122, v123;
    struct s_141bbf470_38 *v13;
    uint128_t v14;
    struct s_141bbf470_40 *v15;
    uint32_t v17, v18, v19, v21, v22, v27, v39, v40, v43, v45, v47, v57, v58, v61, v63, v65, v72, v76,
        v78, v80, v82, v84, v96, v97, v98, v99, v102, v106, v107;
    bool v20, v25, v28, v29, v32, v41, v44, v49, v53, v59, v62, v67, v71, v79, v81, v86, v90;
    int64_t v23, v24, v30, v31, v46, v48, v50, v51, v52, v64, v66, v68, v69, v70, v83, v85, v87, v88,
        v89;
    struct s_141bbf470_41 *v33;
    struct s_141bbf470_42 *v37;
    struct s_141bbf470_43 *v38;
    struct s_141bbf470_44 *v56;
    struct s_141bbf470_45 *v75;
    struct s_141bbf470_46 *v91;
    uint16_t v95, v104, v115, v116, v117;
    struct s_141bbf470_48 *v108;
    struct s_141bbf470_50 *v112;
    struct s_141bbf470_52 *v113;
    struct s_141bbf470_53 *v114;
    uint8_t local_4ed8[8];
    uint8_t local_4ed0[120];
    uint8_t local_4e58[19888];
    uint8_t local_a8[80];
    uint128_t local_58;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    __chkstk();
    local_58 = xmm6;
    *(uint64_u *)&local_a8[64] = a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = (void *)*(uint64_t __seg_gs *)0x58;
        v2 = *(ptr_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v3 = *(ptr_u *)v1;
        v4 = v2->f0x8_8;
        *(ptr_u *)&local_4e58[19872] = (void *)v3 + 4996;
        v3->f0x1384_8 = 1;
        a1->f0x20ba8_16 = a1->f0x20ba8_16 + 1;
        v3->f0x12dc_8 = 0;
        if (v4 != 0) {
            v5 = v4;
            v6 = (void *)v3 + 4828;
            v7 = (void *)a1 + 0x20ba8;
        } else {
            sub_1455db994();
            v8 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v5 = v8->f0x8_8;
            v6 = (void *)v3 + 4828;
            v7 = (void *)a1 + 0x20ba8;
        }
    } else {
        v9 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        *(ptr_u *)&local_4e58[19872] = (void *)v9 + 4996;
        v9->f0x1384_8 = 1;
        a1->f0x20ba8_16 = a1->f0x20ba8_16 + 1;
        v9->f0x12dc_8 = 0;
        v5 = 1;
        v6 = (void *)v9 + 4828;
        v7 = (void *)a1 + 0x20ba8;
    }
    v10 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    *(uint64_u *)local_4ed8 = 128;
    *(uint64_u *)&local_4e58[13192] = 64;
    *(uint64_u *)&local_4e58[19344] = 64;
    v10->f0x1388_8 = 1;
    if (v5 == 0) {
        sub_1455db994();
    }
    v11 = *(ptr_u *)&local_a8[64];
    v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4984;
    *(ptr_u *)v12 = local_4ed8;
    v13 = (struct s_141bbf470_38 *)v11->f0x48_64;
    if (v13 != NULL) {
        __unknown("unlifted vcvtps2ph",   1.0f,   &v14);
        do {
            sub_144bb2730(a1, v13, (uint16_t)v14);
            v13 = (struct s_141bbf470_38 *)v13->f0x60_64;
        } while (v13 != NULL);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v15 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        *(uint64_u *)v12 = 0;
        if (v15->f0x8_8 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint64_u *)v12 = 0;
    }
    v16 = *(uint8_t *)v6;
    v10->f0x1388_8 = 0;
    *(uint8_t *)v6 = 0;
    v17 = a1->f0x2a98_32 - 1;
    a1->f0x2a98_32 = v17;
    if ((uint8_t)v17 == 0) {
        if ((v17 & 0xff0000) == 0) {
            if ((v17 & 0xff00) != 0) {
                v18 = a1->f0x2a98_32;
                for (;;) {
                    v19 = a1->f0x2a98_32;
                    v20 = v18 == v19;
                    a1->f0x2a98_32 = v20 ? v18 & 0xffff00ff : v19;
                    v21 = v20 ? (uint64_t)v18 : (uint64_t)v19;
                    if (v18 != v19) {
                        v18 = v21;
                    } else {
                        break;
                    }
                }
                v22 = (v21 >> 8) & 0xff;
                if (v22 != 0) {
                    v23 = a1->f0x2aa0_64;
                    *(uint64_u *)local_a8 = v23;
                    for (;;) {
                        if (v23 < 0) {
                            if ((uint8_t)sub_1400062d0((void *)a1 + 0x2aa0, v22, local_a8) != 0) break;
                            v23 = *(uint64_u *)local_a8;
                        } else {
                            v24 = a1->f0x2aa0_64;
                            v25 = v23 == v24;
                            a1->f0x2aa0_64 = v25 ? v23 + ((uint64_t)v22 << 32) : (uint64_t)v24;
                            v23 = v25 ? v23 : v24;
                            if (*(uint64_u *)local_a8 == (uint64_t)v23) break;
                            *(uint64_u *)local_a8 = v23;
                        }
                    }
                }
            }
        } else {
            v26 = v17;
            for (;;) {
                if (((uint32_t)v26 & 0xff0000) == 0) break;
                v27 = a1->f0x2a98_32;
                v28 = (uint32_t)v26 == v27;
                a1->f0x2a98_32 = v28 ? (uint32_t)(v26 - 0x10000) : v27;
                v29 = (uint32_t)v26 != v27;
                if (v29) {
                    v26 = v28 ? (uint64_t)(uint32_t)v26 : (uint64_t)v27;
                } else {
                    v30 = a1->f0x2aa8_64;
                    for (;;) {
                        *(uint64_u *)local_a8 = v30;
                        for (;;) {
                            if (v30 > -1) {
                                v31 = a1->f0x2aa8_64;
                                v32 = v30 == v31;
                                a1->f0x2aa8_64 = v32 ? v30 + 4294967296 : v31;
                                v30 = v32 ? v30 : v31;
                                if (*(uint64_u *)local_a8 == (uint64_t)v30) goto break_b138;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0((void *)a1 + 0x2aa8, 1, local_a8) != 0) goto break_b138;
                            v30 = *(uint64_u *)local_a8;
                        }
                    }
                }
            break_b138:
                if (!v29) break;
            }
        }
    }
    *(uint16_u *)v7 = *(uint16_u *)v7 - 1;
    v33 = *(ptr_u *)&local_a8[64];
    if (v16 != 0) {
        v34 = *(uint64_u *)&g_14abbf348 + 0x14180;
        *(ptr_u *)&local_4e58[19864] = a1;
        *(uint64_u *)&local_4e58[19880] = v34;
        v35 = (uint8_t)((fn_t)*(uint64_u *)&g_14a95de50)(&g_14a95de38, 0x3425df46, 1);
        *(uint8_t *)&local_a8[79] = v35;
        if (v35 != 0) {
            sub_1400716e0(&g_14a95dee8);
        }
        if (v33->f0x0_32 != 0) {
            *(uint8_t *)&local_a8[56] = *(uint8_t *)&local_a8[79] ^ 1;
            v36 = 0;
            do {
                v37 = *(ptr_u *)(v33->f0x20_64 + (v36 << 3));
                if (v37->f0x5a_8 != 0) goto continue_b40;
                v38 = (struct s_141bbf470_43 *)sub_140799360(*(uint64_u *)&local_4e58[19880], v37->f0x28_64, *(uint8_t *)&local_a8[56]);
                if (v38 == NULL) goto continue_b40;
                if (*(uint8_t *)&local_a8[79] != 0) {
                    v39 = v38->f0x30_32;
                    for (;;) {
                        if ((v39 & 0x10000ff) == 0) {
                            v40 = v38->f0x30_32;
                            v41 = v39 == v40;
                            v38->f0x30_32 = v41 ? v39 | 0x1000000 : v40;
                            if (v39 == v40) break;
                            v39 = v41 ? (uint64_t)v39 : (uint64_t)v40;
                        } else {
                            v42 = v39;
                            v43 = v38->f0x30_32;
                            v44 = v39 == v43;
                            v38->f0x30_32 = v44 ? v39 + 0x10000 : v43;
                            if (v39 != v43) {
                                v39 = v44 ? v42 : (uint64_t)v43;
                                continue;
                            }
                            v45 = ((uint32_t)v38->f0x40_64 >> 7) & 0xffffff;
                            v46 = v38->f0x40_64;
                            v47 = v45;
                            while (v47 != 0) {
                                if (v46 < 4294967296) {
                                    pause();
                                    v46 = v38->f0x40_64;
                                } else {
                                    v48 = v38->f0x40_64;
                                    v49 = v46 == v48;
                                    v38->f0x40_64 = v49 ? v46 + -4294967296 : v48;
                                    v50 = v49 ? v46 : v48;
                                    if (v46 == v50) goto L_b38;
                                    v46 = v50;
                                }
                                v47 = v47 - 1;
                            }
                            v51 = v38->f0x40_64;
                            do {
                                *(uint64_u *)local_a8 = v51;
                                for (; v51 <= 4294967295; v51 = *(uint64_u *)local_a8) {
                                    if ((uint8_t)sub_140006180((void *)v38 + 64, 1, local_a8) != 0) goto L_b38;
                                }
                                v52 = v38->f0x40_64;
                                v53 = v51 == v52;
                                v38->f0x40_64 = v53 ? v51 + -4294967296 : v52;
                                v51 = v53 ? v51 : v52;
                            } while (*(uint64_u *)local_a8 != (uint64_t)v51);
                        L_b38:
                            v39 = v42;
                        }
                    }
                }
                sub_1453c7030((void *)v38 + 8);
                sub_14268d440((void *)v38 + 48, *(uint8_t *)&local_a8[79]);
                v33 = *(ptr_u *)&local_a8[64];
            continue_b40:
                v36 = v36 + 1;
            } while (v36 < v33->f0x0_32);
        }
        if (v33->f0x8_32 != 0) {
            *(uint8_t *)&local_a8[56] = *(uint8_t *)&local_a8[79] ^ 1;
            v54 = 0;
            do {
                v55 = v33->f0x40_64 + v54 * 96;
                if (*(uint8_t *)(v55 + 90) != 0) goto continue_b64;
                v56 = (struct s_141bbf470_44 *)sub_140799360(*(uint64_u *)&local_4e58[19880], *(uint64_u *)(v55 + 40), *(uint8_t *)&local_a8[56]);
                if (v56 == NULL) goto continue_b64;
                if (*(uint8_t *)&local_a8[79] != 0) {
                    v57 = v56->f0x30_32;
                    for (;;) {
                        if ((v57 & 0x10000ff) == 0) {
                            v58 = v56->f0x30_32;
                            v59 = v57 == v58;
                            v56->f0x30_32 = v59 ? v57 | 0x1000000 : v58;
                            if (v57 == v58) break;
                            v57 = v59 ? (uint64_t)v57 : (uint64_t)v58;
                        } else {
                            v60 = v57;
                            v61 = v56->f0x30_32;
                            v62 = v57 == v61;
                            v56->f0x30_32 = v62 ? v57 + 0x10000 : v61;
                            if (v57 != v61) {
                                v57 = v62 ? v60 : (uint64_t)v61;
                                continue;
                            }
                            v63 = ((uint32_t)v56->f0x40_64 >> 7) & 0xffffff;
                            v64 = v56->f0x40_64;
                            v65 = v63;
                            while (v65 != 0) {
                                if (v64 < 4294967296) {
                                    pause();
                                    v64 = v56->f0x40_64;
                                } else {
                                    v66 = v56->f0x40_64;
                                    v67 = v64 == v66;
                                    v56->f0x40_64 = v67 ? v64 + -4294967296 : v66;
                                    v68 = v67 ? v64 : v66;
                                    if (v64 == v68) goto L_b62;
                                    v64 = v68;
                                }
                                v65 = v65 - 1;
                            }
                            v69 = v56->f0x40_64;
                            do {
                                *(uint64_u *)local_a8 = v69;
                                for (; v69 <= 4294967295; v69 = *(uint64_u *)local_a8) {
                                    if ((uint8_t)sub_140006180((void *)v56 + 64, 1, local_a8) != 0) goto L_b62;
                                }
                                v70 = v56->f0x40_64;
                                v71 = v69 == v70;
                                v56->f0x40_64 = v71 ? v69 + -4294967296 : v70;
                                v69 = v71 ? v69 : v70;
                            } while (*(uint64_u *)local_a8 != (uint64_t)v69);
                        L_b62:
                            v57 = v60;
                        }
                    }
                }
                sub_1453c7030((void *)v56 + 8);
                sub_14268d440((void *)v56 + 48, *(uint8_t *)&local_a8[79]);
                v33 = *(ptr_u *)&local_a8[64];
            continue_b64:
                v54 = v54 + 1;
            } while (v54 < v33->f0x8_32);
        }
        v72 = *(uint32_u *)&local_4ed8[4];
        if (v72 != 0) {
            v73 = *(uint8_t *)&local_a8[79] ^ 1;
            *(ptr_u *)&local_a8[56] = (void *)local_4e58 + (uint64_t)v72 * 104 - 120;
            *(uint8_t *)&local_a8[78] = v73;
            v74 = (uint64_t)local_4ed0;
            do {
                v75 = (struct s_141bbf470_45 *)sub_140799360(*(uint64_u *)&local_4e58[19880], *(uint64_u *)(v74 + 40), *(uint8_t *)&local_a8[78]);
                if (v75 == NULL) goto continue_b87;
                if (*(uint8_t *)&local_a8[79] != 0) {
                    v76 = v75->f0x30_32;
                    for (;;) {
                        v77 = v76;
                        if ((v76 & 0x10000ff) == 0) {
                            v78 = v75->f0x30_32;
                            v79 = v76 == v78;
                            v75->f0x30_32 = v79 ? v76 | 0x1000000 : v78;
                            if (v76 == v78) break;
                            v76 = v79 ? v77 : (uint64_t)v78;
                        } else {
                            v80 = v75->f0x30_32;
                            v81 = v76 == v80;
                            v75->f0x30_32 = v81 ? v76 + 0x10000 : v80;
                            if (v76 != v80) {
                                v76 = v81 ? v77 : (uint64_t)v80;
                                continue;
                            }
                            v82 = ((uint32_t)v75->f0x40_64 >> 7) & 0xffffff;
                            v83 = v75->f0x40_64;
                            v84 = v82;
                            while (v84 != 0) {
                                if (v83 < 4294967296) {
                                    pause();
                                    v83 = v75->f0x40_64;
                                } else {
                                    v85 = v75->f0x40_64;
                                    v86 = v83 == v85;
                                    v75->f0x40_64 = v86 ? v83 + -4294967296 : v85;
                                    v87 = v86 ? v83 : v85;
                                    if (v83 == v87) goto L_b85;
                                    v83 = v87;
                                }
                                v84 = v84 - 1;
                            }
                            v88 = v75->f0x40_64;
                            do {
                                *(uint64_u *)local_a8 = v88;
                                for (; v88 <= 4294967295; v88 = *(uint64_u *)local_a8) {
                                    if ((uint8_t)sub_140006180((void *)v75 + 64, 1, local_a8) != 0) goto L_b85;
                                }
                                v89 = v75->f0x40_64;
                                v90 = v88 == v89;
                                v75->f0x40_64 = v90 ? v88 + -4294967296 : v89;
                                v88 = v90 ? v88 : v89;
                            } while (*(uint64_u *)local_a8 != (uint64_t)v88);
                        L_b85:
                            v76 = v77;
                        }
                    }
                }
                sub_1453c7030((void *)v75 + 8);
                sub_14268d440((void *)v75 + 48, *(uint8_t *)&local_a8[79]);
            continue_b87:
                v74 = v74 + 104;
            } while (v74 != *(uint64_u *)&local_a8[56]);
        }
        v91 = *(ptr_u *)&local_a8[64];
        a1 = *(ptr_u *)&local_4e58[19864];
        if (*(uint8_t *)&local_a8[79] != 0) {
            v92 = *(uint64_u *)&g_14a95df00;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v93 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
                v93->f0x1440_8 = 1;
                v94 = sub_1400063f0();
                v93->f0x1438_64 = v94;
            } else {
                v94 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v94 != v92) {
                sub_1402c59f0(&g_14a95dee8);
            }
        }
        v95 = v91->f0x7e_16;
        if (v95 != 0) {
            v96 = a1->f0x1254_32;
            if (v96 != 0) {
                v97 = 0;
                v98 = v95;
                v99 = v96;
                do {
                    v100 = (void *)(a1->f0x1260_64 + ((uint32_t)((uint64_t)(uint16_t)v97 * 9) << 4));
                    if (*(uint16_u *)(v100 + 124) == 0) goto continue_b105;
                    v101 = *(uint64_u *)(a1->f0x10_64 + 72) + ((uint32_t)*(uint16_u *)(v100 + 116) << 6);
                    v102 = *(uint32_u *)(v101 + 36);
                    if (v102 != 0) {
                        v103 = *(ptr_u *)(v101 + 40);
                        v104 = v91->f0x74_16;
                        v105 = 0;
                        while (*(uint16_u *)(v103 + v105) != v104) {
                            v105 = v105 + 2;
                            if ((uint64_t)v102 << 1 == v105) goto L_b103;
                        }
                        *(uint128_t *)local_a8 = 0;
                        sub_144bb2d60(a1, v100, local_4ed8, local_a8, 0, 1);
                        *(uint32_u *)&local_a8[4] = 0;
                        v98 = v98 - 1;
                    }
                L_b103:
                    if ((uint16_t)v98 == 0) break;
                    v99 = a1->f0x1254_32;
                continue_b105:
                    v106 = v97 + 1;
                    v97 = v106;
                } while (v99 > (uint16_t)v97);
            }
        }
    }
    v107 = *(uint32_u *)&local_4e58[19348];
    if (v107 != 0) {
        v108 = *(ptr_u *)&local_a8[64];
        v109 = 0;
        do {
            v110 = *(uint64_u *)(local_4e58 + v109 + 0x4b98);
            v111 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v110 << 4);
            if (*(uint16_u *)(v111 + 8) != (uint16_t)(v110 >> 16)) goto continue_b117;
            v112 = *(ptr_u *)v111;
            if (v112 == NULL) goto continue_b117;
            if ((uint8_t)sub_141cf0730(a1->f0x10_64, *(uint16_u *)(*(uint64_u *)&local_a8[64] + 116), v112->f0x10_32, v112->f0x1c_8) != 0) {
                sub_1444561c0(v112, v108->f0x72_16);
                if (v108->f0x7e_16 != 0) {
                    v112->f0x1f_8 = v112->f0x1f_8 | 2;
                }
                if (*(uint8_t *)&g_14a95dea8 != 1) goto continue_b117;
                sub_1450f12d0(v112);
            }
            if (*(uint8_t *)&g_14a95dea8 == 1) {
                sub_140239ef0(v112, (v110 & 0x100000000) != 0);
            }
        continue_b117:
            v109 = v109 + 8;
        } while ((uint64_t)v107 << 3 != v109);
    }
    v113 = *(ptr_u *)&local_a8[64];
    if (v113->f0x10_32 != 0) {
        if ((uint8_t)((fn_t)*(uint64_u *)&g_14a95de50)(&g_14a95de38, 0x5892dae3, 1)   != 0) {
            *(uint8_t *)(*(uint64_u *)(a1->f0x10_64 + 72) + ((uint32_t)v113->f0x74_16 << 6) + 62) = 1;
        }
    }
    sub_14553e5c0(((uint32_t)v113->f0x74_16 << 6) + *(uint64_u *)(a1->f0x10_64 + 72));
    v114 = *(ptr_u *)&g_14abbf348;
    v115 = v114->f0x10_16;
    v116 = v114->f0x1a_16;
    v117 = v115 + 1;
    if (v115 != 0xffff) {
        __chkstk();
        v118 = (uint64_t)local_4ed8 - ((uint32_t)(((uint64_t)v117 << 1) + 15) & 0xfffffff0);
        v119 = v118;
    } else {
        v118 = (uint64_t)local_4ed8;
        v119 = 0;
    }
    if (v116 == 0) {
        *(uint16_u *)(v118 - 16) = 0;
        v120 = (uint64_t)local_a8;
        v121 = 0;
        v122 = 0;
    } else {
        __chkstk();
        v121 = v118 - ((uint32_t)(((uint64_t)v116 << 2) + 15) & 0xfffffff0);
        __chkstk();
        v122 = v121 - ((uint32_t)v116 << 5);
        *(uint16_u *)(v122 - 16) = v116;
        v120 = (uint64_t)local_a8;
    }
    sub_14527dee0(v120, v119, v117, v121, __unset(stack_28));
    *(uint64_u *)&local_a8[48] = v122;
    sub_144f5e350(*(uint64_u *)(a1->f0x10_64 + 72), v113->f0x74_16, local_a8);
    sub_1454c3b40(v113, local_a8);
    if (*(uint8_t *)&local_a8[40] == 1) {
        v123 = *(uint64_u *)&local_a8[48];
        if (v123 != 0) {
            sub_144d9c130(v123);
        }
    }
    sub_14527df60(local_a8);
    if ((uint8_t)sub_14517ba70(a1, v113) != 0) {
        sub_140322b60(a1, v113);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint8_t *)*(uint64_u *)&local_4e58[19872] = 0;
    return;
}
