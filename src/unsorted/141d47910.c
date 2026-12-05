#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d47910.h"
#include "unsorted/140006170.h"
#include "unsorted/140014c20.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400b1e90.h"
#include "unsorted/140253370.h"
#include "unsorted/1403249e0.h"
#include "unsorted/1407f8e40.h"
#include "unsorted/141224d60.h"
#include "unsorted/1415853b0.h"
#include "unsorted/1416b0860.h"
#include "unsorted/141fd2d30.h"
#include "unsorted/1422ad6b0.h"
#include "unsorted/145b03c50.h"

void sub_141d47910(struct s_141d479c0_0 *a1, struct s_141d47910_1 *a2)
{
    int32_t v1, v6;
    uint32_t v2, v5, v9;
    uint64_t v3, v4, v7, v8;

    v1 = a2->f0x4_32;
    v2 = *(uint32_u *)(*(uint64_u *)&g_14abb6910 + 248);
    if (v1 > 0) {
        v3 = (uint32_t)(v1 + 1);
        for (;;) {
            v4 = sub_145b03c50(a2->f0x4_32, a2->f0x8_64, (uint32_t)(v3 - 2));
            if (v4 != 0) {
                sub_141d47ba0(a1, v4, v2);
            }
            v5 = (uint32_t)v3 - 1;
            if (v5 < 2) break;
            v3 = v5;
        }
    }
    v6 = a2->f0x14_32;
    if (v6 <= 0) {
        return;
    }
    v7 = (uint32_t)(v6 + 1);
    for (;;) {
        v8 = sub_145b03c50(a2->f0x14_32, a2->f0x18_64, (uint32_t)(v7 - 2));
        if (v8 != 0) {
            sub_141d479c0(a1, v8, v2);
        }
        v9 = (uint32_t)v7 - 1;
        if (v9 < 2) break;
        v7 = v9;
    }
    return;
}

void sub_141d479c0(struct s_141d479c0_0 *a1, uint64_t a2, uint32_t a3)
{
    uint32_t v1, v5, v6, v9, v10, v13, v14, v15, v16, v17, v18, v19, v22, v23, v26, v27, v28, v29, v30;
    uint64_t v2;
    bool v3;
    struct s_141d479c0_33 *v4;
    void *v7, *v11, *v20, *v24;
    uint128_t v8, v12, v21, v25;

    v1 = *(uint32_u *)(*(uint64_u *)&g_14abb6910 + 248);
    v2 = sub_141225350(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x3c_8);
    v3 = v1 == a3;
    if (!v3 && (uint8_t)v2 != 0) {
        return;
    }
    v4 = (struct s_141d479c0_33 *)sub_1403249e0(a1->f0x24_32, a1->f0x28_64, a2);
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x8_32;
    if (v5 == a3) {
        return;
    }
    v6 = a1->f0x10_32;
    if (v6 != 0) {
        v7 = (void *)a1->f0x18_64;
        v8 = (uint8_t)v5 & 0x7f;
        v9 = v5 >> 7;
        for (;;) {
            v10 = v9 & (v6 - 1);
            v11 = v7 + (uint64_t)v10 * 784;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v13 != 0) {
                v14 = (uint16_t)v13;
                do {
                    v15 = ctz32(v14);
                    if (*(uint32_u *)(v11 + 16 + v15 * 48) != v5) goto continue_141d47a81;
                    v16 = (v10 << 4) | v15;
                    if (v16 == -1) goto break_b14;
                    sub_141225a80(v7 + (uint64_t)(v16 >> 4) * 784 + (v15 & 0xf) * 48 + 24, a2);
                    goto break_b14;
                continue_141d47a81:
                    v17 = (v14 - 1) & v14;
                    v14 = v17;
                } while (v14 != 0);
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
            v9 = v10 + 1;
        }
    }
break_b14:
    if (v3) {
        v18 = a3;
        v4->f0x8_32 = v18;
        return;
    }
    v19 = a1->f0x10_32;
    if (v19 == 0) {
        v18 = v1;
        v4->f0x8_32 = v18;
        return;
    }
    v20 = (void *)a1->f0x18_64;
    v21 = (uint8_t)a3 & 0x7f;
    v22 = a3 >> 7;
    for (;;) {
        v23 = v22 & (v19 - 1);
        v24 = v20 + (uint64_t)v23 * 784;
        v25 = *(uint128_t *)v24;
        v26 = movemask8x16(v_eq8x16(v25, v_shuffle8x16(v21, v21, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v26 != 0) {
            v27 = (uint16_t)v26;
            do {
                v28 = ctz32(v27);
                if (*(uint32_u *)(v24 + 16 + v28 * 48) != a3) goto continue_141d47b3c;
                v29 = (v23 << 4) | v28;
                if (v29 == -1) {
                    v18 = v1;
                    v4->f0x8_32 = v18;
                    return;
                }
                sub_1415853b0(v20 + (uint64_t)(v29 >> 4) * 784 + (v28 & 0xf) * 48 + 24, a2);
                v18 = a3;
                v4->f0x8_32 = v18;
                return;
            continue_141d47b3c:
                v30 = (v27 - 1) & v27;
                v27 = v30;
            } while (v27 != 0);
        }
        if (movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0)) != 0) {
            v18 = v1;
            v4->f0x8_32 = v18;
            return;
        }
        v22 = v23 + 1;
    }
}

