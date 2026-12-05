#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144f014e0.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004850.h"
#include "unsorted/14006a390.h"
#include "unsorted/140088aa0.h"
#include "unsorted/1401ce7c0.h"
#include "unsorted/140301860.h"
#include "unsorted/14428b190.h"
#include "unsorted/14428b210.h"
#include "unsorted/14428b2a0.h"
#include "unsorted/14428b300.h"
#include "unsorted/14428b390.h"
#include "unsorted/14428b430.h"
#include "unsorted/14428b480.h"
#include "unsorted/14428b4f0.h"
#include "unsorted/14428b540.h"
#include "unsorted/14428b590.h"
#include "unsorted/14428b5e0.h"
#include "unsorted/14428b640.h"
#include "unsorted/14428b6b0.h"
#include "unsorted/14428b700.h"
#include "unsorted/14428b750.h"
#include "unsorted/14428b7b0.h"
#include "unsorted/14428b820.h"
#include "unsorted/14428b8b0.h"
#include "unsorted/14428b900.h"
#include "unsorted/14428b960.h"
#include "unsorted/144e3bfa0.h"
#include "unsorted/145088850.h"
#include "unsorted/145647140.h"

void sub_144f014e0(struct s_144f014e0_0 *a1, struct s_140088aa0_1 *a2, void *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v4;
    void *v2;
    int32_t v3;
    struct s_140088aa0_0 *v5;
    uint64_t v6;
    uint8_t local_48[8];
    uint8_t local_40[16];
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = rsi;
    local_28 = rdi;
    local_30 = rbx;
    if (a1->f0xac_32 == 0) {
        return;
    }
    v1 = a1->f0x78_32;
    v2 = (void *)a1->f0x80_64;
    v3 = (uint32_t)sub_144f015d0(v1, v2);
    __chkstk();
    *(uint32_u *)&local_40[4] = 0;
    *(ptr_u *)&local_40[8] = (void *)local_48 - ((int64_t)v3 << 4);
    *(uint32_u *)local_40 = v3;
    sub_144f016e0(v1, v2, local_40);
    v4 = *(uint32_u *)&local_40[4];
    v5 = *(ptr_u *)&local_40[8];
    v6 = (uint64_t)v4 << 4;
    sub_144f01cd0(v5, (void *)v5 + v6, v4);
    if (v4 != 0) {
        do {
            sub_140088aa0(v5, a2, a3);
            v5 = (void *)v5 + 16;
            v6 = v6 - 16;
        } while (v6 != 0);
    }
    return;
}

int32_t sub_144f015d0(uint32_t a1, void *a2)
{
    uint32_t v1, v2, v3, v7, v8;
    uint64_t v4, v5, v6;
    void *v9;

    v1 = a1 << 4;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v2 >> 4) * 656 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 656;
    v5 = (uint64_t)(v2 >> 4) * 656 + (v2 & 0xf) * 40;
    if (v5 == v4) {
        return 0;
    }
    v6 = v5 + 16;
    v7 = 0;
    do {
        if (v2 == v1) {
            v8 = v1;
            goto continue_b12;
        }
        v8 = v2 + 1;
        for (;;) {
            if (v8 >= v1) {
                if (v8 == v1) {
                    v8 = v1;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v8 >> 4) * 656 + (v8 & 0xf)))) break;
            v8 = v8 + 1;
        }
    continue_b12:
        v9 = a2 + v6;
        v7 = v7 + *(uint32_u *)(v9 + 28) * *(uint32_u *)(v9 + 12);
        v6 = (uint64_t)(v8 >> 4) * 656 + (v8 & 0xf) * 40 + 16;
        v2 = v8;
    } while (v6 != v4 + 16);
    return v7;
}

