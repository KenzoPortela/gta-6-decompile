#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144deb740.h"
#include "unsorted/140008c80.h"
#include "unsorted/140014c20.h"
#include "unsorted/140019d10.h"
#include "unsorted/140019d80.h"
#include "unsorted/140019d90.h"
#include "unsorted/14001ae10.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1400525e0.h"
#include "unsorted/140072420.h"
#include "unsorted/140088c70.h"
#include "unsorted/1401a0620.h"
#include "unsorted/1402ad250.h"
#include "unsorted/1402f0b40.h"
#include "unsorted/144d9db40.h"
#include "unsorted/144d9e2f0.h"
#include "unsorted/144da42e0.h"
#include "unsorted/144da64a0.h"
#include "unsorted/144dec240.h"
#include "unsorted/144dec2a0.h"
#include "unsorted/144e3b430.h"

int8_t sub_144deb740(struct s_144deb740_0 *a1, struct s_144d9e2f0_0 *a2, uint32_t a3, uint128_t a4)
{
    uint32_t v1, v3;
    struct s_144deb740_32 *v2;
    uint64_t v4, v6, v9;
    void *v5, *v7, *v8, *v11;
    uint8_t v10;
    uint32_t local_7c;
    uint8_t local_78[27];

    v1 = a1->f0x584_32;
    local_7c = a3;
    *(ptr_u *)local_78 = (void *)a1 + 1184;
    *(uint32_u *)&local_78[8] = a1->f0x560_32;
    *(uint8_t *)&local_78[12] = a1->f0x564_8;
    *(uint32_u *)&local_78[16] = 0;
    *(uint32_u *)&local_78[20] = v1;
    *(uint16_u *)&local_78[24] = 0;
    *(uint8_t *)&local_78[26] = 1;
    sub_144deb920(a1, local_78);
    v2 = *(ptr_u *)&g_149e482a0;
    v3 = v2->f0x7c_32;
    if (v3 == 0) {
        v4 = v3;
    } else {
        v5 = (void *)v2->f0x80_64;
        v6 = 0;
        do {
            v7 = v5 + v6;
            v4 = *(uint64_u *)(v7 + 80);
            if (v4 == 0) goto continue_b11;
            v8 = (void *)(((uint64_t)v5 + 15 + v6) & 0xfffffffffffffff0);
            if (*(uint64_u *)(v7 + 96) != 0) {
                if (v8 != NULL) {
                    v4 = ((fn_t)v4)(v8, a2, a4, local_78);
                    goto L_b10;
                }
            } else {
                v4 = *(uint64_u *)v8;
                if (v4 == 0) goto continue_b11;
            }
            if (v4 == (uint64_t)sub_144debf10) {
                v4 = sub_144debf10(a2, __noarg, local_78);
            } else {
                if (v4 == (uint64_t)sub_144deb980) {
                    v4 = sub_144deb980(a2, __noarg, local_78);
                    if ((uint8_t)v4 == 0) goto continue_b11;
                    goto L_b15;
                }
                if (v4 == (uint64_t)sub_144debb00) {
                    v4 = sub_144debb00(a2, a4, local_78);
                    if ((uint8_t)v4 == 0) goto continue_b11;
                    goto L_b15;
                }
                v4 = ((fn_t)v4)(a2, a4, local_78);
            }
        L_b10:
            if ((uint8_t)v4 == 0) goto continue_b11;
        L_b15:
            v4 = sub_144da4370(*(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 577));
            if ((uint8_t)v4 == 0) goto continue_b11;
            sub_144dec2c0(a1, a2, local_7c, *(uint8_t *)&local_78[26] & 1, *(uint8_t *)&local_78[25]);
            if (*(uint8_t *)&local_78[25] != 0) {
                v9 = 1392;
                v10 = 0;
                v11 = (void *)a1 + v9;
                *(uint16_u *)v11 = *(uint16_u *)v11 + 1;
            } else {
                v10 = 0;
            }
            return v10;
        continue_b11:
            v6 = v6 + 104;
        } while ((uint64_t)v3 * 104 != v6);
    }
    a1->f0x570_16 = a1->f0x570_16 + 1;
    v10 = 1;
    if ((*(uint8_t *)&local_78[26] & 2) == 0) {
        return v10;
    }
    v9 = 1408;
    v11 = (void *)a1 + v9;
    *(uint16_u *)v11 = *(uint16_u *)v11 + 1;
    return v10;
}

