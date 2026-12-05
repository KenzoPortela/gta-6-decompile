#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142a1db20.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007b80.h"
#include "unsorted/140117a50.h"
#include "unsorted/1404dd870.h"
#include "unsorted/144d9dab0.h"

void sub_142a1db20(uint32_t a1, void *a2, struct s_142a1db20_2 *a3, struct s_142a1db20_3 *a4, uint32_t a5)
{
    uint32_t v1, v2, v3, v4, v14, v18, v22;
    uint64_t v5, v6, v7, v10, v11, v12, v13, v16, v17, v19, v20, v21;
    void *v8, *v9, *v15;

    v1 = a5;
    v2 = a1 << 4;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v3 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v3 >> 4) * 528 + (v3 & 0xf)))) break;
            v4 = v3 + 1;
            if (v2 == v4) {
                v3 = v2;
                break;
            }
            v3 = v4;
        }
    }
    v5 = (uint64_t)(a1 & 0xfffffff) * 528;
    v6 = (uint64_t)(v3 >> 4) * 528 + ((v3 & 0xf) << 5);
    if (v6 == v5) {
        return;
    }
    v7 = v6 + 16;
    do {
        v8 = a2 + v7;
        v9 = v8 + 8;
        v10 = *(uint32_u *)v9;
        v11 = a4->f0x0_64;
        v12 = a4->f0x8_64;
        if (v11 == 0) {
            v13 = ((fn_t)v12)(v10);
        } else {
            v13 = ((fn_t)v12)(v11, v10);
        }
        if ((uint8_t)v13 != 0) {
            v14 = *(uint32_u *)(v8 + 20);
            if (v14 != 0) {
                v15 = *(ptr_u *)(v8 + 24);
                v16 = 0;
                do {
                    v17 = *(uint32_u *)v8;
                    v18 = *(uint32_u *)v9;
                    v19 = *(uint32_u *)(v15 + v16);
                    v20 = a3->f0x0_64;
                    v21 = a3->f0x8_64;
                    if (v20 == 0) {
                        ((fn_t)v21)(v19, v17, v1, v18);
                    } else {
                        ((fn_t)v21)(v20, v19, v17, v1, v18);
                    }
                    v16 = v16 + 4;
                } while ((uint64_t)v14 << 2 != v16);
            }
        }
        if (v3 == v2) {
            v22 = v2;
            goto continue_b26;
        }
        v22 = v3 + 1;
        for (;;) {
            if (v22 >= v2) {
                if (v22 == v2) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(a2 + (uint64_t)(v22 >> 4) * 528 + (v22 & 0xf)))) goto continue_b26;
            v22 = v22 + 1;
        }
        v22 = v2;
    continue_b26:
        v7 = (uint64_t)(v22 >> 4) * 528 + ((v22 & 0xf) << 5) + 16;
        v3 = v22;
    } while (v7 != v5 + 16);
    return;
}

void sub_142a1dcb0(void *a1, uint32_t a2, void *a3, void *a4)
{
    struct s_142a1dcb0_32 *v1;
    uint32_t v2, v5, v6, v9, v10, v11, v12, v14;
    void *v3, *v7;
    uint128_t v4, v8;
    uint64_t v13;
    uint8_t local_68[32];
    uint8_t local_48[32];

    sub_140004b40(&g_149df78b0);
    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        sub_144d9dab0(&g_149df78b0); return;
    }
    v2 = v1->f0x50_32;
    if (v2 == 0) {
        sub_144d9dab0(&g_149df78b0); return;
    }
    v3 = (void *)v1->f0x58_64;
    v4 = (uint8_t)a2 & 0x7f;
    v5 = a2 >> 7;
    for (;;) {
        v6 = v5 & (v2 - 1);
        v7 = v3 + (uint64_t)v6 * 784;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = (uint16_t)v9;
            do {
                v11 = ctz32(v10);
                if (*(uint32_u *)(v7 + 16 + v11 * 48) != a2) goto continue_142a1dd3d;
                v12 = (v6 << 4) | v11;
                if (v12 == -1) {
                    sub_144d9dab0(&g_149df78b0); return;
                }
                *(v256_u *)local_48 = *(v256_u *)a3;
                *(v256_u *)local_68 = *(v256_u *)a4;
                v13 = (v11 & 0xf) * 48 + ((uint64_t)v3 + (uint64_t)(v12 >> 4) * 784);
                sub_142a1db20(*(uint32_u *)(v13 + 24), *(uint64_u *)(v13 + 32), local_68, local_48, a2);
                sub_144d9dab0(&g_149df78b0); return;
            continue_142a1dd3d:
                v14 = (v10 - 1) & v10;
                v10 = v14;
            } while (v10 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    sub_144d9dab0(&g_149df78b0); return;
}
