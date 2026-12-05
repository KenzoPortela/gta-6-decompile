#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1421ee890.h"
#include "unsorted/140001000.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140004380.h"
#include "unsorted/14003aff0.h"
#include "unsorted/140054d50.h"
#include "unsorted/14005bce0.h"
#include "unsorted/1401167b0.h"
#include "unsorted/14013fff0.h"
#include "unsorted/140487ac0.h"
#include "unsorted/140692440.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/1421c7200.h"
#include "unsorted/14256fe80.h"
#include "unsorted/142bb3900.h"
#include "unsorted/144e6a3a0.h"
#include "unsorted/144e7eea0.h"
#include "unsorted/145003180.h"
#include "unsorted/14500f790.h"
#include "unsorted/1453c3ab0.h"

int32_t sub_1421ee890(void *a1)
{
    uint64_t rdi;
    struct s_1421ee890_32 *v1;
    uint32_t v2, v4, v7, v18, v21, v24;
    struct s_1421ee890_34 *v3;
    uint8_t v5;
    uint16_t v6, v16, v19;
    uint64_t v8, v10, v13, v23;
    struct s_1421ee890_36 *v9, *v12;
    void *v11, *v14;
    struct s_14256fe80_0 *v15;
    int64_t v17;
    int32_t v20, v22;
    struct s_1421ee890_35 *v25;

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
    v3 = (struct s_1421ee890_34 *)v1->f0x138_64;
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
        v9 = (struct s_1421ee890_36 *)v1->f0xe0_64;
        v10 = v9->f0x40_64;
        v11 = (void *)(((uint64_t)v9 + 15) & 0xfffffffffffffff0);
        if (v10 != 0) {
            ((fn_t)v10)(v11, v8);
        }
        if (v11 != NULL) {
            *(ptr_u *)(v11 + 8) = v1;
        }
        v9->f0x30_64 = (uint64_t)sub_1421eeb20;
        v9->f0x38_64 = (uint64_t)sub_1408d04c0;
        v9->f0x40_64 = (uint64_t)sub_140004380;
        v12 = (struct s_1421ee890_36 *)v1->f0xe0_64;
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
                    sub_1421eeef0(v1, v17);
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
                    sub_1421eeef0(v1, v24);
                }
                v23 = v23 + 32;
                v24 = v24 + 1;
            } while ((uint64_t)((int64_t)v22 << 5) != v23);
        }
        v1->f0x174_32 = 0;
        if (v1->f0xbc_32 != 0) {
            memset(v1->f0xb0_64, 0, (uint64_t)v1->f0xb8_32 << 2);
        }
        v25 = (struct s_1421ee890_35 *)v1->f0x140_64;
        if (v25 != NULL) {
            ((fn_t)v25->f0x50_64)(((uint64_t)v25 + 15) & 0xfffffffffffffff0);
        }
    }
    return v2;
}