void sub_144deb920(struct s_144deb920_0 *a1, struct s_144deb920_1 *a2)
{
    uint32_t v1;
    struct s_144deb920_32 *v2;
    uint8_t v3;

    v1 = a1->f0x584_32;
    if (v1 != 0) {
        if (v1 - 1 >= 2) {
            return;
        }
    }
    a2->f0x8_32 = a1->f0x560_32;
    a2->f0xc_8 = a1->f0x564_8;
    v2 = (struct s_144deb920_32 *)a1->f0x578_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0x16_8;
    }
    a2->f0x18_8 = v3;
    a2->f0x19_8 = 0;
    a2->f0x1a_8 = (a2->f0x1a_8 & 0xfc) + 1;
    return;
}

int8_t sub_144deb980(struct s_144da64b0_0 *a1, uint64_t a2, void *a3)
{
    uint8_t v1, v2, v3, v6;
    uint64_t v4, v8;
    void *v5;
    uint32_t v7;
    uint8_t local_22;
    uint8_t local_21;

    local_21 = 0;
    local_22 = 4;
    sub_144deba50(a1, &local_21, &local_22);
    v1 = local_22;
    v2 = local_21;
    v3 = *(uint8_t *)(a3 + 12);
    v4 = sub_144deba10(v3, v2, v1);
    if ((uint8_t)v4 == 0) {
        v5 = a3 + 26;
        *(uint8_t *)v5 = *(uint8_t *)v5 | 1;
        v6 = *(uint8_t *)(a3 + 24);
        if (v6 != 0) {
            v7 = v3 - (uint32_t)v6;
            v8 = sub_144deba10((uint8_t)(v7 < 4 ? v7 : 4), v2, v1);
            v4 = (uint32_t)v4;
            if ((uint8_t)v8 != 0) {
                *(uint8_t *)(a3 + 25) = *(uint8_t *)(*(uint64_u *)&g_14ab7ef10 + 1808);
            }
        }
    }
    return (uint8_t)v4 ^ 1;
}

int32_t sub_144deba10(uint8_t a1, uint8_t a2, uint8_t a3)
{
    if ((uint8_t)sub_144deba40(a1, a2) == 0) {
        return 0;
    }
    return sub_144deba40(a3, a1);
}

int8_t sub_144deba40(uint8_t a1, uint8_t a2)
{
    return a2 >= a1;
}

int8_t sub_144deba50(struct s_144da64b0_0 *a1, void *a2, void *a3)
{
    struct s_144debad0_0 *v1;
    uint64_t v2;
    uint8_t v3, v4;
    bool v5;
    uint8_t local_1c[4];
    uint64_t local_18;

    sub_144debac0(&local_18, sub_140019d10(a1, 0x23fe82e7));
    v1 = (struct s_144debad0_0 *)local_18;
    *(uint32_u *)local_1c = 0xffffffff;
    v2 = sub_144debad0(v1, local_1c);
    v3 = *(uint8_t *)local_1c;
    v4 = v3 & 0xf;
    v5 = (uint8_t)v2 != 0;
    *(uint8_t *)a3 = v5 ? (uint32_t)(v3 >> 4) : 0;
    *(uint8_t *)a2 = v5 ? (uint32_t)v4 : 3;
    return v4;
}

void *sub_144debac0(void *a1, void *a2)
{
    *(ptr_u *)a1 = a2;
    return a1;
}

int8_t sub_144debad0(struct s_144debad0_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = sub_144e3b950(a1);
    if ((uint8_t)v1 != 0) {
        *(uint32_u *)a2 = a1->f0x8_32;
    }
    return v1;
}

