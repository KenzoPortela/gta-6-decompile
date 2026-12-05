#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141ff1de0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/14020c490.h"
#include "unsorted/140215840.h"
#include "unsorted/140215850.h"
#include "unsorted/1404dd7c0.h"
#include "unsorted/140a60380.h"
#include "unsorted/140e75e70.h"
#include "unsorted/144fefc30.h"
#include "unsorted/1450cb0e0.h"

struct class_1463c04f0 *class_1463c04f0::deleting_dtor(uint32_t a2)
{
    struct s_1450cb0e0_0 *v1;
    struct s_141ff1de0_32 *v2;
    uint32_t v3, v4, v5;
    uint64_t v6, v7, v8;
    bool v9;

    v1 = (struct s_1450cb0e0_0 *)this->f0x2a8_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 680);
    }
    this->f0x2a8_64 = 0;
    sub_144fefc30(((char *)((void *)this)) + 612);
    sub_144fefc30(((char *)((void *)this)) + 608);
    sub_144fefc30(((char *)((void *)this)) + 604);
    sub_144fefc30(((char *)((void *)this)) + 600);
    ((struct class_14651fb48 *)((struct class_14651fb48 *)((uint64_t)this + 272)))->dtor();
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->dtor();
    if (a2 == 0) {
        return this;
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = ((uint64_t)this - v2->f0x0_64) / v2->f0x8_32;
    v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    v5 = v4 < 0xfffe0000 ? v4 + 0x20000 : (v3 & 0x1ffff) | 0x20000;
    v6 = v2->f0x20_64;
    v2->f0x10_32 = v2->f0x10_32 - 1;
    v7 = v5 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v7 << 2)) = ((uint32_t)v6 & 0x1ffff) | (v5 & 0xfffe0000);
        v8 = v2->f0x20_64;
        v9 = v6 == v8;
        v2->f0x20_64 = v9 ? ((v6 & 0xffffffff00000000) | v7) + 0x100000000 : v8;
        if (v6 != v8) {
            v6 = v9 ? v6 : v8;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, this);
    }
    return this;
}
