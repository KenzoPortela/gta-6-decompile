#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419b4e50.h"
#include "unsorted/140001000.h"
#include "unsorted/1401784d0.h"
#include "unsorted/1409df7f0.h"
#include "unsorted/141330560.h"
#include "unsorted/142a89780.h"
#include "unsorted/1455db8cc.h"

int32_t sub_1419b4e50(void *a1, struct s_1419b4e50_1 *a2)
{
    uint64_t v1, v3;
    uint32_t v2, v4;
    uint8_t v5;

    do {
        v1 = sub_1419b50f0(a1, a2);
        sub_1419b4ec0(a2);
        v2 = a2->f0x9c008_32;
        if (a2->f0x9c004_32 - v2 + a2->f0x9c000_32 != 0) {
            v3 = v2;
            continue;
        }
        v4 = a2->f0xa0150_32;
        v5 = a2->f0xa014c_32 - v4 + a2->f0xa0148_32 != 0;
        if (((uint8_t)v1 & v5) != 0) {
            v3 = ((uint64_t)v4 & 0xffffffffffffff00) | v5;
        } else {
            v3 = sub_1401784d0(a2->f0xa41a0_64);
        }
    } while (a2->f0xa41a8_8 != 0);
    return v3;
}

void sub_1419b4ec0(struct s_1419b4ec0_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v19, v21, v22, v23, v24, v26, v27, v28, v29;
    bool v8, v30;
    uint64_t v9, v10, v14, v15, v18, v20, v25, v31;
    void *v11, *v12, *v17;
    uint8_t v13;
    struct s_1419b4ec0_32 *v16;

    if (a1->f0x9c02c_32 == a1->f0x9c030_32) {
        return;
    }
    v1 = 0;
    for (;;) {
        if (a1->f0x9c02c_32 != a1->f0x9c030_32) {
            v2 = a1->f0x9c028_32;
            v3 = v2 - 1;
            do {
                v4 = a1->f0x9c02c_32;
                v5 = v4 + 1;
                v6 = *(uint32_u *)(a1->f0x9c038_64 + ((uint64_t)(v4 & v3) << 2));
                if (v6 != v5) continue;
                v7 = a1->f0x9c02c_32;
                v8 = v4 == v7;
                a1->f0x9c02c_32 = v8 ? v5 : v7;
                if (v8) {
                    v9 = (uint64_t)((uint32_t)(v8 ? (uint64_t)v4 : (uint64_t)v7) & v3) << 2;
                    v1 = *(uint32_u *)(a1->f0x9c040_64 + v9);
                    *(uint32_u *)(a1->f0x9c038_64 + v9) = v4 + v2;
                    goto L_b9;
                }
            } while (v5 <= v6);
            continue;
        }
    L_b9:
        if (v1 == 0) break;
        v10 = (uint64_t)(uint16_t)v1 * 312;
        v11 = (void *)a1 + v10;
        v12 = v11 + 304;
        v13 = *(uint8_t *)v12;
        if (v13 == 0) {
            v14 = 0;
        } else {
            v14 = 0;
            v15 = 0;
            do {
                v14 = v14 + *(uint64_u *)((void *)a1 + 56 + v10 + v15);
                v15 = v15 + 16;
            } while ((uint32_t)v13 << 4 != v15);
        }
        v16 = (struct s_1419b4ec0_32 *)a1->f0xa4190_64;
        sub_1413315f0(v16, *(uint64_u *)v11, *(uint32_u *)(v11 + 8));
        v17 = v11 + 40;
        v18 = *(uint64_u *)v17;
        v16->f0x8_64 = v18;
        v16->f0x0_64 = *(uint64_u *)(v11 + 32);
        *(v256_u *)&v16->f0x10_64 = v256(0, 0, 0, 0);
        if (v18 != 0) {
            v19 = 0;
            while (v16->f0x28_64 != v14) {
                if (v16->f0x20_64 == 0) {
                    v20 = (uint64_t)v11 + 48 + ((uint64_t)v19 << 4);
                    v16->f0x18_64 = *(uint64_u *)v20;
                    v16->f0x20_64 = *(uint64_u *)(v20 + 8);
                    v19 = v19 + 1;
                }
                v16->f0x31_8 = v19 == *(uint8_t *)v12;
                if ((uint8_t)sub_141330a50(v16) == 0) {
                    __trap("bp");
                }
                if (v16->f0x10_64 == *(uint64_u *)v17) break;
            }
        }
        sub_1409df7f0(v16);
        ((fn_t)*(uint64_u *)(v11 + 16))(*(uint64_u *)(v11 + 24), 0, 0, 0, 0);
        v21 = a1->f0x9c008_32 - a1->f0x9c004_32;
        for (;;) {
            v22 = a1->f0x9c000_32;
            if (v21 < v22) {
                v23 = v22;
                v24 = v23 - 1;
                v25 = a1->f0x9c008_32;
                for (;;) {
                    v26 = *(uint32_u *)(a1->f0x9c010_64 + ((uint64_t)((uint32_t)v25 & v24) << 2));
                    if (v26 != (uint32_t)v25) {
                        v27 = a1->f0x9c008_32;
                        if (v26 < (uint32_t)v25) goto continue_1419b509e;
                        v25 = v27;
                    } else {
                        v28 = v25 + 1;
                        v29 = a1->f0x9c008_32;
                        v30 = (uint32_t)v25 == v29;
                        a1->f0x9c008_32 = v30 ? v28 : v29;
                        v25 = v30 ? v25 : (uint64_t)v29;
                        if (v30) {
                            v31 = (uint64_t)((uint32_t)v25 & v24) << 2;
                            *(uint32_u *)(a1->f0x9c018_64 + v31) = v1;
                            *(uint32_u *)(a1->f0x9c010_64 + v31) = v28;
                            break;
                        }
                    }
                }
            }
            if (a1->f0x9c02c_32 != a1->f0x9c030_32) break;
            return;
        continue_1419b509e:
            v21 = v27 - a1->f0x9c004_32;
        }
    }
    return;
}

