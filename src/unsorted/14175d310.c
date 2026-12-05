#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14175d310.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140014250.h"
#include "unsorted/1400668b0.h"
#include "unsorted/14080eda0.h"
#include "unsorted/14175ce30.h"
#include "unsorted/14175cfd0.h"
#include "unsorted/14292b600.h"
#include "unsorted/142c12ff0.h"

void sub_14175d310(struct s_14175d310_0 *a1)
{
    struct s_14175d310_32 *v1;
    struct s_14175d310_33 *v2;
    uint32_t v3, v5, v6, v7, v13, v14, v17, v18, v20;
    void *v4, *v12, *v21;
    uint8_t v8;
    uint64_t v9, v10, v11, v16, v19;
    struct s_14175d310_34 *v15;
    struct s_14175d310_35 *v22;
    uint128_t v23, v24;

    v1 = (struct s_14175d310_32 *)a1->f0x58_64;
    if (v1 == NULL) {
        *(uint128_t *)((void *)a1 + 64) = 0;
        return;
    }
    v2 = (struct s_14175d310_33 *)a1->f0x60_64;
    if (v2 == NULL) {
        *(uint128_t *)((void *)a1 + 64) = 0;
        return;
    }
    v3 = a1->f0x0_32;
    v4 = (void *)a1->f0x8_64;
    v5 = v3 << 4;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v6 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v6 >> 4) * 400 + (v6 & 0xf)))) break;
            v7 = v6 + 1;
            if (v5 == v7) {
                v6 = v5;
                break;
            }
            v6 = v7;
        }
    }
    v8 = v2->f0x8_32;
    v9 = (uint64_t)(v3 & 0xfffffff) * 400;
    v10 = (uint64_t)(v6 >> 4) * 400 + (v6 & 0xf) * 24;
    if (v10 != v9) {
        v11 = v10 + 16;
        do {
            v12 = v4 + v11;
            *(uint32_u *)(v12 + 16) = 0xffffffff;
            *(uint64_u *)(v12 + 8) = 0;
            if (v6 == v5) {
                v13 = v5;
                goto continue_b15;
            }
            v13 = v6 + 1;
            for (;;) {
                if (v13 >= v5) {
                    if (v13 == v5) {
                        v13 = v5;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v4 + (uint64_t)(v13 >> 4) * 400 + (v13 & 0xf)))) break;
                v13 = v13 + 1;
            }
        continue_b15:
            v11 = (uint64_t)(v13 >> 4) * 400 + (v13 & 0xf) * 24 + 16;
            v6 = v13;
        } while (v11 != v9 + 16);
    }
    v14 = v1->f0x14_32;
    if (v14 == 0) {
        return;
    }
    v15 = (struct s_14175d310_34 *)v1->f0x18_64;
    v16 = ((uint64_t)v14 << 3) + ((uint64_t)v14 << 4);
    for (;;) {
        if ((uint8_t)sub_14175d6d0(v15, *(uint32_u *)a1->f0x60_64) == 0) goto continue_b24;
        if ((uint8_t)sub_14175d6f0(a1, v15) != 0) goto continue_b24;
        v17 = v15->f0x14_32 * 1000;
        v18 = v15->f0x0_32;
        if (v18 != *(uint32_u *)a1->f0x60_64) {
            v19 = v18;
            v20 = v17;
        } else {
            if ((v8 & 2) != 0 && (v15->f0xc_8 & 0x10) == 0) {
                v21 = (void *)a1->f0x38_64;
                if (v21 == NULL) {
                    v20 = v17;
                } else {
                    v22 = *(ptr_u *)v21;
                    if (v22 == NULL) {
                        v20 = v17;
                    } else {
                        v23 = v_fsub32x4(*(uint128_t *)&g_149e25610, *(uint128_u *)(v22->f0x30_64 + ((uint64_t)v15->f0x10_32 << 5)));
                        v24 = v_fmul32x4(v23, v23);
                        v20 = v17 + f32_to_i32_trunc(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))));
                    }
                }
            } else {
                v20 = v17;
            }
            v19 = v15->f0x4_32;
        }
        sub_14175d550(a1, sub_14175d520(a1->f0x58_64, v19), v15, v15, v20);
    continue_b24:
        if (v16 == 24) {
            return;
        }
        v15 = (void *)v15 + 24;
        v16 = v16 - 24;
    }
}

void *sub_14175d520(struct s_14175d520_0 *a1, uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 3);
        do {
            if (*(uint32_u *)v2 == a2) {
                return v2;
            }
            v2 = v2 + 12;
            v3 = v3 - 12;
        } while (v3 != 0);
    }
    return NULL;
}

