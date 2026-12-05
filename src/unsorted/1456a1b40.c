#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1456a1b40.h"
#include "unsorted/140007210.h"
#include "unsorted/140d04d10.h"
#include "unsorted/1456136d0.h"

int32_t sub_1456a1b40(struct s_1456a1b40_0 *a1, struct s_1456a1b40_1 *a2)
{
    void *v1, *v4, *v7, *v8, *v10;
    uint64_t v2, v3;
    struct s_1456a1b40_32 *v5;
    uint32_t v6;
    struct s_1456a1b40_33 *v9;

    v1 = (void *)a1->f0x8_64;
    v2 = (((((((((uint64_t)a2->f0x0_8 ^ 0xcbf29ce484222325) * 0x100000001b3) ^ a2->f0x1_8) * 0x100000001b3) ^ a2->f0x2_8) * 0x100000001b3) ^ a2->f0x3_8) * 0x100000001b3) & a1->f0x30_64;
    v3 = (v2 << 4) + a1->f0x18_64;
    v4 = (void *)(v3 + 8);
    v5 = *(ptr_u *)v4;
    if (v5 == v1) {
        return 0;
    }
    v6 = a2->f0x0_32;
    v7 = *(ptr_u *)v3;
    while (v6 != v5->f0x10_32) {
        if (v5 == v7) {
            return 0;
        }
        v5 = (struct s_1456a1b40_32 *)v5->f0x8_64;
    }
    if (v5 == NULL) {
        return 0;
    }
    v8 = *(ptr_u *)v3;
    if (*(uint64_u *)v4 != (uint64_t)v5) {
        if (v8 == v5) {
            *(uint64_u *)v3 = v5->f0x0_64;
        }
    } else if (v8 != v5) {
        *(uint64_u *)v4 = v5->f0x8_64;
    } else {
        *(ptr_u *)v3 = v1;
        *(ptr_u *)v4 = v1;
    }
    v9 = (struct s_1456a1b40_33 *)v5->f0x0_64;
    a1->f0x10_64 = a1->f0x10_64 - 1;
    *(ptr_u *)v5->f0x8_64 = v9;
    v9->f0x8_64 = v5->f0x8_64;
    v10 = (void *)v5->f0x18_64;
    if (v10 != NULL) {
        VCALL(v10, 0)(v10, 0, v2 << 1, a1);
        sub_145613720();
    }
    sub_145613720();
    return 1;
}
