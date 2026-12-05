#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414d4de0.h"
#include "unsorted/140007b80.h"
#include "unsorted/1407e6c60.h"
#include "unsorted/1408f70f0.h"
#include "unsorted/142eb5c70.h"
#include "unsorted/144d9a260.h"

int32_t sub_1414d4de0(struct s_1414d4de0_0 *a1, struct s_1414d4de0_1 *a2, void *a3, struct s_1414d4de0_3 *a4, uint64_t a5, uint64_t a6)
{
    uint64_t rsi;
    void *v1, *v10, *v12, *v19, *v21, *v26, *v28;
    struct s_1414d4de0_32 *v2;
    uint32_t v3, v9, v18, v22, v25;
    uint64_t v4, v5, v6, v7, v8, v11, v13, v14, v15, v16, v17, v20, v23, v24, v27;

    v1 = (void *)a5;
    v2 = (struct s_1414d4de0_32 *)a6;
    v3 = *(uint32_u *)&g_1498f78f0;
    if (a1->f0x38_32 == v3 && a1->f0x18_64 == *(uint64_u *)&g_1498f78d0 && a1->f0x10_64 == *(uint64_u *)&g_1498f78c8) {
        rsi = (rsi & 0xffffffffffffff00) | 1;
        if (a1->f0x3c_32 == *(uint32_u *)&g_1498f78f4) {
            return rsi;
        }
        if (a1->f0x58_8 != 0) {
            return rsi;
        }
    } else if (a1->f0x58_8 != 0) {
        rsi = (rsi & 0xffffffffffffff00) | 1;
        return rsi;
    }
    rsi = (rsi & 0xffffffffffffff00) | 1;
    if (a1->f0x47_8 == 3) {
        return rsi;
    }
    v4 = a1->f0x0_64;
    v5 = a1->f0x8_64;
    v6 = a2->f0x0_64;
    v7 = a2->f0x8_64;
    if (((v4 ^ v6) | (v5 ^ v7)) == 0) {
        rsi = 0;
        return rsi;
    }
    if (a1->f0x18_64 == v7) {
        if (a1->f0x10_64 == v6 && a1->f0x3c_32 == a2->f0x14_32) {
            if (a1->f0x20_64 == 0) {
                v8 = 0xffffffffffffffff;
            } else if (v5 == 0 || v4 == 0) {
                v8 = 1;
            } else {
                v9 = a4->f0x4_32;
                if (v9 != 0) {
                    v10 = (void *)a4->f0x8_64;
                    v11 = 0;
                    for (;;) {
                        v12 = v10 + v11;
                        if (*(uint64_u *)(v12 + 8) == v5 && *(uint64_u *)v12 == v4) {
                            *(uint64_u *)a3 = *(uint64_u *)a3 - 1;
                            v13 = a1->f0x0_64;
                            sub_142eb7010(a4, v13, a1->f0x8_64);
                            v8 = (uint64_t)-(int32_t)(a1->f0x20_64 == 0) | 1;
                            break;
                        }
                        v11 = v11 + 16;
                        if ((uint64_t)v9 << 4 == v11) {
                            v8 = 1;
                            break;
                        }
                    }
                } else {
                    v8 = 1;
                }
            }
            *(uint64_u *)a3 = *(uint64_u *)a3 + v8;
            if (a1->f0x20_64 == 0) {
                v14 = a1->f0x0_64;
                v15 = a1->f0x8_64;
                sub_142eb7010(a4, v14, v15);
                return rsi;
            }
            if (a1->f0x38_32 == a2->f0x10_32 && (a1->f0x8_64 != v2->f0x8_64 || a1->f0x0_64 != v2->f0x0_64)) {
                *(uint8_t *)v1 = 1;
            }
            sub_1414d5130(a4, a1);
            v16 = a1->f0x0_64;
            if (v16 == 0) {
                return rsi;
            }
            v17 = a1->f0x8_64;
            if (v17 == 0) {
                return rsi;
            }
            v18 = a4->f0x94_32;
            if (v18 == 0) {
                return rsi;
            }
            v19 = (void *)a4->f0x98_64;
            v20 = 0;
            for (;;) {
                v21 = v19 + v20;
                if (*(uint64_u *)(v21 + 8) == v17 && *(uint64_u *)v21 == v16) break;
                v20 = v20 + 16;
                if ((uint64_t)v18 << 4 == v20) {
                    return rsi;
                }
            }
            *(uint64_u *)a3 = *(uint64_u *)a3 - 1;
            sub_142eb7080(a4, a1->f0x0_64, a1->f0x8_64);
            if (*(uint8_t *)v1 != 1 || a1->f0x38_32 != a2->f0x10_32 || (a1->f0x8_64 == v2->f0x8_64 && a1->f0x0_64 == v2->f0x0_64)) {
                return rsi;
            }
            *(uint8_t *)v1 = 0;
            return rsi;
        }
    }
    if (a1->f0x80_64 != v7 || a1->f0x78_64 != v6) {
        return rsi;
    }
    v22 = a1->f0xa4_32;
    if (v22 != a2->f0x14_32 || a1->f0x88_64 == 0 || (a1->f0xa0_32 == v3 && v7 == *(uint64_u *)&g_1498f78d0 && v6 == *(uint64_u *)&g_1498f78c8 && v22 == *(uint32_u *)&g_1498f78f4)) {
        return rsi;
    }
    v23 = a1->f0x68_64;
    v24 = a1->f0x70_64;
    if (((v24 != 0) & (v23 != 0)) != 1) {
        sub_142eb70f0(a4, (void *)a1 + 104);
        return rsi;
    }
    v25 = a4->f0x4_32;
    if (v25 == 0) {
        sub_142eb70f0(a4, (void *)a1 + 104);
        return rsi;
    }
    v26 = (void *)a4->f0x8_64;
    v27 = 0;
    for (;;) {
        v28 = v26 + v27;
        if (*(uint64_u *)(v28 + 8) == v24 && *(uint64_u *)v28 == v23) break;
        v27 = v27 + 16;
        if ((uint64_t)v25 << 4 == v27) {
            sub_142eb70f0(a4, (void *)a1 + 104);
            return rsi;
        }
    }
    *(uint64_u *)a3 = *(uint64_u *)a3 - 1;
    v14 = a1->f0x68_64;
    v15 = a1->f0x70_64;
    sub_142eb7010(a4, v14, v15);
    return rsi;
}

