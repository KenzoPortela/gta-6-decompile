#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145c05b50.h"
#include "unsorted/14068da70.h"
#include "unsorted/1410f5fd0.h"
#include "unsorted/1411d4d40.h"
#include "unsorted/14128a290.h"
#include "unsorted/14154ded0.h"
#include "unsorted/144e929d0.h"

void sub_145c05b50(uint32_t a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    struct s_145c05b50_32 *v1;
    uint64_t v2, v5, v7;
    uint32_t v3, v6;
    struct s_145c05b50_34 *v4;
    uint32_t local_34;
    uint64_t local_30;

    *(uint8_t *)&g_148001c70 = *(uint8_t *)&g_148001c70 & 0xfe;
    local_34 = a1;
    local_30 = a2;
    *(uint32_u *)&g_148001c8c = 0;
    sub_14128a8c0();
    v1 = (struct s_145c05b50_32 *)sub_144e929d0(a1);
    if (v1 != NULL && (v1->f0x84_8 & 8) != 0) {
        v2 = v1->f0xf8_64 + 2264;
        *(uint16_u *)v2 = *(uint16_u *)v2 - 1;
    }
    if (a2 != 0) {
        sub_1410f65f0(&local_30, &local_34);
    }
    v3 = *(uint32_u *)&g_147f56e64;
    if (v3 != 0) {
        v4 = (struct s_145c05b50_34 *)&g_147f56e70;
        v5 = 0;
        v6 = v3;
        do {
            if (v4->f0x0_32 == a3) {
                sub_14154ded0(v4->f0x10_32);
                v4->f0x10_32 = 0;
                v4->f0x38a8_64 = 0;
                v6 = *(uint32_u *)&g_147f56e64;
            }
            v5 = v5 + 1;
            v4 = (void *)v4 + 0x38f0;
        } while (v5 < v6);
    }
    v7 = sub_145c05c40(a4);
    if ((uint32_t)v7 == -1) {
        return;
    }
    sub_14128ad10((uint32_t)v7); return;
}

int32_t sub_145c05c40(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v7, v8, v11, v12, v13, v14, v15;
    void *v5, *v9;
    uint128_t v6, v10;

    v1 = *(uint32_u *)&g_148001b80;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = *(ptr_u *)&g_148001b88;
    v6 = (uint8_t)v4 & 0x7f;
    v7 = v4 >> 7;
    for (;;) {
        v8 = v7 & (v1 - 1);
        v9 = v5 + (uint64_t)v8 * 528;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v9 + 16 + (v13 << 5)) == a1) {
                    return v13 | (v8 << 4);
                }
                v14 = (v12 - 1) & v12;
                v12 = v14;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            v15 = 0xffffffff;
            break;
        }
        v7 = v8 + 1;
    }
    return v15;
}
