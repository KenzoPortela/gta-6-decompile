#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14190df50.h"
#include "unsorted/140c7e5c0.h"
#include "unsorted/14190a140.h"
#include "unsorted/14190d670.h"
#include "unsorted/1422746f0.h"
#include "unsorted/144d9a260.h"

struct s_14190df50_0 *sub_14190df50(struct s_14190df50_0 *a1, struct s_14190df50_1 *a2)
{
    uint32_t v1, v6, v9, v11;
    void *v2, *v4, *v5, *v7, *v8, *v10, *v12, *v14;
    uint64_t v3, v13;

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x8_64;
        v3 = (uint64_t)v1 << 3;
        v4 = (void *)sub_144d9c140(4, v3);
        a1->f0x8_64 = (uint64_t)v4;
        if (v4 == NULL) {
            __trap("bp");
        }
        a1->f0x0_32 = v1;
        memcpy(v4, v2, v3);
        a1->f0x4_32 = v1;
    }
    v5 = (void *)a1 + 16;
    *(uint128_u *)v5 = 0;
    v6 = a2->f0x14_32;
    if (v6 != 0) {
        v7 = (void *)a2->f0x18_64;
        sub_14190d670(v5, v6);
        memcpy(a1->f0x18_64, v7, (uint64_t)v6 << 3);
        a1->f0x14_32 = v6;
    }
    v8 = (void *)a1 + 32;
    *(uint128_u *)v8 = 0;
    v9 = a2->f0x24_32;
    if (v9 != 0) {
        v10 = (void *)a2->f0x28_64;
        sub_1422746f0(v8, v9);
        memcpy(a1->f0x28_64, v10, (uint64_t)v9 << 5);
        a1->f0x24_32 = v9;
    }
    *(uint128_u *)&a1->f0x30_32 = 0;
    v11 = a2->f0x34_32;
    if (v11 != 0) {
        v12 = (void *)a2->f0x38_64;
        v13 = (uint64_t)v11 << 5;
        v14 = (void *)sub_144d9c140(16, v13);
        a1->f0x38_64 = (uint64_t)v14;
        if (v14 == NULL) {
            __trap("bp");
        }
        a1->f0x30_32 = v11;
        memcpy(v14, v12, v13);
        a1->f0x34_32 = v11;
    }
    return a1;
}
