#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142026490.h"
#include "unsorted/140001000.h"
#include "unsorted/14014d5f0.h"
#include "unsorted/140d20ef0.h"
#include "unsorted/140df2510.h"
#include "unsorted/144da6540.h"
#include "unsorted/144e634f0.h"
#include "unsorted/144f9fd70.h"
#include "unsorted/1450d8ed0.h"

int32_t sub_142026490(uint32_t a1)
{
    struct s_142026490_34 *v1;
    uint32_t v2, v4, v7, v8;
    struct s_142026490_35 *v3;
    uint64_t v5;
    struct s_142026490_36 *v6;
    void *v9, *v10;
    struct s_142026490_37 *v11;

    if ((*(uint8_t *)(sub_144e63d10(a1) + 564) & 0x40) != 0) {
        return 0;
    }
    if ((*(uint8_t *)(sub_144fa1860(a1) + 3675) & 0x40) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140df3520(a1) != 0) {
        return 0;
    }
    v1 = (struct s_142026490_34 *)sub_144da6540(a1);
    v2 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = (struct s_142026490_35 *)v1->f0x10c8_64;
    if (v3 == NULL) {
        return v2;
    }
    v4 = v3->f0x14f0_32;
    v5 = (uint64_t)v4 & 0x1ffff;
    if (v5 == 0x1ffff) {
        return v2;
    }
    v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
    if (v6 == NULL) {
        return v2;
    }
    v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
    if (((v7 >> 17) & 0x3ff) != v4 >> 22) {
        return v2;
    }
    v8 = v6->f0x30_32;
    if ((v7 & v8) != v8) {
        return v2;
    }
    v9 = (void *)v6->f0x0_64;
    if (v9 == NULL) {
        return v2;
    }
    v10 = v9 + (uint32_t)v5 * v6->f0x8_32;
    if (*(uint8_t *)(v10 + 48) != 4) {
        return v2;
    }
    v11 = (struct s_142026490_37 *)sub_1450da490(*(uint32_u *)(v10 + 156));
    if (v11 == NULL || v11->f0x1050_64 == 0 || (int32_t)v11->f0x1064_32 < 1) {
        return v2;
    }
    return 0;
}
