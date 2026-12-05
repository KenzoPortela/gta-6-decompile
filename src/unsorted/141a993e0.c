#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a993e0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "unsorted/140001000.h"
#include "unsorted/140180fe0.h"
#include "unsorted/140d074e0.h"
#include "unsorted/140ea7550.h"

uint64_t class_14658fc90__vf2(uint64_t a1, void *a2)
{
    uint64_t v1, v6;
    void *v2, *v3, *v5;
    uint32_t v4;
    uint64_t local_30;
    uint64_t local_28;

    sub_140d074e0(&local_30, a2);
    v1 = sub_141a99440(&local_28, &local_30);
    v2 = (void *)(local_30 & 0xfffffffffffffffc);
    v3 = v2 + 8;
    v4 = *(uint32_u *)v3;
    *(uint32_u *)v3 = v4 - 1;
    if (v4 == 1) {
        v5 = *(ptr_u *)&g_14abcc310;
        VCALL(v5, 12)(v5, v2);
    }
    if ((uint8_t)v1 == 0) {
        v6 = 0xffffffffffffffff;
    } else {
        v6 = local_28;
    }
    return v6;
}

int8_t sub_141a99440(struct s_141a99440_0 *a1, void *a2)
{
    uint64_t v1, v4;
    void *v2, *v3, *v5;
    bool v6;
    uint128_t v7;
    uint8_t local_58[48];

    v1 = sub_140d427b0((*(uint64_u *)a2 & 0xfffffffffffffffc) + 12, 0xffffffffffffffff);
    v2 = *(ptr_u *)&g_14abcc310;
    v3 = (void *)VCALL(v2, 10)(v2, (v1 << 1) + 2, 0);
    sub_140eb5b50(v3, v1 + 1, (*(uint64_u *)a2 & 0xfffffffffffffffc) + 12, 0xffffffffffffffff);
    v4 = _wstat64(v3, local_58);
    v5 = *(ptr_u *)&g_14abcc310;
    VCALL(v5, 12)(v5, v3);
    v6 = (uint32_t)v4 == 0;
    if (v6) {
        v7 = *(uint128_u *)&local_58[32];
        *(uint128_u *)a1 = v_shuffle32x4(v7, v7, 2, 3, 0, 1);
        a1->f0x10_64 = *(uint64_u *)&local_58[24];
    }
    return v6;
}
