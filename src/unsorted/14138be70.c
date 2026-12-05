#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14138be70.h"
#include "unsorted/140001000.h"
#include "unsorted/14018d860.h"
#include "unsorted/1403dd5e0.h"
#include "unsorted/1405ec360.h"
#include "unsorted/140cd7670.h"
#include "unsorted/1412cbbf0.h"
#include "unsorted/1412cc170.h"
#include "unsorted/1450495c0.h"

void sub_14138be70(struct s_14138be70_0 *a1)
{
    void *v1, *v2;
    uint32_t v3;
    struct s_1450495c0_0 *v4;
    uint8_t local_49;
    uint8_t local_48[48];

    v1 = (void *)a1->f0x12e8_64;
    if (v1 != NULL) {
        v2 = *(ptr_u *)v1;
        if (v2 != NULL && (void *)v2 != &g_148759a80) {
            v3 = *(uint32_u *)v2;
            v4 = (struct s_1450495c0_0 *)a1->f0x1160_64;
            *(uint128_t *)local_48 = 0;
            *(uint32_u *)&local_48[16] = 0;
            *(uint128_u *)&local_48[24] = 0;
            *(uint64_u *)&local_48[40] = 0;
            sub_1403dd990(local_48, &g_14a020cb0, v4, v3);
            local_49 = 0;
            sub_1412cc170(&g_149e49790, local_48, &local_49);
        }
    }
    a1->f0x1190_8 = a1->f0x1190_8 & 0xfd;
    return;
}
