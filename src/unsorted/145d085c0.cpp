#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d085c0.h"
#include "unsorted/140001000.h"
#include "unsorted/140066af0.h"
#include "unsorted/14101e810.h"
#include "unsorted/14109b1c0.h"
#include "unsorted/142cd8010.h"
#include "unsorted/144f013e0.h"
#include "unsorted/1452da260.h"
#include "unsorted/145451dc0.h"

uint64_t class_14634f610::vf19(struct s_14055b390_1 *a2)
{
    void *v1;
    uint32_t v2, v4, v5, v6, v7, v8, v9;
    struct s_145d085c0_33 *v3;

    v1 = (void *)a2->f0x108_64;
    v2 = *(uint32_u *)v1;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v1 = *(ptr_u *)&g_14abb6918;
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(*(uint64_u *)(v1 + 40) + ((uint64_t)v4 << 2));
        if ((~v5 & *(uint32_u *)(v1 + 48)) != 0) {
            v3 = NULL;
        } else if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = NULL;
        } else {
            v3 = (struct s_145d085c0_33 *)(v4 * *(uint32_u *)(v1 + 8) + *(uint64_u *)v1);
        }
    }
    if (this->f0x10_32 == 0) {
        return (uint64_t)v1;
    }
    v1 = (void *)sub_1452da260(v3);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v1 = (void *)sub_145451dc0(v1);
    v6 = this->f0x8_32;
    if (v6 == 0) {
        v7 = this->f0xc_32;
        if (v7 != 0) {
            v8 = this->f0x10_32;
            v1 = (void *)sub_141023060(v1, v7, sub_144f013e0(v3->f0x9c_32) + 896, v8, 5);
        }
    } else {
        v9 = this->f0x10_32;
        v1 = (void *)sub_14109b1c0(v1, v6, sub_144f013e0(v3->f0x9c_32) + 896, v9, 5);
    }
    return (uint64_t)v1;
}
