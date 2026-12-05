#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144bb7e70.h"
#include "unsorted/140001000.h"
#include "unsorted/14000ae60.h"
#include "unsorted/140013e80.h"
#include "unsorted/1401035a0.h"
#include "unsorted/14015dbd0.h"
#include "unsorted/1406efeb0.h"
#include "unsorted/140b55ef0.h"
#include "unsorted/140e6cf60.h"

void class_1466e2430::vf12(struct s_140013e80_0 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_144bb7e70_32 *v3;

    if (sub_1406efeb0(a2->f0x8_64) == 0) {
        return;
    }
    sub_140b55ef0(this->f0x8_64, a2);
    v1 = a2->f0x90_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22 && (v5 = v3->f0x30_32, (v4 & v5) == v5) && v3->f0x0_64 != 0) {
                a2->f0x90_32 = 0x1ffff;
            }
        }
    }
    *(uint128_t *)(((char *)((void *)a2)) + 160) = *(uint128_t *)&g_14abb6900;
    a2->f0x98_64 = 0;
    a2->f0xb0_32 = 0;
    a2->f0xcc_32 = 0;
    a2->f0xf0_8 = 0;
    a2->f0xb8_64 = 0;
    a2->f0xbf_64 = 0;
    sub_140e6cfc0(a2); return;
}
