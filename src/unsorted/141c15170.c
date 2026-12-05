#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141c15170.h"
#include "unsorted/14001ae10.h"
#include "unsorted/140107ca0.h"
#include "unsorted/1409d9030.h"
#include "unsorted/140e1eee0.h"
#include "unsorted/14300dae0.h"
#include "unsorted/143e53e60.h"

void sub_141c15170(struct class_14655ce30 *a1)
{
    struct s_141c15170_32 *v1;
    uint64_t v2, v5, v8;
    uint32_t v3;
    void *v4, *v7;
    uint16_t v6;
    uint8_t local_38[12];

    v1 = (struct s_141c15170_32 *)a1->f0x20_64;
    if (v1 == NULL || (v1->f0x85_8 & 0x20) == 0) {
        return;
    }
    v2 = v1->f0x10_64;
    sub_141c15220(local_38, v2);
    v3 = *(uint32_u *)&local_38[8];
    if (v3 != 0) {
        v4 = *(ptr_u *)local_38;
        v5 = 0;
        do {
            sub_143e53e60(a1, *(uint32_u *)(v4 + v5), 0);
            v5 = v5 + 4;
        } while ((uint64_t)v3 << 2 != v5);
        v1 = (struct s_141c15170_32 *)a1->f0x20_64;
    }
    v6 = v1->f0xf8_16;
    if (v6 != 0) {
        v7 = (void *)v1->f0xf0_64;
        v8 = 0;
        for (;;) {
            sub_14300dae0(v2, *(uint32_u *)(v7 + v8));
            v8 = v8 + 4;
            if ((uint32_t)v6 << 2 == v8) break;
        }
    }
    return;
}

void sub_141c15220(struct s_141c15220_0 *a1, uint64_t a2)
{
    uint32_t v1, v7;
    void *v2, *v3;
    uint64_t v4, v5, v6;

    v1 = *(uint32_u *)&g_147f02884;
    if (v1 == 0) {
        *(uint128_u *)a1 = 0;
        return;
    }
    v2 = *(ptr_u *)&g_147f02888;
    v3 = v2;
    v4 = (uint64_t)v1 << 3;
    while (*(uint64_u *)v3 != a2) {
        if (v4 == 8) {
            *(uint128_u *)a1 = 0;
            return;
        }
        v3 = v3 + 8;
        v4 = v4 - 8;
    }
    v5 = (uint64_t)v3 - (uint64_t)v2;
    if ((uint32_t)(~v5 >> 3) != 0) {
        v6 = *(uint64_u *)&g_147f02878 + ((v5 & 0x7fffffff8) << 1);
        v7 = *(uint32_u *)(v6 + 4);
        a1->f0x0_64 = *(uint64_u *)(v6 + 8);
        a1->f0x8_32 = v7;
        return;
    }
    *(uint128_u *)a1 = 0;
    return;
}
