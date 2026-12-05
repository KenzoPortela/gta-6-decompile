#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1439a9d80.h"
#include "unsorted/140007980.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/140188d30.h"
#include "unsorted/1407e05f0.h"
#include "unsorted/1416b7c00.h"
#include "unsorted/144ea5460.h"
#include "unsorted/145ef52a0.h"

struct class_14651f080 *class_14651f080::vf0(uint32_t a2)
{
    struct s_1439a9d80_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    sub_144ea5460(((struct s_1403c9470_0 *)(((char *)((void *)this)) + 8528)));
    sub_1416b7ea0(((struct s_1405bb790_0 *)(((char *)((void *)this)) + 1840)));
    sub_145ef52a0(((struct s_140b87830_0 *)(((char *)((void *)this)) + 672)));
    sub_1416b85f0(((struct s_1405f8a70_0 *)(((char *)((void *)this)) + 32)));
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a21b6a8));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v4 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v5 & 0x1ffff) | (v4 & 0xfffe0000);
        v7 = v1->f0x20_64;
        v8 = v5 == v7;
        v1->f0x20_64 = v8 ? ((v5 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v5 != v7) {
            v5 = v8 ? v5 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}
