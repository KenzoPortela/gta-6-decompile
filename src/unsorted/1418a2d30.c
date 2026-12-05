#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1418a2d30.h"
#include "unsorted/140001000.h"
#include "unsorted/14000aa70.h"
#include "unsorted/1400ff5d0.h"
#include "unsorted/14040ebd0.h"
#include "unsorted/141338700.h"
#include "unsorted/145258940.h"

void sub_1418a2d30(uint32_t a1)
{
    struct s_1418a2d30_32 *v1;
    uint32_t v2, v3;
    void *v4;

    v1 = *(ptr_u *)&g_14a922ec8;
    v2 = a1 >> 8;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) == 0 && ((v3 ^ (a1 << 24)) & 0x7f000000) == 0) {
        v4 = (void *)v1->f0x0_64;
        if (v4 != NULL) {
            sub_1418a2d80(v4 + v2 * v1->f0x8_32, 1); return;
        }
    }
    return;
}

void sub_1418a2d80(struct s_1418a2d80_0 *a1, uint8_t a2)
{
    uint8_t v1;
    uint128_t v2, v6, v10;
    uint32_t v3, v7, v8, v11, v12, v13, v14, v19;
    uint64_t v4, v16, v17;
    void *v5, *v9, *v18;
    struct s_1418a2d80_32 *v15;
    uint64_t local_68;
    uint64_t local_60;
    uint128_t local_58;
    uint128_t local_48;

    v1 = a1->f0x52_8;
    if (v1 == a2) {
        return;
    }
    v2 = *(uint128_u *)((void *)a1 + 8);
    local_48 = v2;
    sub_145258940(&local_48, &local_68);
    local_58 = v2;
    sub_145258940(&local_58, &local_60);
    v3 = *(uint32_u *)&g_14a922c08;
    if (v3 == 0) {
        a1->f0x52_8 = a2;
        return;
    }
    v4 = local_60;
    v5 = *(ptr_u *)&g_14a922c10;
    v6 = (uint8_t)v4 & 0x7f;
    v7 = (uint32_t)v4 >> 7;
    for (;;) {
        v8 = v7 & (v3 - 1);
        v9 = v5 + (uint64_t)v8 * 272;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = (uint16_t)v11;
            do {
                v13 = ctz32(v12);
                if (*(uint64_u *)(v9 + 16 + (v13 << 4)) != v4) goto continue_1418a2e3a;
                v14 = (v8 << 4) | v13;
                if (v14 == -1) {
                    a1->f0x52_8 = a2;
                    return;
                }
                v15 = *(ptr_u *)(v5 + (uint64_t)(v14 >> 4) * 272 + ((v13 & 0xf) << 4) + 24);
                if (((a2 ^ 1) | (v15 == NULL)) != 0 || v1 != 0) {
                    a1->f0x52_8 = a2;
                    return;
                }
                if (v15->f0x88_16 == 0) {
                    a1->f0x52_8 = a2;
                    return;
                }
                v16 = local_68;
                v17 = 0;
                for (;;) {
                    v18 = *(ptr_u *)(v15->f0x80_64 + (v17 << 3));
                    VCALL(v18, 2)(v18, v16);
                    v17 = v17 + 1;
                    if (v17 >= v15->f0x88_16) {
                        a1->f0x52_8 = a2;
                        return;
                    }
                }
            continue_1418a2e3a:
                v19 = (v12 - 1) & v12;
                v12 = v19;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    a1->f0x52_8 = a2;
    return;
}