void sub_144f016e0(uint32_t a1, void *a2, struct s_144f016e0_2 *a3)
{
    uint32_t v1, v2, v3, v7, v20, v22, v24;
    uint64_t v4, v5, v6, v16, v17, v19;
    void *v8, *v9, *v11, *v21, *v23;
    int32_t v10, v12, v15;
    int64_t v13, v14, v18;

    v1 = a1 << 4;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v2 >> 4) * 656 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 656;
    v5 = (uint64_t)(v2 >> 4) * 656 + (v2 & 0xf) * 40;
    if (v5 == v4) {
        return;
    }
    v6 = v5 + 16;
    v7 = v2;
    do {
        v8 = a2 + v6;
        v9 = v8 + 12;
        v10 = *(uint32_u *)v9;
        if (v10 >= 1) {
            v11 = v8 + 28;
            v12 = *(uint32_u *)v11;
            if (v12 >= 1) {
                v13 = (uint32_t)v12;
                v14 = 0;
                v15 = v10;
                do {
                    if ((int32_t)v13 < 1) goto continue_b14;
                    v16 = (v14 << 4) + *(uint64_u *)(v8 + 16);
                    v17 = 0;
                    v18 = 0;
                    do {
                        v19 = *(uint64_u *)(v8 + 32) + v17;
                        if ((uint8_t)sub_144f018d0(*(uint64_u *)v16, *(uint8_t *)(v16 + 8), *(uint64_u *)v19, *(uint8_t *)(v19 + 8)) != 0) {
                            v20 = a3->f0x4_32;
                            v21 = (void *)a3->f0x8_64;
                            v22 = v20 + 1;
                            a3->f0x4_32 = v22;
                            v23 = v21 + ((uint64_t)v20 << 4);
                            *(uint64_u *)v23 = *(uint64_u *)v16;
                            *(uint64_u *)(v23 + 8) = *(uint64_u *)v19;
                            if (v22 == a3->f0x0_32) {
                                return;
                            }
                        }
                        v13 = *(int32_u *)v11;
                        v18 = v18 + 1;
                        v17 = v17 + 16;
                    } while (v18 < v13);
                    v15 = *(uint32_u *)v9;
                continue_b14:
                    v14 = v14 + 1;
                } while (v14 < v15);
            }
        }
        if (v7 == v1) {
            v24 = v1;
            goto continue_b22;
        }
        v24 = v7 + 1;
        for (;;) {
            if (v24 >= v1) {
                if (v24 == v1) {
                    v24 = v1;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v24 >> 4) * 656 + (v24 & 0xf)))) break;
            v24 = v24 + 1;
        }
    continue_b22:
        v6 = (uint64_t)(v24 >> 4) * 656 + (v24 & 0xf) * 40 + 16;
        v7 = v24;
    } while (v6 != v4 + 16);
    return;
}

