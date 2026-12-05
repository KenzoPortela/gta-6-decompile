#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143945520.h"
#include "unsorted/140001000.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140004380.h"
#include "unsorted/140006180.h"
#include "unsorted/140038eb0.h"
#include "unsorted/14003aff0.h"
#include "unsorted/140054d50.h"
#include "unsorted/14005bce0.h"
#include "unsorted/140069300.h"
#include "unsorted/1401167b0.h"
#include "unsorted/14013fff0.h"
#include "unsorted/1401bcc70.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/1421c7200.h"
#include "unsorted/14256fe80.h"
#include "unsorted/143af89c0.h"
#include "unsorted/143d4d620.h"
#include "unsorted/144e6a3a0.h"
#include "unsorted/144e7eea0.h"
#include "unsorted/145003180.h"
#include "unsorted/14500f790.h"
#include "unsorted/1453c3ab0.h"

int32_t sub_143945520(void *a1)
{
    uint64_t rdi;
    struct s_143945520_32 *v1;
    uint32_t v2, v4, v7, v18, v21, v24;
    struct s_143945520_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v23;
    struct s_143945520_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17;
    int32_t v20, v22;
    struct s_143945520_35 *v25;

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
    v3 = (struct s_143945520_34 *)v1->f0x138_64;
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
        v9 = (struct s_143945520_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(v11 + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_1439457b0;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v12 = (struct s_143945520_36 *)v1->f0xe0_64;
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
                    sub_1439458b0(v1, v17);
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
                    sub_1439458b0(v1, v24);
                }
                v23 = v23 + 32;
                v24 = v24 + 1;
            } while ((uint64_t)((int64_t)v22 << 5) != v23);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(v1->f0xb0_64, 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v25 = (struct s_143945520_35 *)v1->f0x140_64;
        if (v25 != NULL) {
            ((fn_t)v25->f0x50_64)(((uint64_t)v25 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_1439457b0(struct s_1439457b0_0 *a1, struct s_1439457b0_1 *a2)
{
    struct s_1439457b0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8;
    bool v9;
    uint64_t v10, v12;
    uint16_t v11;

    v1 = (struct s_1439457b0_32 *)a1->f0x8_64;
    sub_143945f70(v1, a2->f0x20_32);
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
                    sub_143945f70(v1, v11);
                    v12 = v1->f0xe0_64 + 160;
                    *(uint32_u *)v12 = *(uint32_u *)v12 - 1;
                    break;
                }
            } while (v6 <= v7);
        }
    }
    return;
}

void sub_1439458b0(struct s_1439458b0_0 *a1, int32_t a2)
{
    uint16_t v1, v6, v13, v48, v53, v55, v56;
    uint64_t v2, v5, v10, v16, v18, v22, v23, v24, v25, v37, v51, v57, v58, v59, v60, v61;
    bool v3, v29, v35, v39, v40, v43, v49, v54, v62;
    void *v4, *v9, *v32, *v36;
    int32_t v7, v8, v12, v63, v64, v66;
    uint32_t v11, v26, v27, v28, v30, v31, v38, v46, v47;
    struct s_143d4d620_0 *v14;
    uint8_t v15, v17, v21, v44, v45, v50, v52;
    struct s_144e7eea0_0 *v19, *v65;
    struct s_1439458b0_33 *v20;
    int64_t v33, v34, v41, v42;
    uint8_t local_91;
    uint64_t local_90;
    uint8_t local_82[50];
    uint8_t local_50[9];

    v1 = a1->f0x20_16;
    v2 = (uint32_t)a2;
    v3 = v1 <= a2;
    v4 = *(ptr_u *)(v3 ? (uint64_t)&a1->f0x30_64 : (uint64_t)a1 + 24);
    v5 = (uint64_t)(a2 - (v3 ? (uint32_t)v1 : 0)) << 5;
    *(ptr_u *)&local_82[2] = v4;
    v6 = *(uint16_u *)(v4 + v5 + 8);
    v7 = a1->f0x110_32;
    local_91 = v7 < 5;
    if (v6 == 0) {
        v8 = v1;
    } else {
        *(uint32_u *)&local_82[14] = v7;
        v9 = (void *)*(uint64_t __seg_gs *)0x58;
        *(uint64_u *)&local_82[2] = *(uint64_u *)&local_82[2] + v5;
        v10 = *(uint64_u *)v9;
        *(uint64_u *)&local_82[42] = v2;
        *(ptr_u *)&local_82[34] = a1;
        *(uint32_u *)&local_82[18] = v1;
        *(uint64_u *)&local_82[26] = v10 + 5016;
        v11 = 0;
        v8 = v1;
        v12 = v6;
        do {
            v13 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)&local_82[2] + ((uint64_t)v11 << 1));
            *(uint16_u *)local_82 = v13;
            sub_143945cc0(local_50, v13);
            v14 = *(ptr_u *)local_50;
            if (v14 == NULL) {
                v15 = local_91;
            } else {
                v16 = sub_143d4d620(v14);
                v17 = (uint8_t)v16 | (v8 <= (int32_t)v2);
                if (v17 == 0) {
                    v18 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v13 >> 5) << 2);
                    *(uint32_u *)v18 = *(uint32_u *)v18 & rol32(0xfffffffe, (uint8_t)v13 & 0x1f);
                    sub_1450036f0(a1, v13);
                    v12 = v12 - 1;
                    v15 = 0;
                    v11 = v11 - 1;
                } else {
                    v15 = local_91;
                }
            }
            v19 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            *(uint32_u *)&local_82[22] = v12;
            if ((((v19 == NULL) | v15) & 1) == 0) {
                sub_144e7eea0(v19, (uint32_t)(int16_t)a1->f0x192_16, local_82, 1);
            }
            v20 = *(ptr_u *)local_50;
            if (v20 == NULL || *(uint8_t *)&local_50[8] != 1) goto continue_b16;
            v21 = v20->f0x214_16;
            v22 = *(uint64_u *)&local_82[26] + ((uint64_t)((uint32_t)v21 >> 6) << 3);
            *(uint64_u *)v22 = *(uint64_u *)v22 & rol64(0xfffffffffffffffe, v21 & 0x3f);
            v23 = (uint8_t)v20->f0x214_16;
            v24 = v23 * 24;
            v25 = v24 + (uint64_t)g_14a9b3708;
            v26 = *(uint32_u *)v25 - 1;
            *(uint32_u *)v25 = v26;
            if ((uint8_t)v26 == 0) {
                if ((v26 & 0xff0000) == 0) {
                    if ((v26 & 0xff00) != 0) {
                        v27 = *(uint32_u *)v25;
                        for (;;) {
                            v28 = *(uint32_u *)v25;
                            v29 = v27 == v28;
                            *(uint32_u *)v25 = v29 ? v27 & 0xffff00ff : v28;
                            v30 = v29 ? (uint64_t)v27 : (uint64_t)v28;
                            if (v27 != v28) {
                                v27 = v30;
                            } else {
                                break;
                            }
                        }
                        v31 = (v30 >> 8) & 0xff;
                        if (v31 != 0) {
                            v32 = (void *)g_14a9b3710 + v24;
                            v33 = *(uint64_u *)v32;
                            local_90 = v33;
                            for (;;) {
                                if (v33 < 0) {
                                    if ((uint8_t)sub_1400062d0(v32, v31, &local_90) != 0) break;
                                    v33 = local_90;
                                } else {
                                    v34 = *(uint64_u *)v32;
                                    v35 = v33 == v34;
                                    *(uint64_u *)v32 = v35 ? v33 + ((uint64_t)v31 << 32) : (uint64_t)v34;
                                    v33 = v35 ? v33 : v34;
                                    if (local_90 == (uint64_t)v33) break;
                                    local_90 = v33;
                                }
                            }
                        }
                    }
                } else {
                    v36 = (void *)g_14a9b3718 + v24;
                    v37 = v26;
                    for (;;) {
                        if (((uint32_t)v37 & 0xff0000) == 0) break;
                        v38 = *(uint32_u *)v25;
                        v39 = (uint32_t)v37 == v38;
                        *(uint32_u *)v25 = v39 ? (uint32_t)(v37 - 0x10000) : v38;
                        v40 = (uint32_t)v37 != v38;
                        if (v40) {
                            v37 = v39 ? (uint64_t)(uint32_t)v37 : (uint64_t)v38;
                        } else {
                            v41 = *(uint64_u *)v36;
                            for (;;) {
                                local_90 = v41;
                                for (;;) {
                                    if (v41 > -1) {
                                        v42 = *(uint64_u *)v36;
                                        v43 = v41 == v42;
                                        *(uint64_u *)v36 = v43 ? v41 + 4294967296 : v42;
                                        v41 = v43 ? v41 : v42;
                                        if (local_90 == (uint64_t)v41) goto break_b30;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v36, 1, &local_90) != 0) goto break_b30;
                                    v41 = local_90;
                                }
                            }
                        }
                    break_b30:
                        if (!v40) break;
                    }
                }
            }
            v44 = v20->f0x215_8;
            v45 = v20->f0x214_8;
            v46 = (uint64_t)v44 - 1;
            v47 = ((uint32_t)v44 << 8) | v45;
            v48 = v20->f0x214_16;
            v49 = (uint16_t)v47 == v48;
            v20->f0x214_16 = v49 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v46 == 0) | v45) | ((uint32_t)(uint8_t)v46 << 8)) : v48;
            if (v49) {
                v50 = v46;
            } else {
                v51 = v49 ? (uint64_t)v47 : ((uint64_t)v47 & 0xffffffffffff0000) | v48;
                for (;;) {
                    v52 = (uint8_t)(v51 >> 8) - 1;
                    v53 = v20->f0x214_16;
                    v54 = (uint16_t)v51 == v53;
                    v20->f0x214_16 = v54 ? (uint16_t)(((uint8_t)(v51 >> 8) == 1 ? 255 : (uint32_t)v51 & 0xff) | ((uint32_t)v52 << 8)) : v53;
                    if ((uint16_t)v51 != v53) {
                        v51 = v54 ? v51 : (v51 & 0xffffffffffff0000) | v53;
                    } else {
                        v50 = v52;
                        break;
                    }
                }
            }
            v2 = *(uint64_u *)&local_82[42];
            a1 = *(ptr_u *)&local_82[34];
            v8 = *(uint32_u *)&local_82[18];
            if (v50 != 0) goto continue_b16;
            v55 = *(uint16_u *)&g_14a9b3dac;
            v56 = *(uint16_u *)&g_14a9b3dae;
            v57 = *(uint32_u *)&g_14a9b3da8;
            do {
                v58 = v55;
                *(uint16_u *)(g_14a9b3d20 + (v23 << 1)) = v55;
                v59 = (uint32_t)v57;
                v60 = (v58 << 32) | ((uint64_t)v56 << 48) | v59;
                v61 = *(uint64_u *)&g_14a9b3da8;
                v62 = v60 == v61;
                *(uint64_u *)&g_14a9b3da8 = v62 ? (v58 << 48) | (v23 << 32) | v59 : v61;
                v57 = v62 ? v60 : v61;
                v55 = v57 >> 32;
                v56 = v57 >> 48;
            } while (v60 != v61);
        continue_b16:
            v63 = *(uint32_u *)&local_82[22];
            v64 = v11 + 1;
            v11 = v64;
            v12 = v63;
        } while ((int32_t)v11 < v12);
        v65 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v66 = *(uint32_u *)&local_82[14];
        if (v65 != NULL && v66 <= 4 && v63 != 0) {
            sub_144e7eea0(v65, (uint32_t)(int16_t)a1->f0x192_16, *(uint64_u *)*(uint64_u *)&local_82[2], (uint32_t)v63);
        }
    }
    if (v8 <= (int32_t)v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)((uint32_t)v2 - a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}

