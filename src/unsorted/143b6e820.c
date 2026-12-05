#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b6e820.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1400bf270.h"
#include "unsorted/1401a3430.h"
#include "unsorted/140263d60.h"
#include "unsorted/141e33ff0.h"
#include "unsorted/144d9a260.h"

void sub_143b6e820(struct s_143b6e820_0 *a1, uint32_t a2)
{
    uint64_t v1, v7, v13, v14, v18, v23;
    uint32_t v2, v6, v8, v11, v12, v15, v16, v19, v21;
    void *v3, *v4, *v9, *v10, *v17, *v22;
    struct s_143b6e820_32 *v5;
    struct s_143b6e820_34 *v20;
    uint64_t local_48;

    a1->f0x118_32 = a2;
    v1 = a1->f0x0_64;
    if (v1 != 0) {
        sub_1400bf810(v1, 0, 0);
    }
    v2 = a1->f0x3c_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x40_64;
        v4 = v3;
        do {
            v5 = (struct s_143b6e820_32 *)sub_143b6e9c0(*(uint32_u *)v4);
            if (v5 == NULL) goto continue_b20;
            v6 = v5->f0x4_32;
            if (v6 == 0) goto continue_b20;
            v7 = 0;
            v8 = v6;
            do {
                v9 = (void *)v5->f0x8_64;
                v10 = (void *)a1->f0x110_64;
                v11 = a1->f0x10c_32;
                if (v11 != 0) {
                    v12 = *(uint32_u *)(v9 + (v7 << 2));
                    v13 = 0;
                    do {
                        if (*(uint32_u *)(v10 + v13) == v12) goto continue_b16;
                        v13 = v13 + 4;
                    } while ((uint64_t)v11 << 2 != v13);
                }
                if (v11 != a1->f0x108_32) {
                    v14 = v11;
                } else {
                    v15 = (v11 < 2 ? 1 : v11 >> 1) + v11;
                    v10 = (void *)sub_144d9c140(4, (uint64_t)v15 << 2);
                    v16 = a1->f0x10c_32;
                    if (v16 != 0) {
                        v17 = (void *)a1->f0x110_64;
                        local_48 = (uint64_t)v10;
                        memcpy(v10, v17, (uint64_t)v16 << 2);
                    }
                    v18 = a1->f0x110_64;
                    if (v18 != 0) {
                        local_48 = (uint64_t)v10;
                        sub_144d9c130(v18);
                    }
                    a1->f0x110_64 = (uint64_t)v10;
                    a1->f0x108_32 = v15;
                    v14 = a1->f0x10c_32;
                }
                a1->f0x10c_32 = (uint32_t)v14 + 1;
                *(uint32_u *)(v10 + (v14 << 2)) = *(uint32_u *)(v9 + (v7 << 2));
                v8 = v5->f0x4_32;
            continue_b16:
                v7 = v7 + 1;
            } while (v7 < v8);
        continue_b20:
            v4 = v4 + 4;
        } while ((uint64_t)v4 != (uint64_t)v3 + ((uint64_t)v2 << 2));
    }
    v19 = a1->f0xc4_32;
    v20 = *(ptr_u *)(*(uint64_u *)&g_149e2ff18 + 32);
    v21 = v20->f0x0_32;
    v22 = (void *)v20->f0x8_64;
    if (v19 == 0) {
        v23 = sub_140263d60(v21, v22);
    } else {
        v23 = sub_143b6eaa0(v21, v22, v19);
    }
    a1->f0x120_64 = v23;
    return;
}

void *sub_143b6e9c0(uint32_t a1)
{
    struct s_143b6e9c0_32 *v1;
    uint64_t v2;
    uint32_t v3, v4, v7, v8, v11, v12, v13, v15;
    void *v5, *v9;
    uint128_t v6, v10;
    bool v14;

    v1 = *(ptr_u *)&g_1492757c0;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = v1->f0x0_32;
        if (v3 == 0) {
            v4 = 0xffffffff;
            v5 = (void *)v1->f0x8_64;
        } else {
            v5 = (void *)v1->f0x8_64;
            v6 = (uint8_t)a1 & 0x7f;
            v7 = a1 >> 7;
            for (;;) {
                v8 = v7 & (v3 - 1);
                v9 = v5 + (uint64_t)v8 * 528;
                v10 = *(uint128_t *)v9;
                v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v11 != 0) {
                    v12 = (uint16_t)v11;
                    do {
                        v13 = ctz32(v12);
                        if (*(uint32_u *)(v9 + 16 + (v13 << 5)) == a1) {
                            v4 = v13 | (v8 << 4);
                            v14 = v4 == -1;
                            return (void *)(v14 ? 0 : (v14 ? 0 : ((v4 & 0xf) << 5) + ((uint64_t)(v4 >> 4) * 528 + (uint64_t)v5) + 16) + 8);
                        }
                        v15 = (v12 - 1) & v12;
                        v12 = v15;
                    } while (v12 != 0);
                }
                if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
                    v4 = 0xffffffff;
                    break;
                }
                v7 = v8 + 1;
            }
        }
        v14 = v4 == -1;
        v2 = v14 ? 0 : (v14 ? 0 : ((v4 & 0xf) << 5) + ((uint64_t)(v4 >> 4) * 528 + (uint64_t)v5) + 16) + 8;
    }
    return (void *)v2;
}

uint64_t sub_143b6eaa0(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11;
    bool v2;
    uint128_t v3, v7;
    void *v6;

    if (a1 == 0) {
        v1 = 0xffffffff;
        v2 = v1 == -1;
        return v2 ? 0 : (v2 ? 0 : ((v1 & 0xf) << 4) + ((uint64_t)a2 + (uint64_t)(v1 >> 4) * 272) + 16) + 4;
    }
    v3 = (uint8_t)a3 & 0x7f;
    v4 = a3 >> 7;
    for (;;) {
        v5 = v4 & (a1 - 1);
        v6 = a2 + (uint64_t)v5 * 272;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(v6 + 16 + (v10 << 4)) == a3) {
                    v1 = v10 | (v5 << 4);
                    v2 = v1 == -1;
                    return v2 ? 0 : (v2 ? 0 : ((v1 & 0xf) << 4) + ((uint64_t)a2 + (uint64_t)(v1 >> 4) * 272) + 16) + 4;
                }
                v11 = (v9 - 1) & v9;
                v9 = v11;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) {
            v1 = 0xffffffff;
            break;
        }
        v4 = v5 + 1;
    }
    v2 = v1 == -1;
    return v2 ? 0 : (v2 ? 0 : ((v1 & 0xf) << 4) + ((uint64_t)a2 + (uint64_t)(v1 >> 4) * 272) + 16) + 4;
}
