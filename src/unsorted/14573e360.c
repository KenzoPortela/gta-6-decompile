#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14573e360.h"
#include "unsorted/140828960.h"
#include "unsorted/14082a380.h"
#include "unsorted/1411519c0.h"
#include "unsorted/141152280.h"

void *sub_14573e360(struct s_14573e360_0 *a1, void *a2)
{
    void *v1, *v4, *v7, *v8, *v9;
    uint32_t v2, v3;
    uint64_t v5, v6, v11;
    struct s_14573e360_32 *v10, *v12;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != a1->f0x0_32) {
        v3 = v2;
        v4 = v1;
    } else {
        sub_141151ce0(a1, (v2 > 1 ? v2 >> 1 : 1) + v2);
        v3 = a1->f0x4_32;
        v4 = (void *)a1->f0x8_64;
    }
    v5 = v3;
    v6 = (uint32_t)(((int64_t)((uint64_t)a2 - (uint64_t)v1) >> 3) * -6148914691236517205);
    v7 = v4 + v6 * 24;
    v8 = v4 + v5 * 24;
    if (v4 != NULL) {
        *(uint128_u *)v8 = 0;
        v9 = v4 + (uint64_t)(v3 - 1) * 24;
        sub_141152280(v8, v9);
        *(uint32_u *)(v8 + 16) = *(uint32_u *)(v9 + 16);
    }
    v10 = v8 - 24;
    if (v10 != v7) {
        v11 = (v6 << 3) + (v6 << 4) - ((v5 << 3) + (v5 << 4)) + 24;
        for (;;) {
            v12 = (void *)v10 - 24;
            sub_14082a380(v10, v12);
            v10->f0x10_32 = *(uint32_u *)((void *)v10 - 8);
            if (v11 == -24) break;
            v10 = v12;
            v11 = v11 + 24;
        }
    }
    a1->f0x4_32 = a1->f0x4_32 + 1;
    return v7;
}
