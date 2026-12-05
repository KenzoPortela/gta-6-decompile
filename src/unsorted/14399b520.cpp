#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14399b520.h"
#include "unsorted/140007980.h"
#include "unsorted/140080400.h"
#include "unsorted/140080870.h"
#include "unsorted/140188d30.h"
#include "unsorted/1409fde70.h"
#include "unsorted/140bba310.h"
#include "unsorted/140bba510.h"
#include "unsorted/140ca7900.h"

struct class_14651ebd0 *class_14651ebd0::vf0(uint32_t a2)
{
    uint32_t v1, v5, v6, v7;
    void *v2;
    uint64_t v3, v8, v9, v10;
    struct s_14399b520_32 *v4;
    bool v11;

    this->f0x578_64 = (uint64_t)&g_146562ec0;
    v1 = this->f0x5ac_32;
    if (v1 != 0) {
        v2 = ((char *)((void *)this)) + 1456;
        v3 = (uint64_t)v1 * 168;
        do {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 168;
            v3 = v3 - 168;
        } while (v3 != 0);
    }
    this->f0x5a8_64 = 16;
    sub_140ca7900(((struct class_146354540 *)(((char *)((void *)this)) + 1040)));
    sub_140ca7900(((struct class_146354540 *)(((char *)((void *)this)) + 896)));
    ((struct class_146376fd0 *)((struct class_146376fd0 *)((uint64_t)this + 24)))->dtor();
    if (a2 == 0) {
        return this;
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab0a0));
    v5 = ((uint64_t)this - v4->f0x0_64) / v4->f0x8_32;
    v6 = (*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & 0xfffe0000) | v5;
    v7 = v6 < 0xfffe0000 ? v6 + 0x20000 : (v5 & 0x1ffff) | 0x20000;
    v8 = v4->f0x20_64;
    v4->f0x10_32 = v4->f0x10_32 - 1;
    v9 = v7 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v4->f0x28_64 + (v9 << 2)) = ((uint32_t)v8 & 0x1ffff) | (v7 & 0xfffe0000);
        v10 = v4->f0x20_64;
        v11 = v8 == v10;
        v4->f0x20_64 = v11 ? ((v8 & 0xffffffff00000000) | v9) + 0x100000000 : v10;
        if (v8 != v10) {
            v8 = v11 ? v8 : v10;
        } else {
            break;
        }
    }
    if (v4->f0x18_64 != 0) {
        sub_140189080(v4, this);
    }
    return this;
}
