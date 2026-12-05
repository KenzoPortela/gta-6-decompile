#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d5cdf0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004b40.h"
#include "unsorted/1406b9830.h"
#include "unsorted/141b79360.h"
#include "unsorted/141bde460.h"
#include "unsorted/141d0a9f0.h"
#include "unsorted/1425967d0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144fefc30.h"
#include "unsorted/1452d3d60.h"
#include "unsorted/1455347e0.h"
#include "unsorted/1458c5870.h"
#include "unsorted/145d52c30.h"
#include "unsorted/145d52c90.h"

void sub_141d5cdf0(void)
{
    uint32_t v1, v17;
    uint16_t v2, v7;
    uint64_t v3, v9, v11, v12, v14, v16, v18, v20;
    void *v4, *v5, *v6, *v19;
    struct s_1452d3d60_0 *v8;
    int32_t v10;
    int64_t v13;
    struct s_1406b9940_0 *v15;
    uint64_t local_268;
    uint8_t local_251[537];

    v1 = *(uint32_u *)&g_14abb9adc;
    if (v1 == 0) {
        sub_140004b40(&g_14abb6930);
        v2 = *(uint16_u *)&g_14abb9ac0;
        if (v2 != 0) {
            v3 = *(uint64_u *)&g_14abb9ab8 + (uint64_t)v2 * 3128;
            v4 = (void *)(v3 - 3128);
            v5 = (void *)sub_1458c5870(*(uint32_u *)(v3 - 3104));
            if ((uint8_t)VCALL(v5, 4)(v5, v4)   != 0) {
                *(uint32_u *)&g_14abb6928 = 0;
                *(uint32_u *)&g_14abb6924 = 3;
            }
            v6 = (void *)(v3 - 16);
            *(uint64_u *)&g_14abb9ab0 = *(uint64_u *)v6;
            *(uint128_u *)v4 = 0;
            sub_141b79360(v3 - 3112);
            *(uint64_u *)v6 = 0;
            *(uint8_t *)(v3 - 8) = 0;
            *(uint16_u *)&g_14abb9ac0 = *(uint16_u *)&g_14abb9ac0 - 1;
        }
        v7 = *(uint16_u *)&g_14abb9ad0;
        if (v7 == 0) {
            sub_144d9dab0(&g_14abb6930); return;
        }
        v8 = *(ptr_u *)&g_14abb9ac8;
        v9 = v7;
        do {
            if ((uint8_t)sub_1452d3d60(v8) != 0) {
                sub_144d9dab0(&g_14abb6930); return;
            }
            v8 = (void *)v8 + 3096;
            v9 = v9 - 1;
        } while (v9 != 0);
        *(uint16_u *)&g_14abb9ad0 = 0;
        sub_144d9dab0(&g_14abb6930); return;
    }
    v10 = v1 - 1;
    if (v10 < 0) {
        return;
    }
    v11 = (uint64_t)local_251 & 0xfffffffffffffff0;
    v12 = (uint64_t)(uint32_t)v10 * 560;
    v13 = (uint64_t)(uint32_t)v10 + 1;
    for (;;) {
        v14 = *(uint64_u *)&g_14abb9ae0 + v12;
        v15 = *(ptr_u *)v14;
        local_268 = (uint64_t)v15;
        v16 = *(uint64_u *)(v14 + 544);
        if (v16 != 0) {
            ((fn_t)v16)(v11, (v14 + 23) & 0xfffffffffffffff0);
            v15 = (struct s_1406b9940_0 *)local_268;
        }
        *(uint64_u *)&local_251[513] = *(uint64_u *)(v14 + 536);
        *(uint64_u *)&local_251[521] = v16;
        *(uint64_u *)&local_251[529] = *(uint64_u *)(v14 + 552);
        if ((uint8_t)sub_1455347e0(v15) != 0) {
            ((fn_t)*(uint64_u *)&local_251[513])(v11, v15);
            v17 = *(uint32_u *)&g_14abb9aec;
            if (v17 != *(uint32_u *)&g_14abb9ae8) {
                v18 = v17;
            } else {
                sub_145d52c30((v17 < 2 ? 1 : v17 >> 1) + v17);
                v18 = *(uint32_u *)&g_14abb9aec;
            }
            v19 = *(ptr_u *)&g_14abb9af0;
            *(uint32_u *)&g_14abb9aec = v18 + 1;
            *(ptr_u *)(v19 + ((uint64_t)(uint32_t)v18 << 3)) = v15;
            sub_145d52c90(*(uint64_u *)&g_14abb9ae0 + v12);
        } else if ((uint8_t)sub_1425967d0(v15) != 0) {
            sub_1406b9940(v15);
            sub_144fefc30(v15);
            sub_144d9c130(v15);
            sub_145d52c90(*(uint64_u *)&g_14abb9ae0 + v12);
        }
        v20 = *(uint64_u *)&local_251[529];
        if (v20 != 0) {
            ((fn_t)v20)(v11);
        }
        if (v13 > 1) {
            v12 = v12 - 560;
            v13 = v13 - 1;
        } else {
            break;
        }
    }
    return;
}
