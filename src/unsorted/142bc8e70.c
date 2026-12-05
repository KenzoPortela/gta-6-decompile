#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142bc8e70.h"
#include "unsorted/140001000.h"
#include "unsorted/140018ce0.h"
#include "unsorted/140018d40.h"
#include "unsorted/1400f6200.h"
#include "unsorted/1400f76b0.h"
#include "unsorted/1401379f0.h"
#include "unsorted/1402264d0.h"
#include "unsorted/1404bf940.h"
#include "unsorted/140810f10.h"
#include "unsorted/141fca8a0.h"
#include "unsorted/142bc9410.h"
#include "unsorted/144de8000.h"
#include "unsorted/144ffa950.h"
#include "unsorted/1455db8cc.h"

void sub_142bc8e70(struct s_142bc8e70_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v2, v7, v9, v10, v13, v14, v17, v18, v19, v20, v27, v29, v30, v32, v34, v36, v44, v45,
        v46, v51, v52, v54, v56, v57, v60, v61, v62, v63, v70;
    struct s_142bc8e70_33 *v3;
    uint64_t v4, v6, v22, v31, v35, v37, v41, v42, v65;
    uint8_t v5;
    struct s_142bc8e70_37 *v8;
    void *v11, *v15, *v23, *v33, *v40, *v47, *v53, *v58, *v66;
    uint128_t v12, v16, v55, v59;
    bool v21, v64;
    int32_t v24, v26, v67, v69;
    int64_t v25, v68;
    struct s_1400f7a40_0 *v28;
    struct s_142bc8e70_34 *v38, *v39;
    struct s_142bc8e70_35 *v43;
    struct s_142bc8e70_40 *v48, *v49;
    struct s_142bc8e70_39 *v50;

    v1 = *(uint32_u *)a3;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x190_32;
    if (v2 != 0) {
        v3 = *(ptr_u *)(a1->f0x188_64 + ((uint64_t)(v1 % v2) << 3));
        if (v3 == NULL) {
            if (*(uint32_u *)a2 == 0) {
                return;
            }
            v4 = v2;
            v5 = a1->f0x19f_8 == 0;
            goto L_b14;
        }
        while (v1 != v3->f0x0_32) {
            v3 = (struct s_142bc8e70_33 *)v3->f0x18_64;
            if (v3 == NULL) {
                if (*(uint32_u *)a2 == 0) {
                    return;
                }
                if (v2 == 0) goto L_142bc8ee0;
                v4 = v2;
                v5 = a1->f0x19f_8 == 0;
                goto L_b14;
            }
        }
        if (v3->f0x8_64 != 0) {
            v6 = sub_141fca8a0((void *)v3 + 8);
            if (v6 != 0) {
                if (*(int32_u *)v6 <= -1) {
                    v7 = *(uint32_u *)(v6 - 4);
                    if (*(int32_u *)&g_14800a110 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                        sub_1455db8cc(&g_14800a110);
                        if (*(uint32_u *)&g_14800a110 == -1) {
                            *(uint128_u *)&g_14800a100 = 0;
                            atexit(sub_142bc9410);
                            sub_1455db934(&g_14800a110);
                        }
                    }
                    v8 = *(ptr_u *)&g_14ab73ae8;
                    v9 = v8->f0x40_32;
                    if (v9 == 0) {
                        v10 = 0xffffffff;
                        v11 = (void *)v8->f0x48_64;
                    } else {
                        v11 = (void *)v8->f0x48_64;
                        v12 = (uint8_t)v7 & 0x7f;
                        v13 = v7 >> 7;
                        for (;;) {
                            v14 = v13 & (v9 - 1);
                            v15 = v11 + (uint64_t)v14 * 400;
                            v16 = *(uint128_t *)v15;
                            v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                            if (v17 != 0) {
                                v18 = (uint16_t)v17;
                                do {
                                    v19 = ctz32(v18);
                                    if (*(uint32_u *)(v15 + 16 + (uint64_t)v19 * 24) == v7) {
                                        v10 = v19 | (v14 << 4);
                                        goto break_b40;
                                    }
                                    v20 = (v18 - 1) & v18;
                                    v18 = v20;
                                } while (v18 != 0);
                            }
                            if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
                                v10 = 0xffffffff;
                                break;
                            }
                            v13 = v14 + 1;
                        }
                    }
                break_b40:
                    v21 = v10 != -1;
                    v22 = v21 ? (v21 ? (uint64_t)(v10 >> 4) * 400 + (uint64_t)v11 + (uint64_t)(v10 & 0xf) * 24 + 16 : 0) + 8 : (uint64_t)&g_14800a100;
                    v23 = (void *)(v22 + 4);
                    v24 = *(uint32_u *)v23;
                    if (v24 >= 1) {
                        v25 = 0;
                        v26 = v24;
                        do {
                            v27 = *(uint32_u *)(*(uint64_u *)(v22 + 8) + (v25 << 2));
                            if (v27 != 0) {
                                sub_144ffb0b0((void *)a1 + 24 + (uint64_t)a1->f0x10_32 * 48, v27, 0);
                                v26 = *(uint32_u *)v23;
                            }
                            v25 = v25 + 1;
                        } while (v25 < v26);
                    }
                }
            }
        }
        sub_144de8220((void *)v3 + 8);
        v28 = (void *)v3 + 8;
        goto L_b46;
    }
    if (*(uint32_u *)a2 == 0) {
        return;
    }
