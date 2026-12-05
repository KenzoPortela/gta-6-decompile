#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141d00350.h"
#include "unsorted/1400095e0.h"
#include "unsorted/140058f30.h"
#include "unsorted/1408f70f0.h"
#include "unsorted/1410c6100.h"
#include "unsorted/144d9a260.h"

struct s_141d00350_0 *sub_141d00350(struct s_141d00350_0 *a1, struct s_141d00350_1 *a2)
{
    void *v1, *v3, *v4, *v6, *v7, *v8, *v9, *v11, *v13;
    uint32_t v2, v10;
    uint64_t v5, v12;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)a1 + 16;
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_64 = 4;
    v2 = a2->f0x4_32;
    if (v2 == 0) {
        return a1;
    }
    v3 = (void *)a2->f0x8_64;
    if (v2 > 4) {
        v4 = (void *)sub_144d9c140(8, (uint64_t)v2 * 56);
        if (v4 == NULL) {
            v4 = v1;
        }
        a1->f0x8_64 = (uint64_t)v4;
        a1->f0x0_32 = v2;
        v1 = v4;
    }
    v5 = 24;
    v6 = v1 + 32;
    for (;;) {
        v7 = v3 + v5;
        *(uint32_u *)(v6 - 24) = *(uint32_u *)(v7 - 16);
        *(ptr_u *)(v6 - 32) = (void *)&g_14671a208;
        v8 = v6 - 8;
        *(ptr_u *)v8 = v6;
        v9 = v6 - 16;
        *(uint64_u *)v9 = 1;
        v10 = *(uint32_u *)(v7 - 4);
        if (v10 == 0) goto continue_b6;
        v11 = *(ptr_u *)v7;
        v12 = ((uint64_t)v10 << 3) + ((uint64_t)v10 << 4);
        if (v10 != 1) {
            local_48 = (uint64_t)v11;
            local_50 = v12;
            v13 = (void *)sub_144d9c140(8, v12);
            if (v13 == NULL) {
                v13 = v6;
            }
            *(ptr_u *)v8 = v13;
            *(uint32_u *)v9 = v10;
        } else {
            v13 = v6;
        }
        memcpy(v13, v11, v12);
        *(uint32_u *)(v6 - 12) = v10;
    continue_b6:
        if ((uint64_t)v2 * 0xffffffffffffffc8 + v5 != -32) {
            v5 = v5 + 56;
            v6 = v6 + 56;
        } else {
            break;
        }
    }
    a1->f0x4_32 = v2;
    return a1;
}
