#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145de0960.h"
#include "unsorted/1400c1000.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fc9930.h"
#include "unsorted/144fd8e70.h"
#include "unsorted/145507240.h"

void sub_145de0960(struct s_145de0960_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v8, *v11;
    uint64_t v2, v9, v10, v12, v13;
    uint32_t v4, v5, v6, v7, v14;
    uint64_t local_30;

    v1 = (void *)a1->f0x10_64;
    v2 = a2;
    sub_144fc9930(&local_30, 0);
    v3 = (void *)sub_144d9c140(8, (v2 << 3) + (v2 << 4));
    sub_144fd9d80(local_30);
    v4 = a1->f0x4_32;
    if (v4 != 0) {
        v5 = a1->f0x8_32;
        v6 = a1->f0x0_32;
        v7 = v4 + v5;
        v8 = v1 + (uint64_t)v5 * 24;
        if (v7 > v6) {
            v9 = v6 - (uint64_t)v5;
            memcpy(v3, v8, (v9 << 3) + (v9 << 4));
            v10 = a1->f0xc_32;
            v11 = v3 + (uint64_t)(a1->f0x0_32 - a1->f0x8_32) * 24;
            v8 = v1;
            v12 = (v10 << 3) + (v10 << 4);
        } else {
            v13 = v7 - (uint64_t)v5;
            v11 = v3;
            v12 = (v13 << 3) + (v13 << 4);
        }
        memcpy(v11, v8, v12);
        a1->f0x8_32 = 0;
        v14 = a1->f0x4_32;
        a1->f0xc_32 = v14 - (v14 >= a2 ? a2 : 0);
    }
    sub_145507240(v1);
    a1->f0x10_64 = (uint64_t)v3;
    a1->f0x0_32 = a2;
    return;
}
