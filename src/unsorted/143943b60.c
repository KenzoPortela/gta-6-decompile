#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143943b60.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140004380.h"
#include "unsorted/140006180.h"
#include "unsorted/140007210.h"
#include "unsorted/140038eb0.h"
#include "unsorted/14003aff0.h"
#include "unsorted/140054d50.h"
#include "unsorted/14005bce0.h"
#include "unsorted/140069300.h"
#include "unsorted/1401167b0.h"
#include "unsorted/14013fff0.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/1421c7200.h"
#include "unsorted/14256fe80.h"
#include "unsorted/143943540.h"
#include "unsorted/143d50e20.h"
#include "unsorted/144e6a3a0.h"
#include "unsorted/144e7eea0.h"
#include "unsorted/145003180.h"
#include "unsorted/14500f790.h"
#include "unsorted/1453c3ab0.h"

int32_t sub_143943b60(void *a1)
{
    uint64_t rdi;
    struct s_143943b60_32 *v1;
    uint32_t v2, v4, v7, v18, v21, v24;
    struct s_143943b60_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v23;
    struct s_143943b60_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17;
    int32_t v20, v22;
    struct s_143943b60_35 *v25;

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
    v3 = (struct s_143943b60_34 *)v1->f0x138_64;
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
        v9 = (struct s_143943b60_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(v11 + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143943df0;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v12 = (struct s_143943b60_36 *)v1->f0xe0_64;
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
                    sub_143943ef0(v1, v17);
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
                    sub_143943ef0(v1, v24);
                }
                v23 = v23 + 32;
                v24 = v24 + 1;
            } while ((uint64_t)((int64_t)v22 << 5) != v23);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(v1->f0xb0_64, 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v25 = (struct s_143943b60_35 *)v1->f0x140_64;
        if (v25 != NULL) {
            ((fn_t)v25->f0x50_64)(((uint64_t)v25 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143943df0(struct s_143943df0_0 *a1, struct s_143943df0_1 *a2)
{
    struct s_143943df0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8;
    bool v9;
    uint64_t v10, v12;
    uint16_t v11;

    v1 = (struct s_143943df0_32 *)a1->f0x8_64;
    sub_143944520(v1, a2->f0x20_32);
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
                    sub_143944520(v1, v11);
                    v12 = v1->f0xe0_64 + 160;
                    *(uint32_u *)v12 = *(uint32_u *)v12 - 1;
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_143943ef0(struct s_143943ef0_0 *a1, int32_t a2)
{
    uint16_t v1, v6, v14, v57, v62, v64, v65, v75, v80, v92, v94;
    struct s_143943ef0_33 *v2, *v22;
    bool v3, v34, v38, v44, v48, v49, v52, v58, v63, v71, v76, v81, v85, v90, v95, v101, v104, v109, v113;
    void *v4, *v9, *v25, *v28, *v41, *v45, *v98;
    uint64_t v5, v10, v13, v18, v20, v24, v26, v27, v29, v30, v31, v46, v60, v66, v67, v68, v69, v70,
        v79, v82, v83, v84, v87, v88, v89, v93, v96, v97, v102, v114;
    int32_t v7, v8, v115, v117;
    uint32_t v11, v12, v32, v33, v35, v36, v37, v39, v40, v47, v55, v56, v74, v86, v91, v99, v100, v103,
        v105, v107;
    struct s_143d50e20_0 *v15;
    uint8_t v16, v17, v19, v23, v53, v54, v59, v61, v72, v73, v77, v78;
    struct s_144e7eea0_0 *v21, *v116;
    int64_t v42, v43, v50, v51, v106, v108, v110, v111, v112;
    uint8_t local_99;
    uint64_t local_98;
    uint8_t local_8a[50];
    uint8_t local_58[24];

    v1 = a1->f0x20_16;
    v2 = (struct s_143943ef0_33 *)(uint64_t)(uint32_t)a2;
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
            sub_143943540(local_58, v14);
            v15 = *(ptr_u *)local_58;
            if (v15 == NULL) {
                v16 = local_99;
            } else {
                v17 = v8 <= *(int32_u *)&local_8a[42];
                ((__regs_t (*)(FD_ANYARGS))sub_143d50e20)(v15,   &v18);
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
            v23 = v22->f0x214_16;
            v24 = rol64(0xfffffffffffffffe, v23 & 0x3f);
            v25 = *(ptr_u *)&local_8a[26];
            v26 = (uint32_t)v23 >> 6 << 3;
            v27 = *(uint64_u *)&local_58[16] + v26;
            *(uint64_u *)v27 = *(uint64_u *)v27 & v24;
            v28 = v25 + v26;
            *(uint64_u *)v28 = *(uint64_u *)v28 & v24;
            v29 = (uint8_t)v22->f0x214_16;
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
            v53 = v22->f0x215_8;
            v54 = v22->f0x214_8;
            v55 = (uint64_t)v53 - 1;
            v56 = ((uint32_t)v53 << 8) | v54;
            v57 = v22->f0x214_16;
            v58 = (uint16_t)v56 == v57;
            v22->f0x214_16 = v58 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v55 == 0) | v54) | ((uint32_t)(uint8_t)v55 << 8)) : v57;
            v13 = *(uint32_u *)&local_8a[22];
            if (v58) {
                v59 = v55;
            } else {
                v60 = v58 ? (uint64_t)v56 : ((uint64_t)v56 & 0xffffffffffff0000) | v57;
                for (;;) {
                    v61 = (uint8_t)(v60 >> 8) - 1;
                    v62 = v22->f0x214_16;
                    v63 = (uint16_t)v60 == v62;
                    v22->f0x214_16 = v63 ? (uint16_t)(((uint8_t)(v60 >> 8) == 1 ? 255 : (uint32_t)v60 & 0xff) | ((uint32_t)v61 << 8)) : v62;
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
            v72 = v22->f0x215_8;
            v73 = v22->f0x214_8;
            v74 = ((uint32_t)v72 << 8) | v73;
            v75 = v22->f0x214_16;
            v76 = (uint16_t)v74 == v75;
            v22->f0x214_16 = v76 ? (uint16_t)(((uint32_t)(uint8_t)(v72 + 1) << 8) | v73) : v75;
            if (v76) {
                v77 = v72;
                v78 = v73;
            } else {
                v79 = v76 ? (uint64_t)v74 : ((uint64_t)v74 & 0xffffffffffff0000) | v75;
                for (;;) {
                    v80 = v22->f0x214_16;
                    v81 = (uint16_t)v79 == v80;
                    v22->f0x214_16 = v81 ? (uint16_t)((uint32_t)v79 + 256) : v80;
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
                continue_143944320:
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
                            if ((uint16_t)(v87 >> 32) == 64) goto continue_143944320;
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
                    v94 = v22->f0x214_16;
                    v95 = (uint16_t)v93 == v94;
                    v22->f0x214_16 = v95 ? v92 : v94;
                    v93 = v95 ? v93 : (v93 & 0xffffffffffff0000) | v94;
                    if (v95) break;
                    v92 = ((uint32_t)v93 & 0xffffff00) | v91;
                }
                v78 = v86;
            } else {
                for (; v78 == 255; v78 = v22->f0x214_16) {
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

void sub_143944520(struct s_143944520_0 *a1, int32_t a2)
{
    uint16_t v1, v5, v10, v49, v54, v56, v57, v67, v72, v84, v86;
    uint64_t v2, v4, v8, v9, v12, v16, v18, v19, v21, v22, v23, v38, v52, v58, v59, v60, v61, v62, v71,
        v74, v75, v76, v79, v80, v81, v85, v88, v89, v94, v106;
    bool v3, v26, v30, v36, v40, v41, v44, v50, v55, v63, v68, v73, v77, v82, v87, v93, v96, v101, v105;
    int32_t v6;
    void *v7, *v17, *v20, *v33, *v37, *v90;
    struct s_143d50e20_0 *v11;
    struct s_144e7eea0_0 *v13, *v107;
    struct s_143944520_33 *v14;
    uint8_t v15, v45, v46, v51, v53, v64, v65, v69, v70;
    uint32_t v24, v25, v27, v28, v29, v31, v32, v39, v47, v48, v66, v78, v83, v91, v92, v95, v97, v99;
    int64_t v34, v35, v42, v43, v98, v100, v102, v103, v104, v108;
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
            sub_143943540(local_78, v10);
            v11 = *(ptr_u *)local_78;
            if (v11 != NULL) {
                ((__regs_t (*)(FD_ANYARGS))sub_143d50e20)(v11,   &v12);
                if (((uint8_t)v12 | (v6 <= (int32_t)v2)) == 0) {
                    sub_140054d50(a1, v10, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                }
            }
            v13 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v13 == NULL) | (*(int32_u *)&local_96[6] < 5)) == 0) {
                sub_144e7eea0(v13, (uint32_t)(int16_t)a1->f0x192_16, local_96, 1);
            }
            v14 = *(ptr_u *)local_78;
            if (v14 == NULL || *(uint8_t *)&local_78[9] != 1) goto continue_b74;
            v15 = v14->f0x214_16;
            v16 = rol64(0xfffffffffffffffe, v15 & 0x3f);
            v17 = *(ptr_u *)&local_96[14];
            v18 = (uint32_t)v15 >> 6 << 3;
            v19 = *(uint64_u *)&local_78[16] + v18;
            *(uint64_u *)v19 = *(uint64_u *)v19 & v16;
            v20 = v17 + v18;
            *(uint64_u *)v20 = *(uint64_u *)v20 & v16;
            v21 = (uint8_t)v14->f0x214_16;
            v22 = v21 * 24;
            v23 = v22 + (uint64_t)g_14a9b3708;
            v24 = *(uint32_u *)v23;
            for (;;) {
                v25 = *(uint32_u *)v23;
                v26 = v24 == v25;
                *(uint32_u *)v23 = v26 ? v24 & 0xfeffffff : v25;
                v27 = v26 ? (uint64_t)v24 : (uint64_t)v25;
                if (v24 != v25) {
                    v24 = v27;
                } else {
                    break;
                }
            }
            if ((v27 & 0xff0000) == 0) {
                if ((v27 & 0xff00) != 0) {
                    v28 = *(uint32_u *)v23;
                    for (;;) {
                        v29 = *(uint32_u *)v23;
                        v30 = v28 == v29;
                        *(uint32_u *)v23 = v30 ? v28 & 0xffff00ff : v29;
                        v31 = v30 ? (uint64_t)v28 : (uint64_t)v29;
                        if (v28 != v29) {
                            v28 = v31;
                        } else {
                            break;
                        }
                    }
                    v32 = (v31 >> 8) & 0xff;
                    if (v32 != 0) {
                        v33 = (void *)g_14a9b3710 + v22;
                        v34 = *(uint64_u *)v33;
                        local_a0 = v34;
                        for (;;) {
                            if (v34 < 0) {
                                if ((uint8_t)sub_1400062d0(v33, v32, &local_a0) != 0) break;
                                v34 = local_a0;
                            } else {
                                v35 = *(uint64_u *)v33;
                                v36 = v34 == v35;
                                *(uint64_u *)v33 = v36 ? v34 + ((uint64_t)v32 << 32) : (uint64_t)v35;
                                v34 = v36 ? v34 : v35;
                                if (local_a0 == (uint64_t)v34) break;
                                local_a0 = v34;
                            }
                        }
                    }
                }
            } else {
                v37 = (void *)g_14a9b3718 + v22;
                v38 = v27 & 0xfeffffff;
                for (;;) {
                    if (((uint32_t)v38 & 0xff0000) == 0) break;
                    v39 = *(uint32_u *)v23;
                    v40 = (uint32_t)v38 == v39;
                    *(uint32_u *)v23 = v40 ? (uint32_t)(v38 - 0x10000) : v39;
                    v41 = (uint32_t)v38 != v39;
                    if (v41) {
                        v38 = v40 ? (uint64_t)(uint32_t)v38 : (uint64_t)v39;
                    } else {
                        v42 = *(uint64_u *)v37;
                        for (;;) {
                            local_a0 = v42;
                            for (;;) {
                                if (v42 > -1) {
                                    v43 = *(uint64_u *)v37;
                                    v44 = v42 == v43;
                                    *(uint64_u *)v37 = v44 ? v42 + 4294967296 : v43;
                                    v42 = v44 ? v42 : v43;
                                    if (local_a0 == (uint64_t)v42) goto break_b23;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(v37, 1, &local_a0) != 0) goto break_b23;
                                v42 = local_a0;
                            }
                        }
                    }
                break_b23:
                    if (!v41) break;
                }
            }
            v45 = v14->f0x215_8;
            v46 = v14->f0x214_8;
            v47 = (uint64_t)v45 - 1;
            v48 = ((uint32_t)v45 << 8) | v46;
            v49 = v14->f0x214_16;
            v50 = (uint16_t)v48 == v49;
            v14->f0x214_16 = v50 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v47 == 0) | v46) | ((uint32_t)(uint8_t)v47 << 8)) : v49;
            if (v50) {
                v51 = v47;
            } else {
                v52 = v50 ? (uint64_t)v48 : ((uint64_t)v48 & 0xffffffffffff0000) | v49;
                for (;;) {
                    v53 = (uint8_t)(v52 >> 8) - 1;
                    v54 = v14->f0x214_16;
                    v55 = (uint16_t)v52 == v54;
                    v14->f0x214_16 = v55 ? (uint16_t)(((uint8_t)(v52 >> 8) == 1 ? 255 : (uint32_t)v52 & 0xff) | ((uint32_t)v53 << 8)) : v54;
                    if ((uint16_t)v52 != v54) {
                        v52 = v55 ? v52 : (v52 & 0xffffffffffff0000) | v54;
                    } else {
                        v51 = v53;
                        break;
                    }
                }
            }
            v2 = *(uint64_u *)&local_78[24];
            a1 = *(ptr_u *)&local_96[22];
            v6 = *(uint32_u *)&local_96[2];
            if (v51 == 0) {
                v56 = *(uint16_u *)&g_14a9b3dac;
                v57 = *(uint16_u *)&g_14a9b3dae;
                v58 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v59 = v56;
                    *(uint16_u *)(g_14a9b3d20 + (v21 << 1)) = v56;
                    v60 = (uint32_t)v58;
                    v61 = (v59 << 32) | ((uint64_t)v57 << 48) | v60;
                    v62 = *(uint64_u *)&g_14a9b3da8;
                    v63 = v61 == v62;
                    *(uint64_u *)&g_14a9b3da8 = v63 ? (v59 << 48) | (v21 << 32) | v60 : v62;
                    v58 = v63 ? v61 : v62;
                    v56 = v58 >> 32;
                    v57 = v58 >> 48;
                } while (v61 != v62);
            }
            if (*(uint8_t *)&local_78[8] != 0) goto continue_b74;
            v64 = v14->f0x215_8;
            v65 = v14->f0x214_8;
            v66 = ((uint32_t)v64 << 8) | v65;
            v67 = v14->f0x214_16;
            v68 = (uint16_t)v66 == v67;
            v14->f0x214_16 = v68 ? (uint16_t)(((uint32_t)(uint8_t)(v64 + 1) << 8) | v65) : v67;
            if (v68) {
                v69 = v64;
                v70 = v65;
            } else {
                v71 = v68 ? (uint64_t)v66 : ((uint64_t)v66 & 0xffffffffffff0000) | v67;
                for (;;) {
                    v72 = v14->f0x214_16;
                    v73 = (uint16_t)v71 == v72;
                    v14->f0x214_16 = v73 ? (uint16_t)((uint32_t)v71 + 256) : v72;
                    if ((uint16_t)v71 != v72) {
                        v71 = v73 ? v71 : (v71 & 0xffffffffffff0000) | v72;
                    } else {
                        break;
                    }
                }
                v69 = (uint32_t)v71 >> 8;
                v70 = v71;
            }
            if (v69 == 0) {
                for (;;) {
                continue_143944910:
                    v74 = *(uint64_u *)&g_14a9b3da8;
                    if ((uint16_t)(v74 >> 32) == 64) continue;
                    v75 = v74 >> 48;
                    v76 = *(uint64_u *)&g_14a9b3da8;
                    v77 = v74 == v76;
                    *(uint64_u *)&g_14a9b3da8 = v77 ? (uint32_t)(v74 + 1) | ((v75 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v75 << 1)) << 48)) : v76;
                    if (v77) {
                        v78 = v74 >> 32;
                    } else {
                        v79 = v77 ? v74 : v76;
                        for (;;) {
                            if ((uint16_t)(v79 >> 32) == 64) goto continue_143944910;
                            v80 = v79 >> 48;
                            v81 = *(uint64_u *)&g_14a9b3da8;
                            v82 = v79 == v81;
                            *(uint64_u *)&g_14a9b3da8 = v82 ? (uint32_t)(v79 + 1) | ((v80 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v80 << 1)) << 48)) : v81;
                            if (v79 != v81) {
                                v79 = v82 ? v79 : v81;
                            } else {
                                v78 = v79 >> 32;
                                break;
                            }
                        }
                    }
                    if ((uint8_t)v78 <= 63) break;
                }
                v83 = (uint8_t)v78;
                v84 = v83 | 0x100;
                v85 = (uint32_t)v70 | 0x100;
                for (;;) {
                    v86 = v14->f0x214_16;
                    v87 = (uint16_t)v85 == v86;
                    v14->f0x214_16 = v87 ? v84 : v86;
                    v85 = v87 ? v85 : (v85 & 0xffffffffffff0000) | v86;
                    if (v87) break;
                    v84 = ((uint32_t)v85 & 0xffffff00) | v83;
                }
                v70 = v78;
            } else {
                for (; v70 == 255; v70 = v14->f0x214_16) {
                }
            }
            v88 = (uint64_t)v70 * 24;
            v89 = v88 + (uint64_t)g_14a9b3708;
            v90 = (void *)g_14a9b3710 + v88;
            v91 = *(uint32_u *)v89;
            for (;;) {
                if ((v91 & 0x1ff0000) == 0) {
                    v92 = *(uint32_u *)v89;
                    v93 = v91 == v92;
                    *(uint32_u *)v89 = v93 ? v91 + 1 : v92;
                    if (v91 == v92) break;
                    v91 = v93 ? (uint64_t)v91 : (uint64_t)v92;
                } else {
                    v94 = v91;
                    v95 = *(uint32_u *)v89;
                    v96 = v91 == v95;
                    *(uint32_u *)v89 = v96 ? v91 + 256 : v95;
                    if (v91 != v95) {
                        v91 = v96 ? v94 : (uint64_t)v95;
                        continue;
                    }
                    v97 = ((uint32_t)*(uint64_u *)v90 >> 7) & 0xffffff;
                    v98 = *(uint64_u *)v90;
                    v99 = v97;
                    while (v99 != 0) {
                        if (v98 < 4294967296) {
                            pause();
                            v98 = *(uint64_u *)v90;
                        } else {
                            v100 = *(uint64_u *)v90;
                            v101 = v98 == v100;
                            *(uint64_u *)v90 = v101 ? v98 + -4294967296 : v100;
                            v102 = v101 ? v98 : v100;
                            if (v98 == v102) goto L_b73;
                            v98 = v102;
                        }
                        v99 = v99 - 1;
                    }
                    v103 = *(uint64_u *)v90;
                    do {
                        local_a0 = v103;
                        for (; v103 <= 4294967295; v103 = local_a0) {
                            if ((uint8_t)sub_140006180(v90, 1, &local_a0) != 0) goto L_b73;
                        }
                        v104 = *(uint64_u *)v90;
                        v105 = v103 == v104;
                        *(uint64_u *)v90 = v105 ? v103 + -4294967296 : v104;
                        v103 = v105 ? v103 : v104;
                    } while (local_a0 != (uint64_t)v103);
                L_b73:
                    v91 = v94;
                }
            }
            a1 = *(ptr_u *)&local_96[22];
            v6 = *(uint32_u *)&local_96[2];
            v106 = *(uint64_u *)&local_96[14] + ((uint64_t)((uint32_t)v70 >> 6) << 3);
            *(uint64_u *)v106 = *(uint64_u *)v106 | ((uint64_t)1 << (v70 & 0x3f));
        continue_b74:
            v4 = *(uint64_u *)&local_78[40];
            v9 = *(uint64_u *)&local_78[48] + 1;
        } while (v9 != *(uint64_u *)&local_78[32]);
        v107 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v108 = *(uint32_u *)&local_96[10];
        if (((v107 != NULL) & (*(int32_u *)&local_96[6] < 5)) != 0) {
            sub_144e7eea0(v107, (uint32_t)(int16_t)a1->f0x192_16, *(uint64_u *)v4, v108);
        }
    }
    if (v6 <= (int32_t)v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)((uint32_t)v2 - a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}
