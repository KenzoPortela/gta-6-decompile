#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a659a0.h"
#include "unsorted/140007210.h"
#include "unsorted/140306380.h"
#include "unsorted/14047ee80.h"
#include "unsorted/140e0cdc0.h"
#include "unsorted/1419fe630.h"
#include "unsorted/144e23700.h"
#include "unsorted/144f39a00.h"

void sub_141a659a0(struct s_141a659a0_0 *a1, struct s_14047ff60_0 *a2)
{
    sub_14047ff60(a2);
    if ((uint8_t)sub_144e238f0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156)) != 0) {
        sub_141a659f0(a1, a2); return;
    }
    return;
}

void sub_141a659f0(void *a1, void *a2)
{
    struct s_141a659f0_32 *v1;
    uint16_t v2;
    uint64_t v3, v5, v8, v9, v10, v13;
    void *v4, *v6, *v7, *v11, *v14;
    uint128_t v12;
    uint8_t local_48[16];

    v1 = (struct s_141a659f0_32 *)sub_144f3a0f0(a2, 0, 1);
    if (v1 == NULL) {
        return;
    }
    *(uint128_t *)local_48 = 0;
    sub_1419fe7c0(a1, &local_48[8]);
    v2 = v1->f0x138_16;
    if (v2 == 0) {
        return;
    }
    v3 = *(uint64_u *)&local_48[8];
    v4 = (void *)v1->f0x130_64;
    v5 = (uint32_t)v2 << 4;
    v6 = v4 + v5;
    v7 = v4;
    v8 = v5;
    do {
        if (*(uint64_u *)v7 != (uint64_t)a1) goto continue_141a65a74;
        if (*(uint64_u *)(v7 + 8) != v3) goto continue_141a65a74;
        if ((((uint64_t)v7 - (uint64_t)v4) >> 35) & 1) {
            return;
        }
        *(uint128_t *)local_48 = 0;
        sub_1419fe7c0(a1, &local_48[8]);
        *(ptr_u *)local_48 = a1;
        v9 = *(uint64_u *)&local_48[8];
        v10 = 0;
        for (;;) {
            v11 = v4 + v10;
            if (*(uint64_u *)v11 != (uint64_t)a1 || *(uint64_u *)(v11 + 8) != v9) goto continue_141a65ac4;
            if (v5 - 16 == v10) {
                sub_140e0da90((void *)v1 + 304, v11, v6);
                return;
            }
            v12 = *(uint128_t *)local_48;
            v13 = v10 + 16;
            do {
                v14 = v4 + v13;
                if (v12 != *(uint128_u *)v14) {
                    *(uint128_u *)v11 = *(uint128_u *)v14;
                    v11 = v11 + 16;
                }
                v13 = v13 + 16;
            } while (v5 != v13);
            sub_140e0da90((void *)v1 + 304, v11, v6);
            return;
        continue_141a65ac4:
            v10 = v10 + 16;
            if (v5 == v10) {
                v11 = v6;
                sub_140e0da90((void *)v1 + 304, v11, v6);
                return;
            }
        }
    continue_141a65a74:
        v7 = v7 + 16;
        v8 = v8 - 16;
    } while (v8 != 0);
    return;
}