struct s_143945cc0_0 *sub_143945cc0(struct s_143945cc0_0 *a1, uint32_t a2)
{
    struct s_143945cc0_33 *v1;
    uint32_t v2, v9, v22, v23, v31, v32, v36, v38, v40;
    uint64_t v3, v6, v8, v14, v15, v16, v18, v19, v20, v26, v28, v29, v34, v35;
    void *v4, *v30;
    uint16_t v5, v7, v10, v13, v24, v27;
    bool v11, v17, v21, v25, v33, v37, v42, v46;
    uint8_t v12;
    int64_t v39, v41, v43, v44, v45;
    uint64_t local_48;

    v1 = *(ptr_u *)&g_1499aad98;
    v2 = a2 & 0x1ffff;
    v3 = (~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & v1->f0x30_32) == 0 ? v2 * v1->f0x8_32 + v1->f0x0_64 : 0;
    a1->f0x0_64 = v3;
    a1->f0x8_16 = 0;
    if (v3 == 0) {
        return a1;
    }
    v4 = (void *)(v3 + 532);
    v5 = *(uint16_u *)v4;
    v6 = (uint64_t)v5 & 0xff;
    if (v6 != 255 && (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v6 >> 6) << 3) + 5016) >> ((uint64_t)v5 & 0x3f)) & 1) {
        return a1;
    }
    v7 = ((uint32_t)v5 & 0xffffff00) + v6 + 256;
    v8 = v5;
    v9 = v5;
    for (;;) {
        v10 = *(uint16_u *)v4;
        v11 = (uint16_t)v8 == v10;
        *(uint16_u *)v4 = v11 ? v7 : v10;
        v8 = v11 ? v8 : (v8 & 0xffffffffffff0000) | v10;
        if (v11) break;
        v7 = (uint32_t)v8 + 256;
        v9 = v8;
    }
    if ((uint16_t)v9 > 255) {
        if ((uint8_t)v9 != 255) {
            v12 = v9;
        } else {
            do {
                v13 = *(uint16_u *)v4;
            } while ((uint8_t)v13 == 255);
            v12 = v13;
        }
    } else {
        for (;;) {
        continue_143945d89:
            v14 = *(uint64_u *)&g_14a9b3da8;
            if ((uint16_t)(v14 >> 32) == 64) continue;
            v15 = v14 >> 48;
            v16 = *(uint64_u *)&g_14a9b3da8;
            v17 = v14 == v16;
            *(uint64_u *)&g_14a9b3da8 = v17 ? (uint32_t)(v14 + 1) | ((v15 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v15 << 1)) << 48)) : v16;
            if (v17) {
                v12 = v14 >> 32;
            } else {
                v18 = v17 ? v14 : v16;
                for (;;) {
                    if ((uint16_t)(v18 >> 32) == 64) goto continue_143945d89;
                    v19 = v18 >> 48;
                    v20 = *(uint64_u *)&g_14a9b3da8;
                    v21 = v18 == v20;
                    *(uint64_u *)&g_14a9b3da8 = v21 ? (uint32_t)(v18 + 1) | ((v19 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v19 << 1)) << 48)) : v20;
                    if (v18 != v20) {
                        v18 = v21 ? v18 : v20;
                    } else {
                        v12 = v18 >> 32;
                        break;
                    }
                }
            }
            if (v12 <= 63) break;
        }
        v22 = v12;
        v23 = v9 | 0x100;
        v24 = *(uint16_u *)v4;
        v25 = (uint16_t)v23 == v24;
        *(uint16_u *)v4 = v25 ? (uint16_t)(v22 | 0x100) : v24;
        v26 = v25 ? (uint64_t)v23 : ((uint64_t)v23 & 0xffffffffffff0000) | v24;
        while (!v25) {
            v27 = *(uint16_u *)v4;
            v25 = (uint16_t)v26 == v27;
            *(uint16_u *)v4 = v25 ? (uint16_t)(((uint32_t)v26 & 0xffffff00) | v22) : v27;
            v26 = v25 ? v26 : (v26 & 0xffffffffffff0000) | v27;
        }
    }
    v28 = (uint64_t)v12 * 24;
    v29 = v28 + (uint64_t)g_14a9b3708;
    v30 = (void *)g_14a9b3710 + v28;
    v31 = *(uint32_u *)v29;
    for (;;) {
        if ((v31 & 0x1ff0000) == 0) {
            v32 = *(uint32_u *)v29;
            v33 = v31 == v32;
            *(uint32_u *)v29 = v33 ? v31 + 1 : v32;
            if (v31 == v32) {
                v34 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v12 >> 6) << 3) + 5016;
                *(uint64_u *)v34 = *(uint64_u *)v34 | ((uint64_t)1 << (v12 & 0x3f));
                a1->f0x8_8 = 1;
                break;
            }
            v31 = v33 ? (uint64_t)v31 : (uint64_t)v32;
        } else {
            v35 = v31;
            v36 = *(uint32_u *)v29;
            v37 = v31 == v36;
            *(uint32_u *)v29 = v37 ? v31 + 256 : v36;
            if (v31 != v36) {
                v31 = v37 ? v35 : (uint64_t)v36;
                continue;
            }
            v38 = ((uint32_t)*(uint64_u *)v30 >> 7) & 0xffffff;
            v39 = *(uint64_u *)v30;
            v40 = v38;
            while (v40 != 0) {
                if (v39 < 4294967296) {
                    pause();
                    v39 = *(uint64_u *)v30;
                } else {
                    v41 = *(uint64_u *)v30;
                    v42 = v39 == v41;
                    *(uint64_u *)v30 = v42 ? v39 + -4294967296 : v41;
                    v43 = v42 ? v39 : v41;
                    if (v39 == v43) goto L_b34;
                    v39 = v43;
                }
                v40 = v40 - 1;
            }
            v44 = *(uint64_u *)v30;
            do {
                local_48 = v44;
                for (; v44 <= 4294967295; v44 = local_48) {
                    if ((uint8_t)sub_140006180(v30, 1, &local_48) != 0) goto L_b34;
                }
                v45 = *(uint64_u *)v30;
                v46 = v44 == v45;
                *(uint64_u *)v30 = v46 ? v44 + -4294967296 : v45;
                v44 = v46 ? v44 : v45;
            } while (local_48 != (uint64_t)v44);
        L_b34:
            v31 = v35;
        }
    }
    return a1;
}