L_142bc8ee0:
    v29 = (uint32_t)sub_1400f6200(10);
    a1->f0x190_32 = v29;
    a1->f0x188_64 = sub_1401379f0((uint64_t)v29 << 3);
    v30 = a1->f0x190_32;
    if (v30 == 0) {
        a1->f0x19f_8 = 1;
        v4 = v30;
        v5 = 0;
    } else {
        v31 = 0;
        do {
            *(uint64_u *)(a1->f0x188_64 + (v31 << 3)) = 0;
            v31 = v31 + 1;
        } while (v30 != v31);
        a1->f0x19f_8 = 1;
        v4 = v30;
        v5 = 0;
    }
L_b14:
    v32 = a1->f0x198_32 + 1;
    a1->f0x198_32 = v32;
    if (v32 != (uint32_t)v4 || v5 != 0) {
        v33 = (void *)a1->f0x188_64;
    } else {
        v34 = (uint32_t)sub_1400f6200(v4);
        v35 = (uint64_t)v34 << 3;
        v33 = (void *)sub_1401379f0(v35);
        memset(v33, 0, v35);
        v36 = a1->f0x190_32;
        if (v36 != 0) {
            v37 = 0;
            do {
                v38 = *(ptr_u *)(a1->f0x188_64 + (v37 << 3));
                while (v38 != NULL) {
                    v39 = (struct s_142bc8e70_34 *)v38->f0x18_64;
                    v40 = v33 + ((uint64_t)(v38->f0x0_32 % v34) << 3);
                    v38->f0x18_64 = *(uint64_u *)v40;
                    *(ptr_u *)v40 = v38;
                    v38 = v39;
                }
                v37 = v37 + 1;
            } while (v37 != v36);
        }
        a1->f0x190_32 = v34;
        sub_140018ce0(a1->f0x188_64);
        a1->f0x188_64 = (uint64_t)v33;
        v4 = a1->f0x190_32;
    }
    v41 = (uint64_t)(*(uint32_u *)a3 % (uint32_t)v4) << 3;
    v42 = *(uint64_u *)(v33 + v41);
    v43 = (struct s_142bc8e70_35 *)sub_1401379f0(32);
    if (v43 == NULL) {
        *(ptr_u *)(a1->f0x188_64 + v41) = v43;
        v28 = (struct s_1400f7a40_0 *)(*(uint64_u *)(a1->f0x188_64 + v41) + 8);
    } else {
        v43->f0x0_32 = *(uint32_u *)a3;
        *(uint128_u *)((void *)v43 + 8) = 0;
        v43->f0x18_64 = v42;
        *(ptr_u *)(a1->f0x188_64 + v41) = v43;
        v28 = (struct s_1400f7a40_0 *)(*(uint64_u *)(a1->f0x188_64 + v41) + 8);
    }