uint64_t sub_144f018d0(struct s_144f018d0_0 *a1, uint8_t a2, struct s_144f018d0_2 *a3, uint8_t a4)
{
    uint32_t v1, v2, v3, v4, v15, v16, v18, v19, v21, v22, v23;
    uint16_t v5, v11;
    void *v6, *v7, *v10;
    uint64_t v8, v9, v12, v17, v20;
    uint128_t v13, v14;
    uint8_t local_48[32];

    v1 = a2;
    v2 = a4;
    v3 = *(uint32_u *)&g_149a631fc;
    v4 = (v1 << 8) | v2;
    v5 = a2 < a4 ? v4 : (uint32_t)(((uint64_t)v4 & 0xffffffffffff0000) | bswap16((uint16_t)v4));
    v6 = *(ptr_u *)&g_149a63200;
    if (v3 == 0) {
        v7 = v6;
    } else {
        v8 = v3;
        v7 = v6;
        do {
            v9 = v8 >> 1;
            v10 = v7 + (v8 & 0xfffffffffffffffe);
            v11 = *(uint16_u *)v10;
            v8 = v11 >= v5 ? v9 : ~v9 + v8;
            v7 = (void *)(v11 < v5 ? (uint64_t)v10 + 2 : (uint64_t)v7);
        } while ((int64_t)v8 > 0);
    }
    if ((uint64_t)v7 != (uint64_t)v6 + ((uint64_t)v3 << 1) && *(uint16_u *)v7 <= v5) {
        return 0;
    }
    if (a2 == 3) {
        if (a4 == 5) {
            a1 = (struct s_144f018d0_0 *)sub_144e3bfa0(a1);
            v12 = sub_144f01ca0(a3);
            v13 = v_fcmp_ole32x4(*(uint128_t *)v12, *(uint128_u *)((void *)a1 + 16));
            v14 = v_fcmp_ole32x4(*(uint128_t *)a1, *(uint128_u *)(v12 + 16));
            v15 = movemask32x4(v13 & v14);
            return ((uint64_t)v15 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v15 & 7) == 0);
        }
        v16 = v2 - 1;
        if (v16 > 3) {
            return 0;
        }
        switch ((uint64_t)v16) {
        case 0:
            v17 = sub_144e3bfa0(a1);
            v13 = v_fcmp_ole32x4(*(uint128_t *)a3, *(uint128_u *)(v17 + 16));
            v14 = v_fcmp_ole32x4(*(uint128_t *)v17, *(uint128_u *)((void *)a3 + 16));
            v15 = movemask32x4(v13 & v14);
            return ((uint64_t)v15 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v15 & 7) == 0);
        case 1:
            return sub_14428b4f0(a1, a3);
        case 2:
            return sub_14428b540(a1, a3);
        case 3:
            return sub_14428b590(a1, a3);
        default:
            __unreachable();
        }
    }
    v18 = v1 - 1;
    if (v18 > 4) {
        return 0;
    }
    switch ((uint64_t)v18) {
    case 0:
        if (a4 == 5) {
            if ((uint8_t)sub_14508bf20(*(uint64_u *)(a1->f0xb0_64 + 760), a1->f0xb8_32) == 0) {
                return 0;
            }
            if ((uint8_t)sub_1450903f0(a3->f0x5c_32) != 0) {
                v12 = sub_144f01ca0(a3);
                v13 = v_fcmp_ole32x4(*(uint128_t *)v12, *(uint128_u *)((void *)a1 + 16));
                v14 = v_fcmp_ole32x4(*(uint128_t *)a1, *(uint128_u *)(v12 + 16));
                v15 = movemask32x4(v13 & v14);
                return ((uint64_t)v15 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v15 & 7) == 0);
            }
            return 0;
        }
        v19 = v2 - 1;
        if (v19 > 3) {
            return 0;
        }
        switch ((uint64_t)v19) {
        case 0:
            return sub_14428b190(a1, a3);
        case 1:
            return sub_14428b210(a1, a3);
        case 2:
            v12 = sub_144e3bfa0(a3);
            v13 = v_fcmp_ole32x4(*(uint128_t *)v12, *(uint128_u *)((void *)a1 + 16));
            v14 = v_fcmp_ole32x4(*(uint128_t *)a1, *(uint128_u *)(v12 + 16));
            v15 = movemask32x4(v13 & v14);
            return ((uint64_t)v15 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v15 & 7) == 0);
        case 3:
            return sub_14428b2a0(a1, a3);
        default:
            __unreachable();
        }
        break;
    case 1:
        if (a4 == 5) {
            if (a1->f0x80_64 == 0 || a1->f0x88_32 == 0 || ((uint32_t)a1->f0x1c0_16 & 1) == 0) {
                return 0;
            }
            if ((uint8_t)sub_1450903f0(a3->f0x5c_32) == 0) {
                return 0;
            }
            sub_144f01cb0(a1, local_48);
            v20 = sub_144f01ca0(a3);
            v13 = v_fcmp_ole32x4(*(uint128_t *)v20, *(uint128_u *)&local_48[16]);
            v14 = v_fcmp_ole32x4(*(uint128_t *)local_48, *(uint128_u *)(v20 + 16));
            v15 = movemask32x4(v13 & v14);
            return ((uint64_t)v15 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v15 & 7) == 0);
        }
        v21 = v2 - 1;
        if (v21 >= 4) {
            return 0;
        }
        switch ((uint64_t)v21) {
        case 0:
            return sub_14428b300(a1, a3);
        case 1:
            return sub_14428b390(a1, a3);
        case 2:
            return sub_14428b430(a1, a3);
        case 3:
            return sub_14428b480(a1, a3);
        default:
            __unreachable();
        }
        break;
    case 2:
        return 0;
    case 3:
        v22 = v2 - 1;
        if (v22 > 4) {
            return 0;
        }
        switch ((uint64_t)v22) {
        case 0:
            return sub_14428b5e0(a1, a3);
        case 1:
            return sub_14428b640(a1, a3);
        case 2:
            return sub_14428b6b0(a1, a3);
        case 3:
            return sub_14428b700(a1, a3);
        case 4:
            return sub_14428b750(a1, a3);
        default:
            __unreachable();
        }
        break;
    case 4:
        v23 = v2 - 1;
        if (v23 > 4) {
            return 0;
        }
        switch ((uint64_t)v23) {
        case 0:
            return sub_14428b7b0(a1, a3);
        case 1:
            return sub_14428b820(a1, a3);
        case 2:
            return sub_14428b8b0(a1, a3);
        case 3:
            return sub_14428b900(a1, a3);
        case 4:
            return sub_14428b960(a1, a3);
        default:
            __unreachable();
        }
        break;
    default:
        __unreachable();
    }
}

