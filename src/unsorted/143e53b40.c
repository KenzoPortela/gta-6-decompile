#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143e53b40.h"
#include "unsorted/140001000.h"
#include "unsorted/140107ca0.h"
#include "unsorted/140118100.h"
#include "unsorted/14054ea20.h"
#include "unsorted/144d9a260.h"

void sub_143e53b40(struct class_14655ce30 *a1)
{
    uint32_t v1, v5, v7, v8, v9;
    uint64_t v2, v4;
    void *v3, *v10;
    struct s_143e53b40_32 *v6;

    v1 = a1->f0xc4_32;
    if (v1 == 0) {
        v2 = a1->f0x128_64;
        if (v2 == 0) {
            return;
        }
        sub_144d9c130(v2); return;
    }
    v3 = (void *)a1->f0xc8_64;
    v4 = 0;
    do {
        v5 = *(uint32_u *)(v3 + v4);
        if (v5 == 0x1ffff) goto continue_b7;
        v6 = *(ptr_u *)&g_1498d79a8;
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((v5 ^ v8) > 0x1ffff) goto continue_b7;
        v9 = v6->f0x30_32;
        if ((v8 & v9) != v9) goto continue_b7;
        v10 = (void *)v6->f0x0_64;
        if (v10 != NULL) {
            sub_14054ea20(v10 + v7 * v6->f0x8_32);
        }
    continue_b7:
        v4 = v4 + 4;
    } while ((uint64_t)v1 << 2 != v4);
    v2 = a1->f0x128_64;
    if (v2 == 0) {
        return;
    }
    sub_144d9c130(v2); return;
}
