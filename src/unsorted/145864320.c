#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145864320.h"
#include "unsorted/140007b80.h"
#include "unsorted/140014c50.h"
#include "unsorted/140180fe0.h"
#include "unsorted/140a5c2e0.h"
#include "unsorted/14109d7f0.h"
#include "unsorted/141922aa0.h"
#include "unsorted/141b5b6d0.h"
#include "unsorted/141b5c4d0.h"
#include "unsorted/141b5c530.h"
#include "unsorted/1445e0dd0.h"

void sub_145864320(void *a1, struct s_145864320_1 *a2)
{
    uint32_t v1, v3, v5;
    uint64_t v2, v4, v7, v10, v11;
    void *v6, *v8;
    struct s_145864320_32 *v9;

    v1 = a2->f0xe0_32;
    if (v1 != 0) {
        v2 = 0;
        do {
            sub_141b5c4d0(a1, a2->f0xf0_64 + v2);
            v2 = v2 + 32;
        } while ((uint64_t)v1 << 5 != v2);
    }
    v3 = a2->f0xe4_32;
    if (v3 != 0) {
        v4 = 0;
        do {
            sub_141b5c4d0(a1, a2->f0xf8_64 + v4);
            v4 = v4 + 32;
        } while ((uint64_t)v3 << 5 != v4);
    }
    v5 = a2->f0xe8_32;
    if (v5 == 0) {
        return;
    }
    v6 = (void *)a2->f0x100_64;
    if (v6 == NULL) {
        return;
    }
    v7 = 0;
    for (;;) {
        if (v6 != NULL) {
            v8 = v6 + (v7 << 5);
            v9 = *(ptr_u *)(v8 + 24);
            for (; (uint64_t)v9 != (uint64_t)v8 + 16; v9 = v9->f0x8_64) {
                v10 = v9->f0x10_64;
                v11 = *(uint64_u *)a1;
                if ((uint8_t)sub_141b5c530(v11, v10)   != 0) {
                    sub_1458648d0(v11 + 24, v10);
                }
            }
        }
        v7 = v7 + 1;
        if (v7 == v5) break;
        v6 = (void *)a2->f0x100_64;
    }
    return;
}

int8_t sub_145864420(struct s_145864420_0 *a1, void *a2)
{
    uint64_t v1, v2;
    bool v3;

    v1 = a1->f0x60_64;
    v2 = sub_14109da10(a2, a1->f0x18_32, *(uint64_u *)(a1->f0x50_64 + 8));
    v3 = v1 != v2;
    if (v3) {
        a1->f0x60_64 = v2;
    }
    return v3;
}

int8_t sub_145864460(struct s_145864460_0 *a1, uint64_t a2)
{
    uint64_t v1, v2;
    uint8_t v3;
    uint8_t local_31;
    uint64_t local_30;
    uint64_t local_28;

    local_28 = a2;
    v1 = a1->f0x70_64;
    sub_141922c90(&local_28, &local_31, &local_30, a1->f0x18_32, a1->f0x40_64, a1->f0x60_64);
    v2 = local_30;
    v3 = (v1 != v2) & local_31;
    if (v3 == 1) {
        a1->f0x70_64 = v2;
    }
    return v3;
}