void *sub_144f01ca0(void *a1)
{
    return a1 + 48;
}

uint128_t sub_144f01cb0(void *a1, void *a2)
{
    uint128_t v1;

    *(uint128_t *)a2 = *(uint128_t *)(a1 + 48);
    v1 = *(uint128_t *)(a1 + 64);
    *(uint128_t *)(a2 + 16) = v1;
    return v1;
}

void sub_144f01cd0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v10, v11, v20, v22, v36, v37, v42, v43, v51, v87;
    void *v2, *v13, *v24, *v25, *v26, *v28, *v29, *v32, *v35, *v38, *v39, *v46, *v47, *v48, *v54, *v55,
        *v56, *v57, *v66, *v67, *v68, *v69, *v72, *v73, *v83, *v84, *v85, *v89, *v90, *v91, *v92;
    int64_t v3, v5, v8, v9, v12, v15, v16, v17, v18, v19, v21, v23, v27;
    uint128_t v7, v14, v31, v33, v34, v41, v44, v45, v50, v52, v53, v59, v60, v61, v63, v64, v65, v74,
        v75, v76, v77, v78, v79, v82;
    struct s_144f01cd0_82 *v30;
    struct s_144f01cd0_41 *v40;
    struct s_144f01cd0_46 *v49;
    struct s_144f01cd0_52 *v58;
    struct s_144f01cd0_58 *v62;
    int8_t v70, v71, v80, v81, v88;
    struct s_144f01cd0_32 *v86;
    uint128_t local_58;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 512) {
        v2 = a2;
        for (;;) {
            v3 = v1 >> 5;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 4) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = *(uint128_u *)(a1 + (v6 << 4));
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = v9 << 1;
                            v11 = v10 + 2;
                            v8 = v10 + 1;
                            if (*(int8_t *)(*(uint64_u *)(*(uint64_u *)(a1 + (v11 << 4) + 8) + 80) + 27) <= *(int8_t *)(*(uint64_u *)(*(uint64_u *)(a1 + (v8 << 4) + 8) + 80) + 27)) {
                                v8 = v11;
                            }
                            *(uint128_u *)(a1 + (v9 << 4)) = *(uint128_u *)(a1 + (v8 << 4));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 0x10) == 0 && v8 == v5) {
                        *(uint128_u *)(a1 + (v5 << 4)) = *(uint128_u *)(a1 + (v4 << 4));
                        v8 = v4;
                    }
                    if (v8 >= v3) {
                        for (;;) {
                            v12 = (v8 - 1) >> 1;
                            v13 = a1 + (v12 << 4);
                            if (*(int8_t *)(*(uint64_u *)(*(uint64_u *)(v13 + 8) + 80) + 27) <= *(int8_t *)(*(uint64_u *)((uint64_t)(v7 >> 64) + 80) + 27)) break;
                            *(uint128_u *)(a1 + (v8 << 4)) = *(uint128_u *)v13;
                            if (v12 < v3) {
                                v8 = v12;
                                goto continue_b93;
                            }
                            v8 = v12;
                        }
                    }
                continue_b93:
                    *(uint128_u *)(a1 + (v8 << 4)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 17) {
                    return;
                }
                do {
                    a2 = a2 - 16;
                    v14 = *(uint128_u *)a2;
                    *(uint128_u *)a2 = *(uint128_u *)a1;
                    v15 = (uint64_t)a2 - (uint64_t)a1;
                    v16 = (v15 >> 4) - 1;
                    v17 = v16 >> 1;
                    if (v17 < 1) {
                        v18 = 0;
                    } else {
                        v19 = 0;
                        do {
                            v20 = v19 << 1;
                            v21 = v20 + 2;
                            v18 = v20 + 1;
                            if (*(int8_t *)(*(uint64_u *)(*(uint64_u *)(a1 + (v21 << 4) + 8) + 80) + 27) <= *(int8_t *)(*(uint64_u *)(*(uint64_u *)(a1 + (v18 << 4) + 8) + 80) + 27)) {
                                v18 = v21;
                            }
                            *(uint128_u *)(a1 + (v19 << 4)) = *(uint128_u *)(a1 + (v18 << 4));
                            v19 = v18;
                        } while (v19 < v17);
                    }
                    if (((uint8_t)v15 & 0x10) == 0 && v18 == v17) {
                        *(uint128_u *)(a1 + (v17 << 4)) = *(uint128_u *)(a1 + (v16 << 4));
                        v18 = v16;
                    }
                    if (v18 < 1) goto continue_b113;
                    for (;;) {
                        v22 = v18 - 1;
                        v23 = v22 >> 1;
                        v24 = a1 + (v23 << 4);
                        if (*(int8_t *)(*(uint64_u *)(*(uint64_u *)(v24 + 8) + 80) + 27) <= *(int8_t *)(*(uint64_u *)((uint64_t)(v14 >> 64) + 80) + 27)) break;
                        *(uint128_u *)(a1 + (v18 << 4)) = *(uint128_u *)v24;
                        if (v22 <= 1) {
                            v18 = 0;
                            break;
                        }
                        v18 = v23;
                    }
                continue_b113:
                    *(uint128_u *)(a1 + (v18 << 4)) = v14;
                } while (v15 > 16);
                return;
            }
            v25 = a2 - 16;
            v26 = a1 + (v3 << 4);
            v27 = (int64_t)((uint64_t)v25 - (uint64_t)a1) >> 4;
            if (v27 < 41) {
                v28 = v26 + 8;
                v29 = a1 + 8;
                v30 = *(ptr_u *)(*(uint64_u *)v28 + 80);
                if ((int8_t)v30->f0x1b_8 > *(int8_t *)(*(uint64_u *)(*(uint64_u *)v29 + 80) + 27)) {
                    v31 = *(uint128_u *)v26;
                    local_58 = v31;
                    *(uint128_u *)v26 = *(uint128_u *)a1;
                    *(uint128_u *)a1 = v31;
                    v30 = *(ptr_u *)(*(uint64_u *)v28 + 80);
                }
                if (*(int8_t *)(*(uint64_u *)(*(uint64_u *)(a2 - 8) + 80) + 27) <= (int8_t)v30->f0x1b_8) {
                    v32 = v26;
                } else {
                    v33 = *(uint128_u *)v25;
                    local_58 = v33;
                    *(uint128_u *)v25 = *(uint128_u *)v26;
                    *(uint128_u *)v26 = v33;
                    if (*(int8_t *)(*(uint64_u *)(*(uint64_u *)v28 + 80) + 27) <= *(int8_t *)(*(uint64_u *)(*(uint64_u *)v29 + 80) + 27)) {
                        v32 = v26;
                    } else {
                        v34 = *(uint128_u *)v26;
                        local_58 = v34;
                        *(uint128_u *)v26 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = v34;
                        v32 = v26;
                    }
                }
            } else {
                v35 = a1 + 8;
                v36 = (uint64_t)(v27 + 1) >> 3;
                v37 = v36 << 4;
                v38 = a1 + v37;
                v39 = v38 + 8;
                v40 = *(ptr_u *)(*(uint64_u *)v39 + 80);
                if ((int8_t)v40->f0x1b_8 > *(int8_t *)(*(uint64_u *)(*(uint64_u *)v35 + 80) + 27)) {
                    v41 = *(uint128_u *)v38;
                    local_58 = v41;
                    *(uint128_u *)v38 = *(uint128_u *)a1;
                    *(uint128_u *)a1 = v41;
                    v40 = *(ptr_u *)(*(uint64_u *)v39 + 80);
                }
                v42 = v36 << 5;
                v43 = v42 + (uint64_t)a1;
                if (*(int8_t *)(*(uint64_u *)(*(uint64_u *)(v43 + 8) + 80) + 27) > (int8_t)v40->f0x1b_8) {
                    v44 = *(uint128_u *)v43;
                    local_58 = v44;
                    *(uint128_u *)v43 = *(uint128_u *)v38;
                    *(uint128_u *)v38 = v44;
                    if (*(int8_t *)(*(uint64_u *)(*(uint64_u *)v39 + 80) + 27) > *(int8_t *)(*(uint64_u *)(*(uint64_u *)v35 + 80) + 27)) {
                        v45 = *(uint128_u *)v38;
                        local_58 = v45;
                        *(uint128_u *)v38 = *(uint128_u *)a1;
                        *(uint128_u *)a1 = v45;
                    }
                }
                v46 = v26 + 8;
                v47 = v26 - v37;
                v48 = v47 + 8;
                v49 = *(ptr_u *)(*(uint64_u *)v46 + 80);
                if ((int8_t)v49->f0x1b_8 > *(int8_t *)(*(uint64_u *)(*(uint64_u *)v48 + 80) + 27)) {
                    v50 = *(uint128_u *)v26;
                    local_58 = v50;
                    *(uint128_u *)v26 = *(uint128_u *)v47;
                    *(uint128_u *)v47 = v50;
                    v49 = *(ptr_u *)(*(uint64_u *)v46 + 80);
                }
                v51 = v37 + (uint64_t)v26;
                if (*(int8_t *)(*(uint64_u *)(*(uint64_u *)(v51 + 8) + 80) + 27) > (int8_t)v49->f0x1b_8) {
                    v52 = *(uint128_u *)v51;
                    local_58 = v52;
                    *(uint128_u *)v51 = *(uint128_u *)v26;
                    *(uint128_u *)v26 = v52;
                    if (*(int8_t *)(*(uint64_u *)(*(uint64_u *)v46 + 80) + 27) > *(int8_t *)(*(uint64_u *)(*(uint64_u *)v48 + 80) + 27)) {
                        v53 = *(uint128_u *)v26;
                        local_58 = v53;
                        *(uint128_u *)v26 = *(uint128_u *)v47;
                        *(uint128_u *)v47 = v53;
                    }
                }
                v54 = v25 - v42;
                v55 = v25 + (-v36 << 4);
                v56 = v55 + 8;
                v57 = v54 + 8;
                v58 = *(ptr_u *)(*(uint64_u *)v56 + 80);
                if ((int8_t)v58->f0x1b_8 > *(int8_t *)(*(uint64_u *)(*(uint64_u *)v57 + 80) + 27)) {
                    v59 = *(uint128_u *)v55;
                    local_58 = v59;
                    *(uint128_u *)v55 = *(uint128_u *)v54;
                    *(uint128_u *)v54 = v59;
                    v58 = *(ptr_u *)(*(uint64_u *)v56 + 80);
                }
                if (*(int8_t *)(*(uint64_u *)(*(uint64_u *)(a2 - 8) + 80) + 27) > (int8_t)v58->f0x1b_8) {
                    v60 = *(uint128_u *)v25;
                    local_58 = v60;
                    *(uint128_u *)v25 = *(uint128_u *)v55;
                    *(uint128_u *)v55 = v60;
                    if (*(int8_t *)(*(uint64_u *)(*(uint64_u *)v56 + 80) + 27) > *(int8_t *)(*(uint64_u *)(*(uint64_u *)v57 + 80) + 27)) {
                        v61 = *(uint128_u *)v55;
                        local_58 = v61;
                        *(uint128_u *)v55 = *(uint128_u *)v54;
                        *(uint128_u *)v54 = v61;
                    }
                }
                v62 = *(ptr_u *)(*(uint64_u *)v46 + 80);
                if ((int8_t)v62->f0x1b_8 > *(int8_t *)(*(uint64_u *)(*(uint64_u *)v39 + 80) + 27)) {
                    v63 = *(uint128_u *)v26;
                    local_58 = v63;
                    *(uint128_u *)v26 = *(uint128_u *)v38;
                    *(uint128_u *)v38 = v63;
                    v62 = *(ptr_u *)(*(uint64_u *)v46 + 80);
                }
                if (*(int8_t *)(*(uint64_u *)(*(uint64_u *)v56 + 80) + 27) <= (int8_t)v62->f0x1b_8) {
                    v32 = v26;
                } else {
                    v64 = *(uint128_u *)v55;
                    local_58 = v64;
                    *(uint128_u *)v55 = *(uint128_u *)v26;
                    *(uint128_u *)v26 = v64;
                    if (*(int8_t *)(*(uint64_u *)(*(uint64_u *)v46 + 80) + 27) > *(int8_t *)(*(uint64_u *)(*(uint64_u *)v39 + 80) + 27)) {
                        v65 = *(uint128_u *)v26;
                        local_58 = v65;
                        *(uint128_u *)v26 = *(uint128_u *)v38;
                        *(uint128_u *)v38 = v65;
                        v32 = v26;
                    } else {
                        v32 = v26;
                    }
                }
            }
            while ((uint64_t)v32 > (uint64_t)a1) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(v32 + 8) + 80) + 27) != *(uint8_t *)(*(uint64_u *)(*(uint64_u *)(v32 - 8) + 80) + 27)) break;
                v32 = v32 - 16;
            }
            v66 = v26 + 16;
            while ((uint64_t)v66 < (uint64_t)a2) {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(v32 + 8) + 80) + 27) != *(uint8_t *)(*(uint64_u *)(*(uint64_u *)(v66 + 8) + 80) + 27)) break;
                v66 = v66 + 16;
            }
            v67 = v32;
            v68 = v66;
            for (;;) {
                if ((uint64_t)v66 >= (uint64_t)a2) {
                    for (;;) {
                    L_b36:
                        if ((uint64_t)v67 <= (uint64_t)a1) {
                            v69 = v67;
                        } else {
                            do {
                                v69 = v67 - 16;
                                v70 = *(uint8_t *)(*(uint64_u *)(*(uint64_u *)(v32 + 8) + 80) + 27);
                                v71 = *(uint8_t *)(*(uint64_u *)(*(uint64_u *)(v67 - 8) + 80) + 27);
                                if (v71 <= v70) {
                                    if (v71 < v70) {
                                        if (v66 == a2) {
                                            v69 = v67;
                                            goto L_b48;
                                        }
                                        v69 = v67;
                                        v72 = v32;
                                        goto L_b49;
                                    }
                                    v73 = v32 - 16;
                                    if (v67 == v32) {
                                        v32 = v73;
                                    } else {
                                        v74 = *(uint128_u *)v73;
                                        local_58 = v74;
                                        *(uint128_u *)v73 = *(uint128_u *)v69;
                                        *(uint128_u *)v69 = v74;
                                        v32 = v73;
                                    }
                                }
                                v67 = v69;
                            } while ((uint64_t)v67 > (uint64_t)a1);
                        }
                        if (v66 != a2) {
                            v72 = v32;
                            goto L_b49;
                        }
                    L_b48:
                        if (v69 == a1) {
                            a3 = (a3 >> 2) + (a3 >> 1);
                            if ((int64_t)((uint64_t)v32 - (uint64_t)a1) < (int64_t)((uint64_t)v2 - (uint64_t)v68)) {
                                sub_144f01cd0(a1, v32, a3);
                                v2 = a2;
                                a1 = v68;
                            } else {
                                sub_144f01cd0(v68, a2, a3);
                                v2 = v32;
                                a2 = v32;
                                v68 = a1;
                            }
                            v1 = (uint64_t)v2 - (uint64_t)a1;
                            if ((int64_t)v1 >= 513) goto break_144f021f7;
                            a1 = v68;
                            goto break_b1;
                        }
                        v72 = v32;
                    L_b49:
                        if (v69 == a1) {
                            if (v68 != v66) {
                                v75 = *(uint128_u *)v72;
                                *(uint128_u *)v72 = *(uint128_u *)v68;
                                *(uint128_u *)v68 = v75;
                            }
                            v76 = *(uint128_u *)v72;
                            v68 = v68 + 16;
                            local_58 = v76;
                            *(uint128_u *)v72 = *(uint128_u *)v66;
                            v32 = v72 + 16;
                            *(uint128_u *)v66 = v76;
                            v66 = v66 + 16;
                            if ((uint64_t)v66 < (uint64_t)a2) {
                                v67 = v69;
                                break;
                            }
                            v67 = v69;
                        } else {
                            v67 = v69 - 16;
                            if (v66 != a2) {
                                v77 = *(uint128_u *)v66;
                                local_58 = v77;
                                *(uint128_u *)v66 = *(uint128_u *)v67;
                                v66 = v66 + 16;
                                *(uint128_u *)v67 = v77;
                                if ((uint64_t)v66 < (uint64_t)a2) {
                                    v32 = v72;
                                    break;
                                }
                                v32 = v72;
                            } else {
                                v32 = v72 - 16;
                                if (v69 != v72) {
                                    v78 = *(uint128_u *)v67;
                                    *(uint128_u *)v67 = *(uint128_u *)v32;
                                    *(uint128_u *)v32 = v78;
                                }
                                v79 = *(uint128_u *)v32;
                                local_58 = v79;
                                v68 = v68 - 16;
                                *(uint128_u *)v32 = *(uint128_u *)v68;
                                *(uint128_u *)v68 = v79;
                                if ((uint64_t)v66 < (uint64_t)a2) break;
                            }
                        }
                    }
                }
                v80 = *(uint8_t *)(*(uint64_u *)(*(uint64_u *)(v32 + 8) + 80) + 27);
                v81 = *(uint8_t *)(*(uint64_u *)(*(uint64_u *)(v66 + 8) + 80) + 27);
                if (v80 > v81) goto continue_b32;
                if (v80 < v81) goto L_b36;
                if (v66 != v68) {
                    v82 = *(uint128_u *)v68;
                    local_58 = v82;
                    *(uint128_u *)v68 = *(uint128_u *)v66;
                    *(uint128_u *)v66 = v82;
                }
                v68 = v68 + 16;
            continue_b32:
                v66 = v66 + 16;
            }
        break_144f021f7:;
        }
    }
