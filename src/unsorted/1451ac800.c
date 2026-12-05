#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1451ac800.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140080df0.h"
#include "unsorted/1402eb220.h"
#include "unsorted/1402eb290.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144e28db0.h"
#include "unsorted/144fc04a0.h"
#include "unsorted/1451acc30.h"
#include "unsorted/1451ad320.h"

int8_t sub_1451ac800(uint32_t a1, uint32_t a2, uint32_t a3, void *a4)
{
    uint64_t v1, v10;
    uint8_t v2;
    struct s_1451ac800_32 *v3;
    struct s_1451ac800_33 *v4;
    uint32_t v5, v6, v7, v8, v9;
    uint128_t local_38;

    v1 = sub_144fc04a0(a2);
    if (v1 == 0) {
        v2 = a3;
    } else {
        sub_140004b40(&g_1492c73e8);
        v3 = (struct s_1451ac800_32 *)sub_144e28f80(v1);
        local_38 = *(uint128_t *)a4;
        if (a3 != 0x1ffff) {
            v4 = *(ptr_u *)&g_14abb6918;
            v5 = a3 & 0xfffe0000;
            v6 = a3 & 0x1ffff;
            v7 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v6 << 2));
            v8 = ~v7 & v4->f0x30_32;
            v9 = v7 & 0x7fe0000;
            if ((v8 != 0 || v9 != v5) && ((v8 == 0) & (v9 == v5)) != 1) {
                v10 = 0;
            } else {
                v10 = v6 * v4->f0x8_32 + v4->f0x0_64;
            }
        } else {
            v10 = 0;
        }
        v2 = (uint8_t)sub_1451ac8e0(v3->f0x0_32, v3->f0x8_64, a1, v10, &local_38);
        sub_144d9dab0(&g_1492c73e8);
    }
    return (v1 != 0) & v2;
}

int32_t sub_1451ac8e0(uint32_t a1, void *a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t r14;
    struct s_1451ac8e0_33 *v1;
    uint32_t v2, v4, v5, v6, v12;
    struct s_1451ac8e0_34 *v3;
    uint64_t v7, v8, v9, v11;
    struct s_1451ac8e0_32 *v10;
    uint128_t local_68;
    uint128_t local_58;

    if (a4 != 0) {
        v1 = *(ptr_u *)&g_14abb6918;
        v2 = (uint32_t)((a4 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
        v3 = (struct s_1451ac8e0_34 *)sub_1451ad320(a1, a2, (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2);
        if (v3 == NULL) {
            r14 = 0;
        } else {
            local_58 = *(uint128_t *)a5;
            r14 = (uint32_t)sub_1451acaa0(v3->f0x0_32, v3->f0x8_64, a3, &local_58);
        }
    } else {
        v4 = a1 << 4;
        if (v4 == 0) {
            v5 = 0;
        } else {
            v5 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v5 >> 4) * 272 + (v5 & 0xf)))) break;
                v6 = v5 + 1;
                if (v4 == v6) {
                    v5 = v4;
                    break;
                }
                v5 = v6;
            }
        }
        v7 = (uint64_t)(a1 & 0xfffffff) * 272;
        v8 = (uint64_t)(v5 >> 4) * 272 + (uint8_t)(v5 << 4);
        if (v8 == v7) {
            r14 = 0;
            return r14;
        }
        v9 = v8 + 16;
        do {
            v10 = *(ptr_u *)(a2 + v9 + 8);
            if (v10 != NULL) {
                local_68 = *(uint128_t *)a5;
                v11 = sub_1451acaa0(v10->f0x0_32, v10->f0x8_64, a3, &local_68);
                r14 = (r14 & 0xffffffffffffff00) | 1;
                if ((uint8_t)v11 != 0) {
                    return r14;
                }
            }
            if (v5 == v4) {
                v12 = v4;
                goto continue_b16;
            }
            v12 = v5 + 1;
            for (;;) {
                if (v12 >= v4) {
                    if (v12 == v4) {
                        v12 = v4;
                        break;
                    }
                } else if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v12 >> 4) * 272 + (v12 & 0xf)))) break;
                v12 = v12 + 1;
            }
        continue_b16:
            v9 = (uint64_t)(v12 >> 4) * 272 + (uint8_t)(v12 << 4) + 16;
            v5 = v12;
        } while (v9 != v7 + 16);
        r14 = 0;
    }
    return r14;
}

int8_t sub_1451acaa0(uint32_t a1, void *a2, uint32_t a3, void *a4)
{
    uint32_t v1, v2, v3, v9, v14;
    uint64_t v4, v5, v6, v11, v13;
    void *v7, *v10;
    struct s_1451acaa0_32 *v8;
    struct s_1451acc30_0 *v12;
    uint32_t local_5c;
    uint128_t local_58;

    local_5c = a3;
    v1 = a1 << 4;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v2 >> 4) * 272 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 272;
    v5 = (uint64_t)(v2 >> 4) * 272 + (uint8_t)(v2 << 4);
    if (v5 == v4) {
        return 0;
    }
    v6 = v5 + 16;
    do {
        v7 = a2 + v6;
        v8 = *(ptr_u *)(v7 + 8);
        if (v8 != NULL) {
            if ((uint8_t)sub_1402eb220(*(uint32_u *)v7, local_5c, 0) != 0) {
                v9 = v8->f0x4_32;
                if (v9 != 0) {
                    v10 = (void *)v8->f0x8_64;
                    v11 = 0;
                    do {
                        v12 = *(ptr_u *)(v10 + v11);
                        if (v12 != NULL) {
                            local_58 = *(uint128_t *)a4;
                            v13 = sub_1451acc30(v12, &local_58);
                            if ((uint8_t)v13 != 0) {
                                return 1;
                            }
                        }
                        v11 = v11 + 8;
                    } while ((uint64_t)v9 << 3 != v11);
                }
            }
        }
        if (v2 == v1) {
            v14 = v1;
            goto continue_b18;
        }
        v14 = v2 + 1;
        for (;;) {
            if (v14 >= v1) {
                if (v14 == v1) {
                    v14 = v1;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v14 >> 4) * 272 + (v14 & 0xf)))) break;
            v14 = v14 + 1;
        }
    continue_b18:
        v6 = (uint64_t)(v14 >> 4) * 272 + (uint8_t)(v14 << 4) + 16;
        v2 = v14;
    } while (v6 != v4 + 16);
    return 0;
}
