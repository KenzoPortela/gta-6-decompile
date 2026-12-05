#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414f5660.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"
#include "unsorted/140003730.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140004380.h"
#include "unsorted/140007980.h"
#include "unsorted/140007b80.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14002cd70.h"
#include "unsorted/14002eb40.h"
#include "unsorted/14003aff0.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400b1780.h"
#include "unsorted/1400b28f0.h"
#include "unsorted/1401035a0.h"
#include "unsorted/1401167b0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401d89d0.h"
#include "unsorted/1401eb240.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1404dd290.h"
#include "unsorted/140531240.h"
#include "unsorted/140545e30.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/14099ada0.h"
#include "unsorted/140b19020.h"
#include "unsorted/140b9be50.h"
#include "unsorted/140bfe220.h"
#include "unsorted/140c58fe0.h"
#include "unsorted/140d89780.h"
#include "unsorted/140df9f30.h"
#include "unsorted/1411d4910.h"
#include "unsorted/141756590.h"
#include "unsorted/14176b3c0.h"
#include "unsorted/1419e54d0.h"
#include "unsorted/1424fb3b0.h"
#include "unsorted/1425239b0.h"
#include "unsorted/142524630.h"
#include "unsorted/14253bdb0.h"
#include "unsorted/14253bdf0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144eaa5a0.h"
#include "unsorted/144ef66b0.h"
#include "unsorted/144fa9440.h"
#include "unsorted/144fc2ca0.h"
#include "unsorted/14509c0f0.h"
#include "unsorted/1451cabb0.h"
#include "unsorted/14523f870.h"

void sub_1414f5660(struct s_1414f5660_0 *a1)
{
    struct s_1414f5660_32 *v1;

    v1 = (struct s_1414f5660_32 *)a1->f0x10_64;
    if ((*(uint8_t *)(sub_144e59150(v1->f0x9c_32) + 16) & 4) == 0) {
        sub_140533bc0(v1, a1->f0xb0_32);
    }
    sub_1414f56c0(a1);
    sub_1414f56d0((void *)a1 + 352);
    sub_1414f56d0((void *)a1 + 368); return;
}

void sub_1414f56c0(struct s_1414f57c0_0 *a1)
{
    sub_1414f57c0(a1); return;
}

uint64_t sub_1414f56d0(struct s_1414f56d0_0 *a1)
{
    uint64_t v1;

    v1 = sub_1414f5710(a1->f0x0_32);
    if (v1 != 0) {
        v1 = sub_1414f5780(v1 + 9264, a1);
    }
    a1->f0xc_32 = 0;
    a1->f0x0_32 = 0x1ffff;
    return v1;
}

void *sub_1414f5710(uint32_t a1)
{
    struct s_1414f5710_32 *v1;
    uint32_t v2, v3;
    void *v4;
    uint64_t v5;

    if (a1 == 0x1ffff) {
        return NULL;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) == 0 && (v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
        v4 = (void *)v1->f0x0_64;
        if (v4 != NULL) {
            v5 = sub_144d9f7c0(*(uint32_u *)(v4 + v2 * v1->f0x8_32 + 156));
            return (void *)(v5 == 0 ? v5 : v5 + 8144);
        }
    }
    return NULL;
}

uint64_t sub_1414f5780(struct s_1414f5780_0 *a1, struct s_1414f5780_1 *a2)
{
    uint32_t v1, v2, v4;
    uint64_t v3;

    v1 = a1->f0x10_32;
    if (v1 != a2->f0xc_32) {
        return v1;
    }
    v2 = a2->f0x4_32;
    if (v2 == 0) {
        v3 = v1;
    } else {
        v3 = sub_1414f5dc0(a1, v2);
    }
    v4 = a2->f0x8_32;
    if (v4 != 0) {
        return sub_1414f5dc0(a1, v4);
    }
    return v3;
}