void sub_1414d5130(struct s_1414d5130_0 *a1, struct s_1414d5130_1 *a2)
{
    uint64_t v1, v2, v5, v10;
    void *v3, *v6, *v9;
    uint32_t v4, v7, v8;

    v1 = a2->f0x0_64;
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0x8_64;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a1->f0x8_64;
    v4 = a1->f0x4_32;
    if (v4 != 0) {
        v5 = 0;
        for (;;) {
            v6 = v3 + v5;
            if (*(uint64_u *)(v6 + 8) == v2 && *(uint64_u *)v6 == v1) {
                return;
            }
            v5 = v5 + 16;
            if ((uint64_t)v4 << 4 == v5) break;
        }
    }
    if (v4 == a1->f0x0_32) {
        v7 = (v4 > 1 ? v4 >> 1 : 1) + v4;
        if (v7 < 9) {
            v8 = v4;
            v9 = (void *)a1 + 16;
        } else {
            v9 = (void *)sub_144d9c140(8, (uint64_t)v7 << 4);
            v8 = a1->f0x4_32;
            v3 = (void *)a1->f0x8_64;
        }
        if (v8 != 0) {
            memcpy(v9, v3, (uint64_t)v8 << 4);
            v3 = (void *)a1->f0x8_64;
        }
        if (((v3 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v3)) == 0) {
            sub_144d9c130(v3);
        }
        a1->f0x8_64 = (uint64_t)v9;
        a1->f0x0_32 = v7;
        v10 = a1->f0x4_32;
        v3 = v9;
    } else {
        v10 = v4;
    }
    a1->f0x4_32 = (uint32_t)v10 + 1;
    *(uint128_u *)(v3 + (v10 << 4)) = *(uint128_u *)a2;
    return;
}
