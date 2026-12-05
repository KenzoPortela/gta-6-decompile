#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143931c10.h"
#include "unsorted/140001000.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140004380.h"
#include "unsorted/140006180.h"
#include "unsorted/140006c10.h"
#include "unsorted/140038eb0.h"
#include "unsorted/14003aff0.h"
#include "unsorted/140040120.h"
#include "unsorted/140054d50.h"
#include "unsorted/14005bce0.h"
#include "unsorted/140066af0.h"
#include "unsorted/140069300.h"
#include "unsorted/1400f6aa0.h"
#include "unsorted/1401167b0.h"
#include "unsorted/14013fff0.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/14156d970.h"
#include "unsorted/14179e3c0.h"
#include "unsorted/141f128f0.h"
#include "unsorted/1421c3410.h"
#include "unsorted/1421c7200.h"
#include "unsorted/14256fe80.h"
#include "unsorted/143cb0fb0.h"
#include "unsorted/144e6a3a0.h"
#include "unsorted/144e7eea0.h"
#include "unsorted/144f97130.h"
#include "unsorted/145003180.h"
#include "unsorted/14500f790.h"
#include "unsorted/1453505d0.h"
#include "unsorted/1453c3ab0.h"
#include "unsorted/1455c2540.h"

int32_t sub_143931c10(void *a1)
{
    uint64_t rdi;
    struct s_143931c10_32 *v1;
    uint32_t v2, v4, v7, v18, v21, v24;
    struct s_143931c10_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v23;
    struct s_143931c10_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17;
    int32_t v20, v22;
    struct s_143931c10_35 *v25;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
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
    v3 = (struct s_143931c10_34 *)v1->f0x138_64;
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
        v9 = (struct s_143931c10_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143931ea0;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v12 = (struct s_143931c10_36 *)v1->f0xe0_64;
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
                    sub_143931fa0(v1, v17);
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
                    sub_143931fa0(v1, v24);
                }
                v23 = v23 + 32;
                v24 = v24 + 1;
            } while ((uint64_t)((int64_t)v22 << 5) != v23);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v25 = (struct s_143931c10_35 *)v1->f0x140_64;
        if (v25 != NULL) {
            ((fn_t)v25->f0x50_64)(((uint64_t)v25 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143931ea0(struct s_143931ea0_0 *a1, struct s_143931ea0_1 *a2)
{
    struct s_143931ea0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8;
    bool v9;
    uint64_t v10, v12;
    uint16_t v11;

    v1 = (struct s_143931ea0_32 *)a1->f0x8_64;
    sub_143931fa0(v1, a2->f0x20_32);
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
                    sub_143931fa0(v1, v11);
                    v12 = v1->f0xe0_64 + 160;
                    *(uint32_u *)v12 = *(uint32_u *)v12 - 1;
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_143931fa0(struct s_143931fa0_0 *a1, int32_t a2)
{
    uint16_t v1, v4, v12, v50, v55, v57, v58, v68, v73, v85, v87;
    uint64_t v2, v3, v8, v9, v11, v17, v19, v20, v22, v23, v24, v39, v53, v59, v60, v61, v62, v63, v72,
        v75, v76, v77, v80, v81, v82, v86, v89, v90, v95, v107;
    int32_t v5, v10;
    void *v6, *v18, *v21, *v34, *v38, *v91;
    uint32_t v7, v25, v26, v28, v29, v30, v32, v33, v40, v48, v49, v67, v79, v84, v92, v93, v96, v98,
        v100;
    struct s_1453505d0_0 *v13;
    struct s_144e7eea0_0 *v14, *v108;
    struct s_143931fa0_33 *v15;
    uint8_t v16, v46, v47, v52, v54, v65, v66, v70, v71;
    bool v27, v31, v37, v41, v42, v45, v51, v56, v64, v69, v74, v78, v83, v88, v94, v97, v102, v106;
    int64_t v35, v36, v43, v44, v99, v101, v103, v104, v105, v109;
    uint64_t local_a0;
    uint8_t local_96[38];
    uint8_t local_70[48];

    v1 = a1->f0x20_16;
    v2 = (uint32_t)a2;
    v3 = *(uint64_u *)(v1 > a2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(a2 - (v1 <= a2 ? (uint32_t)v1 : 0)) << 5);
    v4 = *(uint16_u *)(v3 + 8);
    if (v4 == 0) {
        v5 = v1;
    } else {
        v6 = (void *)*(uint64_t __seg_gs *)0x58;
        *(uint32_u *)&local_96[10] = v1;
        *(uint64_u *)&local_70[16] = v2;
        v7 = a1->f0x110_32;
        v8 = *(uint64_u *)v6;
        *(uint32_u *)&local_96[6] = v4;
        *(ptr_u *)&local_70[40] = a1;
        *(uint64_u *)&local_70[32] = v3;
        *(uint32_u *)&local_96[2] = v7;
        *(uint64_u *)&local_96[14] = v4;
        *(uint64_u *)&local_96[22] = v8 + 5016;
        *(uint64_u *)&local_70[24] = v8 + 5008;
        v9 = 0;
        v10 = v7;
        v11 = v4;
        do {
            v12 = *(uint16_u *)(*(uint64_u *)v3 + (v9 << 1));
            *(uint16_u *)local_96 = v12;
            sub_143932580(((struct s_140040120_33 *)(local_70)), v12);
            v13 = ((struct class_14653e240 *)(*(ptr_u *)local_70));
            if (v13 != NULL) {
                sub_1453505d0(v13);
            }
            v14 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v14 == NULL) | (v10 < 5)) == 0) {
                sub_144e7eea0(v14, (uint32_t)(int16_t)a1->f0x192_16, local_96, 1);
            }
            v15 = ((struct s_140069300_35 *)(*(ptr_u *)local_70));
            if (v15 == NULL || *(uint8_t *)&local_70[9] != 1) goto continue_b73;
            *(uint64_u *)&local_96[30] = v9;
            v16 = v15->f0x214_16;
            v17 = rol64(0xfffffffffffffffe, v16 & 0x3f);
            v18 = *(ptr_u *)&local_96[22];
            v19 = (uint32_t)v16 >> 6 << 3;
            v20 = *(uint64_u *)&local_70[24] + v19;
            *(uint64_u *)v20 = *(uint64_u *)v20 & v17;
            v21 = ((char *)(v18)) + v19;
            *(uint64_u *)v21 = *(uint64_u *)v21 & v17;
            v22 = (uint8_t)v15->f0x214_16;
            v23 = v22 * 24;
            v24 = v23 + (uint64_t)g_14a9b3708;
            v25 = *(uint32_u *)v24;
            for (;;) {
                v26 = *(uint32_u *)v24;
                v27 = v25 == v26;
                *(uint32_u *)v24 = v27 ? v25 & 0xfeffffff : v26;
                v28 = v27 ? (uint64_t)v25 : (uint64_t)v26;
                if (v25 != v26) {
                    v25 = v28;
                } else {
                    break;
                }
            }
            if ((v28 & 0xff0000) == 0) {
                if ((v28 & 0xff00) != 0) {
                    v29 = *(uint32_u *)v24;
                    for (;;) {
                        v30 = *(uint32_u *)v24;
                        v31 = v29 == v30;
                        *(uint32_u *)v24 = v31 ? v29 & 0xffff00ff : v30;
                        v32 = v31 ? (uint64_t)v29 : (uint64_t)v30;
                        if (v29 != v30) {
                            v29 = v32;
                        } else {
                            break;
                        }
                    }
                    v33 = (v32 >> 8) & 0xff;
                    if (v33 != 0) {
                        v34 = ((char *)((void *)g_14a9b3710)) + v23;
                        v35 = *(uint64_u *)v34;
                        local_a0 = v35;
                        for (;;) {
                            if (v35 < 0) {
                                if ((uint8_t)sub_1400062d0(v34, v33, &local_a0) != 0) break;
                                v35 = local_a0;
                            } else {
                                v36 = *(uint64_u *)v34;
                                v37 = v35 == v36;
                                *(uint64_u *)v34 = v37 ? v35 + ((uint64_t)v33 << 32) : (uint64_t)v36;
                                v35 = v37 ? v35 : v36;
                                if (local_a0 == (uint64_t)v35) break;
                                local_a0 = v35;
                            }
                        }
                    }
                }
            } else {
                v38 = ((char *)((void *)g_14a9b3718)) + v23;
                v39 = v28 & 0xfeffffff;
                for (;;) {
                    if (((uint32_t)v39 & 0xff0000) == 0) break;
                    v40 = *(uint32_u *)v24;
                    v41 = (uint32_t)v39 == v40;
                    *(uint32_u *)v24 = v41 ? (uint32_t)(v39 - 0x10000) : v40;
                    v42 = (uint32_t)v39 != v40;
                    if (v42) {
                        v39 = v41 ? (uint64_t)(uint32_t)v39 : (uint64_t)v40;
                    } else {
                        v43 = *(uint64_u *)v38;
                        for (;;) {
                            local_a0 = v43;
                            for (;;) {
                                if (v43 > -1) {
                                    v44 = *(uint64_u *)v38;
                                    v45 = v43 == v44;
                                    *(uint64_u *)v38 = v45 ? v43 + 4294967296 : v44;
                                    v43 = v45 ? v43 : v44;
                                    if (local_a0 == (uint64_t)v43) goto break_b22;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(v38, 1, &local_a0) != 0) goto break_b22;
                                v43 = local_a0;
                            }
                        }
                    }
                break_b22:
                    if (!v42) break;
                }
            }
            v46 = v15->f0x215_8;
            v47 = v15->f0x214_8;
            v48 = (uint64_t)v46 - 1;
            v49 = ((uint32_t)v46 << 8) | v47;
            v50 = v15->f0x214_16;
            v51 = (uint16_t)v49 == v50;
            v15->f0x214_16 = v51 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v48 == 0) | v47) | ((uint32_t)(uint8_t)v48 << 8)) : v50;
            a1 = ((struct s_14013fff0_0 *)(*(ptr_u *)&local_70[40]));
            if (v51) {
                v52 = v48;
            } else {
                v53 = v51 ? (uint64_t)v49 : ((uint64_t)v49 & 0xffffffffffff0000) | v50;
                for (;;) {
                    v54 = (uint8_t)(v53 >> 8) - 1;
                    v55 = v15->f0x214_16;
                    v56 = (uint16_t)v53 == v55;
                    v15->f0x214_16 = v56 ? (uint16_t)(((uint8_t)(v53 >> 8) == 1 ? 255 : (uint32_t)v53 & 0xff) | ((uint32_t)v54 << 8)) : v55;
                    if ((uint16_t)v53 != v55) {
                        v53 = v56 ? v53 : (v53 & 0xffffffffffff0000) | v55;
                    } else {
                        v52 = v54;
                        break;
                    }
                }
            }
            v3 = *(uint64_u *)&local_70[32];
            v11 = *(uint64_u *)&local_96[14];
            v9 = *(uint64_u *)&local_96[30];
            if (v52 == 0) {
                v57 = *(uint16_u *)&g_14a9b3dac;
                v58 = *(uint16_u *)&g_14a9b3dae;
                v59 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v60 = v57;
                    *(uint16_u *)(g_14a9b3d20 + (v22 << 1)) = v57;
                    v61 = (uint32_t)v59;
                    v62 = (v60 << 32) | ((uint64_t)v58 << 48) | v61;
                    v63 = *(uint64_u *)&g_14a9b3da8;
                    v64 = v62 == v63;
                    *(uint64_u *)&g_14a9b3da8 = v64 ? (v60 << 48) | (v22 << 32) | v61 : v63;
                    v59 = v64 ? v62 : v63;
                    v57 = v59 >> 32;
                    v58 = v59 >> 48;
                } while (v62 != v63);
            }
            if (*(uint8_t *)&local_70[8] != 0) {
                v10 = *(uint32_u *)&local_96[2];
                goto continue_b73;
            }
            v65 = v15->f0x215_8;
            v66 = v15->f0x214_8;
            v67 = ((uint32_t)v65 << 8) | v66;
            v68 = v15->f0x214_16;
            v69 = (uint16_t)v67 == v68;
            v15->f0x214_16 = v69 ? (uint16_t)(((uint32_t)(uint8_t)(v65 + 1) << 8) | v66) : v68;
            if (v69) {
                v70 = v65;
                v71 = v66;
            } else {
                v72 = v69 ? (uint64_t)v67 : ((uint64_t)v67 & 0xffffffffffff0000) | v68;
                for (;;) {
                    v73 = v15->f0x214_16;
                    v74 = (uint16_t)v72 == v73;
                    v15->f0x214_16 = v74 ? (uint16_t)((uint32_t)v72 + 256) : v73;
                    if ((uint16_t)v72 != v73) {
                        v72 = v74 ? v72 : (v72 & 0xffffffffffff0000) | v73;
                    } else {
                        break;
                    }
                }
                v70 = (uint32_t)v72 >> 8;
                v71 = v72;
            }
            if (v70 == 0) {
                for (;;) {
                continue_14393237f:
                    v75 = *(uint64_u *)&g_14a9b3da8;
                    if ((uint16_t)(v75 >> 32) == 64) continue;
                    v76 = v75 >> 48;
                    v77 = *(uint64_u *)&g_14a9b3da8;
                    v78 = v75 == v77;
                    *(uint64_u *)&g_14a9b3da8 = v78 ? (uint32_t)(v75 + 1) | ((v76 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v76 << 1)) << 48)) : v77;
                    if (v78) {
                        v79 = v75 >> 32;
                    } else {
                        v80 = v78 ? v75 : v77;
                        for (;;) {
                            if ((uint16_t)(v80 >> 32) == 64) goto continue_14393237f;
                            v81 = v80 >> 48;
                            v82 = *(uint64_u *)&g_14a9b3da8;
                            v83 = v80 == v82;
                            *(uint64_u *)&g_14a9b3da8 = v83 ? (uint32_t)(v80 + 1) | ((v81 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v81 << 1)) << 48)) : v82;
                            if (v80 != v82) {
                                v80 = v83 ? v80 : v82;
                            } else {
                                v79 = v80 >> 32;
                                break;
                            }
                        }
                    }
                    if ((uint8_t)v79 <= 63) break;
                }
                v84 = (uint8_t)v79;
                v85 = v84 | 0x100;
                v86 = (uint32_t)v71 | 0x100;
                for (;;) {
                    v87 = v15->f0x214_16;
                    v88 = (uint16_t)v86 == v87;
                    v15->f0x214_16 = v88 ? v85 : v87;
                    v86 = v88 ? v86 : (v86 & 0xffffffffffff0000) | v87;
                    if (v88) break;
                    v85 = ((uint32_t)v86 & 0xffffff00) | v84;
                }
                v71 = v79;
            } else {
                for (; v71 == 255; v71 = v15->f0x214_16) {
                }
            }
            v89 = (uint64_t)v71 * 24;
            v90 = v89 + (uint64_t)g_14a9b3708;
            v91 = ((char *)((void *)g_14a9b3710)) + v89;
            v92 = *(uint32_u *)v90;
            for (;;) {
                if ((v92 & 0x1ff0000) == 0) {
                    v93 = *(uint32_u *)v90;
                    v94 = v92 == v93;
                    *(uint32_u *)v90 = v94 ? v92 + 1 : v93;
                    if (v92 == v93) break;
                    v92 = v94 ? (uint64_t)v92 : (uint64_t)v93;
                } else {
                    v95 = v92;
                    v96 = *(uint32_u *)v90;
                    v97 = v92 == v96;
                    *(uint32_u *)v90 = v97 ? v92 + 256 : v96;
                    if (v92 != v96) {
                        v92 = v97 ? v95 : (uint64_t)v96;
                        continue;
                    }
                    v98 = ((uint32_t)*(uint64_u *)v91 >> 7) & 0xffffff;
                    v99 = *(uint64_u *)v91;
                    v100 = v98;
                    while (v100 != 0) {
                        if (v99 < 4294967296) {
                            pause();
                            v99 = *(uint64_u *)v91;
                        } else {
                            v101 = *(uint64_u *)v91;
                            v102 = v99 == v101;
                            *(uint64_u *)v91 = v102 ? v99 + -4294967296 : v101;
                            v103 = v102 ? v99 : v101;
                            if (v99 == v103) goto L_b72;
                            v99 = v103;
                        }
                        v100 = v100 - 1;
                    }
                    v104 = *(uint64_u *)v91;
                    do {
                        local_a0 = v104;
                        for (; v104 <= 4294967295; v104 = local_a0) {
                            if ((uint8_t)sub_140006180(v91, 1, &local_a0) != 0) goto L_b72;
                        }
                        v105 = *(uint64_u *)v91;
                        v106 = v104 == v105;
                        *(uint64_u *)v91 = v106 ? v104 + -4294967296 : v105;
                        v104 = v106 ? v104 : v105;
                    } while (local_a0 != (uint64_t)v104);
                L_b72:
                    v92 = v95;
                }
            }
            v10 = *(uint32_u *)&local_96[2];
            v11 = *(uint64_u *)&local_96[14];
            v9 = *(uint64_u *)&local_96[30];
            v107 = *(uint64_u *)&local_96[22] + ((uint64_t)((uint32_t)v71 >> 6) << 3);
            *(uint64_u *)v107 = *(uint64_u *)v107 | ((uint64_t)1 << (v71 & 0x3f));
        continue_b73:
            v9 = v9 + 1;
        } while (v9 != v11);
        v108 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v2 = *(uint64_u *)&local_70[16];
        v5 = *(uint32_u *)&local_96[10];
        v109 = *(uint32_u *)&local_96[6];
        if (((v108 != NULL) & (v10 < 5)) != 0) {
            sub_144e7eea0(v108, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v3)), v109);
        }
    }
    if (v5 <= (int32_t)v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)((uint32_t)v2 - a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

uint64_t sub_143932580(struct s_143932580_0 *a1, uint32_t a2)
{
    uint64_t rdi;
    struct s_143932580_33 *v1;
    uint32_t v2, v6, v15, v16, v17, v19, v20, v27, v35, v36, v54, v66, v71, v80, v81, v88, v90, v92;
    uint64_t v3, v7, v8, v9, v11, v12, v13, v14, v26, v40, v46, v47, v48, v49, v50, v59, v62, v63, v64,
        v67, v68, v69, v73, v77, v78, v83, v84, v87;
    void *v4, *v10, *v21, *v25, *v79, *v85, *v86;
    uint16_t v5, v37, v42, v44, v45, v55, v60, v72, v74;
    bool v18, v24, v28, v29, v32, v38, v43, v51, v56, v61, v65, v70, v75, v82, v89, v94, v98;
    int64_t v22, v23, v30, v31, v91, v93, v95, v96, v97;
    uint8_t v33, v34, v39, v41, v52, v53, v57, v58, v76;
    uint8_t local_50[16];

    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_1499ab190));
    v2 = a2 & 0x1ffff;
    v3 = (~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & v1->f0x30_32) == 0 ? v2 * v1->f0x8_32 + v1->f0x0_64 : 0;
    a1->f0x0_64 = v3;
    a1->f0x8_16 = 0;
    if (v3 == 0) {
        return (uint64_t)a1;
    }
    v4 = (void *)(v3 + 532);
    v5 = *(uint16_u *)v4;
    v6 = (rdi & 0xffffffffffffff00) | 1;
    v7 = (uint64_t)v5 & 0xff;
    if (v7 != 255) {
        v8 = (uint64_t)((uint32_t)v7 >> 6) << 3;
        if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + v8 + 5008) >> ((uint64_t)v5 & 0x3f)) & 1) {
            return (uint64_t)a1;
        }
        v9 = (uint64_t)1 << ((uint8_t)v5 & 0x3f);
        v10 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v11 = *(uint64_u *)(((char *)(v10)) + v8 + 5016);
        if ((v11 & v9) != 0) {
            *(uint64_u *)(((char *)(v10)) + 5016 + v8) = ~v9 & v11;
            v12 = (uint8_t)*(uint16_u *)v4;
            v13 = v12 * 24;
            v14 = v13 + (uint64_t)g_14a9b3708;
            v15 = *(uint32_u *)v14 - 1;
            *(uint32_u *)v14 = v15;
            if ((uint8_t)v15 == 0) {
                if ((v15 & 0xff0000) == 0) {
                    if ((v15 & 0xff00) != 0) {
                        v16 = *(uint32_u *)v14;
                        for (;;) {
                            v17 = *(uint32_u *)v14;
                            v18 = v16 == v17;
                            *(uint32_u *)v14 = v18 ? v16 & 0xffff00ff : v17;
                            v19 = v18 ? (uint64_t)v16 : (uint64_t)v17;
                            if (v16 != v17) {
                                v16 = v19;
                            } else {
                                break;
                            }
                        }
                        v20 = (v19 >> 8) & 0xff;
                        if (v20 != 0) {
                            v21 = ((char *)((void *)g_14a9b3710)) + v13;
                            v22 = *(uint64_u *)v21;
                            *(uint64_u *)local_50 = v22;
                            for (;;) {
                                if (v22 < 0) {
                                    if ((uint8_t)sub_1400062d0(v21, v20, local_50) != 0) break;
                                    v22 = *(uint64_u *)local_50;
                                } else {
                                    v23 = *(uint64_u *)v21;
                                    v24 = v22 == v23;
                                    *(uint64_u *)v21 = v24 ? v22 + ((uint64_t)v20 << 32) : (uint64_t)v23;
                                    v22 = v24 ? v22 : v23;
                                    if (*(uint64_u *)local_50 == (uint64_t)v22) break;
                                    *(uint64_u *)local_50 = v22;
                                }
                            }
                        }
                    }
                } else {
                    v25 = ((char *)((void *)g_14a9b3718)) + v13;
                    v26 = v15;
                    for (;;) {
                        if (((uint32_t)v26 & 0xff0000) == 0) break;
                        v27 = *(uint32_u *)v14;
                        v28 = (uint32_t)v26 == v27;
                        *(uint32_u *)v14 = v28 ? (uint32_t)(v26 - 0x10000) : v27;
                        v29 = (uint32_t)v26 != v27;
                        if (v29) {
                            v26 = v28 ? (uint64_t)(uint32_t)v26 : (uint64_t)v27;
                        } else {
                            v30 = *(uint64_u *)v25;
                            for (;;) {
                                *(uint64_u *)local_50 = v30;
                                for (;;) {
                                    if (v30 > -1) {
                                        v31 = *(uint64_u *)v25;
                                        v32 = v30 == v31;
                                        *(uint64_u *)v25 = v32 ? v30 + 4294967296 : v31;
                                        v30 = v32 ? v30 : v31;
                                        if (*(uint64_u *)local_50 == (uint64_t)v30) goto break_b59;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v25, 1, local_50) != 0) goto break_b59;
                                    v30 = *(uint64_u *)local_50;
                                }
                            }
                        }
                    break_b59:
                        if (!v29) break;
                    }
                }
            }
            v33 = *(uint8_t *)(v3 + 533);
            v34 = *(uint8_t *)v4;
            v35 = (uint64_t)v33 - 1;
            v36 = ((uint32_t)v33 << 8) | v34;
            v37 = *(uint16_u *)v4;
            v38 = (uint16_t)v36 == v37;
            *(uint16_u *)v4 = v38 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v35 == 0) | v34) | ((uint32_t)(uint8_t)v35 << 8)) : v37;
            if (v38) {
                v39 = v35;
            } else {
                v40 = v38 ? (uint64_t)v36 : ((uint64_t)v36 & 0xffffffffffff0000) | v37;
                for (;;) {
                    v41 = (uint8_t)(v40 >> 8) - 1;
                    v42 = *(uint16_u *)v4;
                    v43 = (uint16_t)v40 == v42;
                    *(uint16_u *)v4 = v43 ? (uint16_t)(((uint8_t)(v40 >> 8) == 1 ? 255 : (uint32_t)v40 & 0xff) | ((uint32_t)v41 << 8)) : v42;
                    if ((uint16_t)v40 != v42) {
                        v40 = v43 ? v40 : (v40 & 0xffffffffffff0000) | v42;
                    } else {
                        v39 = v41;
                        break;
                    }
                }
            }
            if (v39 == 0) {
                v44 = *(uint16_u *)&g_14a9b3dac;
                v45 = *(uint16_u *)&g_14a9b3dae;
                v46 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v47 = v44;
                    *(uint16_u *)(g_14a9b3d20 + (v12 << 1)) = v44;
                    v48 = (uint32_t)v46;
                    v49 = (v47 << 32) | ((uint64_t)v45 << 48) | v48;
                    v50 = *(uint64_u *)&g_14a9b3da8;
                    v51 = v49 == v50;
                    *(uint64_u *)&g_14a9b3da8 = v51 ? (v47 << 48) | (v12 << 32) | v48 : v50;
                    v46 = v51 ? v49 : v50;
                    v44 = v46 >> 32;
                    v45 = v46 >> 48;
                } while (v49 != v50);
            }
            v6 = 0;
        }
    }
    v52 = *(uint8_t *)(v3 + 533);
    v53 = *(uint8_t *)v4;
    v54 = ((uint32_t)v52 << 8) | v53;
    v55 = *(uint16_u *)v4;
    v56 = (uint16_t)v54 == v55;
    *(uint16_u *)v4 = v56 ? (uint16_t)(((uint32_t)(uint8_t)(v52 + 1) << 8) | v53) : v55;
    if (v56) {
        v57 = v52;
        v58 = v53;
    } else {
        v59 = v56 ? (uint64_t)v54 : ((uint64_t)v54 & 0xffffffffffff0000) | v55;
        for (;;) {
            v60 = *(uint16_u *)v4;
            v61 = (uint16_t)v59 == v60;
            *(uint16_u *)v4 = v61 ? (uint16_t)((uint32_t)v59 + 256) : v60;
            if ((uint16_t)v59 != v60) {
                v59 = v61 ? v59 : (v59 & 0xffffffffffff0000) | v60;
            } else {
                break;
            }
        }
        v57 = (uint32_t)v59 >> 8;
        v58 = v59;
    }
    *(ptr_u *)&local_50[8] = a1;
    if (v57 == 0) {
        for (;;) {
        continue_1439327dd:
            v62 = *(uint64_u *)&g_14a9b3da8;
            if ((uint16_t)(v62 >> 32) == 64) continue;
            v63 = v62 >> 48;
            v64 = *(uint64_u *)&g_14a9b3da8;
            v65 = v62 == v64;
            *(uint64_u *)&g_14a9b3da8 = v65 ? (uint32_t)(v62 + 1) | ((v63 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v63 << 1)) << 48)) : v64;
            if (v65) {
                v66 = v62 >> 32;
            } else {
                v67 = v65 ? v62 : v64;
                for (;;) {
                    if ((uint16_t)(v67 >> 32) == 64) goto continue_1439327dd;
                    v68 = v67 >> 48;
                    v69 = *(uint64_u *)&g_14a9b3da8;
                    v70 = v67 == v69;
                    *(uint64_u *)&g_14a9b3da8 = v70 ? (uint32_t)(v67 + 1) | ((v68 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v68 << 1)) << 48)) : v69;
                    if (v67 != v69) {
                        v67 = v70 ? v67 : v69;
                    } else {
                        v66 = v67 >> 32;
                        break;
                    }
                }
            }
            if ((uint8_t)v66 <= 63) break;
        }
        v71 = (uint8_t)v66;
        v72 = v71 | 0x100;
        v73 = (uint32_t)v58 | 0x100;
        for (;;) {
            v74 = *(uint16_u *)v4;
            v75 = (uint16_t)v73 == v74;
            *(uint16_u *)v4 = v75 ? v72 : v74;
            v73 = v75 ? v73 : (v73 & 0xffffffffffff0000) | v74;
            if (v75) break;
            v72 = ((uint32_t)v73 & 0xffffff00) | v71;
        }
        v58 = v66;
        v76 = v6;
    } else {
        for (; v58 == 255; v58 = *(uint16_u *)v4) {
        }
        v76 = v6;
    }
    v77 = (uint64_t)v58 * 24;
    v78 = v77 + (uint64_t)g_14a9b3708;
    v79 = ((char *)((void *)g_14a9b3718)) + v77;
    v80 = *(uint32_u *)v78;
    for (;;) {
        if ((v80 & 0x10000ff) == 0) {
            v81 = *(uint32_u *)v78;
            v82 = v80 == v81;
            *(uint32_u *)v78 = v82 ? v80 | 0x1000000 : v81;
            if (v80 == v81) {
                v83 = (uint64_t)1 << (v58 & 0x3f);
                v84 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint32_t)v58 >> 6 << 3);
                v85 = (void *)(v84 + 5016);
                *(uint64_u *)v85 = *(uint64_u *)v85 | v83;
                v86 = (void *)(v84 + 5008);
                *(uint64_u *)v86 = *(uint64_u *)v86 | v83;
                a1 = ((struct s_140040120_33 *)(*(ptr_u *)&local_50[8]));
                *(uint8_t *)&a1->f0x8_16 = v76;
                *(uint8_t *)(((char *)((void *)a1)) + 9) = 1;
                break;
            }
            v80 = v82 ? (uint64_t)v80 : (uint64_t)v81;
        } else {
            v87 = v80;
            v88 = *(uint32_u *)v78;
            v89 = v80 == v88;
            *(uint32_u *)v78 = v89 ? v80 + 0x10000 : v88;
            if (v80 != v88) {
                v80 = v89 ? v87 : (uint64_t)v88;
                continue;
            }
            v90 = ((uint32_t)*(uint64_u *)v79 >> 7) & 0xffffff;
            v91 = *(uint64_u *)v79;
            v92 = v90;
            while (v92 != 0) {
                if (v91 < 4294967296) {
                    pause();
                    v91 = *(uint64_u *)v79;
                } else {
                    v93 = *(uint64_u *)v79;
                    v94 = v91 == v93;
                    *(uint64_u *)v79 = v94 ? v91 + -4294967296 : v93;
                    v95 = v94 ? v91 : v93;
                    if (v91 == v95) goto L_b45;
                    v91 = v95;
                }
                v92 = v92 - 1;
            }
            v96 = *(uint64_u *)v79;
            do {
                *(uint64_u *)local_50 = v96;
                for (; v96 <= 4294967295; v96 = *(uint64_u *)local_50) {
                    if ((uint8_t)sub_140006180(v79, 1, local_50) != 0) goto L_b45;
                }
                v97 = *(uint64_u *)v79;
                v98 = v96 == v97;
                *(uint64_u *)v79 = v98 ? v96 + -4294967296 : v97;
                v96 = v98 ? v96 : v97;
            } while (*(uint64_u *)local_50 != (uint64_t)v96);
        L_b45:
            v80 = v87;
        }
    }
    return (uint64_t)a1;
}