uint128_t sub_1414f57c0(struct s_1414f57c0_0 *a1)
{
    uint16_t v1;
    void *v2, *v4;
    uint64_t v3, v5, v10, v11, v12, v14;
    struct s_1414f57c0_32 *v6;
    uint32_t v7, v8, v9;
    bool v13;

    sub_1417576d0(a1);
    v1 = a1->f0x80_16;
    v2 = (void *)a1->f0x78_64;
    a1->f0x80_16 = 0;
    sub_1414f5970(a1, 0);
    if (v1 != 0) {
        v3 = 0;
        do {
            v4 = v2 + (v3 << 3);
            sub_1414f5920(*(uint64_u *)v4);
            v5 = *(uint64_u *)v4;
            if (v5 == 0) goto continue_b6;
            v6 = *(ptr_u *)&g_147647da0;
            v7 = (v5 - v6->f0x0_64) / v6->f0x8_32;
            v8 = ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) & 0x7f000000) | v7) + 0x1000000;
            v9 = (v8 & 0x7f000000) != 0 ? v8 : (v7 & 0xffffff) | 0x1000000;
            v10 = v6->f0x20_64;
            v6->f0x10_32 = v6->f0x10_32 - 1;
            v11 = v9 & 0xffffff;
            for (;;) {
                *(uint32_u *)(v6->f0x28_64 + (v11 << 2)) = ((uint32_t)v10 & 0xffffff) | (v9 & 0x7f000000);
                v12 = v6->f0x20_64;
                v13 = v10 == v12;
                v6->f0x20_64 = v13 ? ((v10 & 0xffffffff00000000) | v11) + 0x100000000 : v12;
                if (v10 != v12) {
                    v10 = v13 ? v10 : v12;
                } else {
                    break;
                }
            }
            if (v6->f0x18_64 != 0) {
                sub_140189080(v6, v5);
            }
        continue_b6:
            v3 = v3 + 1;
        } while (v3 != v1);
    }
    v14 = a1->f0x78_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    a1->f0x78_64 = 0;
    a1->f0x80_32 = 0;
    sub_1414f5930(a1);
    return sub_1414f5940((void *)a1 + 24);
}

void sub_1414f5920(struct s_1414f5920_0 *a1)
{
    a1->f0x114_8 = a1->f0x114_8 | 1;
    sub_1414f5a10(a1); return;
}

void sub_1414f5930(void *a1)
{
    sub_140b9be50(a1, 0xffffffff); return;
}

uint128_t sub_1414f5940(struct s_1414f5940_0 *a1)
{
    uint128_t v1;

    *(uint128_u *)a1 = *(uint128_t *)&g_14abb6900;
    v1 = *(uint128_t *)&g_14abb6900;
    *(uint128_u *)((void *)a1 + 16) = v1;
    a1->f0x20_32 = 0xffffffff;
    return v1;
}

uint64_t sub_1414f5970(struct s_1414f5970_0 *a1, uint32_t a2)
{
    void *v1, *v2;
    uint32_t v3, v4;
    uint8_t v5;
    uint64_t v6;

    v1 = (void *)a1 + 184;
    v2 = (void *)a1 + 352;
    if (a2 == 0) {
        sub_144fa99a0(v1);
        a1->f0xc8_32 = 1;
        sub_1414f56d0(v2);
    } else {
        v3 = a1->f0xc8_32;
        if (((v3 == a2) | (v3 == 0)) != 0) {
            sub_144fa99a0(v1);
            a1->f0xc8_32 = 1;
            sub_1414f56d0(v2);
        }
        v4 = a1->f0xe0_32;
        v5 = (v4 == a2) | (v4 == 0);
        if (v5 == 0) {
            return ((uint64_t)v4 & 0xffffffffffffff00) | v5;
        }
    }
    v6 = sub_144fa99a0((void *)a1 + 208);
    a1->f0xe0_32 = 1;
    return v6;
}

