#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1450994d0.h"
#include "unsorted/140005030.h"
#include "unsorted/1401db700.h"
#include "unsorted/1401efca0.h"
#include "unsorted/140762810.h"
#include "unsorted/145099620.h"
#include "unsorted/1453b9580.h"

void sub_1450994d0(struct s_1450994d0_0 *a1)
{
    uint16_t v1;
    struct s_1450994d0_32 *v2;
    uint32_t v3, v4, v5, v9;
    void *v6, *v10;
    uint64_t v7;
    struct s_1450994d0_33 *v8;
    struct s_145099620_0 *v11;

    if (a1->f0x18_16 == 0) {
        return;
    }
    v1 = a1->f0x28_16;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1450994d0_32 *)a1->f0x10_64;
    v3 = v2->f0x0_32;
    v4 = v2->f0x4_32;
    v5 = v4 + v3;
    if (v5 == a1->f0x0_32) {
        return;
    }
    v6 = (void *)a1->f0x20_64;
    v7 = 0;
    do {
        v8 = *(ptr_u *)(v6 + v7);
        if (v8 == NULL) goto continue_145099524;
        if (v8->f0x10_32 != v5) goto continue_145099524;
        sub_1453b9720(a1, 0);
        v9 = v8->f0x14_32;
        v10 = (void *)a1->f0x8_64;
        memmove(v10 + (uint64_t)v3 * 80, v10 + (uint64_t)v8->f0x10_32 * 80, ((uint64_t)v9 << 4) + ((uint64_t)v9 << 6));
        v8->f0x10_32 = v8->f0x10_32 - v4;
        v8->f0x8_64 = v8->f0x8_64 + (((-(uint64_t)v4 << 2) - v4) << 4);
        v11 = (struct s_145099620_0 *)v8->f0x0_64;
        if (v11 != NULL) {
            sub_145099620(v11);
        }
        sub_1453b9760(a1, v3 + v9, v4); return;
    continue_145099524:
        v7 = v7 + 8;
    } while ((uint32_t)v1 << 3 != v7);
    return;
}
