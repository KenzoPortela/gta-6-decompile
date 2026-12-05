#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1432edc20.h"
#include "unsorted/140001000.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14001cc30.h"
#include "unsorted/140049600.h"
#include "unsorted/141858dc0.h"
#include "unsorted/141d818c0.h"
#include "unsorted/141d909a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f3e760.h"
#include "unsorted/1455db8cc.h"

void *sub_1432edc20(struct s_1432edc20_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v13, v14, v18, v25, v26, v27, v28;
    void *v2, *v6, *v15, *v16, *v21, *v22;
    uint128_t v3, v7;
    struct s_1432edc20_32 *v12;
    uint64_t v17, v23, v24;
    struct s_1432edc20_33 *v19;
    int32_t v20;

    if (a2 == 0) {
        return NULL;
    }
    v1 = a1->f0x10_32;
    if (v1 == 0) {
        return NULL;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = (uint8_t)a2 & 0x7f;
    v4 = a2 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = v2 + (uint64_t)v5 * 144;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(v6 + ((uint64_t)v10 << 3) + 16) != a2) goto continue_1432edc85;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    return NULL;
                }
                v12 = *(ptr_u *)&g_148568338;
                if (v12 == NULL) {
                    return NULL;
                }
                v13 = *(uint32_u *)(v2 + (uint64_t)(v11 >> 4) * 144 + ((uint64_t)(v10 & 0xf) << 3) + 20);
                if (v13 == 0) {
                    return NULL;
                }
                if (v12->f0x20_8 != 1 || v12->f0x21_8 == 1) {
                    v14 = v12->f0x14_32;
                    if (v14 == 0) {
                        return NULL;
                    }
                    v15 = (void *)v12->f0x18_64;
                    v16 = *(ptr_u *)&g_14ab83ec0;
                    v17 = 0;
                    do {
                        v18 = *(uint32_u *)(v15 + v17);
                        v19 = v16 + v18;
                        if (*(uint32_u *)((v18 != 0 ? (uint64_t)v19 : (uint64_t)v18) + 32) != v13) goto continue_1432edd27;
                        if (v19 == NULL) {
                            return NULL;
                        }
                        return v19->f0x19_8 != 0 ? (void *)v19 : NULL;
                    continue_1432edd27:
                        v17 = v17 + 4;
                    } while ((uint64_t)v14 << 2 != v17);
                    return NULL;
                }
                v20 = v12->f0x14_32 - 1;
                if (v20 < 0) {
                    return NULL;
                }
                v21 = (void *)v12->f0x18_64;
                v22 = *(ptr_u *)&g_14ab83ec0;
                v23 = 0;
                v24 = (uint32_t)v20;
                do {
                    v25 = (uint32_t)(v23 + v24) >> 1;
                    v26 = *(uint32_u *)(v21 + ((uint64_t)v25 << 2));
                    v19 = v22 + v26;
                    v27 = *(uint32_u *)((v26 != 0 ? (uint64_t)v19 : (uint64_t)v26) + 32);
                    if (v27 == v13) {
                        if (v19 == NULL) {
                            return NULL;
                        }
                        return v19->f0x19_8 != 0 ? (void *)v19 : NULL;
                    }
                    if (v27 > v13) {
                        v24 = v25 - 1;
                    } else {
                        v23 = v25 + 1;
                    }
                } while ((int32_t)v23 <= (int32_t)v24);
                return NULL;
            continue_1432edc85:
                v28 = (v9 - 1) & v9;
                v9 = v28;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) {
            return NULL;
        }
        v4 = v5 + 1;
    }
}

void *sub_1432edda0(struct s_144f3efe0_0 *a1)
{
    uint64_t v1, v8;
    void *v2, *v5, *v6, *v10;
    struct s_1432edda0_33 *v3;
    uint32_t v4, v7, v9;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = sub_144f3efe0(a1);
    v2 = *(ptr_u *)&g_148568340;
    if (v2 == NULL) {
        if (*(int32_u *)&g_148568358 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_148568358);
            if (*(uint32_u *)&g_148568358 == -1) {
                *(uint128_u *)&g_148568348 = 0;
                atexit(sub_1432ede80);
                sub_1455db934(&g_148568358);
            }
        }
        v3 = (struct s_1432edda0_33 *)&g_148568348;
    } else {
        v3 = v2 + 16;
    }
    v4 = v3->f0x4_32;
    if (v4 != 0) {
        v5 = (void *)v3->f0x8_64;
        v6 = *(ptr_u *)&g_14ab83ec0;
        v7 = *(uint32_u *)v1;
        v8 = 0;
        do {
            v9 = *(uint32_u *)(v5 + v8);
            v10 = v6 + v9;
            if (*(uint32_u *)(*(uint64_u *)((v9 != 0 ? (uint64_t)v10 : (uint64_t)v9) + 16) + 12) == v7) {
                return v10;
            }
            v8 = v8 + 4;
        } while ((uint64_t)v4 << 2 != v8);
    }
    return NULL;
}

void sub_1432ede80(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14856834c = 0;
    v1 = *(uint64_u *)&g_148568350;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148568348 = 0;
    *(uint64_u *)&g_148568350 = 0;
    return;
}

void sub_1432edec0(uint32_t a1, struct s_144f3efe0_0 *a2, void *a3, uint32_t a4)
{
    struct s_1432edec0_32 *v1;
    struct s_141858dc0_0 *v2;

    v1 = (struct s_1432edec0_32 *)sub_1432edda0(a2);
    if (v1 != NULL) {
        v2 = (struct s_141858dc0_0 *)sub_1432edc20(v1->f0x10_64, a1);
        if (v2 != NULL) {
            sub_141858dc0(v2, a2, a3, a4); return;
        }
    }
    return;
}