void sub_1414f5a10(struct s_1414f5a10_0 *a1)
{
    struct s_140c59a30_1 *r14;
    struct s_1414f5a10_33 *v1, *v21, *v26;
    struct s_1414f5a10_34 *v2;
    uint32_t v3, v5, v6, v13, v14, v16, v19, v20;
    struct s_1414f5a10_42 *v4;
    void *v7, *v25;
    struct s_1414f5a10_32 *v8, *v12;
    struct s_1414f5a10_35 *v9;
    struct s_1414f5a10_36 *v10;
    struct s_1414f5a10_38 *v11;
    int32_t v15;
    uint8_t v17;
    struct s_1414f5a10_40 *v18;
    struct s_1414f5a10_41 *v22;
    uint64_t v23, v27, v28;
    struct s_140d89860_2 *v24;
    struct s_1414f5a10_43 *v29;
    uint8_t local_68[16];
    uint8_t local_58[24];

    v1 = (struct s_1414f5a10_33 *)a1->f0x0_64;
    if (v1 != NULL) {
        v2 = (struct s_1414f5a10_34 *)sub_1401d89d0((void *)a1 + 128, v1);
        if (v2 != NULL) goto L_b2;
    }
    v3 = a1->f0x98_32;
    if (v3 != 0x1ffff) {
        v4 = *(ptr_u *)&g_14abbe2e8;
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) goto L_b40;
        if ((v6 & 0x7fe0000) != (v3 & 0xfffe0000)) goto L_b40;
        v7 = (void *)v4->f0x0_64;
        if (v7 == NULL) goto L_b40;
        v2 = v7 + v5 * v4->f0x8_32;
    L_b2:
        v8 = (struct s_1414f5a10_32 *)sub_1404dd470(*(uint32_u *)(a1->f0x0_64 + 156));
        if (v8 != NULL) {
            v9 = (struct s_1414f5a10_35 *)sub_144eaa5a0(v2->f0x9c_32);
            if (v9 != NULL) {
                v10 = (struct s_1414f5a10_36 *)v9->f0x28_64;
                if (v10 != NULL && v10->f0x28_64 != 0) {
                    if (a1->f0x8_64 == 0 || a1->f0x10_64 == 0) {
                        if ((uint8_t)sub_144fc2ca0(a1->f0x18_32) != 0) goto L_b17;
                    }
                    v11 = *(ptr_u *)(v8->f0x198_64 + 16);
                    v12 = (struct s_1414f5a10_32 *)sub_140dfa990(v11->f0x60_32, v11->f0x68_64, (void *)a1 + 8);
                    if (v12 == NULL) {
                        r14 = (void *)a1 + 8;
                    } else {
                        if ((v9->f0x11cb_8 & 2) == 0) {
                            v13 = 0;
                        } else {
                            v14 = v9->f0x338_32;
                            v13 = *(uint32_u *)((v14 < v9->f0x330_16 ? (uint64_t)v14 * 20 + v9->f0x328_64 : 0) + 12);
                        }
                        v12->f0x6c_32 = v13;
                        if ((*(uint8_t *)(sub_144e59150(*(uint32_u *)(a1->f0x0_64 + 156)) + 43) & 2) == 0) {
                            r14 = (void *)a1 + 8;
                        } else {
                            if ((v9->f0x11cb_8 & 2) == 0) {
                                v15 = 0;
                            } else {
                                v16 = v9->f0x338_32;
                                v15 = *(uint32_u *)((v16 < v9->f0x330_16 ? (uint64_t)v16 * 20 + v9->f0x328_64 : 0) + 12);
                            }
                            if (v15 >= (int32_t)sub_140bff3d0(v12)) {
                                r14 = (void *)a1 + 8;
                            } else {
                                sub_142524d70(sub_1451cada0(*(uint32_u *)(a1->f0x0_64 + 156)) + 5136, (void *)a1 + 8);
                                r14 = (void *)a1 + 8;
                            }
                        }
                    }
                }
            }
        }
    L_b17:
        if ((v2->f0xb4_32 & 0x3e) == 10) {
            v17 = 1;
        } else {
            v17 = (v2->f0xb0_8 & 0xc) != 0;
        }
        v18 = (struct s_1414f5a10_40 *)sub_14523f870(v2->f0x9c_32);
        if (v18 != NULL) {
            if (v18->f0x330_16 != 0) {
                v19 = 0;
                do {
                    sub_140dfa360(v18, 0, v19);
                    v20 = v19 + 1;
                    v19 = v20;
                } while (v19 < v18->f0x330_16);
            }
        }
        if ((a1->f0x114_8 & 1) != 0) {
            sub_140d89840((void *)a1 + 8);
        } else {
            v21 = (struct s_1414f5a10_33 *)a1->f0x0_64;
            v22 = (struct s_1414f5a10_41 *)sub_140b19220(v21->f0x9c_32);
            v23 = sub_144ef66b0(v21->f0x20_64);
            if ((uint8_t)((uint32_t)v23 != 0) == ((v22->f0x8_64 != 0) & (v22->f0x0_64 != 0))) {
                v24 = (struct s_140d89860_2 *)sub_140081790((uint32_t)v23);
                *(uint128_t *)local_58 = *(uint128_u *)v22;
                *(uint32_u *)&local_58[16] = 0;
                sub_1411d49f0(a1, local_58, v24, 0xffffffff);
            } else {
                sub_140d89840((void *)a1 + 8);
            }
        }
        v25 = (void *)a1 + 128;
        sub_14099bfa0(v25);
        sub_14253bdb0((void *)a1 + 176);
        sub_14176b3c0(v2, a1->f0x0_64, 128);
        if (v17 == 0) {
            if (((v2 == NULL) | v17) != 0) goto L_b40;
            v26 = (struct s_1414f5a10_33 *)a1->f0x0_64;
            sub_1419e54d0(v25, v26->f0x9c_32, v2);
            *(ptr_u *)local_68 = v2;
            *(ptr_u *)local_58 = local_68;
            *(ptr_u *)&local_68[8] = v26;
            *(ptr_u *)&local_58[8] = (void *)sub_14253bdf0;
            *(ptr_u *)&local_58[16] = (void *)sub_1408d04c0;
            v27 = (uint64_t)sub_140004380;
            v28 = (uint64_t)local_58;
        } else {
            v29 = (struct s_1414f5a10_43 *)v2->f0x38_64;
            if (v29 == NULL || v29->f0x10_32 == 0) {
                class_14633e180__vf84_off1((struct class_1462e6510 *)v2);
            }
            *(ptr_u *)local_58 = local_68;
            *(ptr_u *)local_68 = v2;
            *(ptr_u *)&local_58[8] = (void *)sub_1424ff560;
            *(ptr_u *)&local_58[16] = (void *)sub_1401167b0;
            v27 = (uint64_t)sub_140004380;
            v28 = (uint64_t)local_58;
        }
        *(uint64_u *)(v28 + 24) = v27;
        sub_1402e5b80(4, v28);
    }
