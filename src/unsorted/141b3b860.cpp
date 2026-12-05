#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141b3b860.h"
#include "unsorted/140007980.h"
#include "unsorted/1401338a0.h"
#include "unsorted/140188d30.h"
#include "unsorted/140661a20.h"
#include "unsorted/141013030.h"
#include "unsorted/1419f44c0.h"

void class_146309ca0::vf5()
{
    sub_141b3b870(this->f0x10_32); return;
}

void sub_141b3b870(uint32_t a1)
{
    struct s_141b3b870_32 *v1;
    uint32_t v2, v6, v8, v9;
    void *v3, *v4;
    struct s_141b3b870_33 *v5;
    uint64_t v7, v10, v11;
    bool v12;

    if ((int32_t)a1 < 0) {
        return;
    }
    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_1492d7d90));
    if (v1->f0xc_32 <= a1) {
        return;
    }
    v2 = a1 & 0xffffff;
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & v1->f0x30_32) != 0) {
        return;
    }
    v3 = (void *)v1->f0x0_64;
    if (v3 == NULL) {
        return;
    }
    v4 = ((char *)(v3)) + v2 * v1->f0x8_32;
    sub_141013030(((struct s_140196350_32 *)(v4)));
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492d7d90));
    v6 = ((uint64_t)v4 - v5->f0x0_64) / v5->f0x8_32;
    v7 = v5->f0x20_64;
    v8 = ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0x7f000000) | v6) + 0x1000000;
    v9 = (v8 & 0x7f000000) != 0 ? v8 : (v6 & 0xffffff) | 0x1000000;
    v5->f0x10_32 = v5->f0x10_32 - 1;
    v10 = v9 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v5->f0x28_64 + (v10 << 2)) = ((uint32_t)v7 & 0xffffff) | (v9 & 0x7f000000);
        v11 = v5->f0x20_64;
        v12 = v7 == v11;
        v5->f0x20_64 = v12 ? ((v7 & 0xffffffff00000000) | v10) + 0x100000000 : v11;
        if (v7 != v11) {
            v7 = v12 ? v7 : v11;
        } else {
            break;
        }
    }
    if (v5->f0x18_64 != 0) {
        sub_140189080(v5, v4); return;
    }
    return;
}