void sub_143945f70(struct s_143945f70_0 *a1, int32_t a2)
{
    uint16_t v1, v5, v10, v41, v46, v48, v49;
    uint64_t v2, v4, v8, v9, v15, v16, v17, v18, v30, v44, v50, v51, v52, v53, v54;
    bool v3, v22, v28, v32, v33, v36, v42, v47, v55;
    int32_t v6;
    void *v7, *v25, *v29;
    struct s_143d4d620_0 *v11;
    struct s_144e7eea0_0 *v12, *v56;
    struct s_143945f70_33 *v13;
    uint8_t v14, v37, v38, v43, v45;
    uint32_t v19, v20, v21, v23, v24, v31, v39, v40;
    int64_t v26, v27, v34, v35, v57;
    uint64_t local_90;
    uint8_t local_86[54];
    uint8_t local_50[9];

    v1 = a1->f0x20_16;
    v2 = (uint32_t)a2;
    v3 = v1 <= a2;
    v4 = *(uint64_u *)(v3 ? (uint64_t)&a1->f0x30_64 : (uint64_t)a1 + 24) + ((uint64_t)(a2 - (v3 ? (uint32_t)v1 : 0)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    if (v5 == 0) {
        v6 = v1;
    } else {
        v7 = (void *)*(uint64_t __seg_gs *)0x58;
        *(uint32_u *)&local_86[2] = a1->f0x110_32;
        v8 = *(uint64_u *)v7;
        *(uint32_u *)&local_86[6] = v5;
        *(uint64_u *)&local_86[30] = v2;
        *(ptr_u *)&local_86[22] = a1;
        *(uint32_u *)&local_86[10] = v1;
        *(uint64_u *)&local_86[46] = v4;
        *(uint64_u *)&local_86[14] = v8 + 5016;
        *(uint64_u *)&local_86[38] = v5;
        v9 = 0;
        v6 = v1;
        do {
            v10 = *(uint16_u *)(*(uint64_u *)v4 + (v9 << 1));
            *(uint16_u *)local_86 = v10;
            sub_143945cc0(local_50, v10);
            v11 = *(ptr_u *)local_50;
            if (v11 != NULL) {
                if (((uint8_t)sub_143d4d620(v11) | (v6 <= (int32_t)v2)) == 0) {
                    sub_140054d50(a1, v10, (__clobbered_r8 & 0xffffffffffffff00) | 4);
                }
            }
            v12 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if (((v12 == NULL) | (*(int32_u *)&local_86[2] < 5)) == 0) {
                sub_144e7eea0(v12, (uint32_t)(int16_t)a1->f0x192_16, local_86, 1);
            }
            v13 = *(ptr_u *)local_50;
            if (v13 == NULL || *(uint8_t *)&local_50[8] != 1) goto continue_b15;
            v14 = v13->f0x214_16;
            v15 = *(uint64_u *)&local_86[14] + ((uint64_t)((uint32_t)v14 >> 6) << 3);
            *(uint64_u *)v15 = *(uint64_u *)v15 & rol64(0xfffffffffffffffe, v14 & 0x3f);
            v16 = (uint8_t)v13->f0x214_16;
            v17 = v16 * 24;
            v18 = v17 + (uint64_t)g_14a9b3708;
            v19 = *(uint32_u *)v18 - 1;
            *(uint32_u *)v18 = v19;
            if ((uint8_t)v19 == 0) {
                if ((v19 & 0xff0000) == 0) {
                    if ((v19 & 0xff00) != 0) {
                        v20 = *(uint32_u *)v18;
                        for (;;) {
                            v21 = *(uint32_u *)v18;
                            v22 = v20 == v21;
                            *(uint32_u *)v18 = v22 ? v20 & 0xffff00ff : v21;
                            v23 = v22 ? (uint64_t)v20 : (uint64_t)v21;
                            if (v20 != v21) {
                                v20 = v23;
                            } else {
                                break;
                            }
                        }
                        v24 = (v23 >> 8) & 0xff;
                        if (v24 != 0) {
                            v25 = (void *)g_14a9b3710 + v17;
                            v26 = *(uint64_u *)v25;
                            local_90 = v26;
                            for (;;) {
                                if (v26 < 0) {
                                    if ((uint8_t)sub_1400062d0(v25, v24, &local_90) != 0) break;
                                    v26 = local_90;
                                } else {
                                    v27 = *(uint64_u *)v25;
                                    v28 = v26 == v27;
                                    *(uint64_u *)v25 = v28 ? v26 + ((uint64_t)v24 << 32) : (uint64_t)v27;
                                    v26 = v28 ? v26 : v27;
                                    if (local_90 == (uint64_t)v26) break;
                                    local_90 = v26;
                                }
                            }
                        }
                    }
                } else {
                    v29 = (void *)g_14a9b3718 + v17;
                    v30 = v19;
                    for (;;) {
                        if (((uint32_t)v30 & 0xff0000) == 0) break;
                        v31 = *(uint32_u *)v18;
                        v32 = (uint32_t)v30 == v31;
                        *(uint32_u *)v18 = v32 ? (uint32_t)(v30 - 0x10000) : v31;
                        v33 = (uint32_t)v30 != v31;
                        if (v33) {
                            v30 = v32 ? (uint64_t)(uint32_t)v30 : (uint64_t)v31;
                        } else {
                            v34 = *(uint64_u *)v29;
                            for (;;) {
                                local_90 = v34;
                                for (;;) {
                                    if (v34 > -1) {
                                        v35 = *(uint64_u *)v29;
                                        v36 = v34 == v35;
                                        *(uint64_u *)v29 = v36 ? v34 + 4294967296 : v35;
                                        v34 = v36 ? v34 : v35;
                                        if (local_90 == (uint64_t)v34) goto break_b29;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v29, 1, &local_90) != 0) goto break_b29;
                                    v34 = local_90;
                                }
                            }
                        }
                    break_b29:
                        if (!v33) break;
                    }
                }
            }
            v37 = v13->f0x215_8;
            v38 = v13->f0x214_8;
            v39 = (uint64_t)v37 - 1;
            v40 = ((uint32_t)v37 << 8) | v38;
            v41 = v13->f0x214_16;
            v42 = (uint16_t)v40 == v41;
            v13->f0x214_16 = v42 ? (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v39 == 0) | v38) | ((uint32_t)(uint8_t)v39 << 8)) : v41;
            if (v42) {
                v43 = v39;
            } else {
                v44 = v42 ? (uint64_t)v40 : ((uint64_t)v40 & 0xffffffffffff0000) | v41;
                for (;;) {
                    v45 = (uint8_t)(v44 >> 8) - 1;
                    v46 = v13->f0x214_16;
                    v47 = (uint16_t)v44 == v46;
                    v13->f0x214_16 = v47 ? (uint16_t)(((uint8_t)(v44 >> 8) == 1 ? 255 : (uint32_t)v44 & 0xff) | ((uint32_t)v45 << 8)) : v46;
                    if ((uint16_t)v44 != v46) {
                        v44 = v47 ? v44 : (v44 & 0xffffffffffff0000) | v46;
                    } else {
                        v43 = v45;
                        break;
                    }
                }
            }
            v2 = *(uint64_u *)&local_86[30];
            a1 = *(ptr_u *)&local_86[22];
            v6 = *(uint32_u *)&local_86[10];
            if (v43 != 0) goto continue_b15;
            v48 = *(uint16_u *)&g_14a9b3dac;
            v49 = *(uint16_u *)&g_14a9b3dae;
            v50 = *(uint32_u *)&g_14a9b3da8;
            do {
                v51 = v48;
                *(uint16_u *)(g_14a9b3d20 + (v16 << 1)) = v48;
                v52 = (uint32_t)v50;
                v53 = (v51 << 32) | ((uint64_t)v49 << 48) | v52;
                v54 = *(uint64_u *)&g_14a9b3da8;
                v55 = v53 == v54;
                *(uint64_u *)&g_14a9b3da8 = v55 ? (v51 << 48) | (v16 << 32) | v52 : v54;
                v50 = v55 ? v53 : v54;
                v48 = v50 >> 32;
                v49 = v50 >> 48;
            } while (v53 != v54);
        continue_b15:
            v4 = *(uint64_u *)&local_86[46];
            v9 = v9 + 1;
        } while (v9 != *(uint64_u *)&local_86[38]);
        v56 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        v57 = *(uint32_u *)&local_86[6];
        if (((v56 != NULL) & (*(int32_u *)&local_86[2] < 5)) != 0) {
            sub_144e7eea0(v56, (uint32_t)(int16_t)a1->f0x192_16, *(uint64_u *)v4, v57);
        }
    }
    if (v6 <= (int32_t)v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)((uint32_t)v2 - a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}
