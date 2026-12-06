#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d07c70.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400febc0.h"
#include "unsorted/140d0bf40.h"
#include "unsorted/142ccae00.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144eb7510.h"
#include "unsorted/144f3e760.h"

uint64_t class_146363630::vf19(struct s_14055b390_1 *a2)
{
    void *v1, *v5;
    uint32_t v2, v3, v4;
    struct s_145d07c70_33 *v6;
    struct s_144f3ea40_0 *v7;
    uint64_t v8, v9;

    v1 = (void *)a2->f0x108_64;
    v2 = *(uint32_u *)v1;
    if (v2 == 0x1ffff) {
        return (uint64_t)v1;
    }
    v1 = *(ptr_u *)&g_14abb6918;
    v3 = v2 & 0x1ffff;
    v4 = *(uint32_u *)(*(uint64_u *)(v1 + 40) + ((uint64_t)v3 << 2));
    if ((~v4 & *(uint32_u *)(v1 + 48)) != 0) {
        return (uint64_t)v1;
    }
    if ((v4 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return (uint64_t)v1;
    }
    v5 = *(ptr_u *)v1;
    if (v5 == NULL) {
        return (uint64_t)v1;
    }
    v6 = (struct s_145d07c70_33 *)sub_144da10f0(*(uint32_u *)(v5 + v3 * *(uint32_u *)(v1 + 8) + 156));
    v7 = (struct s_144f3ea40_0 *)v6->f0x650_64;
    if (this->f0x8_8 != 1) {
        v1 = (void *)sub_1400febc0(v7, v6->f0x660_64, 366, 1);
    } else {
        v1 = (void *)sub_144eb7510(v7, 366);
    }
    if (v1 != NULL) {
        v8 = this->f0x9_8 != 0 ? (uint64_t)1 : 128;
        v9 = *(uint64_u *)(v1 + 752);
        if (((uint32_t)v8 & (uint32_t)v9) == 0) {
            *(uint64_u *)(v1 + 752) = v8 | v9;
        }
    }
    return (uint64_t)v1;
}
