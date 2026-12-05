#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1414d5240.h"
#include "unsorted/140001000.h"
#include "unsorted/140006c10.h"
#include "unsorted/140052c00.h"
#include "unsorted/140080df0.h"
#include "unsorted/1404dfaa0.h"
#include "unsorted/1404f84d0.h"
#include "unsorted/140b4a300.h"
#include "unsorted/140c7fc30.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e929d0.h"
#include "unsorted/1450f8100.h"

int8_t sub_1414d5240(struct s_1414d5240_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v4, v5, v8, v13;
    struct s_1414d5240_32 *v2;
    struct s_1414d5240_33 *v3;
    uint8_t v6;
    uint64_t v7, v11;
    int16_t v9;
    struct s_1414d5240_34 *v10;
    struct s_1414d5240_35 *v12;
    uint64_t local_130;
    uint64_t local_128;
    uint32_t local_11c;
    uint8_t local_118[40];
    uint128_t local_e8;
    uint64_t local_d0;
    uint64_t local_88;

    *(uint32_u *)a2 = 0xffffffff;
    v1 = a1->f0x74_32;
    if ((~v1 & 0x3fffff) == 0) {
        return 0;
    }
    v2 = (struct s_1414d5240_32 *)sub_144e929d0(v1);
    if (v2 == NULL) {
        return 0;
    }
    local_130 = a3;
    local_128 = (uint64_t)a2;
    local_d0 = 16;
    local_88 = 16;
    v3 = (struct s_1414d5240_33 *)a1->f0x80_64;
    if (v3 == NULL) {
        sub_1404dfaa0(a1, local_118);
        v4 = *(uint32_u *)local_118;
    } else {
        v5 = v3->f0xc_32;
        if (v5 == 0) {
            sub_1404dfaa0(a1, local_118);
            v4 = *(uint32_u *)local_118;
        } else {
            v4 = v5;
        }
    }
    v6 = v2->f0x294_8;
    v7 = a1->f0x98_64;
    local_e8 = *(uint128_t *)(a1->f0x30_64 + 112);
    sub_144dc3790(&local_e8, local_118);
    sub_140b4b570(v2, v4, local_118, &local_88, v7, 0, &local_11c, &local_d0, 0);
    v8 = local_11c;
    sub_140b4b2c0(local_118, v2, v8, &local_d0, &local_88, 0, a1->f0x80_64, a1->f0x98_64, 0, 0);
    v9 = (uint16_t)sub_1450f8100(*(uint32_u *)local_118);
    if (v9 != -1) {
        v10 = *(ptr_u *)(*(uint64_u *)&g_1490999a0 + ((uint64_t)(uint32_t)v9 << 3));
        *(uint16_u *)local_130 = a1->f0x68_16;
        v11 = a1->f0x98_64;
        *(uint8_t *)local_118 = (v6 >> 2) & 1;
        *(uint32_u *)&local_118[4] = v8;
        *(uint32_u *)&local_118[8] = 2;
        *(ptr_u *)&local_118[16] = &local_d0;
        *(ptr_u *)&local_118[24] = (void *)v10 + 8;
        *(uint64_u *)&local_118[32] = v11 == 0 ? v11 : v11 + 72;
        v12 = (struct s_1414d5240_35 *)sub_1414d5440(v10->f0x30_32, local_118);
        if (v12 != NULL) {
            v13 = v12->f0x4_32;
            *(uint32_u *)local_128 = v13;
            v12 = (struct s_1414d5240_35 *)(uint64_t)v13;
        }
        return 1;
    }
    return 0;
}

void *sub_1414d5440(uint32_t a1, struct s_140081f60_1 *a2)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11, v13, v16;
    void *v2, *v6;
    uint128_t v3, v7;
    uint64_t v12, v15;
    struct s_140081f60_0 *v14;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint32_u *)&g_14a0317b8;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14a0317c0;
    v3 = (uint8_t)a1 & 0x7f;
    v4 = a1 >> 7;
    for (;;) {
        v5 = v4 & (v1 - 1);
        v6 = v2 + (uint64_t)v5 * 400;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_eq8x16(v7, v_shuffle8x16(v3, v3, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v8 != 0) {
            v9 = (uint16_t)v8;
            do {
                v10 = ctz32(v9);
                if (*(uint32_u *)(v6 + 16 + (uint64_t)v10 * 24) != a1) goto continue_1414d54bd;
                v11 = (v5 << 4) | v10;
                if (v11 == -1) {
                    return NULL;
                }
                v12 = (uint64_t)v2 + (uint64_t)(v11 >> 4) * 400 + (uint64_t)(v10 & 0xf) * 24;
                v13 = *(uint32_u *)(v12 + 28);
                if (v13 == 0) {
                    return NULL;
                }
                v14 = *(ptr_u *)(v12 + 32);
                v15 = ((uint64_t)v13 << 3) + ((uint64_t)v13 << 6);
                for (;;) {
                    if ((uint8_t)sub_140081f60(v14, a2) != 0) break;
                    if (v15 == 72) {
                        return NULL;
                    }
                    v14 = (void *)v14 + 72;
                    v15 = v15 - 72;
                }
                return (void *)v14 + 64;
            continue_1414d54bd:
                v16 = (v9 - 1) & v9;
                v9 = v16;
            } while (v9 != 0);
        }
        if (movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0)) != 0) {
            return NULL;
        }
        v4 = v5 + 1;
    }
}
