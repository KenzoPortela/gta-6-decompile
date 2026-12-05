#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1439489b0.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140004380.h"
#include "unsorted/140006180.h"
#include "unsorted/140038eb0.h"
#include "unsorted/14003aff0.h"
#include "unsorted/140054d50.h"
#include "unsorted/14005bce0.h"
#include "unsorted/140104a00.h"
#include "unsorted/1401167b0.h"
#include "unsorted/14013fff0.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/1421c7200.h"
#include "unsorted/1424de8b0.h"
#include "unsorted/14256fe80.h"
#include "unsorted/14393ca10.h"
#include "unsorted/143d6d2b0.h"
#include "unsorted/144e6a3a0.h"
#include "unsorted/144e7eea0.h"
#include "unsorted/145003180.h"
#include "unsorted/14500f790.h"
#include "unsorted/1453c3ab0.h"

int32_t sub_1439489b0(void *a1)
{
    uint64_t rdi;
    struct s_1439489b0_32 *v1;
    uint32_t v2, v4, v7, v18, v21, v24;
    struct s_1439489b0_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v23;
    struct s_1439489b0_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17;
    int32_t v20, v22;
    struct s_1439489b0_35 *v25;

    v1 = *(ptr_u *)a1;
    sub_145003180(v1, 0);
    if (v1->f0x17c_32 != *(uint32_u *)(v1->f0x158_64 + 4)) {
        sub_14500f790(v1);
        v1->f0x17c_32 = *(uint32_u *)(v1->f0x158_64 + 4);
    }
    v2 = (rdi & 0xffffffffffffff00) | 1;
    if (v1->f0x18c_16 == 0 && v1->f0x174_32 == 0) {
        return v2;
    }
    sub_1453c3ab0(v1);
    v3 = (struct s_1439489b0_34 *)v1->f0x138_64;
    if (v3 != NULL) {
        ((fn_t)v3->f0x50_64)(((uint64_t)v3 + 15) & 0xfffffffffffffff0);
    }
    v4 = v1->f0x114_32;
    if (v4 != 1) {
        v5 = 1;
        if (v4 == 0 && v1->f0xe0_64 != 0) {
            v5 = v1->f0x150_64 == 0;
        }
    } else {
        v5 = 0;
    }
    v6 = v1->f0x18c_16;
    v7 = v1->f0x18e_16 + (uint32_t)v6;
    if (v7 < 2) {
        v8 = ((uint64_t)v7 & 0xffffffffffffff00) | ((v7 != 1) | (v1->f0x150_64 == 0));
    } else {
        v8 = 0;
    }
    if ((v5 | (uint8_t)v8) == 0) {
        v9 = (struct s_1439489b0_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(v11 + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143948c40;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v12 = (struct s_1439489b0_36 *)v1->f0xe0_64;
        v13 = v12->f0x88_64;
        v14 = (void *)(((uint64_t)v12 + 87) & 0xfffffffffffffff0);
        if (v13 != 0) {
            ((fn_t)v13)(v14, sub_1408d04c0);
        }
        if (v14 != NULL) {
            *(ptr_u *)v14 = v1;
        }
        v12->f0x78_64 = (uint64_t)sub_1421ded30;
        v12->f0x80_64 = (uint64_t)sub_1401167b0;
        v12->f0x88_64 = (uint64_t)sub_140004380;
        v15 = (struct s_14256fe80_0 *)v1->f0x150_64;
        if (v15 == NULL) {
            return sub_144e6a3a0(v1, 0, 0xffffffff);
        }
        sub_14256fe80(v15, (uint32_t)(int16_t)v1->f0x192_16, 0);
        v2 = 0;
    } else {
        v16 = v1->f0x20_16;
        if (v6 != 0) {
            v17 = v1->f0x18a_16;
            v18 = 0;
            v19 = v6;
            do {
                v20 = v17 + 1;
                if (*(uint16_u *)(v1->f0x18_64 + ((uint64_t)(uint32_t)v17 << 5) + 8) != 0) {
                    sub_143948d40(v1, v17);
                    v19 = v1->f0x18c_16;
                }
                v21 = v18 + 1;
                v17 = (uint32_t)(v20 >= v16 ? 0 : v20);
                v18 = v21;
            } while (v18 < v19);
        }
        v22 = v1->f0x2c_32;
        if (v22 >= 1) {
            v23 = 0;
            v24 = v16;
            do {
                if (*(uint16_u *)(v1->f0x30_64 + v23 + 8) != 0) {
                    sub_143948d40(v1, v24);
                }
                v23 = v23 + 32;
                v24 = v24 + 1;
            } while ((uint64_t)((int64_t)v22 << 5) != v23);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(v1->f0xb0_64, 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v25 = (struct s_1439489b0_35 *)v1->f0x140_64;
        if (v25 != NULL) {
            ((fn_t)v25->f0x50_64)(((uint64_t)v25 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143948c40(struct s_143948c40_0 *a1, struct s_143948c40_1 *a2)
{
    struct s_143948c40_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8;
    bool v9;
    uint64_t v10, v12;
    uint16_t v11;

    v1 = (struct s_143948c40_32 *)a1->f0x8_64;
    sub_143949370(v1, a2->f0x20_32);
    if (v1->f0x114_32 != 0) {
        return;
    }
    if (v1->f0xe0_64 == 0 || v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v2 = v1->f0x1c0_32;
            v1->f0x1c0_32 = v2 == 0 ? 1 : v2;
            if (-v2 != 0) break;
        } else {
            v3 = v1->f0x1a0_32;
            v4 = v3 - 1;
            do {
                v5 = v1->f0x1a4_32;
                v6 = v5 + 1;
                v7 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v5 & v4) << 2));
                if (v7 != v6) continue;
                v8 = v1->f0x1a4_32;
                v9 = v5 == v8;
                v1->f0x1a4_32 = v9 ? v6 : v8;
                if (v9) {
                    v10 = (uint32_t)(v9 ? (uint64_t)v5 : (uint64_t)v8) & v4;
                    v11 = *(uint16_u *)(v1->f0x1b8_64 + (v10 << 1));
                    *(uint32_u *)(v1->f0x1b0_64 + (v10 << 2)) = v5 + v3;
                    sub_143949370(v1, v11);
                    v12 = v1->f0xe0_64 + 160;
                    *(uint32_u *)v12 = *(uint32_u *)v12 - 1;
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_143948d40(struct s_143948d40_0 *a1, int32_t a2)
{
    uint16_t v1, v6, v14, v57, v62, v64, v65, v75, v80, v92, v94;
    struct s_143948d40_33 *v2, *v22;
    bool v3, v34, v38, v44, v48, v49, v52, v58, v63, v71, v76, v81, v85, v90, v95, v101, v104, v109, v113;
    void *v4, *v9, *v25, *v28, *v41, *v45, *v98;
    uint64_t v5, v10, v13, v18, v20, v24, v26, v27, v29, v30, v31, v46, v60, v66, v67, v68, v69, v70,
        v79, v82, v83, v84, v87, v88, v89, v93, v96, v97, v102, v114;
    int32_t v7, v8, v115, v117;
    uint32_t v11, v12, v32, v33, v35, v36, v37, v39, v40, v47, v55, v56, v74, v86, v91, v99, v100, v103,
        v105, v107;
    struct s_143d72620_0 *v15;
    uint8_t v16, v17, v19, v23, v53, v54, v59, v61, v72, v73, v77, v78;
    struct s_144e7eea0_0 *v21, *v116;
    int64_t v42, v43, v50, v51, v106, v108, v110, v111, v112;
    uint8_t local_99;
    uint64_t local_98;
    uint8_t local_8a[50];
    uint8_t local_58[24];

    v1 = a1->f0x20_16;
    v2 = (struct s_143948d40_33 *)(uint64_t)(uint32_t)a2;
    v3 = v1 <= a2;
    v4 = *(ptr_u *)(v3 ? (uint64_t)&a1->f0x30_64 : (uint64_t)a1 + 24);
    v5 = (uint64_t)(a2 - (v3 ? (uint32_t)v1 : 0)) << 5;
    *(ptr_u *)&local_8a[10] = v4;
    v6 = *(uint16_u *)(v4 + v5 + 8);
    v7 = a1->f0x110_32;
    local_99 = v7 < 5;
    if (v6 == 0) {
        v8 = v1;
    } else {
        *(uint32_u *)&local_8a[18] = v7;
        v9 = (void *)*(uint64_t __seg_gs *)0x58;
        *(ptr_u *)&local_8a[42] = v2;
        *(uint64_u *)&local_8a[10] = *(uint64_u *)&local_8a[10] + v5;
        v10 = *(uint64_u *)v9;
        *(ptr_u *)&local_8a[34] = a1;
        *(uint32_u *)&local_8a[2] = v1;
        *(uint64_u *)&local_8a[26] = v10 + 5016;
        *(uint64_u *)&local_58[16] = v10 + 5008;
        v11 = 0;
        v8 = v1;
        v12 = v6;
        do {
            v13 = v11;
            v14 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)&local_8a[10] + (v13 << 1));
            *(uint16_u *)local_8a = v14;
            sub_14393ca10(local_58, v14);
            v15 = *(ptr_u *)local_58;
            if (v15 == NULL) {
                v16 = local_99;
            } else {
                v17 = v8 <= *(int32_u *)&local_8a[42];
                v18 = sub_143d72620(v15);
                v19 = (uint8_t)v18 | v17;
                if (v19 == 0) {
                    v20 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v14 >> 5) << 2);
                    *(uint32_u *)v20 = *(uint32_u *)v20 & rol32(0xfffffffe, (uint8_t)v14 & 0x1f);
                    sub_1450036f0(a1, v14);
                    v16 = 0;
                    v12 = v12 - 1;
                    v13 = v11 - 1;
                } else {
                    v16 = local_99;
                }
            }
            v21 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if ((((v21 == NULL) | v16) & 1) == 0) {
                sub_144e7eea0(v21, (uint32_t)(int16_t)a1->f0x192_16, local_8a, 1);
            }
            v22 = *(ptr_u *)local_58;
            if (v22 == NULL || *(uint8_t *)&local_58[9] != 1) goto continue_b74;
            *(uint32_u *)&local_8a[6] = v12;
            v23 = v22->f0x14c_16;
            v24 = rol64(0xfffffffffffffffe, v23 & 0x3f);
            v25 = *(ptr_u *)&local_8a[26];
            v26 = (uint32_t)v23 >> 6 << 3;
            v27 = *(uint64_u *)&local_58[16] + v26;
            *(uint64_u *)v27 = *(uint64_u *)v27 & v24;
            v28 = v25 + v26;
            *(uint64_u *)v28 = *(uint64_u *)v28 & v24;
            v29 = (uint8_t)v22->f0x14c_16;
            v30 = v29 * 24;
            v31 = v30 + (uint64_t)g_14a9b3708;
            v32 = *(uint32_u *)v31;
            for (;;) {
                v33 = *(uint32_u *)v31;
                v34 = v32 == v33;
                *(uint32_u *)v31 = v34 ? v32 & 0xfeffffff : v33;
                v35 = v34 ? (uint64_t)v32 : (uint64_t)v33;
                if (v32 != v33) {
                    v32 = v35;
                } else {
                    break;
                }
            }
            *(uint32_u *)&local_8a[22] = v13;
            if ((v35 & 0xff0000) == 0) {
                if ((v35 & 0xff00) != 0) {
                    v36 = *(uint32_u *)v31;
                    for (;;) {
                        v37 = *(uint32_u *)v31;
                        v38 = v36 == v37;
                        *(uint32_u *)v31 = v38 ? v36 & 0xffff00ff : v37;
                        v39 = v38 ? (uint64_t)v36 : (uint64_t)v37;
                        if (v36 != v37) {
                            v36 = v39;
                        } else {
                            break;
                        }
                    }
                    v40 = (v39 >> 8) & 0xff;
                    if (v40 != 0) {
                        v41 = (void *)g_14a9b3710 + v30;
                        v42 = *(uint64_u *)v41;
                        local_98 = v42;
                        for (;;) {
                            if (v42 < 0) {
                                if ((uint8_t)sub_1400062d0(v41, v40, &local_98) != 0) break;
                                v42 = local_98;
                            } else {
                                v43 = *(uint64_u *)v41;
                                v44 = v42 == v43;
                                *(uint64_u *)v41 = v44 ? v42 + ((uint64_t)v40 << 32) : (uint64_t)v43;
                                v42 = v44 ? v42 : v43;
                                if (local_98 == (uint64_t)v42) break;
                                local_98 = v42;
                            }
                        }
                    }
                }
            } else {
                v45 = (void *)g_14a9b3718 + v30;
                v46 = v35 & 0xfeffffff;
                for (;;) {
                    if (((uint32_t)v46 & 0xff0000) == 0) break;
                    v47 = *(uint32_u *)v31;
                    v48 = (uint32_t)v46 == v47;
                    *(uint32_u *)v31 = v48 ? (uint32_t)(v46 - 0x10000) : v47;
                    v49 = (uint32_t)v46 != v47;
                    if (v49) {
                        v46 = v48 ? (uint64_t)(uint32_t)v46 : (uint64_t)v47;
                    } else {
                        v50 = *(uint64_u *)v45;
                        for (;;) {
                            local_98 = v50;
                            for (;;) {
                                if (v50 > -1) {
                                    v51 = *(uint64_u *)v45;
                                    v52 = v50 == v51;
                                    *(uint64_u *)v45 = v52 ? v50 + 4294967296 : v51;
                                    v50 = v52 ? v50 : v51;
                                    if (local_98 == (uint64_t)v50) goto break_b24;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(v45, 1, &local_98) != 0) goto break_b24;
                                v50 = local_98;
                            }
                        }
                    }
                break_b24:
                    if (!v49) break;
                }
            }
            v53 = v22->f0x14d_8;
            v54 = v22->f0x14c_8;
            v55 = (uint64_t)v53 - 1;
            v56 = ((uint32_t)v53 << 8) | v54;
            v57 = v22->f0x14c_16;
            v58 = (uint16_t)v56 == v57;
            v22->f0x14c_16 = v58 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v55 == 0) | v54) | ((uint32_t)(uint8_t)v55 << 8)) : v57;
            v13 = *(uint32_u *)&local_8a[22];
            if (v58) {
                v59 = v55;
            } else {
                v60 = v58 ? (uint64_t)v56 : ((uint64_t)v56 & 0xffffffffffff0000) | v57;
                for (;;) {
                    v61 = (uint8_t)(v60 >> 8) - 1;
                    v62 = v22->f0x14c_16;
                    v63 = (uint16_t)v60 == v62;
                    v22->f0x14c_16 = v63 ? (uint16_t)(((uint8_t)(v60 >> 8) == 1 ? 255 : (uint32_t)v60 & 0xff) | ((uint32_t)v61 << 8)) : v62;
                    if ((uint16_t)v60 != v62) {
                        v60 = v63 ? v60 : (v60 & 0xffffffffffff0000) | v62;
                    } else {
                        v59 = v61;
                        break;
                    }
                }
            }
            v8 = *(uint32_u *)&local_8a[2];
            v12 = *(uint32_u *)&local_8a[6];
            if (v59 == 0) {
                v64 = *(uint16_u *)&g_14a9b3dac;
                v65 = *(uint16_u *)&g_14a9b3dae;
                v66 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v67 = v64;
                    *(uint16_u *)(g_14a9b3d20 + (v29 << 1)) = v64;
                    v68 = (uint32_t)v66;
                    v69 = (v67 << 32) | ((uint64_t)v65 << 48) | v68;
                    v70 = *(uint64_u *)&g_14a9b3da8;
                    v71 = v69 == v70;
                    *(uint64_u *)&g_14a9b3da8 = v71 ? (v67 << 48) | (v29 << 32) | v68 : v70;
                    v66 = v71 ? v69 : v70;
                    v64 = v66 >> 32;
                    v65 = v66 >> 48;
                } while (v69 != v70);
            }
            if (*(uint8_t *)&local_58[8] != 0) {
                a1 = *(ptr_u *)&local_8a[34];
                goto continue_b74;
            }
            v72 = v22->f0x14d_8;
            v73 = v22->f0x14c_8;
            v74 = ((uint32_t)v72 << 8) | v73;
            v75 = v22->f0x14c_16;
            v76 = (uint16_t)v74 == v75;
            v22->f0x14c_16 = v76 ? (uint16_t)(((uint32_t)(uint8_t)(v72 + 1) << 8) | v73) : v75;
            if (v76) {
                v77 = v72;
                v78 = v73;
            } else {
                v79 = v76 ? (uint64_t)v74 : ((uint64_t)v74 & 0xffffffffffff0000) | v75;
                for (;;) {
                    v80 = v22->f0x14c_16;
                    v81 = (uint16_t)v79 == v80;
                    v22->f0x14c_16 = v81 ? (uint16_t)((uint32_t)v79 + 256) : v80;
                    if ((uint16_t)v79 != v80) {
                        v79 = v81 ? v79 : (v79 & 0xffffffffffff0000) | v80;
                    } else {
                        break;
                    }
                }
                v77 = (uint32_t)v79 >> 8;
                v78 = v79;
            }
            if (v77 == 0) {
                for (;;) {
                continue_143949170:
                    v82 = *(uint64_u *)&g_14a9b3da8;
                    if ((uint16_t)(v82 >> 32) == 64) continue;
                    v83 = v82 >> 48;
                    v84 = *(uint64_u *)&g_14a9b3da8;
                    v85 = v82 == v84;
                    *(uint64_u *)&g_14a9b3da8 = v85 ? (uint32_t)(v82 + 1) | ((v83 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v83 << 1)) << 48)) : v84;
                    if (v85) {
                        v86 = v82 >> 32;
                    } else {
                        v87 = v85 ? v82 : v84;
                        for (;;) {
                            if ((uint16_t)(v87 >> 32) == 64) goto continue_143949170;
                            v88 = v87 >> 48;
                            v89 = *(uint64_u *)&g_14a9b3da8;
                            v90 = v87 == v89;
                            *(uint64_u *)&g_14a9b3da8 = v90 ? (uint32_t)(v87 + 1) | ((v88 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v88 << 1)) << 48)) : v89;
                            if (v87 != v89) {
                                v87 = v90 ? v87 : v89;
                            } else {
                                v86 = v87 >> 32;
                                break;
                            }
                        }
                    }
                    if ((uint8_t)v86 <= 63) break;
                }
                v91 = (uint8_t)v86;
                v92 = v91 | 0x100;
                v93 = (uint32_t)v78 | 0x100;
                for (;;) {
                    v94 = v22->f0x14c_16;
                    v95 = (uint16_t)v93 == v94;
                    v22->f0x14c_16 = v95 ? v92 : v94;
                    v93 = v95 ? v93 : (v93 & 0xffffffffffff0000) | v94;
                    if (v95) break;
                    v92 = ((uint32_t)v93 & 0xffffff00) | v91;
                }
                v78 = v86;
            } else {
                for (; v78 == 255; v78 = v22->f0x14c_16) {
                }
            }
            v96 = (uint64_t)v78 * 24;
            v97 = v96 + (uint64_t)g_14a9b3708;
            v98 = (void *)g_14a9b3710 + v96;
            v99 = *(uint32_u *)v97;
            for (;;) {
            continue_b58:
                if ((v99 & 0x1ff0000) == 0) {
                    v100 = *(uint32_u *)v97;
                    v101 = v99 == v100;
                    *(uint32_u *)v97 = v101 ? v99 + 1 : v100;
                    if (v99 == v100) break;
                    v99 = v101 ? (uint64_t)v99 : (uint64_t)v100;
                } else {
                    v102 = v99;
                    v103 = *(uint32_u *)v97;
                    v104 = v99 == v103;
                    *(uint32_u *)v97 = v104 ? v99 + 256 : v103;
                    if (v99 != v103) {
                        v99 = v104 ? v102 : (uint64_t)v103;
                        continue;
                    }
                    v105 = ((uint32_t)*(uint64_u *)v98 >> 7) & 0xffffff;
                    v106 = *(uint64_u *)v98;
                    v107 = v105;
                    while (v107 != 0) {
                        if (v106 < 4294967296) {
                            pause();
                            v106 = *(uint64_u *)v98;
                        } else {
                            v108 = *(uint64_u *)v98;
                            v109 = v106 == v108;
                            *(uint64_u *)v98 = v109 ? v106 + -4294967296 : v108;
                            v110 = v109 ? v106 : v108;
                            if (v106 == v110) {
                                v99 = v102;
                                goto continue_b58;
                            }
                            v106 = v110;
                        }
                        v107 = v107 - 1;
                    }
                    v111 = *(uint64_u *)v98;
                    do {
                        local_98 = v111;
                        for (; v111 <= 4294967295; v111 = local_98) {
                            if ((uint8_t)sub_140006180(v98, 1, &local_98) != 0) {
                                v99 = v102;
                                goto continue_b58;
                            }
                        }
                        v112 = *(uint64_u *)v98;
                        v113 = v111 == v112;
                        *(uint64_u *)v98 = v113 ? v111 + -4294967296 : v112;
                        v111 = v113 ? v111 : v112;
                    } while (local_98 != (uint64_t)v111);
                    v99 = v102;
                }
            }
            a1 = *(ptr_u *)&local_8a[34];
            v8 = *(uint32_u *)&local_8a[2];
            v12 = *(uint32_u *)&local_8a[6];
            v114 = *(uint64_u *)&local_8a[26] + ((uint64_t)((uint32_t)v78 >> 6) << 3);
            *(uint64_u *)v114 = *(uint64_u *)v114 | ((uint64_t)1 << (v78 & 0x3f));
        continue_b74:
            v115 = (uint32_t)v13 + 1;
            v11 = v115;
        } while ((int32_t)v11 < (int32_t)v12);
        v116 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v117 = *(uint32_u *)&local_8a[18];
        v2 = *(ptr_u *)&local_8a[42];
        if (v116 != NULL && v117 <= 4 && v12 != 0) {
            sub_144e7eea0(v116, (uint32_t)(int16_t)a1->f0x192_16, *(uint64_u *)*(uint64_u *)&local_8a[10], v12);
        }
    }
    if (v8 <= (int32_t)(uint64_t)v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)((uint32_t)(uint64_t)v2 - a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

void sub_143949370(struct s_143949370_0 *a1, int32_t a2)
{
    uint16_t v1, v5, v10, v48, v53, v55, v56, v66, v71, v83, v85;
    uint64_t v2, v4, v8, v9, v15, v17, v18, v20, v21, v22, v37, v51, v57, v58, v59, v60, v61, v70, v73,
        v74, v75, v78, v79, v80, v84, v87, v88, v93, v105;
    bool v3, v25, v29, v35, v39, v40, v43, v49, v54, v62, v67, v72, v76, v81, v86, v92, v95, v100, v104;
    int32_t v6;
    void *v7, *v16, *v19, *v32, *v36, *v89;
    struct s_143d72620_0 *v11;
    struct s_144e7eea0_0 *v12, *v106;
    struct s_143949370_33 *v13;
    uint8_t v14, v44, v45, v50, v52, v63, v64, v68, v69;
    uint32_t v23, v24, v26, v27, v28, v30, v31, v38, v46, v47, v65, v77, v82, v90, v91, v94, v96, v98;
    int64_t v33, v34, v41, v42, v97, v99, v101, v102, v103, v107;
    uint64_t local_a0;
    uint8_t local_96[30];
    uint8_t local_78[56];

    v1 = a1->f0x20_16;
    v2 = (uint32_t)a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v3 ? (uint64_t)&a1->f0x30_64 : (uint64_t)a1 + 24) + ((uint64_t)(a2 - (v3 ? (uint32_t)v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (v5 == 0) {
        v6 = v1;
    } else {
        v7 = (void *)*(uint64_t __seg_gs *)0x58;
        *(uint32_u *)&local_96[6] = a1->f0x110_32;
        v8 = *(uint64_u *)v7;
        *(uint32_u *)&local_96[10] = v5;
        *(uint64_u *)&local_78[24] = v2;
        *(ptr_u *)&local_96[22] = a1;
        *(uint32_u *)&local_96[2] = v1;
        *(uint64_u *)&local_78[40] = v4;
        *(uint64_u *)&local_78[16] = v8 + 5008;
        *(uint64_u *)&local_96[14] = v8 + 5016;
        *(uint64_u *)&local_78[32] = v5;
        v9 = 0;
        v6 = v1;
        do {
            v10 = *(uint16_u *)(*(uint64_u *)v4 + (v9 << 1));
            *(uint64_u *)&local_78[48] = v9;
            *(uint16_u *)local_96 = v10;
            sub_14393ca10(local_78, v10);
            v11 = *(ptr_u *)local_78;
            if (v11 != NULL) {
                if (((uint8_t)sub_143d72620(v11) | (v6 <= (int32_t)v2)) == 0) {
                    sub_140054d50(a1, v10, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                }
            }
            v12 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v12 == NULL) | (*(int32_u *)&local_96[6] < 5)) == 0) {
                sub_144e7eea0(v12, (uint32_t)(int16_t)a1->f0x192_16, local_96, 1);
            }
            v13 = *(ptr_u *)local_78;
            if (v13 == NULL || *(uint8_t *)&local_78[9] != 1) goto continue_b74;
            v14 = v13->f0x14c_16;
            v15 = rol64(0xfffffffffffffffe, v14 & 0x3f);
            v16 = *(ptr_u *)&local_96[14];
            v17 = (uint32_t)v14 >> 6 << 3;
            v18 = *(uint64_u *)&local_78[16] + v17;
            *(uint64_u *)v18 = *(uint64_u *)v18 & v15;
            v19 = v16 + v17;
            *(uint64_u *)v19 = *(uint64_u *)v19 & v15;
            v20 = (uint8_t)v13->f0x14c_16;
            v21 = v20 * 24;
            v22 = v21 + (uint64_t)g_14a9b3708;
            v23 = *(uint32_u *)v22;
            for (;;) {
                v24 = *(uint32_u *)v22;
                v25 = v23 == v24;
                *(uint32_u *)v22 = v25 ? v23 & 0xfeffffff : v24;
                v26 = v25 ? (uint64_t)v23 : (uint64_t)v24;
                if (v23 != v24) {
                    v23 = v26;
                } else {
                    break;
                }
            }
            if ((v26 & 0xff0000) == 0) {
                if ((v26 & 0xff00) != 0) {
                    v27 = *(uint32_u *)v22;
                    for (;;) {
                        v28 = *(uint32_u *)v22;
                        v29 = v27 == v28;
                        *(uint32_u *)v22 = v29 ? v27 & 0xffff00ff : v28;
                        v30 = v29 ? (uint64_t)v27 : (uint64_t)v28;
                        if (v27 != v28) {
                            v27 = v30;
                        } else {
                            break;
                        }
                    }
                    v31 = (v30 >> 8) & 0xff;
                    if (v31 != 0) {
                        v32 = (void *)g_14a9b3710 + v21;
                        v33 = *(uint64_u *)v32;
                        local_a0 = v33;
                        for (;;) {
                            if (v33 < 0) {
                                if ((uint8_t)sub_1400062d0(v32, v31, &local_a0) != 0) break;
                                v33 = local_a0;
                            } else {
                                v34 = *(uint64_u *)v32;
                                v35 = v33 == v34;
                                *(uint64_u *)v32 = v35 ? v33 + ((uint64_t)v31 << 32) : (uint64_t)v34;
                                v33 = v35 ? v33 : v34;
                                if (local_a0 == (uint64_t)v33) break;
                                local_a0 = v33;
                            }
                        }
                    }
                }
            } else {
                v36 = (void *)g_14a9b3718 + v21;
                v37 = v26 & 0xfeffffff;
                for (;;) {
                    if (((uint32_t)v37 & 0xff0000) == 0) break;
                    v38 = *(uint32_u *)v22;
                    v39 = (uint32_t)v37 == v38;
                    *(uint32_u *)v22 = v39 ? (uint32_t)(v37 - 0x10000) : v38;
                    v40 = (uint32_t)v37 != v38;
                    if (v40) {
                        v37 = v39 ? (uint64_t)(uint32_t)v37 : (uint64_t)v38;
                    } else {
                        v41 = *(uint64_u *)v36;
                        for (;;) {
                            local_a0 = v41;
                            for (;;) {
                                if (v41 > -1) {
                                    v42 = *(uint64_u *)v36;
                                    v43 = v41 == v42;
                                    *(uint64_u *)v36 = v43 ? v41 + 4294967296 : v42;
                                    v41 = v43 ? v41 : v42;
                                    if (local_a0 == (uint64_t)v41) goto break_b23;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(v36, 1, &local_a0) != 0) goto break_b23;
                                v41 = local_a0;
                            }
                        }
                    }
                break_b23:
                    if (!v40) break;
                }
            }
            v44 = v13->f0x14d_8;
            v45 = v13->f0x14c_8;
            v46 = (uint64_t)v44 - 1;
            v47 = ((uint32_t)v44 << 8) | v45;
            v48 = v13->f0x14c_16;
            v49 = (uint16_t)v47 == v48;
            v13->f0x14c_16 = v49 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v46 == 0) | v45) | ((uint32_t)(uint8_t)v46 << 8)) : v48;
            if (v49) {
                v50 = v46;
            } else {
                v51 = v49 ? (uint64_t)v47 : ((uint64_t)v47 & 0xffffffffffff0000) | v48;
                for (;;) {
                    v52 = (uint8_t)(v51 >> 8) - 1;
                    v53 = v13->f0x14c_16;
                    v54 = (uint16_t)v51 == v53;
                    v13->f0x14c_16 = v54 ? (uint16_t)(((uint8_t)(v51 >> 8) == 1 ? 255 : (uint32_t)v51 & 0xff) | ((uint32_t)v52 << 8)) : v53;
                    if ((uint16_t)v51 != v53) {
                        v51 = v54 ? v51 : (v51 & 0xffffffffffff0000) | v53;
                    } else {
                        v50 = v52;
                        break;
                    }
                }
            }
            v2 = *(uint64_u *)&local_78[24];
            a1 = *(ptr_u *)&local_96[22];
            v6 = *(uint32_u *)&local_96[2];
            if (v50 == 0) {
                v55 = *(uint16_u *)&g_14a9b3dac;
                v56 = *(uint16_u *)&g_14a9b3dae;
                v57 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v58 = v55;
                    *(uint16_u *)(g_14a9b3d20 + (v20 << 1)) = v55;
                    v59 = (uint32_t)v57;
                    v60 = (v58 << 32) | ((uint64_t)v56 << 48) | v59;
                    v61 = *(uint64_u *)&g_14a9b3da8;
                    v62 = v60 == v61;
                    *(uint64_u *)&g_14a9b3da8 = v62 ? (v58 << 48) | (v20 << 32) | v59 : v61;
                    v57 = v62 ? v60 : v61;
                    v55 = v57 >> 32;
                    v56 = v57 >> 48;
                } while (v60 != v61);
            }
            if (*(uint8_t *)&local_78[8] != 0) goto continue_b74;
            v63 = v13->f0x14d_8;
            v64 = v13->f0x14c_8;
            v65 = ((uint32_t)v63 << 8) | v64;
            v66 = v13->f0x14c_16;
            v67 = (uint16_t)v65 == v66;
            v13->f0x14c_16 = v67 ? (uint16_t)(((uint32_t)(uint8_t)(v63 + 1) << 8) | v64) : v66;
            if (v67) {
                v68 = v63;
                v69 = v64;
            } else {
                v70 = v67 ? (uint64_t)v65 : ((uint64_t)v65 & 0xffffffffffff0000) | v66;
                for (;;) {
                    v71 = v13->f0x14c_16;
                    v72 = (uint16_t)v70 == v71;
                    v13->f0x14c_16 = v72 ? (uint16_t)((uint32_t)v70 + 256) : v71;
                    if ((uint16_t)v70 != v71) {
                        v70 = v72 ? v70 : (v70 & 0xffffffffffff0000) | v71;
                    } else {
                        break;
                    }
                }
                v68 = (uint32_t)v70 >> 8;
                v69 = v70;
            }
            if (v68 == 0) {
                for (;;) {
                continue_143949760:
                    v73 = *(uint64_u *)&g_14a9b3da8;
                    if ((uint16_t)(v73 >> 32) == 64) continue;
                    v74 = v73 >> 48;
                    v75 = *(uint64_u *)&g_14a9b3da8;
                    v76 = v73 == v75;
                    *(uint64_u *)&g_14a9b3da8 = v76 ? (uint32_t)(v73 + 1) | ((v74 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v74 << 1)) << 48)) : v75;
                    if (v76) {
                        v77 = v73 >> 32;
                    } else {
                        v78 = v76 ? v73 : v75;
                        for (;;) {
                            if ((uint16_t)(v78 >> 32) == 64) goto continue_143949760;
                            v79 = v78 >> 48;
                            v80 = *(uint64_u *)&g_14a9b3da8;
                            v81 = v78 == v80;
                            *(uint64_u *)&g_14a9b3da8 = v81 ? (uint32_t)(v78 + 1) | ((v79 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v79 << 1)) << 48)) : v80;
                            if (v78 != v80) {
                                v78 = v81 ? v78 : v80;
                            } else {
                                v77 = v78 >> 32;
                                break;
                            }
                        }
                    }
                    if ((uint8_t)v77 <= 63) break;
                }
                v82 = (uint8_t)v77;
                v83 = v82 | 0x100;
                v84 = (uint32_t)v69 | 0x100;
                for (;;) {
                    v85 = v13->f0x14c_16;
                    v86 = (uint16_t)v84 == v85;
                    v13->f0x14c_16 = v86 ? v83 : v85;
                    v84 = v86 ? v84 : (v84 & 0xffffffffffff0000) | v85;
                    if (v86) break;
                    v83 = ((uint32_t)v84 & 0xffffff00) | v82;
                }
                v69 = v77;
            } else {
                for (; v69 == 255; v69 = v13->f0x14c_16) {
                }
            }
            v87 = (uint64_t)v69 * 24;
            v88 = v87 + (uint64_t)g_14a9b3708;
            v89 = (void *)g_14a9b3710 + v87;
            v90 = *(uint32_u *)v88;
            for (;;) {
                if ((v90 & 0x1ff0000) == 0) {
                    v91 = *(uint32_u *)v88;
                    v92 = v90 == v91;
                    *(uint32_u *)v88 = v92 ? v90 + 1 : v91;
                    if (v90 == v91) break;
                    v90 = v92 ? (uint64_t)v90 : (uint64_t)v91;
                } else {
                    v93 = v90;
                    v94 = *(uint32_u *)v88;
                    v95 = v90 == v94;
                    *(uint32_u *)v88 = v95 ? v90 + 256 : v94;
                    if (v90 != v94) {
                        v90 = v95 ? v93 : (uint64_t)v94;
                        continue;
                    }
                    v96 = ((uint32_t)*(uint64_u *)v89 >> 7) & 0xffffff;
                    v97 = *(uint64_u *)v89;
                    v98 = v96;
                    while (v98 != 0) {
                        if (v97 < 4294967296) {
                            pause();
                            v97 = *(uint64_u *)v89;
                        } else {
                            v99 = *(uint64_u *)v89;
                            v100 = v97 == v99;
                            *(uint64_u *)v89 = v100 ? v97 + -4294967296 : v99;
                            v101 = v100 ? v97 : v99;
                            if (v97 == v101) goto L_b73;
                            v97 = v101;
                        }
                        v98 = v98 - 1;
                    }
                    v102 = *(uint64_u *)v89;
                    do {
                        local_a0 = v102;
                        for (; v102 <= 4294967295; v102 = local_a0) {
                            if ((uint8_t)sub_140006180(v89, 1, &local_a0) != 0) goto L_b73;
                        }
                        v103 = *(uint64_u *)v89;
                        v104 = v102 == v103;
                        *(uint64_u *)v89 = v104 ? v102 + -4294967296 : v103;
                        v102 = v104 ? v102 : v103;
                    } while (local_a0 != (uint64_t)v102);
                L_b73:
                    v90 = v93;
                }
            }
            a1 = *(ptr_u *)&local_96[22];
            v6 = *(uint32_u *)&local_96[2];
            v105 = *(uint64_u *)&local_96[14] + ((uint64_t)((uint32_t)v69 >> 6) << 3);
            *(uint64_u *)v105 = *(uint64_u *)v105 | ((uint64_t)1 << (v69 & 0x3f));
        continue_b74:
            v4 = *(uint64_u *)&local_78[40];
            v9 = *(uint64_u *)&local_78[48] + 1;
        } while (v9 != *(uint64_u *)&local_78[32]);
        v106 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v107 = *(uint32_u *)&local_96[10];
        if (((v106 != NULL) & (*(int32_u *)&local_96[6] < 5)) != 0) {
            sub_144e7eea0(v106, (uint32_t)(int16_t)a1->f0x192_16, *(uint64_u *)v4, v107);
        }
    }
    if (v6 <= (int32_t)v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)((uint32_t)v2 - a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}
