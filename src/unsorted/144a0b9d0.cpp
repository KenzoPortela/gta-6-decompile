#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a0b9d0.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/1415a7750.h"
#include "unsorted/142788e80.h"
#include "unsorted/1449f83f0.h"
#include "unsorted/145b064e0.h"

void sub_144a0b9d0(struct s_144a0b9d0_0 *a1)
{
    struct s_144a0b9d0_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7, *v8;
    uint64_t local_18;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_1466b2310 *)((struct class_1466b2310 *)v8))->deleting_dtor(((uint64_t)((uint32_t)a1->f0x8_8 ^ 1) << 1) + 1, a1->f0x9_8);
            local_18 = (uint64_t)v8;
            sub_1449faec0(((struct s_1400016d0_33 *)(a1->f0x0_64)), &local_18);
            sub_145b064e0(*(uint32_u *)(a1->f0x0_64 + 156)); return;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
