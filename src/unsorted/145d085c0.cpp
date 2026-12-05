#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d085c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140066af0.h"
#include "unsorted/140876f40.h"
#include "unsorted/14101e810.h"
#include "unsorted/14109b1c0.h"
#include "unsorted/14109b1e0.h"
#include "unsorted/142cd8010.h"
#include "unsorted/144f013e0.h"
#include "unsorted/1452da260.h"
#include "unsorted/145451dc0.h"

void class_14634f610::vf19(struct s_14055b390_1 *a2)
{
    uint32_t v1, v4, v5, v8, v9, v10, v11;
    struct s_145d085c0_33 *v2;
    struct s_145d085c0_32 *v3;
    uint64_t v6;
    struct s_14109b1e0_0 *v7;

    v1 = *(uint32_u *)a2->f0x108_64;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_145d085c0_33 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    if (this->f0x10_32 == 0) {
        return;
    }
    v6 = ((uint64_t)(sub_1452da260(v2)));
    if (v6 == 0) {
        return;
    }
    v7 = (struct s_14109b1e0_0 *)sub_145451dc0(((void *)(v6)));
    v8 = this->f0x8_32;
    if (v8 == 0) {
        v9 = this->f0xc_32;
        if (v9 != 0) {
            v10 = this->f0x10_32;
            sub_141023060(v7, v9, ((char *)(sub_144f013e0(v2->f0x9c_32))) + 896, v10, 5);
        }
    } else {
        v11 = this->f0x10_32;
        sub_14109b1c0(v7, v8, ((char *)(sub_144f013e0(v2->f0x9c_32))) + 896, v11, 5);
    }
    return;
}
