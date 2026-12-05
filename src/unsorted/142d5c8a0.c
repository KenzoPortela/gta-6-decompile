#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142d5c8a0.h"
#include "unsorted/140001000.h"
#include "unsorted/140526680.h"
#include "unsorted/141498e30.h"
#include "unsorted/142d15f10.h"

int32_t sub_142d5c8a0(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    int32_t v1, v7;
    uint32_t v2;
    uint64_t v3;
    struct s_141498e30_0 *v4;
    struct s_141498e30_1 *v5;
    uint8_t v6;

    v1 = *(uint32_u *)&g_147c31938;
    if (v1 >= 1) {
        v2 = 0;
        do {
            v3 = (uint64_t)v2 * 24;
            v4 = *(ptr_u *)(g_147c31878 + v3);
            v5 = *(ptr_u *)(g_147c31880 + v3);
            v6 = (v5 == NULL) | (v4 == NULL);
            if (v6 != 0) {
                a4 = (a4 & 0xffffffffffffff00) | v6;
            } else {
                if ((uint8_t)sub_141498e30(v4, v5, 0, (a4 & 0xffffffffffffff00) | 1, *(uint8_t *)(g_147c3188c + v3)) != 0) break;
                a4 = __clobbered_r9;
            }
            v7 = v2 + 1;
            v2 = v7;
        } while ((int32_t)v2 < v1);
    }
    *(uint32_u *)&g_147c3195c = 0;
    *(uint32_u *)&g_147c31938 = 0;
    return 0;
}