L_b46:
    v44 = *(uint32_u *)a2;
    if (v44 == 0) {
        v45 = a1->f0x190_32;
        if (v45 == 0) {
            return;
        }
        v46 = *(uint32_u *)a3;
        v47 = (void *)(a1->f0x188_64 + ((uint64_t)(v46 % v45) << 3));
        v48 = *(ptr_u *)v47;
        if (v48 == NULL) {
            return;
        }
        if (v46 != v48->f0x0_32) {
            for (;;) {
                v49 = (struct s_142bc8e70_40 *)v48->f0x18_64;
                if (v49 == NULL) {
                    return;
                }
                if (v46 != v49->f0x0_32) {
                    v48 = v49;
                } else {
                    break;
                }
            }
            v47 = (void *)v48 + 24;
            v48 = v49;
        }
        *(uint64_u *)v47 = v48->f0x18_64;
        sub_144de8220((void *)v48 + 8);
        sub_140018ce0(v48);
        a1->f0x198_32 = a1->f0x198_32 - 1;
    } else {
        sub_1400f7a40(v28, v44, (__clobbered_r8 & 0xffffffffffff0000) | 0xffff);
        if (*(int32_u *)&g_14800a110 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_14800a110);
            if (*(uint32_u *)&g_14800a110 == -1) {
                *(uint128_u *)&g_14800a100 = 0;
                atexit(sub_142bc9410);
                sub_1455db934(&g_14800a110);
            }
        }
        v50 = *(ptr_u *)&g_14ab73ae8;
        v51 = v50->f0x40_32;
        if (v51 == 0) {
            v52 = 0xffffffff;
            v53 = (void *)v50->f0x48_64;
        } else {
            v54 = *(uint32_u *)a2;
            v53 = (void *)v50->f0x48_64;
            v55 = (uint8_t)v54 & 0x7f;
            v56 = v54 >> 7;
            for (;;) {
                v57 = v56 & (v51 - 1);
                v58 = v53 + (uint64_t)v57 * 400;
                v59 = *(uint128_t *)v58;
                v60 = movemask8x16(v_eq8x16(v59, v_shuffle8x16(v55, v55, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v60 != 0) {
                    v61 = (uint16_t)v60;
                    do {
                        v62 = ctz32(v61);
                        if (*(uint32_u *)(v58 + 16 + (uint64_t)v62 * 24) == v54) {
                            v52 = v62 | (v57 << 4);
                            goto break_b66;
                        }
                        v63 = (v61 - 1) & v61;
                        v61 = v63;
                    } while (v61 != 0);
                }
                if (movemask8x16(v_select8x16(v59, v_neg8x16(v59), v59) & v_ne8x16(v59, 0)) != 0) {
                    v52 = 0xffffffff;
                    break;
                }
                v56 = v57 + 1;
            }
        }
    break_b66:
        v64 = v52 != -1;
        v65 = v64 ? (v64 ? (uint64_t)(v52 >> 4) * 400 + (uint64_t)v53 + (uint64_t)(v52 & 0xf) * 24 + 16 : 0) + 8 : (uint64_t)&g_14800a100;
        v66 = (void *)(v65 + 4);
        v67 = *(uint32_u *)v66;
        if (v67 < 1) {
            return;
        }
        v68 = 0;
        v69 = v67;
        do {
            v70 = *(uint32_u *)(*(uint64_u *)(v65 + 8) + (v68 << 2));
            if (v70 != 0) {
                sub_144ffb0b0((void *)a1 + 24 + (uint64_t)a1->f0x10_32 * 48, v70, 1);
                v69 = *(uint32_u *)v66;
            }
            v68 = v68 + 1;
        } while (v68 < v69);
    }
    return;
}