L_b40:
    sub_14099bfa0((void *)a1 + 128);
    sub_14253bdb0((void *)a1 + 176);
    sub_1425239b0(a1, 1, 0);
    return;
}

uint64_t sub_1414f5dc0(struct s_1414f5dc0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v4, v5, v6, v7, v9, v10, v13, v14, v15, v16, v17, v18, v19, v23, v24, v25, v26, v27,
        v32, v33, v34, v37, v38, v39, v40, v45, v46;
    void *v2, *v11, *v30, *v43;
    uint128_t v8, v12, v31, v44;
    uint64_t v20, v21, v28, v29, v35, v36, v41, v42, v47, v48;
    uint16_t v22;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = v1 << 4;
        v4 = v3;
    } else {
        v5 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
        v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
        v7 = (v6 >> 16) ^ v6;
        v2 = (void *)a1->f0x8_64;
        v8 = (uint8_t)v7 & 0x7f;
        v9 = v7 >> 7;
        for (;;) {
            v10 = v9 & (v1 - 1);
            v11 = v2 + (uint64_t)v10 * 144;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                for (;;) {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(v11 + ((uint64_t)v15 << 3) + 16) == a2) {
                        v16 = v15 | (v10 << 4);
                        if (v16 == -1) {
                            v3 = v1 << 4;
                            v4 = v3;
                            goto L_b6;
                        }
                        v17 = v1 << 4;
                        if (v16 == v17) {
                            v4 = v16;
                            v3 = v16;
                            goto L_b6;
                        }
                        v4 = v16;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 144 + (v4 & 0xf)))) {
                                v3 = v17;
                                goto L_b6;
                            }
                            v18 = v4 + 1;
                            if (v17 == v18) {
                                v3 = v17;
                                v4 = v3;
                                goto L_b6;
                            }
                            v4 = v18;
                        }
                    }
                    v19 = (v14 - 1) & v14;
                    if (v19 == 0) break;
                    v14 = v19;
                }
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
        v3 = v1 << 4;
        v4 = v3;
    }