__regs_t sub_141d47ba0(struct s_141d47ba0_0 *a1, uint64_t a2, uint32_t a3)
{
    uint128_t xmm0;
    uint32_t v1, v4, v5, v8, v9, v12, v13, v14, v15, v16, v17, v20, v21, v24, v25, v26, v27, v28;
    struct s_141d47ba0_33 *v2;
    bool v3;
    void *v6, *v10, *v18, *v22;
    uint128_t v7, v11, v19, v23;

    v1 = *(uint32_u *)(*(uint64_u *)&g_14abb6910 + 248);
    v2 = (struct s_141d47ba0_33 *)sub_141225350(((uint64_t)a1 & 0xffffffffffffff00) | a1->f0x3c_8);
    v3 = v1 == a3;
    if (!v3 && (uint8_t)(uint64_t)v2 != 0) {
        return __regs(  (uint64_t)v2,   xmm0);
    }
    v2 = (struct s_141d47ba0_33 *)sub_1403249e0(a1->f0x24_32, a1->f0x28_64, a2);
    if (v2 == NULL) {
        return __regs(  (uint64_t)v2,   xmm0);
    }
    v4 = v2->f0x4_32;
    if (v4 != a3) {
        v5 = a1->f0x10_32;
        if (v5 == 0) {
            v6 = (void *)v2;
        } else {
            v6 = (void *)a1->f0x18_64;
            v7 = (uint8_t)v4 & 0x7f;
            xmm0 = v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            v8 = v4 >> 7;
            for (;;) {
                v9 = v8 & (v5 - 1);
                v10 = v6 + (uint64_t)v9 * 784;
                v11 = *(uint128_t *)v10;
                v12 = movemask8x16(v_eq8x16(v11, xmm0));
                if (v12 != 0) {
                    v13 = (uint16_t)v12;
                    do {
                        v14 = ctz32(v13);
                        if (*(uint32_u *)(v10 + 16 + v14 * 48) != v4) goto continue_141d47c73;
                        v15 = (v9 << 4) | v14;
                        if (v15 == -1) goto break_b16;
                        sub_141225ad0(v6 + (uint64_t)(v15 >> 4) * 784 + (v14 & 0xf) * 48 + 24, a2);
                        ((void (*)(FD_ANYARGS))sub_141fd2d30)(v2,   &v6);
                        goto break_b16;
                    continue_141d47c73:
                        v16 = (v13 - 1) & v13;
                        v13 = v16;
                    } while (v13 != 0);
                }
                if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
                v8 = v9 + 1;
            }
        }
    break_b16:
        v2->f0x4_32 = a3;
    } else {
        v6 = (void *)sub_140006170(v2->f0xc_32);
        if ((uint8_t)(uint64_t)v6 == 0) {
            return __regs(  (uint64_t)v6,   xmm0);
        }
    }
    if (v3) {
        return __tailcall(sub_1422ad6b0(v2));
    }
    v17 = a1->f0x10_32;
    if (v17 == 0) {
        return __regs(  (uint64_t)v6,   xmm0);
    }
    v18 = (void *)a1->f0x18_64;
    v19 = (uint8_t)a3 & 0x7f;
    xmm0 = v_shuffle8x16(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v20 = a3 >> 7;
    for (;;) {
        v21 = v20 & (v17 - 1);
        v22 = v18 + (uint64_t)v21 * 784;
        v23 = *(uint128_t *)v22;
        v24 = movemask8x16(v_eq8x16(v23, xmm0));
        if (v24 != 0) {
            v25 = (uint16_t)v24;
            do {
                v26 = ctz32(v25);
                if (*(uint32_u *)(v22 + 16 + v26 * 48) != a3) goto continue_141d47d31;
                v27 = (v21 << 4) | v26;
                if (v27 == -1) {
                    return __regs(  (uint64_t)v18,   xmm0);
                }
                sub_1416b0860(v18 + (uint64_t)(v27 >> 4) * 784 + (v26 & 0xf) * 48 + 24, a2);
                return __tailcall(sub_1422ad6b0(v2));
            continue_141d47d31:
                v28 = (v25 - 1) & v25;
                v25 = v28;
            } while (v25 != 0);
        }
        if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) {
            return __regs(  (uint64_t)v18,   xmm0);
        }
        v20 = v21 + 1;
    }
}