break_b1:
    if (a1 == a2) {
        return;
    }
    v83 = a1 + 16;
    if (v83 == a2) {
        return;
    }
    v84 = a1 + 8;
    v85 = a1;
    do {
        v86 = *(ptr_u *)(v85 + 24);
        v87 = *(uint64_u *)(v85 + 16);
        v88 = *(uint8_t *)(v86->f0x50_64 + 27);
        if (v88 > *(int8_t *)(*(uint64_u *)(*(uint64_u *)v84 + 80) + 27)) {
            sub_140301860(a1, v83, v85 + 32);
            *(uint64_u *)a1 = v87;
            v89 = v84;
        } else {
            if (v88 <= *(int8_t *)(*(uint64_u *)(*(uint64_u *)(v83 - 8) + 80) + 27)) {
                v90 = v83;
            } else {
                v91 = v83;
                for (;;) {
                    v90 = v91 - 16;
                    *(uint128_u *)v91 = *(uint128_u *)v90;
                    if (*(int8_t *)(v86->f0x50_64 + 27) > *(int8_t *)(*(uint64_u *)(*(uint64_u *)(v91 - 24) + 80) + 27)) {
                        v91 = v90;
                    } else {
                        break;
                    }
                }
            }
            *(uint64_u *)v90 = v87;
            v89 = v90 + 8;
        }
        *(ptr_u *)v89 = v86;
        v92 = v83 + 16;
        v85 = v83;
        v83 = v92;
    } while (v83 != a2);
    return;
}