L_b6:
    v20 = (uint64_t)(v4 >> 4) * 144 + ((uint64_t)(v4 & 0xf) << 3);
    if (v20 == (uint64_t)(v1 << 4) * 9) {
        return (uint64_t)v2;
    }
    v21 = (uint64_t)v2 + (v20 + 16) + 4;
    v22 = *(uint16_u *)v21;
    *(uint16_u *)v21 = v22 - 1;
    if (v22 != 1) {
        return (uint64_t)v2;
    }
    if (v4 == v3) {
        v23 = v3 >> 4;
        v24 = v23;
        v25 = v3 & 0xf;
    } else {
        do {
            if (sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 144 + (v4 & 0xf)))) goto continue_1414f5fe2;
            v26 = v4;
            v23 = v26 >> 4;
            v24 = v23;
            v25 = v26 & 0xf;
            goto L_b13;
        continue_1414f5fe2:
            v27 = v4 + 1;
            v4 = v27;
        } while (v3 != v4);
        v23 = v3 >> 4;
        v24 = v23;
        v25 = v3 & 0xf;
    }
    for (;;) {
    L_b13:
        v28 = v23;
        v29 = v28 * 144;
        v30 = v2 + v29;
        v31 = *(uint128_t *)v30;
        v32 = movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0));
        v33 = v32 == 0 ? 16 : ctz32(v32);
        if (v23 != v24) {
            if (v33 == 0) break;
            v34 = a1->f0x0_32;
            v35 = 0;
            for (;;) {
                v36 = (uint64_t)v30 + (v35 << 3) + 16;
                v37 = *(uint32_u *)v36;
                v38 = ((v37 >> 16) ^ v37) * 0x85ebca6b;
                v39 = ((v38 >> 13) ^ v38) * 0xc2b2ae35;
                v40 = ((v39 >> 7) ^ (v39 >> 23)) & (v34 - 1);
                if ((v24 < v40 ? v34 : 0) + (v24 - v40) <= (v23 < v40 ? v34 : 0) + (v23 - v40)) break;
                v35 = v35 + 1;
                if (v33 == v35) {
                    v41 = v33;
                    goto L_b17;
                }
            }
            v42 = v25;
            v43 = v2 + (uint64_t)v24 * 144;
            *(uint8_t *)(v43 + v42) = *(uint8_t *)(v30 + v35);
            *(uint64_u *)(v43 + (v42 << 3) + 16) = *(uint64_u *)v36;
            v2 = (void *)a1->f0x8_64;
            v30 = v2 + v29;
            v44 = *(uint128_t *)v30;
            v45 = movemask8x16(v_select8x16(v44, v_neg8x16(v44), v44) & v_ne8x16(v44, 0));
            v41 = v45 != 0 ? ctz32(v45) : 16;
        } else {
            v41 = v33;
            v35 = v25;
        }
        v46 = v41 - 1;
        if (v46 != (uint32_t)v35) {
            v47 = (uint32_t)v35;
            *(uint8_t *)(v30 + v47) = *(uint8_t *)(v30 + v46);
            *(uint64_u *)(v30 + (v47 << 3) + 16) = *(uint64_u *)(v30 + ((uint64_t)v46 << 3) + 16);
            v2 = (void *)a1->f0x8_64;
            v24 = v28;
            v25 = v46;
        } else {
            v24 = v28;
            v25 = v35;
        }
    L_b17:
        if ((uint32_t)v41 != 16) break;
        v23 = (v23 + 1) & (a1->f0x0_32 - 1);
    }
    v48 = v25;
    *(uint8_t *)(v2 + (uint64_t)v24 * 144 + v48) = 128;
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return v48;
}