int8_t sub_144debb00(struct s_144debb00_0 *a1, uint128_t a2, struct s_144debb00_2 *a3)
{
    float v1, v8, v9, v10;
    uint64_t v2, v3, v6;
    uint128_t v4, v5, v7, v12;
    uint32_t v11;

    v1 = a3->f0x8_f32;
    if (0.0f > v1) {
        return 0;
    }
    v2 = sub_144debca0(a1);
    v3 = sub_144debcd0(a1);
    ((void (*)(FD_ANYARGS))sub_144debdd0)(a1,   &v4);
    ((void (*)(FD_ANYARGS))sub_144debd00)(a1,   &v5);
    ((void (*)(FD_ANYARGS))sub_144debda0)(a1,   &v6,   &v7);
    if (as_f32((uint32_t)a2) > 1.0f || 0.0f > as_f32((uint32_t)a2)) {
        v8 = 0.0f;
    } else {
        v9 = a1->f0x48_f32;
        v10 = a1->f0x4c_f32;
        if (!f32_lessgreater(v9, v10)) {
            if (!f32_unordered(v9, v10)) {
                v8 = as_f32((uint32_t)v4);
                goto L_b9;
            }
        }
        if (!f32_lessgreater(as_f32((uint32_t)v5), 0.0f) && !f32_unordered(as_f32((uint32_t)v5), 0.0f)) {
            if (!f32_lessgreater(as_f32((uint32_t)v7), 0.0f)) {
                if (!f32_unordered(as_f32((uint32_t)v7), 0.0f)) {
                    v8 = as_f32((uint32_t)v4);
                    goto L_b9;
                }
            }
        }
        if (as_f32((uint32_t)v7) > as_f32((uint32_t)a2)) {
            if ((uint8_t)v3 != 0) {
                v8 = as_f32((uint32_t)v4);
            } else {
                v8 = as_f32((uint32_t)v4) * as_f32((uint32_t)a2) / as_f32((uint32_t)v7);
            }
        } else if (!(as_f32((uint32_t)a2) > 1.0f - as_f32((uint32_t)v5)) || (uint8_t)v2 != 0) {
            v8 = as_f32((uint32_t)v4);
        } else {
            v8 = as_f32((uint32_t)v4) * (1.0f - as_f32((uint32_t)a2)) / as_f32((uint32_t)v5);
        }
    L_b9:;
    }
    if (v1 >= v8) {
        a3->f0x1a_8 = a3->f0x1a_8 & 0xfe;
        return 1;
    }
    v6 = sub_144debc60(a1);
    v11 = v6;
    while (v11 != 0) {
        ((void (*)(FD_ANYARGS))sub_144debe10)(a1, a2,   &v6,   &v12);
        if (as_f32((uint32_t)v12) > v1) {
            return 0;
        }
        v11 = v11 - 1;
    }
    a3->f0x1a_8 = a3->f0x1a_8 & 0xfe;
    return 1;
}

int32_t sub_144debc60(struct s_144da64b0_0 *a1)
{
    return sub_144debc70(a1);
}

int32_t sub_144debc70(struct s_144da64b0_0 *a1)
{
    uint64_t local_8;

    sub_144debac0(&local_8, sub_140019d10(a1, 0x3e022133));
    return sub_144e3b920(local_8, 1);
}

int32_t sub_144debca0(struct s_144d9e2f0_0 *a1)
{
    uint64_t local_8;

    sub_144debac0(&local_8, sub_144d9e2f0(a1, 0x4b3a6b74));
    return sub_144e3b920(local_8, 0);
}

int32_t sub_144debcd0(struct s_144d9e2f0_0 *a1)
{
    uint64_t local_8;

    sub_144debac0(&local_8, sub_144d9e2f0(a1, 0xaea1c9e4));
    return sub_144e3b920(local_8, 0);
}

void sub_144debd00(struct s_144d9e2f0_0 *a1)
{
    uint64_t local_8;

    sub_144debac0(&local_8, sub_144d9e2f0(a1, 0x2df920a));
    sub_144debd30(local_8);
    return;
}

int8_t sub_144debd30(struct s_144debd30_0 *a1)
{
    uint64_t v1;

    v1 = sub_144debd70(a1);
    return v1;
}

int8_t sub_144debd70(struct s_144debd70_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_144d9db40(a1);
    if ((uint8_t)v1 != 0) {
        v2 = a1->f0x4_8 == 1;
    } else {
        v2 = 0;
    }
    return v2;
}

void sub_144debda0(struct s_144d9e2f0_0 *a1)
{
    uint64_t local_8;

    sub_144debac0(&local_8, sub_144d9e2f0(a1, 0xefd30e69));
    sub_144debd30(local_8);
    return;
}

void sub_144debdd0(struct s_144d9e2f0_0 *a1)
{
    uint64_t local_8;

    sub_144debac0(&local_8, sub_144d9e2f0(a1, 0x64579385));
    sub_144debd30(local_8);
    return;
}

