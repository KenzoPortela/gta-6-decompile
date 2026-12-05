#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1420f48d0.h"
#include "unsorted/140001000.h"
#include "unsorted/1401bd1f0.h"
#include "unsorted/1403c9020.h"
#include "unsorted/1409e4c30.h"
#include "unsorted/141422b70.h"
#include "unsorted/14186a560.h"
#include "unsorted/1420418b0.h"
#include "unsorted/144f97130.h"

void sub_1420f48d0(uint32_t a1, void *a2)
{
    uint64_t v1, v3;
    struct class_146625a50 *v2;
    void *v4;
    uint128_t local_38;

    v1 = sub_1409e4c30(a1);
    if (a2 == NULL || v1 == 0) {
        return;
    }
    v2 = (struct class_146625a50 *)sub_144f97130(24);
    if (v2 != NULL) {
        v2->f0x10_64 = 0;
        *(uint128_t *)v2 = 0;
        v2->vt = (void *)&g_146625a50;
        sub_1401bd1f0((void *)v2 + 8, 0, 0);
    }
    v3 = strlen(a2);
    sub_1401bd1f0(&local_38, a2, (uint32_t)v3);
    v4 = (void *)v2 + 8;
    sub_1403c9020(v4);
    *(uint128_u *)v4 = local_38;
    local_38 = 0;
    sub_1403c9020(&local_38);
    sub_14186a560(*(uint64_u *)&g_14a9b3e18, v1, v2); return;
}
