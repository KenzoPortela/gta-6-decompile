#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1440d4260.h"
#include "unsorted/140001000.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1416a4060.h"
#include "unsorted/144e72170.h"

int32_t sub_1440d4260(struct s_1440d4260_0 *a1)
{
    uint32_t v1, v2, v4, v7, v8;
    uint64_t v3, v5;
    struct s_1440d4260_32 *v6;
    void *v9;

    v1 = a1->f0x14_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = 0;
        v2 = 0;
        do {
            v4 = *(uint32_u *)((void *)a1 + v3 + 88);
            v5 = (uint64_t)v4 & 0x1ffff;
            if (v5 == 0x1ffff) goto continue_b8;
            v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
            if (v6 == NULL) goto continue_b8;
            v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
            if (((v7 >> 17) & 0x3ff) != v4 >> 22 || (v8 = v6->f0x30_32, (v7 & v8) != v8)) goto continue_b8;
            v9 = (void *)v6->f0x0_64;
            if (v9 != NULL) {
                v2 = v2 + (uint8_t)sub_144e72540(*(uint32_u *)(v9 + (uint32_t)v5 * v6->f0x8_32 + 156));
            }
        continue_b8:
            v3 = v3 + 144;
        } while (((uint64_t)v1 << 4) + ((uint64_t)v1 << 7) != v3);
    }
    return v2;
}
