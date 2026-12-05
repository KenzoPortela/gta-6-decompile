#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141f81690.h"
#include "unsorted/140001000.h"
#include "unsorted/140073ea0.h"
#include "unsorted/14018d860.h"
#include "unsorted/1403dd5e0.h"
#include "unsorted/1405ec360.h"
#include "unsorted/140cd7670.h"
#include "unsorted/1412cbbf0.h"
#include "unsorted/1412cc170.h"
#include "unsorted/141a61c00.h"
#include "unsorted/1451e6420.h"

void sub_141f81690(struct s_141f81690_0 *a1)
{
    struct s_141f81690_32 *v1, *v5;
    void *v2, *v3;
    uint32_t v4;
    uint8_t local_49;
    uint8_t local_48[48];

    v1 = (struct s_141f81690_32 *)a1->f0x1160_64;
    if ((uint8_t)sub_1451e64e0(v1->f0x9c_32) == 0) {
        sub_141a61c00(*(uint64_u *)&g_14ab56e30, v1);
    }
    v2 = (void *)a1->f0x12e8_64;
    if (v2 != NULL) {
        v3 = *(ptr_u *)v2;
        if (v3 != NULL && (void *)v3 != &g_148759a80) {
            v4 = *(uint32_u *)v3;
            v5 = (struct s_141f81690_32 *)a1->f0x1160_64;
            *(uint128_t *)local_48 = 0;
            *(uint32_u *)&local_48[16] = 0;
            *(uint128_u *)&local_48[24] = 0;
            *(uint64_u *)&local_48[40] = 0;
            sub_1403dd990(local_48, &g_14a020cb0, v5, v4);
            local_49 = 1;
            sub_1412cc170(&g_149e49790, local_48, &local_49);
        }
    }
    a1->f0x1190_8 = a1->f0x1190_8 | 2;
    return;
}
