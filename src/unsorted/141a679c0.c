#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a679c0.h"
#include "unsorted/140004b40.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140047c00.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400715f0.h"
#include "unsorted/1401807d0.h"
#include "unsorted/140369730.h"
#include "unsorted/1407a0c80.h"
#include "unsorted/140b46a10.h"
#include "unsorted/144d9dab0.h"

void sub_141a679c0(struct s_1407a0e80_0 *a1, struct s_141a679c0_1 *a2, struct s_141a67a50_1 *a3, uint8_t a4, uint8_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2;
    uint128_t local_68;
    uint8_t local_58[32];
    uint8_t local_38[32];

    v1 = (void *)a7;
    v2 = (void *)a6;
    if (a5 == 0) {
        a2->f0xa_8 = 15;
    }
    *(v256_u *)local_38 = *(v256_u *)v1;
    *(v256_u *)local_58 = *(v256_u *)v2;
    local_68 = 0;
    sub_1407a0e80(a1, a2, a4, &local_68, local_58, local_38);
    sub_141a67a50(a1, a3); return;
}

void sub_141a67a50(struct s_141a67a50_0 *a1, struct s_141a67a50_1 *a2)
{
    uint32_t v1, v2, v3, v6, v7, v10, v11, v12, v14, v16;
    void *v4, *v8;
    uint128_t v5, v9;
    uint64_t v13;
    struct s_141a67a50_32 *v15;
    uint8_t local_20[8];

    if (a1->f0x0_32 == 0) {
        return;
    }
    sub_140b47170(local_20, a1);
    sub_140004b40(&g_147895a98);
    v1 = *(uint32_u *)&g_147895a20;
    if (v1 == 0) {
        sub_144d9dab0(&g_147895a98);
        return;
    }
    v2 = *(uint32_u *)local_20;
    v3 = *(uint32_u *)&local_20[4];
    v4 = *(ptr_u *)&g_147895a28;
    v5 = (uint8_t)v2 & 0x7f;
    v6 = v2 >> 7;
    for (;;) {
        v7 = v6 & (v1 - 1);
        v8 = v4 + (uint64_t)v7 * 272;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                v13 = (uint64_t)v8 + 16 + (v12 << 4);
                if (*(uint32_u *)v13 != v2 || *(uint32_u *)(v13 + 4) != v3) goto continue_141a67af3;
                v14 = (v7 << 4) | v12;
                if (v14 == -1) {
                    sub_144d9dab0(&g_147895a98);
                    return;
                }
                v15 = *(ptr_u *)(v4 + (uint64_t)(v14 >> 4) * 272 + ((v12 & 0xf) << 4) + 24);
                sub_144d9dab0(&g_147895a98);
                v15->f0x8c_32 = a2->f0x14_32;
                return;
            continue_141a67af3:
                v16 = (v11 - 1) & v11;
                v11 = v16;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    sub_144d9dab0(&g_147895a98);
    return;
}
