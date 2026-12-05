#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142ccaa80.h"
#include "unsorted/140001000.h"
#include "unsorted/140066af0.h"
#include "unsorted/1400febc0.h"
#include "unsorted/14019bd30.h"
#include "unsorted/140d0bf40.h"
#include "unsorted/142ccaa20.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144eb7510.h"
#include "unsorted/144f3e760.h"

void class_146363790::vf19(struct s_14055b390_1 *a2)
{
    uint32_t v1, v3, v4, v9, v10;
    struct s_142ccaa80_32 *v2;
    void *v5;
    struct s_142ccaa80_33 *v6;
    struct s_144f3ea40_0 *v7;
    struct s_142ccaa80_34 *v8;

    v1 = *(uint32_u *)a2->f0x108_64;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_142ccaa80_33 *)sub_144da10f0(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156));
    v7 = (struct s_144f3ea40_0 *)v6->f0x650_64;
    if (this->f0x8_8 != 1) {
        v8 = (struct s_142ccaa80_34 *)sub_1400febc0(v7, ((void *)(v6->f0x660_64)), 133, 1);
    } else {
        v8 = (struct s_142ccaa80_34 *)sub_144eb7510(v7, 133);
    }
    if (v8 == NULL) {
        return;
    }
    v9 = v8->f0x960_32;
    if (this->f0x9_8 != 1) {
        if (((uint8_t)v9 & 0x20) == 0) {
            return;
        }
        v10 = v9 & 0xffffffdf;
    } else {
        if (((uint8_t)v9 & 0x20) != 0) {
            return;
        }
        v10 = v9 | 0x20;
    }
    v8->f0x960_32 = v10;
    return;
}