void sub_144debe10(struct s_144da64b0_0 *a1, uint128_t a2)
{
    struct s_144debeb0_0 *v1;
    uint32_t local_2c;
    uint64_t local_28;
    uint64_t local_20;

    sub_144debac0(&local_20, sub_140019d90(a1, 0xa45f14f1));
    local_2c = 0;
    sub_144debac0(&local_28, sub_140019d80(a1, 0x61209538));
    v1 = (struct s_144debeb0_0 *)local_28;
    if ((uint8_t)sub_144debeb0(v1) != 0) {
        if ((uint8_t)sub_144dec240(v1, &local_2c, a2) != 0) {
            return;
        }
    }
    if ((uint8_t)sub_144debee0(local_20, &local_2c) != 0) {
        return;
    }
    return;
}

int8_t sub_144debeb0(struct s_144debeb0_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_144d9db40(a1);
    if ((uint8_t)v1 != 0) {
        v2 = a1->f0x4_8 == 11;
    } else {
        v2 = 0;
    }
    return v2;
}

int8_t sub_144debee0(struct s_144debee0_0 *a1, void *a2)
{
    uint64_t v1;

    v1 = sub_144debd70(a1);
    if ((uint8_t)v1 != 0) {
        *(uint32_u *)a2 = a1->f0x8_32;
    }
    return v1;
}

int8_t sub_144debf10(struct s_144d9e2f0_0 *a1, uint64_t a2, struct s_144debf10_2 *a3)
{
    struct s_144debf10_32 *v1;
    uint32_t v2, v4, v5, v6, v9, v10, v11, v13, v24, v25, v26, v33, v34, v38, v39, v41;
    void *v3, *v7, *v23, *v32, *v36;
    uint128_t v8;
    uint64_t v12, v15, v16, v17, v18, v19, v20, v22, v27, v29, v30, v31, v35, v37, v42, v43, v44;
    struct s_144debf10_33 *v14;
    uint8_t v21;
    struct s_144debf10_34 *v28;
    bool v40;
    uint8_t local_50[16];

    v1 = (struct s_144debf10_32 *)a3->f0x0_64;
    v2 = v1->f0x0_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x10_64;
        v4 = v2 - 1;
        v5 = 0x58ffaf;
        for (;;) {
            v6 = v5 & v4;
            v7 = v3 + (uint64_t)v6 * 80;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, u128(0x5e5e5e5e5e5e5e5e, 0x5e5e5e5e5e5e5e5e)));
            if (v9 != 0) {
                v10 = (uint16_t)v9;
                do {
                    v11 = ctz32(v10);
                    if (*(uint32_u *)(v7 + ((uint64_t)v11 << 2) + 16) != 0x2c7fd7de) goto continue_144debf84;
                    if ((v11 | (v6 << 4)) == -1) goto break_b7;
                    v12 = v4;
                    a3->f0x1a_8 = a3->f0x1a_8 | 1;
                    return 1;
                continue_144debf84:
                    v13 = (v10 - 1) & v10;
                    v10 = v13;
                } while (v10 != 0);
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
            v5 = v6 + 1;
        }
    }
break_b7:
    sub_140008c80(a1, local_50);
    if ((a3->f0x14_32 | a3->f0x10_32) == 0) {
        v14 = *(ptr_u *)&local_50[8];
        if (v14 != NULL) {
            v15 = v14->f0x8_64;
            if (v15 == 1) {
                v12 = 0;
            } else {
                v12 = v15 + (uint64_t)v14 + 8;
            }
            v16 = (uint64_t)v14->f0x4_32 & 0x7fffffff;
            if (v16 != 0) {
                v17 = v16 << 2;
                v18 = 0;
                for (;;) {
                    if (*(uint32_u *)(v12 + v18) != 0xde7ecd51) goto continue_144debfeb;
                L_144dec1e2:
                    v19 = 0;
                    while (*(uint32_u *)(v12 + v19) != 0x61ffaf49) {
                        v19 = v19 + 4;
                        if (v17 == v19) {
                            a3->f0x1a_8 = a3->f0x1a_8 | 1;
                            return 1;
                        }
                    }
                    v20 = 0;
                    for (;;) {
                        if (*(uint32_u *)(v12 + v20) == 0xb4c7079c) {
                            v21 = 2;
                            a3->f0x1a_8 = (a3->f0x1a_8 & 0xfd) | v21;
                            return 0;
                        }
                        v20 = v20 + 4;
                        if (v17 == v20) {
                            v21 = 0;
                            a3->f0x1a_8 = (a3->f0x1a_8 & 0xfd) | v21;
                            return 0;
                        }
                    }
                continue_144debfeb:
                    v18 = v18 + 4;
                    if (v17 == v18) {
                        v22 = 0;
                        for (;;) {
                            if (*(uint32_u *)(v12 + v22) == 0x25584db6) goto L_144dec1e2;
                            v22 = v22 + 4;
                            if (v17 == v22) goto break_144dec00c;
                        }
                    }
                }
            }
        }
    }