void sub_143932ad0(struct s_143932ad0_0 *a1)
{
    struct class_1461fd800 *v1;
    struct s_14179e3c0_0 *v2;
    struct s_143932ad0_32 *v3;
    int32_t v4;
    void *v5;
    uint64_t local_40;
    uint8_t local_30[32];

    v1 = (struct class_1461fd800 *)sub_144f97130(456);
    ((struct class_1461fd800 *)(v1))->ctor();
    v2 = (struct s_14179e3c0_0 *)a1->f0x18_64;
    v3 = ((struct s_140006c10_32 *)(*(ptr_u *)&g_1499ab190));
    v1->f0x160_64 = (uint64_t)v2;
    v1->f0x168_32 = v3->f0xc_32;
    v4 = v1->f0x98_32;
    v1->f0x98_32 = v4 + 1;
    v5 = ((char *)((void *)v1)) + ((int64_t)v4 << 4);
    *(ptr_u *)(((char *)(v5)) + 80) = a1;
    *(ptr_u *)(((char *)(v5)) + 72) = (void *)sub_1455c2540;
    sub_14179e3c0(v2, v1);
    sub_14179e3c0(((struct s_14179e3c0_0 *)(((char *)((void *)a1)) + 40)), v1);
    v1->f0x180_32 = 8;
    *(ptr_u *)local_30 = &local_40;
    *(ptr_u *)&local_30[8] = (void *)sub_143932ba0;
    *(ptr_u *)&local_30[16] = (void *)sub_1408d04c0;
    local_40 = (uint64_t)v1;
    *(ptr_u *)&local_30[24] = (void *)sub_140004380;
    sub_1421c3410(v1, local_30, 0x7de581d2);
    return;
}

