#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145381de0.h"
#include "unsorted/140007210.h"
#include "unsorted/1401175d0.h"
#include "unsorted/1401c2850.h"
#include "unsorted/1401c3760.h"
#include "unsorted/1406e0020.h"
#include "unsorted/1406e0250.h"
#include "unsorted/1406e0880.h"
#include "unsorted/1406e0920.h"
#include "unsorted/140b86340.h"
#include "unsorted/145086050.h"

uint64_t sub_145381de0(struct s_145381de0_0 *a1, struct s_145382170_1 *a2)
{
    uint32_t v1, v3, v7, v11;
    uint64_t v2, v4, v5, v8, v9, v10, v13;
    void *v6;
    bool v12;

    v1 = a1->f0x108_32;
    if (v1 == 0) {
        return a1->f0x100_32;
    }
    v2 = 0;
    v3 = 0;
    v4 = 6;
    do {
        v5 = *(uint64_u *)(*(uint64_u *)((void *)a1 + ((uint64_t)(uint32_t)v2 << 3)) + ((uint64_t)v3 << 3));
        v6 = (void *)(v5 & 0xfffffffffffffffe);
        if (v6 != NULL) {
            if (v4 < a1->f0x108_32) {
                v7 = clz32((uint32_t)(v4 + 32));
                v8 = *(uint64_u *)(*(uint64_u *)((void *)a1 + ((uint64_t)(26 - v7) << 3)) + ((uint64_t)(uint32_t)(v4 + -((uint32_t)0x80000000 >> ((uint8_t)v7 & 0x1f)) + 32) << 3)) & 0xfffffffffffffffe;
                if (v8 != 0) {
                    prefetch_t0(v8);
                    v9 = *(uint64_u *)&g_14abce1f8 + (((v8 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff);
                    prefetch_w(v9);
                    prefetch_w(v9 + 64);
                }
            }
            if (((uint8_t)v5 & 1) != 0) {
                v10 = *(uint64_u *)&g_14abce1f8 + ((((uint64_t)v6 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff);
                if (*(uint64_u *)v10 != 0 || *(uint64_u *)(v10 + 8) != 0 || *(uint64_u *)(v10 + 16) != 0 || *(uint64_u *)(v10 + 24) != 0) {
                    sub_145382170(v6, a2);
                }
            }
        }
        if (v4 - 5 < v1) {
            v11 = v3 + 1;
            v12 = v11 >> ((uint8_t)(v2 + 5) & 0x1f) != 0;
            v2 = v12 + (uint32_t)v2;
            v3 = v12 ? 0 : v11;
        }
        v13 = v4 - v1;
        v4 = v4 + 1;
    } while (v13 != 5);
    return v13 + 1;
}

void sub_145381f40(struct s_145381f40_0 *a1, uint32_t a2, struct s_145381f40_2 *a3)
{
    uint64_t v1, v4, v6, v7, v8, v9, v11, v13, v14, v15, v16, v18, v19;
    uint32_t v2, v3, v5, v12, v17;
    uint8_t v10;
    uint64_t local_48;

    v1 = *(uint64_u *)a3->f0x0_64;
    v2 = a1->f0xb8_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        if (v1 == (uint64_t)sub_1406e0250) {
            v4 = 0;
            v3 = 0;
            for (;;) {
                v5 = v4 + 1;
                if (!((*(uint32_u *)(a1->f0x98_64 + ((uint64_t)((uint32_t)v4 >> 5) << 2)) >> ((uint32_t)v4 & 0x1f)) & 1)) goto continue_b22;
                v6 = a1->f0x88_64 + (uint16_t)v4 * a1->f0x94_32;
                v7 = *(uint64_u *)v6 & 0xffffffffffffff;
                local_48 = v7;
                if (v7 == 0) {
                    v3 = v5;
                } else {
                    if (a2 == 0) {
                        v8 = *(uint64_u *)&g_14abce178;
                        v9 = v8 + 0x1fffff;
                        if (v8 > v7) {
                            v10 = 0;
                        } else {
                            v10 = v9 >= v7;
                        }
                        if (v10 == 0) {
                            v3 = v5;
                            goto continue_b22;
                        }
                    }
                    sub_1406e0250(&local_48, a3->f0x8_64, a3->f0x10_64);
                    *(uint64_u *)v6 = (*(uint64_u *)v6 & 0xff00000000000000) | local_48;
                    v3 = v5;
                }
            continue_b22:
                if (v2 == v5) {
                    a1->f0xb8_32 = v3;
                    return;
                }
                v4 = v5;
            }
        }
        if (a2 == 0) {
            v11 = 0;
            v3 = 0;
            for (;;) {
                v12 = v11 + 1;
                if (!((*(uint32_u *)(a1->f0x98_64 + ((uint64_t)((uint32_t)v11 >> 5) << 2)) >> ((uint32_t)v11 & 0x1f)) & 1)) goto continue_b9;
                v13 = a1->f0x88_64 + (uint16_t)v11 * a1->f0x94_32;
                v14 = *(uint64_u *)v13 & 0xffffffffffffff;
                local_48 = v14;
                if (v14 != 0 && (v15 = *(uint64_u *)&g_14abce178, ((v15 + 0x1fffff >= v14) & (v15 <= v14)) == 1)) {
                    ((fn_t)v1)(&local_48, a3->f0x8_64, a3->f0x10_64, v11);
                    *(uint64_u *)v13 = ((uint64_t)*(uint8_t *)(v13 + 7) << 56) | local_48;
                }
                v3 = v12;
            continue_b9:
                if (v2 == v12) {
                    a1->f0xb8_32 = v3;
                    return;
                }
                v11 = v12;
            }
        }
        v16 = 0;
        v3 = 0;
        do {
            v17 = v16 + 1;
            if (!((*(uint32_u *)(a1->f0x98_64 + ((uint64_t)((uint32_t)v16 >> 5) << 2)) >> ((uint32_t)v16 & 0x1f)) & 1)) goto continue_b17;
            v18 = a1->f0x88_64 + (uint16_t)v16 * a1->f0x94_32;
            v19 = *(uint64_u *)v18 & 0xffffffffffffff;
            local_48 = v19;
            if (v19 != 0) {
                ((fn_t)v1)(&local_48, a3->f0x8_64, a3->f0x10_64);
                *(uint64_u *)v18 = (*(uint64_u *)v18 & 0xff00000000000000) | local_48;
            }
            v3 = v17;
        continue_b17:
            v16 = v17;
        } while (v2 != v17);
    }
    a1->f0xb8_32 = v3;
    return;
}

void sub_145382170(void *a1, struct s_145382170_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v4, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v19, v20, v22, v23, v24, v25,
        v27, v28, v29, v30, v31, v33;
    int64_t v5;
    void *v6, *v16, *v18, *v26;
    struct s_145382170_35 *v21;
    struct s_145382170_33 *v32, *v34;
    struct s_145382170_34 *v35;
    struct s_145086050_2 *v36;
    struct s_1453824f0_3 *v37;
    uint8_t local_c8[72];
    uint64_t local_80;
    uint8_t local_78[48];
    uint64_t local_48;

    v1 = *(uint32_u *)a1;
    v2 = *(uint64_u *)(a2->f0x0_64 + 8);
    if ((uint8_t)sub_1406e0880(local_78, ((((uint64_t)a1 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff) + *(uint64_u *)&g_14abce1f8) == 0) {
        return;
    }
    v3 = *(uint64_u *)local_78;
    if (v3 == 0) {
        v3 = *(uint64_u *)&local_78[8];
        if (v3 != 0) {
            v4 = 8;
        } else {
            v3 = *(uint64_u *)&local_78[16];
            if (v3 != 0) {
                v4 = 16;
            } else {
                v3 = *(uint64_u *)&local_78[24];
                if (v3 == 0) {
                    return;
                }
                v4 = 24;
            }
        }
    } else {
        v4 = 0;
    }
    *(ptr_u *)&local_c8[56] = a1 + 512;
    *(ptr_u *)&local_c8[48] = a1 + 304;
    *(ptr_u *)&local_c8[64] = a1 + 0x4000;
    v5 = ((uint32_t)ctz64(v3) >> 3) | v4;
    v6 = a1 + 296;
    v7 = (uint64_t)local_c8 + v5 + 80;
    if (v1 > 511) {
        *(ptr_u *)&local_c8[40] = v6;
        *(ptr_u *)&local_78[40] = a1 + 303;
        v8 = 0;
        for (;;) {
            if (*(uint8_t *)v7 != 0) {
                v9 = v5 << 9;
                if (v5 == 0) {
                    v10 = 0;
                } else {
                    v10 = (v9 - 304) / v1;
                }
                v11 = v9 + *(uint64_u *)&local_c8[56];
                v12 = v10 * v1;
                v13 = *(uint64_u *)&local_c8[48] + v12;
                if (v13 < v11) {
                    v14 = v13;
                    v15 = (v10 + 1) * v1 + *(uint64_u *)&local_78[40];
                    v16 = (void *)(*(uint64_u *)&local_c8[40] + v12);
                    for (;;) {
                        if (v13 < v8) goto continue_b44;
                        v17 = *(uint64_u *)v13;
                        if (v17 == 0 || ((v17 >= *(uint64_u *)&local_c8[64]) | (v17 < (uint64_t)a1)) != 1) goto continue_b44;
                        v18 = v16;
                        v19 = v15;
                        v20 = v14;
                        for (;;) {
                            v18 = v18 + 8;
                            v21 = *(ptr_u *)v18;
                            if ((uint64_t)v21 == 0xcccccccccccccccc) {
                                v19 = v19 + 8;
                                v20 = v20 + 8;
                            } else {
                                break;
                            }
                        }
                        v22 = 0;
                        while ((v19 >> 9) - (v20 >> 9) + 1 != v22) {
                            if (*(uint8_t *)(local_c8 + ((int64_t)((uint64_t)v18 - (uint64_t)a1) >> 9) + 80 + v22) != 0) {
                                v23 = a2->f0x8_64;
                                v24 = a2->f0x10_64;
                                v25 = *(uint64_u *)(a2->f0x0_64 + 8);
                                local_48 = v21->f0x8_64;
                                ((fn_t)v25)(v18, &local_48, v23, v24);
                                break;
                            }
                            v22 = v22 + 1;
                        }
                    continue_b44:
                        v13 = v13 + v1;
                        if (v13 < v11) {
                            v8 = v13;
                            v14 = v14 + v1;
                            v15 = v15 + v1;
                            v16 = v16 + v1;
                        } else {
                            v8 = v13;
                            break;
                        }
                    }
                }
                v5 = (int64_t)(v13 - (uint64_t)a1) >> 9;
                if (v5 >= 32) break;
                v7 = (uint64_t)local_c8 + v5 + 80;
            } else {
                if (v5 >= 31) break;
                v7 = (uint64_t)local_c8 + v5 + 81;
                v5 = v5 + 1;
            }
        }
    } else {
        *(ptr_u *)&local_c8[40] = v6;
        v26 = NULL;
        for (;;) {
            while (*(uint8_t *)v7 == 0) {
                if (v5 >= 31) {
                    return;
                }
                v7 = (uint64_t)local_c8 + v5 + 81;
                v5 = v5 + 1;
            }
            *(uint8_t *)v7 = 0;
            v27 = v5 << 9;
            if (v5 == 0) {
                v28 = 0;
            } else {
                v28 = (v27 - 304) / v1;
            }
            v29 = v27 + *(uint64_u *)&local_c8[56];
            v30 = v28 * v1;
            v31 = *(uint64_u *)&local_c8[48] + v30;
            if (v31 < v29) {
                v32 = (struct s_145382170_33 *)(v30 + *(uint64_u *)&local_c8[40]);
                for (;;) {
                    if (v31 < (uint64_t)v26) goto continue_b20;
                    v33 = *(uint64_u *)v31;
                    if (v33 == 0 || ((v33 >= *(uint64_u *)&local_c8[64]) | (v33 < (uint64_t)a1)) != 1) goto continue_b20;
                    v34 = v32;
                    for (;;) {
                        v35 = (struct s_145382170_34 *)v34->f0x8_64;
                        if ((uint64_t)v35 == 0xcccccccccccccccc) {
                            v34 = (void *)v34 + 8;
                        } else {
                            break;
                        }
                    }
                    v36 = (struct s_145086050_2 *)a2->f0x8_64;
                    v37 = (struct s_1453824f0_3 *)a2->f0x10_64;
                    local_80 = v35->f0x8_64;
                    if (v2 != (uint64_t)sub_1453824f0) {
                        ((fn_t)v2)((void *)v34 + 8, &local_80, v36, v37);
                    } else {
                        sub_1453824f0((void *)v34 + 8, &local_80, v36, v37);
                    }
                continue_b20:
                    v31 = v31 + v1;
                    if (v31 < v29) {
                        v26 = (void *)v31;
                        v32 = (void *)v32 + v1;
                    } else {
                        v26 = (void *)v31;
                        break;
                    }
                }
            }
            if (v5 < 31) {
                v7 = (uint64_t)local_c8 + v5 + 81;
                v5 = v5 + 1;
            } else {
                break;
            }
        }
    }
    return;
}

void sub_1453824f0(struct s_1453824f0_0 *a1, void *a2, struct s_145086050_2 *a3, struct s_1453824f0_3 *a4)
{
    uint64_t v1, v2, v3, v4, v7, v8, v10, v12, v13, v14, v15, v18, v20, v21, v22, v23, v27, v28, v31,
        v34, v35, v38, v39, v40, v42, v45, v47, v48, v49, v50, v51, v53, v55, v56, v59, v60, v61, v65,
        v67, v68, v70, v72, v73, v76, v78, v79, v81, v83, v84, v86, v87, v90, v91;
    void *v5, *v16, *v17, *v24, *v36, *v41, *v43, *v44, *v52, *v64, *v66, *v69, *v75, *v77, *v80, *v88;
    struct s_1453824f0_35 *v6, *v9;
    uint32_t v11, v25, v30, v32, v33, v37, v58;
    struct s_1453824f0_36 *v19;
    struct s_1453824f0_33 *v26, *v29;
    struct s_1453824f0_38 *v46;
    struct s_1453824f0_34 *v54, *v57;
    uint8_t v62;
    bool v63;
    struct s_1453824f0_32 *v71, *v74;
    struct s_1453824f0_37 *v82, *v85;
    struct s_1453824f0_39 *v89, *v92;

    v1 = *(uint64_u *)a2;
    v2 = (uint64_t)((uint32_t)v1 & 7) - 2;
    if (v2 > 3) {
        return;
    }
    switch (v2) {
    case 0:
        v3 = (v1 >> 3) & 0xfffffffffffffff;
        if (v3 == 0) {
            return;
        }
        v4 = (uint64_t)&a1->f0x8_32;
        v5 = (void *)a1 + 8;
        do {
            v6 = *(ptr_u *)v4;
            if (v6 == NULL || a4->f0x50_64 <= (uint64_t)v6 || a4->f0x48_64 > (uint64_t)v6) goto continue_b53;
            v7 = v6->f0x0_64;
            if (((uint8_t)v7 & 1) != 0) {
                *(uint64_u *)v4 = v7 & 0xfffffffffffffff8;
            } else {
                v8 = *(uint64_u *)&g_14abce178;
                if (((uint8_t)v7 & 2) == 0) {
                    if (v8 > (uint64_t)v6) goto continue_b53;
                    if (v8 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 <= (uint64_t)v6) goto continue_b53;
                    v9 = (struct s_1453824f0_35 *)sub_145086050(a4, v6, a3);
                    *(ptr_u *)v4 = v9;
                    if (v6 != v9) goto continue_b53;
                    v8 = *(uint64_u *)&g_14abce178;
                }
                if (((v8 <= v4) & (v8 + 0x1fffff >= v4)) != 0 || v8 > v4) goto continue_b53;
                if (v8 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > v4) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + ((((uint64_t)v5 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
                }
            }
        continue_b53:
            v4 = v4 + 8;
            v5 = v5 + 8;
            v3 = v3 - 1;
        } while (v3 != 0);
        break;
    case 1:
        v10 = 1;
        goto L_b2;
    case 2:
        v11 = ((uint32_t)v1 >> 16) & 0x3ff;
        v12 = (v1 >> 26) & 0x3ff;
        v13 = sub_1406e0920(v1);
        if (v11 > v12) {
            return;
        }
        v14 = v11 << 3;
        v15 = v11;
        v16 = (void *)a1 + 8;
        v17 = (void *)a1 + 8;
        do {
            if (!((*(uint64_u *)(v13 + (v15 >> 6 << 3)) >> (v15 & 0x3f)) & 1)) goto continue_b62;
            v18 = (uint64_t)v16 + v14;
            v19 = *(ptr_u *)v18;
            if (v19 == NULL || a4->f0x50_64 <= (uint64_t)v19 || a4->f0x48_64 > (uint64_t)v19) goto continue_b62;
            v20 = v19->f0x0_64;
            if (((uint8_t)v20 & 1) != 0) {
                *(uint64_u *)v18 = v20 & 0xfffffffffffffff8;
            } else {
                v21 = *(uint64_u *)&g_14abce178;
                if (((uint8_t)v20 & 2) == 0) {
                    if (v21 > (uint64_t)v19) goto continue_b62;
                    if (v21 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 <= (uint64_t)v19) goto continue_b62;
                    v22 = sub_145086050(a4, v19, a3);
                    *(uint64_u *)v18 = v22;
                    if ((uint64_t)v19 != v22) goto continue_b62;
                    v21 = *(uint64_u *)&g_14abce178;
                }
                if (((v21 <= v18) & (v21 + 0x1fffff >= v18)) != 0 || v21 > v18) goto continue_b62;
                if (v21 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > v18) {
                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (((v14 + (uint64_t)v17 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
                }
            }
        continue_b62:
            v15 = v15 + 1;
            v16 = v16 + 8;
            v17 = v17 + 8;
        } while (v12 + 1 != v15);
        break;
    case 3:
        if (((uint32_t)v1 & 0xff8) != 0) {
            v10 = 3;
            goto L_b2;
        }
        if ((a1->f0x14_8 & 1) != 0) {
            if (a1->f0x8_32 == 0) {
                return;
            }
            v23 = (uint64_t)a1 + 40;
            v24 = (void *)v23;
            v25 = 0;
            do {
                v26 = *(ptr_u *)v23;
                if (v26 == NULL || a4->f0x50_64 <= (uint64_t)v26 || a4->f0x48_64 > (uint64_t)v26) goto continue_b28;
                v27 = v26->f0x0_64;
                if (((uint8_t)v27 & 1) != 0) {
                    *(uint64_u *)v23 = v27 & 0xfffffffffffffff8;
                } else {
                    v28 = *(uint64_u *)&g_14abce178;
                    if (((uint8_t)v27 & 2) == 0) {
                        if (v28 > (uint64_t)v26) goto continue_b28;
                        if (v28 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 <= (uint64_t)v26) goto continue_b28;
                        v29 = (struct s_1453824f0_33 *)sub_145086050(a4, v26, a3);
                        *(ptr_u *)v23 = v29;
                        if (v26 != v29) goto continue_b28;
                        v28 = *(uint64_u *)&g_14abce178;
                    }
                    if (((v28 <= v23) & (v28 + 0x1fffff >= v23)) != 0 || v28 > v23) goto continue_b28;
                    if (v28 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > v23) {
                        *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + ((((uint64_t)v24 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
                    }
                }
            continue_b28:
                v30 = v25 + 1;
                v23 = v23 + 8;
                v24 = v24 + 8;
                v25 = v30;
            } while (v25 < a1->f0x8_32);
        } else {
            v31 = a1->f0x18_64;
            v32 = (uint32_t)v31 & 7;
            if (v32 != 3) {
                if (v32 != 2) {
                    if (v32 != 4) {
                        return;
                    }
                    v33 = ((uint32_t)v31 >> 3) & 0x1fff;
                    v34 = sub_1406e0920(v31);
                    v35 = a1->f0x8_32 * (uint64_t)v33;
                    if (v35 == 0) {
                        return;
                    }
                    v36 = (void *)a1 + 40;
                    v37 = ((uint32_t)v31 >> 16) & 0x3ff;
                    v38 = (v31 >> 26) & 0x3ff;
                    v39 = v37 << 3;
                    v40 = v33 << 3;
                    v41 = v36;
                    do {
                        if (v37 > (uint32_t)v38) goto continue_b139;
                        v42 = v37;
                        v43 = v36;
                        v44 = v41;
                        do {
                            if (!((*(uint64_u *)(v34 + (v42 >> 6 << 3)) >> (v42 & 0x3f)) & 1)) goto continue_b138;
                            v45 = (uint64_t)v43 + v39;
                            v46 = *(ptr_u *)v45;
                            if (v46 == NULL || a4->f0x50_64 <= (uint64_t)v46 || a4->f0x48_64 > (uint64_t)v46) goto continue_b138;
                            v47 = v46->f0x0_64;
                            if (((uint8_t)v47 & 1) != 0) {
                                *(uint64_u *)v45 = v47 & 0xfffffffffffffff8;
                            } else {
                                v48 = *(uint64_u *)&g_14abce178;
                                if (((uint8_t)v47 & 2) == 0) {
                                    if (v48 > (uint64_t)v46 || v48 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 <= (uint64_t)v46) goto continue_b138;
                                    v49 = sub_145086050(a4, v46, a3);
                                    *(uint64_u *)v45 = v49;
                                    if ((uint64_t)v46 != v49) goto continue_b138;
                                    v48 = *(uint64_u *)&g_14abce178;
                                }
                                if (((v48 <= v45) & (v48 + 0x1fffff >= v45)) == 0 && v48 <= v45 && v48 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > v45) {
                                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (((v39 + (uint64_t)v44 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
                                }
                            }
                        continue_b138:
                            v42 = v42 + 1;
                            v43 = v43 + 8;
                            v44 = v44 + 8;
                        } while (v38 + 1 != v42);
                    continue_b139:
                        v36 = v36 + v40;
                        v41 = v41 + v40;
                    } while ((uint64_t)v36 != (uint64_t)a1 + (v35 << 3) + 40);
                } else {
                    v50 = ((v31 >> 3) & 0xfffffffffffffff) * a1->f0x8_32;
                    if (v50 == 0) {
                        return;
                    }
                    v51 = (uint64_t)a1 + 40;
                    v52 = (void *)v51;
                    v53 = v50 << 3;
                    do {
                        v54 = *(ptr_u *)v51;
                        if (v54 == NULL || a4->f0x50_64 <= (uint64_t)v54 || a4->f0x48_64 > (uint64_t)v54) goto continue_b36;
                        v55 = v54->f0x0_64;
                        if (((uint8_t)v55 & 1) != 0) {
                            *(uint64_u *)v51 = v55 & 0xfffffffffffffff8;
                        } else {
                            v56 = *(uint64_u *)&g_14abce178;
                            if (((uint8_t)v55 & 2) == 0) {
                                if (v56 > (uint64_t)v54) goto continue_b36;
                                if (v56 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 <= (uint64_t)v54) goto continue_b36;
                                v57 = (struct s_1453824f0_34 *)sub_145086050(a4, v54, a3);
                                *(ptr_u *)v51 = v57;
                                if (v54 != v57) goto continue_b36;
                                v56 = *(uint64_u *)&g_14abce178;
                            }
                            if (((v56 <= v51) & (v56 + 0x1fffff >= v51)) != 0 || v56 > v51) goto continue_b36;
                            if (v56 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > v51) {
                                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + ((((uint64_t)v52 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
                            }
                        }
                    continue_b36:
                        v51 = v51 + 8;
                        v52 = v52 + 8;
                        v53 = v53 - 8;
                    } while (v53 != 0);
                }
            } else {
                v58 = ((uint32_t)v31 >> 3) & 0x1ff;
                v59 = a1->f0x8_32 * (uint64_t)v58;
                v60 = (v31 >> 12) & 0x7ffffffffffff;
                v61 = (uint64_t)a1 + (v59 << 3) + 40;
                v62 = (v58 != 0) & (v60 != 0);
                v63 = v59 == 0;
                if (!v63 && v62 != 0) {
                    v64 = (void *)a1 + 40;
                    v65 = v58 << 3;
                    v66 = v64;
                    for (;;) {
                        v67 = v60;
                        v68 = (uint64_t)v64;
                        v69 = v66;
                        v70 = 1;
                        for (;;) {
                            if (((uint8_t)v67 & 1) == 0) goto continue_b11;
                            v71 = *(ptr_u *)v68;
                            if (v71 == NULL || a4->f0x50_64 <= (uint64_t)v71 || a4->f0x48_64 > (uint64_t)v71) goto continue_b11;
                            v72 = v71->f0x0_64;
                            if (((uint8_t)v72 & 1) != 0) {
                                *(uint64_u *)v68 = v72 & 0xfffffffffffffff8;
                            } else {
                                v73 = *(uint64_u *)&g_14abce178;
                                if (((uint8_t)v72 & 2) == 0) {
                                    if (v73 > (uint64_t)v71 || v73 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 <= (uint64_t)v71) goto continue_b11;
                                    v74 = (struct s_1453824f0_32 *)sub_145086050(a4, v71, a3);
                                    *(ptr_u *)v68 = v74;
                                    if (v71 != v74) goto continue_b11;
                                    v73 = *(uint64_u *)&g_14abce178;
                                }
                                if (((v73 <= v68) & (v73 + 0x1fffff >= v68)) == 0 && v73 <= v68 && v73 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > v68) {
                                    *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + ((((uint64_t)v69 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
                                }
                            }
                        continue_b11:
                            if (((v67 > 1) & (v70 < v58)) != 0) {
                                v67 = v67 >> 1;
                                v68 = v68 + 8;
                                v69 = v69 + 8;
                                v70 = v70 + 1;
                            } else {
                                break;
                            }
                        }
                        v64 = v64 + v65;
                        if ((uint64_t)v64 == v61) {
                            return;
                        }
                        v66 = v66 + v65;
                    }
                }
                if (v63 || v62 == 0) {
                    return;
                }
                v75 = (void *)a1 + 40;
                v76 = v58 << 3;
                v77 = v75;
                do {
                    v78 = v60;
                    v79 = (uint64_t)v75;
                    v80 = v77;
                    v81 = 1;
                    for (;;) {
                        if (((uint8_t)v78 & 1) == 0) goto continue_b107;
                        v82 = *(ptr_u *)v79;
                        if (v82 == NULL || a4->f0x50_64 <= (uint64_t)v82 || a4->f0x48_64 > (uint64_t)v82) goto continue_b107;
                        v83 = v82->f0x0_64;
                        if (((uint8_t)v83 & 1) != 0) {
                            *(uint64_u *)v79 = v83 & 0xfffffffffffffff8;
                        } else {
                            v84 = *(uint64_u *)&g_14abce178;
                            if (((uint8_t)v83 & 2) == 0) {
                                if (v84 > (uint64_t)v82 || v84 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 <= (uint64_t)v82) goto continue_b107;
                                v85 = (struct s_1453824f0_37 *)sub_145086050(a4, v82, a3);
                                *(ptr_u *)v79 = v85;
                                if (v82 != v85) goto continue_b107;
                                v84 = *(uint64_u *)&g_14abce178;
                            }
                            if (((v84 <= v79) & (v84 + 0x1fffff >= v79)) == 0 && v84 <= v79 && v84 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > v79) {
                                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + ((((uint64_t)v80 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
                            }
                        }
                    continue_b107:
                        if (((v78 > 1) & (v81 < v58)) != 0) {
                            v78 = v78 >> 1;
                            v79 = v79 + 8;
                            v80 = v80 + 8;
                            v81 = v81 + 1;
                        } else {
                            break;
                        }
                    }
                    v75 = v75 + v76;
                    v77 = v77 + v76;
                } while ((uint64_t)v75 != v61);
            }
        }
        break;
    default:
        __unreachable();
    }
    return;
L_b2:
    v86 = (uint64_t)a1 + (v10 << 3);
    v87 = (v1 >> 12) & 0x7ffffffffffff;
    v88 = (void *)v86;
    for (;;) {
        if (((uint8_t)v87 & 1) == 0) goto continue_b147;
        v89 = *(ptr_u *)v86;
        if (v89 == NULL || a4->f0x50_64 <= (uint64_t)v89 || a4->f0x48_64 > (uint64_t)v89) goto continue_b147;
        v90 = v89->f0x0_64;
        if (((uint8_t)v90 & 1) != 0) {
            *(uint64_u *)v86 = v90 & 0xfffffffffffffff8;
        } else {
            v91 = *(uint64_u *)&g_14abce178;
            if (((uint8_t)v90 & 2) == 0) {
                if (v91 > (uint64_t)v89 || v91 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 <= (uint64_t)v89) goto continue_b147;
                v92 = (struct s_1453824f0_39 *)sub_145086050(a4, v89, a3);
                *(ptr_u *)v86 = v92;
                if (v89 != v92) goto continue_b147;
                v91 = *(uint64_u *)&g_14abce178;
            }
            if (((v91 <= v86) & (v91 + 0x1fffff >= v86)) == 0 && v91 <= v86 && v91 + (*(uint64_u *)&g_14abce180 << 16) + *(uint64_u *)&g_14abce198 > v86) {
                *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + ((((uint64_t)v88 - *(uint64_u *)&g_14abce1e8) >> 9) & 0xffffffff)) = 1;
            }
        }
    continue_b147:
        if (v87 < 2) {
            return;
        }
        v87 = v87 >> 1;
        v86 = v86 + 8;
        v88 = v88 + 8;
    }
}
