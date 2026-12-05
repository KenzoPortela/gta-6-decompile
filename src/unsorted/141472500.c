#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141472500.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/140317110.h"
#include "unsorted/1404a9040.h"
#include "unsorted/1404e2c40.h"
#include "unsorted/14211fa40.h"
#include "unsorted/1451d3cb0.h"
#include "unsorted/145213fe0.h"

void sub_141472500(uint32_t a1)
{
    int32_t v1;
    struct s_141472550_0 *v2;
    uint64_t v3;

    v1 = *(uint32_u *)&g_14a9efe80;
    if (v1 != 0) {
        v2 = (struct s_141472550_0 *)&g_14a9ee800;
        v3 = ((int64_t)v1 << 6) + ((int64_t)v1 << 7);
        do {
            sub_141472550(v2, a1);
            v2 = (void *)v2 + 192;
            v3 = v3 - 192;
        } while (v3 != 0);
    }
    return;
}

void sub_141472550(struct s_141472550_0 *a1, uint32_t a2)
{
    struct s_141472550_32 *v1;
    uint8_t v2;
    uint64_t v3, v4, v8;
    uint128_t v5;
    void *v6;
    struct s_14211fd70_2 *v7;
    uint64_t local_60;
    uint128_t local_58;

    v1 = (struct s_141472550_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_1451d3cb0(a1->f0x0_64, a1->f0x8_64) == 0) {
        return;
    }
    v2 = v1->f0x51_8;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    for (;;) {
        v4 = a1->f0x10_64 + v3;
        if (*(uint32_u *)(v4 + 84) == a2) {
            v5 = sub_140317970(a1->f0x5c_32);
            v6 = (void *)a1->f0x0_64;
            local_58 = *(uint128_t *)(v6 + 32);
            v7 = (struct s_14211fd70_2 *)sub_1404e2c40(*(uint32_u *)v6);
            sub_145213fe0((uint8_t)*(uint32_u *)(v4 + 88), *(uint32_u *)(v4 + 92), &local_60);
            v8 = sub_14211fa40();
            sub_14211fd70((uint32_t)v8, local_60, v7, &local_58, (uint32_t)v5, 1, 0);
        }
        v3 = v3 + 12;
        if ((uint64_t)((uint32_t)v2 << 2) * 3 == v3) break;
    }
    return;
}