void sub_1421eeb20(struct s_1421eeb20_0 *a1, struct s_1421eeb20_1 *a2)
{
    struct s_1421eeb20_32 *v1;
    int32_t v2, v7, v37;
    uint16_t v3, v6, v10, v31, v36, v40;
    void *v4, *v12, *v13, *v14, *v42, *v43, *v44;
    uint64_t v5, v8, v9, v30, v33, v35, v38, v39, v52;
    struct s_1421eeb20_33 *v11;
    struct s_1421eeb20_34 *v15;
    uint32_t v16, v17, v22, v23, v24, v25, v26, v27, v28, v32, v46, v47;
    struct s_144e7eea0_0 *v18, *v20, *v48, *v50;
    uint8_t v19, v49;
    int64_t v21, v51;
    bool v29, v34;
    struct s_1421eeb20_35 *v41;
    struct s_1421eeb20_36 *v45;
    uint8_t local_5c[4];
    uint32_t local_58;
    uint16_t local_54;
    uint8_t local_52[18];

    v1 = (struct s_1421eeb20_32 *)a1->f0x8_64;
    v2 = a2->f0x20_32;
    v3 = v1->f0x20_16;
    v4 = (void *)v1 + 24;
    *(ptr_u *)&local_52[10] = (void *)v1 + 48;
    *(ptr_u *)&local_52[2] = v4;
    *(uint32_u *)local_5c = v3;
    v5 = *(uint64_u *)(v2 < v3 ? (uint64_t)v4 : (uint64_t)&v1->f0x30_64) + ((uint64_t)(v2 - (v2 >= v3 ? (uint32_t)v3 : 0)) << 5);
    v6 = *(uint16_u *)(v5 + 8);
    if (v6 != 0) {
        v7 = v1->f0x110_32;
        local_58 = v6;
        v8 = 0;
        v9 = v3;
        do {
            v10 = *(uint16_u *)(*(uint64_u *)v5 + (v8 << 1));
            v11 = *(ptr_u *)&g_1499ab078;
            *(uint16_u *)local_52 = v10;
            if ((~*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v10 << 2)) & v11->f0x30_32) == 0) {
                v12 = (void *)v11->f0x0_64;
                if (v12 != NULL) {
                    v13 = v12 + v10 * v11->f0x8_32;
                    v14 = v13 + 48;
                    if (*(uint64_u *)v14 != 0) {
                        if ((uint8_t)VCALL(v13, 31)(v13)   == 0) {
                            v9 = __clobbered_r8;
                            goto L_b13;
                        }
                        v15 = *(ptr_u *)v14;
                        v16 = v15->f0x424_32;
                        if (v16 == 0) {
                            v9 = __clobbered_r8;
                        } else {
                            v17 = v15->f0x420_32;
                            if (v17 == 0 || (v15->f0x41c_32 == v16 && v17 == v15->f0x428_32)) {
                                v9 = __clobbered_r8;
                            } else {
                                sub_142bb3900(v15);
                                v9 = __clobbered_r8;
                            }
                        }
                    }
                    if (v2 < *(int32_u *)local_5c) {
                        sub_140054d50(v1, v10, (v9 & 0xffffffffffffff00) | 4);
                        v9 = __clobbered_r8;
                    }
                }
            }
        L_b13:
            v18 = (struct s_144e7eea0_0 *)v1->f0x150_64;
            v19 = v7 < 5;
            if (((v18 == NULL) | v19) == 0) {
                sub_144e7eea0(v18, (uint32_t)(int16_t)v1->f0x192_16, local_52, 1);
                v9 = __clobbered_r8;
            }
            v8 = v8 + 1;
        } while (v6 != v8);
        v20 = (struct s_144e7eea0_0 *)v1->f0x150_64;
        v21 = local_58;
        if (((v20 != NULL) & v19) != 0) {
            sub_144e7eea0(v20, (uint32_t)(int16_t)v1->f0x192_16, *(uint64_u *)v5, v21);
        }
    }
    if (v2 >= *(int32_u *)local_5c) {
        *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v2 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
    }
    if (v1->f0x114_32 != 0) {
        return;
    }
    if (v1->f0xe0_64 == 0) {
        return;
    }
    if (v1->f0x150_64 == 0) {
        return;
    }
    for (;;) {
        if (v1->f0x1a4_32 == v1->f0x1a8_32) {
            v1->f0x1c0_32 = 0;
            if (v1->f0x1a4_32 == v1->f0x1a8_32) break;
            v22 = v1->f0x1c0_32;
            v1->f0x1c0_32 = v22 == 0 ? 1 : v22;
            if (-v22 != 0) break;
        } else {
            v23 = v1->f0x1a0_32;
            v24 = v23 - 1;
            do {
                v25 = v1->f0x1a4_32;
                v26 = v25 + 1;
                v27 = *(uint32_u *)(v1->f0x1b0_64 + ((uint64_t)(v25 & v24) << 2));
                if (v27 != v26) continue;
                v28 = v1->f0x1a4_32;
                v29 = v25 == v28;
                v1->f0x1a4_32 = v29 ? v26 : v28;
                if (!v29) continue;
                v30 = (uint32_t)(v29 ? (uint64_t)v25 : (uint64_t)v28) & v24;
                v31 = *(uint16_u *)(v1->f0x1b8_64 + (v30 << 1));
                *(uint32_u *)(v1->f0x1b0_64 + (v30 << 2)) = v25 + v23;
                v32 = v1->f0x20_32;
                v33 = *(uint64_u *)&local_52[10];
                *(uint32_u *)local_5c = v32;
                v34 = (uint16_t)v32 > v31;
                v35 = *(uint64_u *)(v34 ? *(uint64_u *)&local_52[2] : v33) + ((uint64_t)(v31 - (uint32_t)(uint16_t)(v34 ? 0 : v32)) << 5);
                v36 = *(uint16_u *)(v35 + 8);
                if (v36 != 0) {
                    v37 = v1->f0x110_32;
                    local_58 = v36;
                    v38 = 0;
                    v39 = v24;
                    do {
                        v40 = *(uint16_u *)(*(uint64_u *)v35 + (v38 << 1));
                        v41 = *(ptr_u *)&g_1499ab078;
                        local_54 = v40;
                        if ((~*(uint32_u *)(v41->f0x28_64 + ((uint64_t)v40 << 2)) & v41->f0x30_32) == 0) {
                            v42 = (void *)v41->f0x0_64;
                            if (v42 != NULL) {
                                v43 = v42 + v40 * v41->f0x8_32;
                                v44 = v43 + 48;
                                if (*(uint64_u *)v44 != 0) {
                                    if ((uint8_t)VCALL(v43, 31)(v43)   == 0) {
                                        v39 = __clobbered_r8;
                                        goto L_b41;
                                    }
                                    v45 = *(ptr_u *)v44;
                                    v46 = v45->f0x424_32;
                                    if (v46 == 0) {
                                        v39 = __clobbered_r8;
                                    } else {
                                        v47 = v45->f0x420_32;
                                        if (v47 == 0 || (v45->f0x41c_32 == v46 && v47 == v45->f0x428_32)) {
                                            v39 = __clobbered_r8;
                                        } else {
                                            sub_142bb3900(v45);
                                            v39 = __clobbered_r8;
                                        }
                                    }
                                }
                                if (*(uint16_u *)local_5c > v31) {
                                    sub_140054d50(v1, v40, (v39 & 0xffffffffffffff00) | 4);
                                    v39 = __clobbered_r8;
                                }
                            }
                        }
                    L_b41:
                        v48 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                        v49 = v37 < 5;
                        if (((v48 == NULL) | v49) == 0) {
                            sub_144e7eea0(v48, (uint32_t)(int16_t)v1->f0x192_16, &local_54, 1);
                            v39 = __clobbered_r8;
                        }
                        v38 = v38 + 1;
                    } while (v36 != v38);
                    v50 = (struct s_144e7eea0_0 *)v1->f0x150_64;
                    v51 = local_58;
                    if (((v50 != NULL) & v49) != 0) {
                        sub_144e7eea0(v50, (uint32_t)(int16_t)v1->f0x192_16, *(uint64_u *)v35, v51);
                    }
                }
                if (*(uint16_u *)local_5c <= v31) {
                    *(uint16_u *)(v1->f0x30_64 + ((uint64_t)(v31 - (uint32_t)v1->f0x20_16) << 5) + 8) = 0;
                }
                v52 = v1->f0xe0_64 + 160;
                *(uint32_u *)v52 = *(uint32_u *)v52 - 1;
                break;
            } while (v26 <= v27);
        }
    }
    return;
}

