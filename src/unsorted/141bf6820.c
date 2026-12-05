#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141bf6820.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14000dce0.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/140217360.h"
#include "unsorted/140bd27a0.h"
#include "unsorted/144eb14c0.h"
#include "unsorted/145e56e90.h"

uint64_t sub_141bf6820(struct s_141bf6820_0 *a1, struct s_140217560_1 *a2, struct s_141bf6820_2 *a3, uint8_t a4)
{
    uint64_t v1;
    struct s_141bf6820_32 *v2;
    uint32_t v3, v5, v6;
    struct s_141bf6820_33 *v4;

    v1 = sub_140bd27a0(a2, a3, 0xe8d5b353);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = (struct s_141bf6820_32 *)sub_144eb3780(a3->f0x9c_32);
    if (v2 != NULL && (v2->f0x14_8 & 0x10) != 0) {
        v1 = 0;
        a1->f0x30_32 = v1;
        return v1;
    }
    if (a1->f0x44_8 == 1) {
        v3 = a1->f0x60_32;
        if (v3 != 0x1ffff) {
            v4 = *(ptr_u *)&g_14a9b3f48;
            v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v3 & 0x1ffff) << 2));
            if ((v3 ^ v5) <= 0x1ffff) {
                v6 = v4->f0x30_32;
                if ((v5 & v6) == v6 && v4->f0x0_64 != 0) {
                    if (a4 != 0) {
                        v1 = 0x70000000;
                        a1->f0x30_32 = v1;
                        return v1;
                    }
                }
            }
        }
    }
    v1 = sub_145e56e90(a3);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v1 = 0;
    a1->f0x30_32 = v1;
    return v1;
}
