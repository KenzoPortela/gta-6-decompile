#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144be3b50.h"
#include "unsorted/140001000.h"
#include "unsorted/14020a340.h"
#include "unsorted/140310a00.h"
#include "unsorted/144fdb1c0.h"
#include "unsorted/144fdef30.h"
#include "unsorted/14526e340.h"

void sub_144be3b50(struct s_144be3b50_0 *a1, struct s_144be3b50_1 *a2)
{
    int32_t v1, v7;
    struct s_144be3b50_32 *v2;
    uint32_t v3, v4, v8;
    uint128_t v5;
    struct s_144fdb1c0_1 *v6;
    uint8_t local_40[16];

    if (a2 == NULL || a1 == NULL) {
        return;
    }
    v1 = a2->f0x8_32;
    if (v1 < 1) {
        return;
    }
    v2 = (struct s_144be3b50_32 *)sub_144fdf400(a1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = v1 - 1;
    v2->f0xd98_32 = 0;
    v4 = 0;
    do {
        v5 = *(uint128_u *)((void *)a2 + a2->f0x10_32 * v4 + 40);
        if (v5 == 0) break;
        *(uint64_u *)local_40 = v5;
        *(uint64_u *)&local_40[8] = (uint64_t)(v5 >> 64);
        if ((uint64_t)v5 == 0) goto continue_b9;
        v6 = (struct s_144fdb1c0_1 *)sub_14526e340(local_40);
        if (v6 != NULL) {
            v7 = v2->f0xd98_32;
            v2->f0xd98_32 = v7 + 1;
            sub_144fdb1c0((void *)v2 + 3432 + ((int64_t)v7 << 4), v6);
        }
    continue_b9:
        v8 = v4 + 1;
        v4 = v8;
    } while ((v3 < 2 ? v3 : 2) + 1 != v4);
    return;
}
