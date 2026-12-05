#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1413b2690.h"
#include "unsorted/140007980.h"
#include "unsorted/140063820.h"
#include "unsorted/140063960.h"
#include "unsorted/140188d30.h"
#include "unsorted/1410432e0.h"
#include "unsorted/144ea6770.h"

struct class_146719470 *class_146719470::deleting_dtor(uint32_t a2)
{
    struct s_1413b2690_32 *v1;
    uint32_t v2, v4, v5;
    uint64_t v3, v6, v7;
    bool v8;

    class_146719690__dtor((struct class_146719690 *)this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab7f680));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v3 & 0xffffff) | (v5 & 0x7f000000);
        v7 = v1->f0x20_64;
        v8 = v3 == v7;
        v1->f0x20_64 = v8 ? ((v3 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v3 != v7) {
            v3 = v8 ? v3 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}