void sub_1458644d0(struct s_1458644d0_0 *a1, uint64_t a2)
{
    uint64_t v1;
    uint64_t local_18;

    local_18 = a2;
    if ((int64_t)sub_1458646b0(a1->f0x0_64, &local_18) <= -1) {
        v1 = (((uint32_t)a2 >> 8) & 0xff) + ((((uint32_t)a2 >> 16) & 0xff) + ((((a2 >> 32) & 0xff) + (((a2 >> 40) & 0xff) + (((a2 >> 48) & 0xff) + (a2 >> 56) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f + ((uint32_t)a2 >> 24)) * 0x1003f) * 0x1003f;
        sub_1458645b0(a1, a1->f0x8_64, &local_18, (uint64_t)(uint8_t)a2 + 0xaeb265043c16cb05 + v1 * 0x1003f);
    }
    return;
}

void sub_1458645b0(void *a1, uint64_t a2, void *a3, void *a4)
{
    struct s_1458645b0_32 *v1;
    uint64_t v2, v3, v6, v8, v10, v11;
    void *v4, *v5, *v7, *v9, *v12;

    sub_145864670(a1, a2);
    v1 = *(ptr_u *)a1;
    v2 = v1->f0x8_64;
    v1->f0x0_64 = v1->f0x0_64 + 1;
    v3 = (uint64_t)a4 & v2;
    v4 = (void *)v1 + v3 * 24;
    v5 = v4 + 16;
    v6 = *(uint64_u *)v5;
    if (v6 != -2) {
        v7 = (void *)v1 + 16;
        v8 = v3;
        do {
            v8 = (v8 + 1) & v2;
            v9 = v7 + v8 * 24;
        } while (*(uint64_u *)v9 != -2);
        v10 = *(uint64_u *)(v4 + 24);
        if (v10 != v3) {
            v11 = v10;
            do {
                v12 = v7 + v11 * 24;
                v11 = *(uint64_u *)v12;
            } while (v11 != v3);
            *(uint64_u *)v9 = v6;
            *(uint64_u *)(v9 + 8) = v10;
            *(uint64_u *)(v9 + 16) = *(uint64_u *)(v4 + 32);
            *(uint64_u *)v12 = v8;
            v8 = 0xffffffffffffffff;
        } else {
            *(uint64_u *)v9 = v6;
            *(uint64_u *)(v9 + 8) = v3;
            *(uint64_u *)(v9 + 16) = *(uint64_u *)(v4 + 32);
        }
        *(uint64_u *)(v4 + 32) = *(uint64_u *)a3;
        *(uint64_u *)v5 = v8;
    } else {
        *(uint64_u *)v5 = 0xffffffffffffffff;
        *(uint64_u *)(v4 + 32) = *(uint64_u *)a3;
    }
    *(uint64_u *)(v4 + 24) = v3;
    return;
}

void sub_145864670(void *a1, void *a2)
{
    struct s_145864670_32 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        sub_145864cc0(a1, a2, 8); return;
    }
    v2 = v1->f0x8_64;
    if (v1->f0x0_64 * 5 <= (v2 << 2) + 4) {
        return;
    }
    sub_145864cc0(a1, a2, (v2 + 1) << 1); return;
}

uint64_t sub_1458646b0(struct s_1458646b0_0 *a1, struct s_1458646b0_1 *a2)
{
    uint64_t v1, v2, v5, v6, v7;
    void *v3;
    struct s_1458646b0_32 *v4;

    if (a1 == NULL) {
        return 0xffffffffffffffff;
    }
    v1 = a2->f0x2_8 + (a2->f0x3_8 + (a2->f0x4_8 + (a2->f0x5_8 + (a2->f0x6_8 + (uint64_t)a2->f0x7_8 * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f;
    v2 = ((uint64_t)a2->f0x0_8 + 0xaeb265043c16cb05 + (a2->f0x1_8 + v1 * 0x1003f) * 0x1003f) & a1->f0x8_64;
    v3 = (void *)a1 + v2 * 24;
    v4 = v3 + 16;
    if (v4->f0x0_64 == -2 || *(uint64_u *)(v3 + 24) != v2) {
        return 0xffffffffffffffff;
    }
    v5 = a2->f0x0_64;
    v6 = v2;
    v7 = v2;
    for (;;) {
        if (v6 == v2 && v4->f0x10_64 == v5) {
            return v7;
        }
        v7 = v4->f0x0_64;
        if (v7 == -1) break;
        v4 = (void *)a1 + 16 + v7 * 24;
        v6 = *(uint64_u *)((void *)v4 + 8);
    }
    return 0xffffffffffffffff;
}

void sub_145864790(struct s_145864790_0 *a1, struct s_145864790_1 *a2)
{
    uint64_t v1, v2, v5, v7, v8, v9, v10;
    void *v3, *v6;
    struct s_145864790_32 *v4, *v11;

    if (a1 == NULL) {
        return;
    }
    v1 = a2->f0x2_8 + (a2->f0x3_8 + (a2->f0x4_8 + (a2->f0x5_8 + (a2->f0x6_8 + (uint64_t)a2->f0x7_8 * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f;
    v2 = ((uint64_t)a2->f0x0_8 + 0xaeb265043c16cb05 + (a2->f0x1_8 + v1 * 0x1003f) * 0x1003f) & a1->f0x8_64;
    v3 = (void *)a1 + v2 * 24;
    v4 = v3 + 16;
    if (v4->f0x0_64 == -2) {
        return;
    }
    if (*(uint64_u *)(v3 + 24) != v2) {
        return;
    }
    v5 = a2->f0x0_64;
    v6 = (void *)a1 + 16;
    v7 = v2;
    v8 = v2;
    v9 = 0xffffffffffffffff;
    for (;;) {
        if (v8 != v2) {
            v10 = v4->f0x0_64;
        } else {
            v10 = v4->f0x0_64;
            if (v4->f0x10_64 == v5) {
                if (v2 != v7) {
                    *(uint64_u *)(v6 + v9 * 24) = v10;
                } else if (v10 != -1) {
                    v4->f0x0_64 = 0xfffffffffffffffe;
                    v11 = v6 + v10 * 24;
                    *(uint128_u *)v4 = *(uint128_u *)v11;
                    v4->f0x10_64 = v11->f0x10_64;
                    v4 = v11;
                }
                v4->f0x0_64 = 0xfffffffffffffffe;
                a1->f0x0_64 = a1->f0x0_64 - 1;
                break;
            }
        }
        if (v10 == -1) break;
        v4 = v6 + v10 * 24;
        v8 = *(uint64_u *)((void *)v4 + 8);
        v9 = v7;
        v7 = v10;
    }
    return;
}

void sub_1458648d0(void *a1, struct s_1458648d0_1 *a2)
{
    uint32_t v1, v5, v12;
    struct s_1458648d0_32 *v2, *v37, *v40;
    uint64_t v3, v4, v7, v8, v10, v11, v13, v17, v18, v20, v21, v23, v24, v26, v27, v29, v30, v32, v33,
        v35, v36, v38, v39, v41, v42, v44, v45;
    struct s_1458648d0_33 *v6, *v14;
    struct s_1458648d0_34 *v9;
    void *v15;
    struct s_1458648d0_35 *v16;
    struct s_1458648d0_36 *v19;
    struct s_1458648d0_37 *v22;
    struct s_1458648d0_38 *v25;
    struct s_1458648d0_39 *v28;
    struct s_1458648d0_40 *v31;
    struct s_1458648d0_41 *v34;
    struct s_1458648d0_42 *v43;

    v1 = a2->f0x10_32 & 0x1f;
    if (v1 == 16) {
        v2 = (struct s_1458648d0_32 *)a2->f0x70_64;
        for (;;) {
            if ((void *)v2 == &a2->f0x68_64) {
                return;
            }
            v3 = v2->f0x10_64;
            v4 = *(uint64_u *)a1;
            if ((uint8_t)sub_141b5c530(v4, v3)   != 0) {
                sub_1458648d0(v4 + 24, v3);
            }
            v2 = (struct s_1458648d0_32 *)v2->f0x8_64;
        }
    }
    v5 = v1 - 1;
    if (v5 >= 21) {
        return;
    }
    switch ((uint64_t)v5) {
    case 0:
        sub_145864320(a1, a2); return;
    case 1:
        v6 = (struct s_1458648d0_33 *)a2->f0x30_64;
        for (; (uint64_t)v6 != (uint64_t)a2 + 40; v6 = v6->f0x8_64) {
            v7 = v6->f0x10_64;
            v8 = *(uint64_u *)a1;
            if ((uint8_t)sub_141b5c530(v8, v7)   != 0) {
                sub_1458648d0(v8 + 24, v7);
            }
        }
        break;
    case 2:
        v9 = (struct s_1458648d0_34 *)a2->f0x38_64;
        for (; (void *)v9 != &a2->f0x30_64; v9 = v9->f0x8_64) {
            v10 = v9->f0x10_64;
            v11 = *(uint64_u *)a1;
            if ((uint8_t)sub_141b5c530(v11, v10)   != 0) {
                sub_1458648d0(v11 + 24, v10);
            }
        }
        break;
    case 3: case 4: case 5: case 10: case 11: case 12: case 13: case 15:
        break;
    case 6:
        v12 = a2->f0x1c_32;
        if (v12 == 0) {
            return;
        }
        v13 = 0;
        do {
            v14 = (struct s_1458648d0_33 *)a2->f0x30_64;
            if (v14 == NULL) goto continue_b28;
            v15 = (void *)v14 + (v13 << 5);
            v16 = *(ptr_u *)(v15 + 24);
            for (; (uint64_t)v16 != (uint64_t)v15 + 16; v16 = v16->f0x8_64) {
                v17 = v16->f0x10_64;
                v18 = *(uint64_u *)a1;
                if ((uint8_t)sub_141b5c530(v18, v17)   != 0) {
                    sub_1458648d0(v18 + 24, v17);
                }
            }
        continue_b28:
            v13 = v13 + 1;
        } while (v13 != v12);
        break;
    case 7:
        v19 = (struct s_1458648d0_36 *)a2->f0xd0_64;
        for (; (uint64_t)v19 != (uint64_t)a2 + 200; v19 = v19->f0x8_64) {
            v20 = v19->f0x10_64;
            v21 = *(uint64_u *)a1;
            if ((uint8_t)sub_141b5c530(v21, v20)   != 0) {
                sub_1458648d0(v21 + 24, v20);
            }
        }
        break;
    case 8:
        v22 = (struct s_1458648d0_37 *)a2->f0xe8_64;
        for (; (void *)v22 != &a2->f0xe0_64; v22 = v22->f0x8_64) {
            v23 = v22->f0x10_64;
            v24 = *(uint64_u *)a1;
            if ((uint8_t)sub_141b5c530(v24, v23)   != 0) {
                sub_1458648d0(v24 + 24, v23);
            }
        }
        break;
    case 9:
        v25 = (struct s_1458648d0_38 *)a2->f0x68_64;
        for (; (uint64_t)v25 != (uint64_t)a2 + 96; v25 = v25->f0x8_64) {
            v26 = v25->f0x10_64;
            v27 = *(uint64_u *)a1;
            if ((uint8_t)sub_141b5c530(v27, v26)   != 0) {
                sub_1458648d0(v27 + 24, v26);
            }
        }
        break;
    case 14:
        v28 = (struct s_1458648d0_39 *)a2->f0xa0_64;
        for (; (uint64_t)v28 != (uint64_t)a2 + 152; v28 = v28->f0x8_64) {
            v29 = v28->f0x10_64;
            v30 = *(uint64_u *)a1;
            if ((uint8_t)sub_141b5c530(v30, v29)   != 0) {
                sub_1458648d0(v30 + 24, v29);
            }
        }
        break;
    case 16:
        v31 = (struct s_1458648d0_40 *)a2->f0x80_64;
        for (; (uint64_t)v31 != (uint64_t)a2 + 120; v31 = v31->f0x8_64) {
            v32 = v31->f0x10_64;
            v33 = *(uint64_u *)a1;
            if ((uint8_t)sub_141b5c530(v33, v32)   != 0) {
                sub_1458648d0(v33 + 24, v32);
            }
        }
        break;
    case 17:
        v34 = (struct s_1458648d0_41 *)a2->f0xe0_64;
        for (; (uint64_t)v34 != (uint64_t)a2 + 216; v34 = v34->f0x8_64) {
            v35 = v34->f0x10_64;
            v36 = *(uint64_u *)a1;
            if ((uint8_t)sub_141b5c530(v36, v35)   != 0) {
                sub_1458648d0(v36 + 24, v35);
            }
        }
        break;
    case 18:
        v37 = (struct s_1458648d0_32 *)a2->f0x70_64;
        for (; (void *)v37 != &a2->f0x68_64; v37 = v37->f0x8_64) {
            v38 = v37->f0x10_64;
            v39 = *(uint64_u *)a1;
            if ((uint8_t)sub_141b5c530(v39, v38)   != 0) {
                sub_1458648d0(v39 + 24, v38);
            }
        }
        break;
    case 19:
        v40 = (struct s_1458648d0_32 *)a2->f0x70_64;
        for (; (void *)v40 != &a2->f0x68_64; v40 = v40->f0x8_64) {
            v41 = v40->f0x10_64;
            v42 = *(uint64_u *)a1;
            if ((uint8_t)sub_141b5c530(v42, v41)   != 0) {
                sub_1458648d0(v42 + 24, v41);
            }
        }
        v43 = (struct s_1458648d0_42 *)a2->f0x90_64;
        for (; (uint64_t)v43 != (uint64_t)a2 + 136; v43 = v43->f0x8_64) {
            v44 = v43->f0x10_64;
            v45 = *(uint64_u *)a1;
            if ((uint8_t)sub_141b5c530(v45, v44)   != 0) {
                sub_1458648d0(v45 + 24, v44);
            }
        }
        break;
    case 20:
        sub_1445e5400(a1, a2); return;
    default:
        __unreachable();
    }
    return;
}

void sub_145864cc0(void *a1, void *a2, void *a3)
{
    struct s_145864cc0_32 *v1, *v16, *v29;
    uint64_t v2, v3, v5, v7, v8, v10, v11, v12, v13, v14, v15, v17, v23, v30, v31, v32, v35;
    void *v4, *v6, *v21, *v33, *v34, *v36;
    uint8_t v9;
    uint128_t v18, v20, v22, v24, v27;
    v256_t v19, v25, v26, v28;
    uint64_t local_88;
    uint32_t local_7c;

    if (a3 == NULL) {
        v1 = *(ptr_u *)a1;
        if (v1 == NULL) {
            return;
        }
        v2 = v1->f0x8_64;
        v3 = v2 + 1;
        v4 = (void *)v1 + 16;
        v5 = v3 + (v2 == -1);
        do {
            if (*(uint64_u *)v4 != -2) {
                *(uint64_u *)v4 = 0xfffffffffffffffe;
            }
            v4 = v4 + 24;
            v5 = v5 - 1;
        } while (v5 != 0);
        v6 = *(ptr_u *)&g_14abcc310;
        VCALL(v6, 12)(v6, v1, v3);
        *(uint64_u *)a1 = 0;
    } else {
        if ((uint64_t)a3 < 8) {
            v7 = 8;
        } else {
            v8 = (uint64_t)a3 - 1;
            if ((uint64_t)a3 > 0x100000000) {
                if ((uint64_t)a3 > 0x1000000000000) {
                    if ((uint64_t)a3 > 0x100000000000000) {
                        v9 = *(uint8_t *)(g_14674a6f0 + (v8 >> 56)) + 56;
                    } else {
                        v10 = v8 >> 48;
                        v9 = *(uint8_t *)(g_14674a6f0 + v10) + 48;
                    }
                } else if ((uint64_t)a3 > 0x10000000000) {
                    v11 = v8 >> 40;
                    v9 = *(uint8_t *)(g_14674a6f0 + v11) + 40;
                } else {
                    v12 = v8 >> 32;
                    v9 = *(uint8_t *)(g_14674a6f0 + v12) + 32;
                }
            } else if ((uint64_t)a3 > 0x10000) {
                if ((uint64_t)a3 > 0x1000000) {
                    v13 = v8 >> 24;
                    v9 = *(uint8_t *)(g_14674a6f0 + v13) + 24;
                } else {
                    v14 = v8 >> 16;
                    v9 = *(uint8_t *)(g_14674a6f0 + v14) + 16;
                }
            } else if ((uint64_t)a3 > 256) {
                v15 = v8 >> 8;
                v9 = *(uint8_t *)(g_14674a6f0 + v15) + 8;
            } else {
                v9 = *(uint8_t *)(g_14674a6ef + (uint64_t)a3);
            }
            v7 = (uint64_t)2 << (v9 & 0x3f);
        }
        local_7c = 2;
        v16 = (struct s_145864cc0_32 *)VCALL(a2, 10)(a2, v7 * 24 + 16, &local_7c);
        v17 = v7 - 1;
        v18 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
        local_88 = (uint64_t)v16;
        v16->f0x0_64 = 0;
        v16->f0x8_64 = v17;
        v19 = v_shuffle64x4(zext256_64(v17), zext256_64(v17), 0, 0, 0, 0);
        v20 = u128(0x1, 0x0);
        v21 = (void *)v16 + 16;
        v22 = u128(0x3, 0x2);
        v23 = (v7 + 3) & 0xfffffffffffffffc;
        do {
            v24 = v_sgt64x2(v20 ^ u128(0x8000000000000000, 0x8000000000000000), trunc128_256(v19) ^ u128(0x8000000000000000, 0x8000000000000000));
            if (((uint8_t)~(uint32_t)v24 & 1) != 0) {
                *(uint64_u *)v21 = 0xfffffffffffffffe;
            }
            if (((uint8_t)((v_shuffle32x4(v24, v24, 2, 2, 2, 2) ^ v18) >> 32) & 1) != 0) {
                *(uint64_u *)(v21 + 24) = 0xfffffffffffffffe;
            }
            v25 = concat256_128(v22, v20);
            v26 = v_sgt64x4(xor256(v25, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), xor256(v19, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)));
            v27 = extract64_256(v26, 128);
            if (((uint8_t)((v_shuffle64x2(v27, v27, 0, 0) ^ v18) >> 64) & 1) != 0) {
                *(uint64_u *)(v21 + 48) = 0xfffffffffffffffe;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v26, 128), extract128_256(v26, 128), 2, 2, 2, 2) ^ v18) >> 96) & 1) != 0) {
                *(uint64_u *)(v21 + 72) = 0xfffffffffffffffe;
            }
            v28 = v_add64x4(v25, v256(0x4, 0x4, 0x4, 0x4));
            v20 = trunc128_256(v28);
            v21 = v21 + 96;
            v22 = extract128_256(v28, 128);
            v23 = v23 - 4;
        } while (v23 != 0);
        v29 = *(ptr_u *)a1;
        if (v29 == NULL) {
            *(ptr_u *)a1 = v16;
            return;
        }
        v30 = v29->f0x8_64;
        v31 = 32;
        v32 = 0;
        do {
            v33 = (void *)(*(uint64_u *)a1 + v31);
            v34 = v33 - 16;
            if (*(uint64_u *)v34 != -2) {
                v35 = *(uint8_t *)(v33 + 2) + (*(uint8_t *)(v33 + 3) + (*(uint8_t *)(v33 + 4) + (*(uint8_t *)(v33 + 5) + (*(uint8_t *)(v33 + 6) + (uint64_t)*(uint8_t *)(v33 + 7) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f;
                sub_1458645b0(&local_88, a2, v33, (uint64_t)*(uint8_t *)v33 + 0xaeb265043c16cb05 + (*(uint8_t *)(v33 + 1) + v35 * 0x1003f) * 0x1003f);
                *(uint64_u *)v34 = 0xfffffffffffffffe;
            }
            v32 = v32 + 1;
            v31 = v31 + 24;
        } while (v32 <= v30);
        v36 = *(ptr_u *)&g_14abcc310;
        VCALL(v36, 12)(v36, *(uint64_u *)a1);
        v16 = (struct s_145864cc0_32 *)local_88;
        *(ptr_u *)a1 = v16;
    }
    return;
}
