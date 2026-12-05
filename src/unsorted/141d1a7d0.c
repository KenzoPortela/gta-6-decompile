#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d1a7d0.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140058f30.h"
#include "unsorted/144d9a260.h"

struct s_141d1a7d0_0 *sub_141d1a7d0(struct s_141d1a7d0_0 *a1, struct s_141d1a7d0_1 *a2)
{
    void *v1, *v3, *v5, *v6, *v7, *v8, *v9, *v11, *v13;
    uint32_t v2, v10;
    uint64_t v4, v12;

    v1 = (void *)a1 + 16;
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_64 = 3;
    v2 = a2->f0x4_32;
    if (v2 == 0) {
        return a1;
    }
    v3 = (void *)a2->f0x8_64;
    v4 = (uint64_t)v2 << 6;
    if (v2 > 3) {
        v5 = (void *)sub_144d9c140(8, v4);
        if (v5 == NULL) {
            v5 = v1;
        }
        a1->f0x8_64 = (uint64_t)v5;
        a1->f0x0_32 = v2;
        v1 = v5;
    }
    v6 = v3 + 16;
    v7 = v1 + 24;
    for (;;) {
        *(uint64_u *)(v7 - 24) = *(uint64_u *)(v6 - 16);
        v8 = v7 - 8;
        *(ptr_u *)v8 = v7;
        v9 = v7 - 16;
        *(uint64_u *)v9 = 3;
        v10 = *(uint32_u *)(v6 - 4);
        if (v10 == 0) goto continue_b6;
        v11 = *(ptr_u *)v6;
        v12 = ((uint64_t)v10 << 2) + ((uint64_t)v10 << 3);
        if (v10 > 3) {
            v13 = (void *)sub_144d9c140(4, v12);
            if (v13 == NULL) {
                v13 = v7;
            }
            *(ptr_u *)v8 = v13;
            *(uint32_u *)v9 = v10;
        } else {
            v13 = v7;
        }
        memcpy(v13, v11, v12);
        *(uint32_u *)(v7 - 12) = v10;
    continue_b6:
        if ((uint64_t)v6 + 48 != v4 + (uint64_t)v3) {
            v6 = v6 + 64;
            v7 = v7 + 64;
        } else {
            break;
        }
    }
    a1->f0x4_32 = v2;
    return a1;
}