int8_t sub_1419b50f0(void *a1, struct s_1419b50f0_1 *a2)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v11, v24, v26, v30, v31, v32, v35, v36, v37, v38, v41, v42, v43,
        v44, v45, v47, v48, v49, v50, v53;
    uint16_t v2;
    bool v9, v39, v51;
    uint64_t v10, v15, v23, v25, v33, v40, v46, v52;
    void *v12, *v14, *v16, *v17, *v18, *v19, *v20, *v21, *v27, *v28, *v29, *v34;
    uint8_t v13;
    struct s_1419b50f0_34 *v22;

    for (;;) {
    continue_b1:
        if (*(int32_u *)&g_147bc7f98 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_147bc7f98);
            if (*(uint32_u *)&g_147bc7f98 == -1) {
                *(uint32_u *)&g_147bc7f94 = 0;
                sub_1455db934(&g_147bc7f98);
            }
        }
        v1 = *(uint32_u *)&g_147bc7f94;
        if (v1 != 0) {
            v2 = v1;
        } else {
            for (;;) {
            continue_b8:
                if (a2->f0xa0174_32 != a2->f0xa0178_32) {
                    v3 = a2->f0xa0170_32;
                    v4 = v3 - 1;
                    for (;;) {
                        v5 = a2->f0xa0174_32;
                        v6 = v5 + 1;
                        v7 = *(uint32_u *)(a2->f0xa0180_64 + ((uint64_t)(v5 & v4) << 2));
                        if (v7 != v6) goto continue_1419b5180;
                        v8 = a2->f0xa0174_32;
                        v9 = v5 == v8;
                        a2->f0xa0174_32 = v9 ? v6 : v8;
                        if (v9) {
                            v10 = (uint64_t)((uint32_t)(v9 ? (uint64_t)v5 : (uint64_t)v8) & v4) << 2;
                            *(uint32_u *)&g_147bc7f94 = *(uint32_u *)(a2->f0xa0188_64 + v10);
                            *(uint32_u *)(a2->f0xa0180_64 + v10) = v5 + v3;
                            goto L_b11;
                        }
                    continue_1419b5180:
                        if (v6 > v7) goto continue_b8;
                    }
                }
            L_b11:
                v11 = *(uint32_u *)&g_147bc7f94;
                if (v11 != 0) {
                    v2 = v11;
                    break;
                }
                return 1;
            }
        }
        v12 = (void *)a2 + 0xa0048 + ((uint32_t)v2 << 5);
        if (*(uint8_t *)(v12 + 26) == 1) {
            v13 = 0;
            break;
        }
        v14 = v12 + 8;
        v15 = *(uint64_u *)(v12 + 16);
        v16 = a1 + 8 + (uint64_t)*(uint16_u *)v14 * 568;
        v17 = v16 + 88;
        v18 = *(ptr_u *)v17;
        v19 = v16 + 4;
        if ((uint8_t)VCALL(v18, 126)(v18, 0x286030a358a789fb, *(uint32_u *)v19)   != 0) {
            sub_142a8b740(v16, v12, v15);
        } else {
            v20 = *(ptr_u *)v17;
            if ((uint8_t)VCALL(v20, 126)(v20, 0xa096526ac706b66b, *(uint32_u *)v19)   != 0) {
                sub_142a8b740(v16, v12, v15);
            }
        }
        v21 = v16 + 388;
        v22 = (struct s_1419b50f0_34 *)a2->f0xa4198_64;
        if (*(uint32_u *)v21 == 0) {
            *(v256_u *)&v22->f0x18_64 = v256(0, 0, 0, 0);
            *(v256_u *)v22 = v256(0, 0, 0, 0);
            sub_1413315f0(v22, *(uint64_u *)v17, *(uint32_u *)v19);
        }
        v23 = *(uint64_u *)v12;
        v22->f0x8_64 = v23;
        v22->f0x0_64 = v15;
        if (v23 != 0) {
            while (v22->f0x28_64 != *(uint32_u *)(v16 + 392)) {
                if (v22->f0x20_64 == 0) {
                    v24 = *(uint32_u *)v21;
                    v25 = (uint64_t)v16 + 104 + ((uint64_t)v24 << 4);
                    v22->f0x18_64 = *(uint64_u *)v25;
                    v22->f0x20_64 = *(uint64_u *)(v25 + 8);
                    *(uint32_u *)v21 = v24 + 1;
                }
                if (*(uint8_t *)(v12 + 25) == 1 && *(uint32_u *)v21 == *(uint32_u *)(v16 + 96)) {
                    v22->f0x31_8 = 1;
                }
                if ((uint8_t)sub_141330a50(v22) == 0) {
                    __trap("bp");
                }
                if (v22->f0x8_64 == 0) break;
            }
        }
        if (*(uint8_t *)(v12 + 25) == 1) {
            sub_1409df7f0(v22);
            sub_142a8b7e0(v16);
            *(uint64_u *)(v16 + 40) = 0xffffffffffffffff;
            *(uint64_u *)(v16 + 32) = 0;
            v26 = *(uint32_u *)v14;
            if (v26 != 0) {
                v27 = (void *)((uint64_t)a1 + 0x11e310);
                v28 = (void *)((uint64_t)a1 + 0x11e30c);
                v29 = (void *)((uint64_t)a1 + 0x11e308);
                v30 = *(uint32_u *)v29;
                if (*(uint32_u *)v27 - *(uint32_u *)v28 < v30) {
                    v31 = v30;
                    do {
                        v32 = v31 - 1;
                        v33 = *(uint32_u *)v27;
                        for (;;) {
                            v34 = (void *)((uint64_t)a1 + 0x11e318);
                            v35 = *(uint32_u *)(*(uint64_u *)v34 + ((uint64_t)((uint32_t)v33 & v32) << 2));
                            if (v35 != (uint32_t)v33) {
                                v36 = *(uint32_u *)v27;
                                if (v35 < (uint32_t)v33) break;
                                v33 = v36;
                            } else {
                                v37 = v33 + 1;
                                v38 = *(uint32_u *)v27;
                                v39 = (uint32_t)v33 == v38;
                                *(uint32_u *)v27 = v39 ? v37 : v38;
                                v33 = v39 ? v33 : (uint64_t)v38;
                                if (v39) {
                                    v40 = (uint64_t)((uint32_t)v33 & v32) << 2;
                                    *(uint32_u *)(*(uint64_u *)((uint64_t)a1 + 0x11e320) + v40) = v26;
                                    *(uint32_u *)(*(uint64_u *)v34 + v40) = v37;
                                    goto L_b40;
                                }
                            }
                        }
                        v41 = *(uint32_u *)v29;
                        v31 = v41;
                    } while (v36 - *(uint32_u *)v28 < v31);
                }
            }
        }
    L_b40:
        v42 = *(uint32_u *)&g_147bc7f94;
        if (v42 == 0) {
            *(uint32_u *)&g_147bc7f94 = 0;
        } else {
            v43 = a2->f0xa0148_32;
            if (a2->f0xa0150_32 - a2->f0xa014c_32 >= v43) {
                *(uint32_u *)&g_147bc7f94 = 0;
            } else {
                v44 = v43;
                do {
                    v45 = v44 - 1;
                    v46 = a2->f0xa0150_32;
                    for (;;) {
                        v47 = *(uint32_u *)(a2->f0xa0158_64 + ((uint64_t)((uint32_t)v46 & v45) << 2));
                        if (v47 != (uint32_t)v46) {
                            v48 = a2->f0xa0150_32;
                            if (v47 < (uint32_t)v46) break;
                            v46 = v48;
                        } else {
                            v49 = v46 + 1;
                            v50 = a2->f0xa0150_32;
                            v51 = (uint32_t)v46 == v50;
                            a2->f0xa0150_32 = v51 ? v49 : v50;
                            v46 = v51 ? v46 : (uint64_t)v50;
                            if (v51) {
                                v52 = (uint64_t)((uint32_t)v46 & v45) << 2;
                                *(uint32_u *)(a2->f0xa0160_64 + v52) = v42;
                                *(uint32_u *)(a2->f0xa0158_64 + v52) = v49;
                                *(uint32_u *)&g_147bc7f94 = 0;
                                goto continue_b1;
                            }
                        }
                    }
                    v53 = a2->f0xa0148_32;
                    v44 = v53;
                } while (v48 - a2->f0xa014c_32 < v44);
                *(uint32_u *)&g_147bc7f94 = 0;
            }
        }
    }
    return v13;
}