int32_t sub_143932ba0(void *a1)
{
    uint64_t rdi;
    struct s_143932ba0_32 *v1;
    uint32_t v2, v4, v7, v18, v21, v24;
    struct s_143932ba0_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v23;
    struct s_143932ba0_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17;
    int32_t v20, v22;
    struct s_143932ba0_35 *v25;

    v1 = ((struct s_14013fff0_0 *)(*(ptr_u *)a1));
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
    v3 = (struct s_143932ba0_34 *)v1->f0x138_64;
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
        v9 = (struct s_143932ba0_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(((char *)(v11)) + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_143932e30;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v12 = (struct s_143932ba0_36 *)v1->f0xe0_64;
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
                    sub_143932f30(v1, v17);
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
                    sub_143932f30(v1, v24);
                }
                v23 = v23 + 32;
                v24 = v24 + 1;
            } while ((uint64_t)((int64_t)v22 << 5) != v23);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(((void *)(v1->f0xb0_64)), 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v25 = (struct s_143932ba0_35 *)v1->f0x140_64;
        if (v25 != NULL) {
            ((fn_t)v25->f0x50_64)(((uint64_t)v25 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_143932e30(struct s_143932e30_0 *a1, struct s_143932e30_1 *a2)
{
    struct s_143932e30_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8;
    bool v9;
    uint64_t v10, v12;
    uint16_t v11;

    v1 = (struct s_143932e30_32 *)a1->f0x8_64;
    sub_143932f30(v1, a2->f0x20_32);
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
                    sub_143932f30(v1, v11);
                    v12 = v1->f0xe0_64 + 160;
                    *(uint32_u *)v12 = *(uint32_u *)v12 - 1;
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_143932f30(struct s_143932f30_0 *a1, int32_t a2)
{
    uint16_t v1, v4, v12, v50, v55, v57, v58, v68, v73, v85, v87;
    uint64_t v2, v3, v8, v9, v11, v17, v19, v20, v22, v23, v24, v39, v53, v59, v60, v61, v62, v63, v72,
        v75, v76, v77, v80, v81, v82, v86, v89, v90, v95, v107;
    int32_t v5, v10;
    void *v6, *v18, *v21, *v34, *v38, *v91;
    uint32_t v7, v25, v26, v28, v29, v30, v32, v33, v40, v48, v49, v67, v79, v84, v92, v93, v96, v98,
        v100;
    struct s_143cb0fb0_0 *v13;
    struct s_144e7eea0_0 *v14, *v108;
    struct s_143932f30_33 *v15;
    uint8_t v16, v46, v47, v52, v54, v65, v66, v70, v71;
    bool v27, v31, v37, v41, v42, v45, v51, v56, v64, v69, v74, v78, v83, v88, v94, v97, v102, v106;
    int64_t v35, v36, v43, v44, v99, v101, v103, v104, v105, v109;
    uint64_t local_a0;
    uint8_t local_96[38];
    uint8_t local_70[48];

    v1 = a1->f0x20_16;
    v2 = (uint32_t)a2;
    v3 = *(uint64_u *)(v1 > a2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(a2 - (v1 <= a2 ? (uint32_t)v1 : 0)) << 5);
    v4 = *(uint16_u *)(v3 + 8);
    if (v4 == 0) {
        v5 = v1;
    } else {
        v6 = (void *)*(uint64_t __seg_gs *)0x58;
        *(uint32_u *)&local_96[10] = v1;
        *(uint64_u *)&local_70[16] = v2;
        v7 = a1->f0x110_32;
        v8 = *(uint64_u *)v6;
        *(uint32_u *)&local_96[6] = v4;
        *(ptr_u *)&local_70[40] = a1;
        *(uint64_u *)&local_70[32] = v3;
        *(uint32_u *)&local_96[2] = v7;
        *(uint64_u *)&local_96[14] = v4;
        *(uint64_u *)&local_96[22] = v8 + 5016;
        *(uint64_u *)&local_70[24] = v8 + 5008;
        v9 = 0;
        v10 = v7;
        v11 = v4;
        do {
            v12 = *(uint16_u *)(*(uint64_u *)v3 + (v9 << 1));
            *(uint16_u *)local_96 = v12;
            sub_143932580(((struct s_140040120_33 *)(local_70)), v12);
            v13 = ((struct class_14653e240 *)(*(ptr_u *)local_70));
            if (v13 != NULL) {
                sub_143cb0fb0(v13);
            }
            v14 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v14 == NULL) | (v10 < 5)) == 0) {
                sub_144e7eea0(v14, (uint32_t)(int16_t)a1->f0x192_16, local_96, 1);
            }
            v15 = ((struct s_140069300_35 *)(*(ptr_u *)local_70));
            if (v15 == NULL || *(uint8_t *)&local_70[9] != 1) goto continue_b73;
            *(uint64_u *)&local_96[30] = v9;
            v16 = v15->f0x214_16;
            v17 = rol64(0xfffffffffffffffe, v16 & 0x3f);
            v18 = *(ptr_u *)&local_96[22];
            v19 = (uint32_t)v16 >> 6 << 3;
            v20 = *(uint64_u *)&local_70[24] + v19;
            *(uint64_u *)v20 = *(uint64_u *)v20 & v17;
            v21 = ((char *)(v18)) + v19;
            *(uint64_u *)v21 = *(uint64_u *)v21 & v17;
            v22 = (uint8_t)v15->f0x214_16;
            v23 = v22 * 24;
            v24 = v23 + (uint64_t)g_14a9b3708;
            v25 = *(uint32_u *)v24;
            for (;;) {
                v26 = *(uint32_u *)v24;
                v27 = v25 == v26;
                *(uint32_u *)v24 = v27 ? v25 & 0xfeffffff : v26;
                v28 = v27 ? (uint64_t)v25 : (uint64_t)v26;
                if (v25 != v26) {
                    v25 = v28;
                } else {
                    break;
                }
            }
            if ((v28 & 0xff0000) == 0) {
                if ((v28 & 0xff00) != 0) {
                    v29 = *(uint32_u *)v24;
                    for (;;) {
                        v30 = *(uint32_u *)v24;
                        v31 = v29 == v30;
                        *(uint32_u *)v24 = v31 ? v29 & 0xffff00ff : v30;
                        v32 = v31 ? (uint64_t)v29 : (uint64_t)v30;
                        if (v29 != v30) {
                            v29 = v32;
                        } else {
                            break;
                        }
                    }
                    v33 = (v32 >> 8) & 0xff;
                    if (v33 != 0) {
                        v34 = ((char *)((void *)g_14a9b3710)) + v23;
                        v35 = *(uint64_u *)v34;
                        local_a0 = v35;
                        for (;;) {
                            if (v35 < 0) {
                                if ((uint8_t)sub_1400062d0(v34, v33, &local_a0) != 0) break;
                                v35 = local_a0;
                            } else {
                                v36 = *(uint64_u *)v34;
                                v37 = v35 == v36;
                                *(uint64_u *)v34 = v37 ? v35 + ((uint64_t)v33 << 32) : (uint64_t)v36;
                                v35 = v37 ? v35 : v36;
                                if (local_a0 == (uint64_t)v35) break;
                                local_a0 = v35;
                            }
                        }
                    }
                }
            } else {
                v38 = ((char *)((void *)g_14a9b3718)) + v23;
                v39 = v28 & 0xfeffffff;
                for (;;) {
                    if (((uint32_t)v39 & 0xff0000) == 0) break;
                    v40 = *(uint32_u *)v24;
                    v41 = (uint32_t)v39 == v40;
                    *(uint32_u *)v24 = v41 ? (uint32_t)(v39 - 0x10000) : v40;
                    v42 = (uint32_t)v39 != v40;
                    if (v42) {
                        v39 = v41 ? (uint64_t)(uint32_t)v39 : (uint64_t)v40;
                    } else {
                        v43 = *(uint64_u *)v38;
                        for (;;) {
                            local_a0 = v43;
                            for (;;) {
                                if (v43 > -1) {
                                    v44 = *(uint64_u *)v38;
                                    v45 = v43 == v44;
                                    *(uint64_u *)v38 = v45 ? v43 + 4294967296 : v44;
                                    v43 = v45 ? v43 : v44;
                                    if (local_a0 == (uint64_t)v43) goto break_b22;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(v38, 1, &local_a0) != 0) goto break_b22;
                                v43 = local_a0;
                            }
                        }
                    }
                break_b22:
                    if (!v42) break;
                }
            }
            v46 = v15->f0x215_8;
            v47 = v15->f0x214_8;
            v48 = (uint64_t)v46 - 1;
            v49 = ((uint32_t)v46 << 8) | v47;
            v50 = v15->f0x214_16;
            v51 = (uint16_t)v49 == v50;
            v15->f0x214_16 = v51 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v48 == 0) | v47) | ((uint32_t)(uint8_t)v48 << 8)) : v50;
            a1 = ((struct s_14013fff0_0 *)(*(ptr_u *)&local_70[40]));
            if (v51) {
                v52 = v48;
            } else {
                v53 = v51 ? (uint64_t)v49 : ((uint64_t)v49 & 0xffffffffffff0000) | v50;
                for (;;) {
                    v54 = (uint8_t)(v53 >> 8) - 1;
                    v55 = v15->f0x214_16;
                    v56 = (uint16_t)v53 == v55;
                    v15->f0x214_16 = v56 ? (uint16_t)(((uint8_t)(v53 >> 8) == 1 ? 255 : (uint32_t)v53 & 0xff) | ((uint32_t)v54 << 8)) : v55;
                    if ((uint16_t)v53 != v55) {
                        v53 = v56 ? v53 : (v53 & 0xffffffffffff0000) | v55;
                    } else {
                        v52 = v54;
                        break;
                    }
                }
            }
            v3 = *(uint64_u *)&local_70[32];
            v11 = *(uint64_u *)&local_96[14];
            v9 = *(uint64_u *)&local_96[30];
            if (v52 == 0) {
                v57 = *(uint16_u *)&g_14a9b3dac;
                v58 = *(uint16_u *)&g_14a9b3dae;
                v59 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v60 = v57;
                    *(uint16_u *)(g_14a9b3d20 + (v22 << 1)) = v57;
                    v61 = (uint32_t)v59;
                    v62 = (v60 << 32) | ((uint64_t)v58 << 48) | v61;
                    v63 = *(uint64_u *)&g_14a9b3da8;
                    v64 = v62 == v63;
                    *(uint64_u *)&g_14a9b3da8 = v64 ? (v60 << 48) | (v22 << 32) | v61 : v63;
                    v59 = v64 ? v62 : v63;
                    v57 = v59 >> 32;
                    v58 = v59 >> 48;
                } while (v62 != v63);
            }
            if (*(uint8_t *)&local_70[8] != 0) {
                v10 = *(uint32_u *)&local_96[2];
                goto continue_b73;
            }
            v65 = v15->f0x215_8;
            v66 = v15->f0x214_8;
            v67 = ((uint32_t)v65 << 8) | v66;
            v68 = v15->f0x214_16;
            v69 = (uint16_t)v67 == v68;
            v15->f0x214_16 = v69 ? (uint16_t)(((uint32_t)(uint8_t)(v65 + 1) << 8) | v66) : v68;
            if (v69) {
                v70 = v65;
                v71 = v66;
            } else {
                v72 = v69 ? (uint64_t)v67 : ((uint64_t)v67 & 0xffffffffffff0000) | v68;
                for (;;) {
                    v73 = v15->f0x214_16;
                    v74 = (uint16_t)v72 == v73;
                    v15->f0x214_16 = v74 ? (uint16_t)((uint32_t)v72 + 256) : v73;
                    if ((uint16_t)v72 != v73) {
                        v72 = v74 ? v72 : (v72 & 0xffffffffffff0000) | v73;
                    } else {
                        break;
                    }
                }
                v70 = (uint32_t)v72 >> 8;
                v71 = v72;
            }
            if (v70 == 0) {
                for (;;) {
                continue_14393330f:
                    v75 = *(uint64_u *)&g_14a9b3da8;
                    if ((uint16_t)(v75 >> 32) == 64) continue;
                    v76 = v75 >> 48;
                    v77 = *(uint64_u *)&g_14a9b3da8;
                    v78 = v75 == v77;
                    *(uint64_u *)&g_14a9b3da8 = v78 ? (uint32_t)(v75 + 1) | ((v76 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v76 << 1)) << 48)) : v77;
                    if (v78) {
                        v79 = v75 >> 32;
                    } else {
                        v80 = v78 ? v75 : v77;
                        for (;;) {
                            if ((uint16_t)(v80 >> 32) == 64) goto continue_14393330f;
                            v81 = v80 >> 48;
                            v82 = *(uint64_u *)&g_14a9b3da8;
                            v83 = v80 == v82;
                            *(uint64_u *)&g_14a9b3da8 = v83 ? (uint32_t)(v80 + 1) | ((v81 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v81 << 1)) << 48)) : v82;
                            if (v80 != v82) {
                                v80 = v83 ? v80 : v82;
                            } else {
                                v79 = v80 >> 32;
                                break;
                            }
                        }
                    }
                    if ((uint8_t)v79 <= 63) break;
                }
                v84 = (uint8_t)v79;
                v85 = v84 | 0x100;
                v86 = (uint32_t)v71 | 0x100;
                for (;;) {
                    v87 = v15->f0x214_16;
                    v88 = (uint16_t)v86 == v87;
                    v15->f0x214_16 = v88 ? v85 : v87;
                    v86 = v88 ? v86 : (v86 & 0xffffffffffff0000) | v87;
                    if (v88) break;
                    v85 = ((uint32_t)v86 & 0xffffff00) | v84;
                }
                v71 = v79;
            } else {
                for (; v71 == 255; v71 = v15->f0x214_16) {
                }
            }
            v89 = (uint64_t)v71 * 24;
            v90 = v89 + (uint64_t)g_14a9b3708;
            v91 = ((char *)((void *)g_14a9b3710)) + v89;
            v92 = *(uint32_u *)v90;
            for (;;) {
                if ((v92 & 0x1ff0000) == 0) {
                    v93 = *(uint32_u *)v90;
                    v94 = v92 == v93;
                    *(uint32_u *)v90 = v94 ? v92 + 1 : v93;
                    if (v92 == v93) break;
                    v92 = v94 ? (uint64_t)v92 : (uint64_t)v93;
                } else {
                    v95 = v92;
                    v96 = *(uint32_u *)v90;
                    v97 = v92 == v96;
                    *(uint32_u *)v90 = v97 ? v92 + 256 : v96;
                    if (v92 != v96) {
                        v92 = v97 ? v95 : (uint64_t)v96;
                        continue;
                    }
                    v98 = ((uint32_t)*(uint64_u *)v91 >> 7) & 0xffffff;
                    v99 = *(uint64_u *)v91;
                    v100 = v98;
                    while (v100 != 0) {
                        if (v99 < 4294967296) {
                            pause();
                            v99 = *(uint64_u *)v91;
                        } else {
                            v101 = *(uint64_u *)v91;
                            v102 = v99 == v101;
                            *(uint64_u *)v91 = v102 ? v99 + -4294967296 : v101;
                            v103 = v102 ? v99 : v101;
                            if (v99 == v103) goto L_b72;
                            v99 = v103;
                        }
                        v100 = v100 - 1;
                    }
                    v104 = *(uint64_u *)v91;
                    do {
                        local_a0 = v104;
                        for (; v104 <= 4294967295; v104 = local_a0) {
                            if ((uint8_t)sub_140006180(v91, 1, &local_a0) != 0) goto L_b72;
                        }
                        v105 = *(uint64_u *)v91;
                        v106 = v104 == v105;
                        *(uint64_u *)v91 = v106 ? v104 + -4294967296 : v105;
                        v104 = v106 ? v104 : v105;
                    } while (local_a0 != (uint64_t)v104);
                L_b72:
                    v92 = v95;
                }
            }
            v10 = *(uint32_u *)&local_96[2];
            v11 = *(uint64_u *)&local_96[14];
            v9 = *(uint64_u *)&local_96[30];
            v107 = *(uint64_u *)&local_96[22] + ((uint64_t)((uint32_t)v71 >> 6) << 3);
            *(uint64_u *)v107 = *(uint64_u *)v107 | ((uint64_t)1 << (v71 & 0x3f));
        continue_b73:
            v9 = v9 + 1;
        } while (v9 != v11);
        v108 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v2 = *(uint64_u *)&local_70[16];
        v5 = *(uint32_u *)&local_96[10];
        v109 = *(uint32_u *)&local_96[6];
        if (((v108 != NULL) & (v10 < 5)) != 0) {
            sub_144e7eea0(v108, (uint32_t)(int16_t)a1->f0x192_16, ((void *)(*(uint64_u *)v3)), v109);
        }
    }
    if (v5 <= (int32_t)v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)((uint32_t)v2 - a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}