break_144dec00c:
    v23 = (void *)v1->f0x10_64;
    v24 = v1->f0x0_32 << 4;
    if (v24 == 0) {
        v25 = 0;
    } else {
        v25 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v23 + (uint64_t)(v25 >> 4) * 80 + (v25 & 0xf)))) break;
            v26 = v25 + 1;
            if (v24 == v26) {
                v25 = v24;
                break;
            }
            v25 = v26;
        }
    }
    v27 = (uint64_t)v24 * 5;
    v28 = *(ptr_u *)&local_50[8];
    v29 = (uint64_t)(v25 >> 4) * 80 + ((uint64_t)(v25 & 0xf) << 2);
    if (v29 != v27) {
        v30 = v29 + 16;
        do {
            if (v28 != NULL) {
                v31 = v28->f0x8_64;
                if (v31 == 1) {
                    v32 = NULL;
                } else {
                    v32 = (void *)v28 + 8 + v31;
                }
                v33 = v28->f0x4_32 & 0x7fffffff;
                if (v33 != 0) {
                    v34 = *(uint32_u *)(v23 + v30);
                    v35 = (uint64_t)v33 << 2;
                    v36 = v32;
                    v37 = v35;
                    do {
                        if (*(uint32_u *)v36 != v34) goto continue_144dec0c9;
                        if ((uint64_t)v36 == (uint64_t)v32 + v35) break;
                        v12 = 0;
                        for (;;) {
                            if (*(uint32_u *)(v32 + v12) == 0x61ffaf49) goto break_144dec16c;
                            v12 = v12 + 4;
                            if (v35 == v12) {
                                a3->f0x1a_8 = a3->f0x1a_8 | 1;
                                return 1;
                            }
                        }
                    continue_144dec0c9:
                        v36 = v36 + 4;
                        v37 = v37 - 4;
                    } while (v37 != 0);
                }
            }
            if (v25 == v24) {
                v38 = v24;
                goto continue_b39;
            }
            v39 = v25 + 1;
            if (v39 >= v24) {
                v40 = v39 == v24;
                v38 = v39;
                goto L_b36;
            }
            v38 = v39;
        L_b38:
            if (!sub_overflow_s8(0, *(uint8_t *)(v23 + (uint64_t)(v38 >> 4) * 80 + (v38 & 0xf)))) goto continue_b39;
            v40 = 0;
            for (;;) {
            L_b36:
                if (v40) {
                    v38 = v24;
                    break;
                }
                v41 = v38 + 1;
                if (v41 < v24) {
                    v38 = v41;
                    goto L_b38;
                }
                v40 = v41 == v24;
                v38 = v41;
            }
        continue_b39:
            v30 = (uint64_t)(v38 >> 4) * 80 + ((uint64_t)(v38 & 0xf) << 2) + 16;
            v25 = v38;
        } while (v30 != v27 + 16);
    }
break_144dec16c:
    if (v28 == NULL) {
        v21 = 0;
        a3->f0x1a_8 = (a3->f0x1a_8 & 0xfd) | v21;
        return 0;
    }
    v42 = v28->f0x8_64;
    if (v42 == 1) {
        v12 = 0;
    } else {
        v12 = v42 + (uint64_t)v28 + 8;
    }
    v43 = (uint64_t)v28->f0x4_32 & 0x7fffffff;
    if (v43 == 0) {
        v21 = 0;
        a3->f0x1a_8 = (a3->f0x1a_8 & 0xfd) | v21;
        return 0;
    }
    v44 = 0;
    for (;;) {
        if (*(uint32_u *)(v12 + v44) == 0xb4c7079c) {
            v21 = 2;
            a3->f0x1a_8 = (a3->f0x1a_8 & 0xfd) | v21;
            return 0;
        }
        v44 = v44 + 4;
        if (v43 << 2 == v44) {
            v21 = 0;
            a3->f0x1a_8 = (a3->f0x1a_8 & 0xfd) | v21;
            return 0;
        }
    }
}
