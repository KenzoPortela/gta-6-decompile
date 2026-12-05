#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14143f330.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/140e0cdc0.h"
#include "unsorted/14143f3e0.h"
#include "unsorted/144f39a00.h"
#include "unsorted/1451cabb0.h"
#include "unsorted/14575e250.h"

void sub_14143f330(struct s_14143f330_0 *a1)
{
    void *v1, *v4, *v6;
    struct s_14143f330_32 *v2;
    uint16_t v3;
    uint64_t v5, v7;
    uint8_t local_28[16];

    v1 = (void *)sub_1451cada0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14143f330_32 *)sub_144f3a0f0(v1, 0, 1);
    if (v2 == NULL) {
        return;
    }
    *(uint128_t *)local_28 = 0;
    sub_14143f3e0(a1, &local_28[8]);
    v3 = v2->f0x138_16;
    if (v3 == 0) {
        return;
    }
    v4 = (void *)v2->f0x130_64;
    v5 = *(uint64_u *)&local_28[8];
    v6 = v4;
    v7 = (uint32_t)v3 << 4;
    while (*(uint64_u *)v6 != (uint64_t)a1 || *(uint64_u *)(v6 + 8) != v5) {
        if (v7 == 16) {
            return;
        }
        v6 = v6 + 16;
        v7 = v7 - 16;
    }
    if (!((((uint64_t)v6 - (uint64_t)v4) >> 35) & 1)) {
        sub_14575e250(v2, a1); return;
    }
    return;
}