void sub_1421eeef0(struct s_1421eeef0_0 *a1, int32_t a2)
{
    int32_t v1, v3, v21;
    bool v2;
    uint64_t v4, v13, v14, v19;
    uint16_t v5, v8;
    uint32_t v6, v7, v17, v18;
    struct s_1421eeef0_32 *v9, *v12, *v15;
    uint8_t v10;
    void *v11;
    struct s_1421eeef0_33 *v16;
    struct s_144e7eea0_0 *v20, *v22;
    uint8_t local_47;
    uint8_t local_46[6];

    v1 = a1->f0x20_16;
    v2 = v1 > a2;
    v3 = a1->f0x110_32;
    v4 = *(uint64_u *)(v2 ? (uint64_t)a1 + 24 : (uint64_t)&a1->f0x30_64) + ((uint64_t)(uint32_t)(a2 - (v2 ? 0 : v1)) << 5);
    v5 = *(uint16_u *)(v4 + 8);
    *(uint32_u *)&local_46[2] = v3;
    local_47 = v3 < 5;
    if (v5 != 0) {
        v6 = 0;
        v7 = v5;
        do {
            v8 = *(uint16_u *)(*(uint64_u *)v4 + ((uint64_t)v6 << 1));
            v9 = *(ptr_u *)&g_1499ab078;
            *(uint16_u *)local_46 = v8;
            if ((~*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v8 << 2)) & v9->f0x30_32) != 0) {
                v10 = local_47;
            } else {
                v11 = (void *)v9->f0x0_64;
                if (v11 == NULL) {
                    v10 = local_47;
                } else {
                    v12 = (struct s_1421eeef0_32 *)(uint64_t)(v9->f0x8_32 * v8);
                    v13 = (uint64_t)v11 + (uint64_t)v12;
                    v14 = v13 + 48;
                    if (*(uint64_u *)v14 != 0) {
                        v15 = (struct s_1421eeef0_32 *)VCALL(v13, 31)(v13);
                        if ((uint8_t)(uint64_t)v15 == 0) {
                            v10 = local_47;
                            goto L_b14;
                        }
                        v16 = *(ptr_u *)v14;
                        v17 = v16->f0x424_32;
                        if (v17 == 0) {
                            v12 = (struct s_1421eeef0_32 *)(uint64_t)v17;
                        } else {
                            v18 = v16->f0x420_32;
                            if (v18 == 0 || (v16->f0x41c_32 == v17 && v18 == v16->f0x428_32)) {
                                v12 = (struct s_1421eeef0_32 *)(uint64_t)v17;
                            } else {
                                ((void (*)(FD_ANYARGS))sub_142bb3900)(v16,   &v12);
                            }
                        }
                    }
                    if (v1 <= a2) {
                        v10 = local_47;
                    } else {
                        v19 = a1->f0xa0_64 + ((uint64_t)((uint32_t)v8 >> 5) << 2);
                        *(uint32_u *)v19 = *(uint32_u *)v19 & rol32(0xfffffffe, (uint8_t)v8 & 0x1f);
                        sub_1450036f0(a1, v8);
                        v10 = 0;
                        v6 = v6 - 1;
                        v7 = v7 - 1;
                    }
                }
            }
        L_b14:
            v20 = (struct s_144e7eea0_0 *)a1->f0x150_64;
            if ((((v20 == NULL) | v10) & 1) == 0) {
                sub_144e7eea0(v20, (uint32_t)(int16_t)a1->f0x192_16, local_46, 1);
            }
            v21 = v6 + 1;
            v6 = v21;
        } while ((int32_t)v6 < (int32_t)v7);
        v22 = (struct s_144e7eea0_0 *)a1->f0x150_64;
        if (v22 != NULL && *(int32_u *)&local_46[2] <= 4 && v7 != 0) {
            sub_144e7eea0(v22, (uint32_t)(int16_t)a1->f0x192_16, *(uint64_u *)v4, v7);
        }
    }
    if (!v2) {
        *(uint16_u *)(a1->f0x30_64 + ((uint64_t)(a2 - (uint32_t)a1->f0x20_16) << 5) + 8) = 0;
    }
    return;
}