void sub_14175d550(struct s_14175d550_0 *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    uint32_t v1, v2, v3, v6, v7, v10, v11, v12, v13, v17, v21, v22;
    void *v4, *v8;
    uint128_t v5, v9;
    uint64_t v14, v15, v19, v20;
    struct s_14175d550_32 *v16;
    struct s_14175d550_33 *v18;

    v1 = a5;
    if (a1->f0x60_64 == (uint64_t)a2) {
        return;
    }
    v2 = a1->f0x0_32;
    if (v2 == 0) {
        return;
    }
    v3 = *(uint32_u *)a2;
    v4 = (void *)a1->f0x8_64;
    v5 = (uint8_t)v3 & 0x7f;
    v6 = v3 >> 7;
    for (;;) {
        v7 = v6 & (v2 - 1);
        v8 = v4 + (uint64_t)v7 * 400;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v8 + 16 + (uint64_t)v12 * 24) != v3) goto continue_14175d5d9;
                v13 = (v7 << 4) | v12;
                v14 = (uint64_t)v4 + (uint64_t)(v13 >> 4) * 400 + (uint64_t)(v12 & 0xf) * 24;
                if (v13 == -1) {
                    return;
                }
                v15 = (v13 != -1 ? v14 + 16 : 0) + 8;
                if (*(uint64_u *)v15 != 0 && *(uint32_u *)(v14 + 32) <= v1) {
                    return;
                }
                *(ptr_u *)v15 = a4;
                *(uint32_u *)(v14 + 32) = v1;
                v16 = (struct s_14175d550_32 *)a1->f0x58_64;
                v17 = v16->f0x14_32;
                if (v17 == 0) {
                    return;
                }
                v18 = (struct s_14175d550_33 *)v16->f0x18_64;
                v19 = ((uint64_t)v17 << 3) + ((uint64_t)v17 << 4);
                do {
                    if ((uint8_t)sub_14175d6d0(v18, *(uint32_u *)a2) == 0) goto continue_b15;
                    v20 = sub_14175d6f0(a1, v18);
                    if (v18 != a3 && (uint8_t)v20 == 0) {
                        v21 = v18->f0x14_32 * 1000 + v1;
                        sub_14175d550(a1, sub_14175d520(a1->f0x58_64, *(uint32_u *)((void *)v18 + ((uint64_t)(v18->f0x0_32 == *(uint32_u *)a2) << 2))), v18, a4, v21);
                    }
                continue_b15:
                    v18 = (void *)v18 + 24;
                    v19 = v19 - 24;
                } while (v19 != 0);
                return;
            continue_14175d5d9:
                v22 = (v11 - 1) & v11;
                v11 = v22;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return;
}

int8_t sub_14175d6d0(struct s_14175d6d0_0 *a1, uint32_t a2)
{
    if (a1->f0x0_32 == a2) {
        return 1;
    }
    return ((a2 ^ a1->f0x4_32) | (a1->f0xc_32 & 1)) == 0;
}

int32_t sub_14175d6f0(struct s_14175d7b0_0 *a1, struct s_14175d6f0_1 *a2)
{
    uint64_t rdi;
    uint32_t v1, v3, v5;
    struct s_14175d6f0_32 *v2;
    uint8_t v4;
    void *v6, *v9;
    uint64_t v7, v8;
    uint8_t local_38[17];

    if ((uint8_t)sub_14175d7b0(a1, a2->f0x10_32) == 0) {
        v1 = a2->f0x8_32;
        if (v1 == 0) {
            return 0;
        }
        v2 = (struct s_14175d6f0_32 *)sub_142c12ff0(v1);
        if (v2 == NULL) {
            return 0;
        }
        v3 = v2->f0x34_32;
        v4 = ((v3 & 0x280000) != 0x80000) & (uint8_t)v3;
        sub_14292b8a0((void *)a1 + 32, local_38, (void *)a2 + 8);
        v5 = *(uint32_u *)&local_38[12];
        v6 = *(ptr_u *)local_38;
        v7 = v5 & 0xf;
        v8 = v5 >> 4;
        if (*(uint8_t *)&local_38[16] != 1) {
            v9 = v6 + v8 * 144;
        } else {
            v9 = v6 + v8 * 144;
            *(uint32_u *)(v9 + (v7 << 3) + 16) = a2->f0x8_32;
        }
        *(uint8_t *)(v9 + (v7 << 3) + 20) = v4;
        return (rdi & 0xffffffffffffff00) | v4;
    }
    return (rdi & 0xffffffffffffff00) | 1;
}

int8_t sub_14175d7b0(struct s_14175d7b0_0 *a1, uint32_t a2)
{
    if (a1->f0x58_64 == 0) {
        return 0;
    }
    return (*(uint32_u *)((void *)a1 + ((uint64_t)(a2 >> 5) << 2) + 80) >> (a2 & 0x1f)) & 1;
}
