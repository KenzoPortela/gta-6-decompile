#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143a582f0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/14020c490.h"
#include "unsorted/140215840.h"
#include "unsorted/1408e1950.h"
#include "unsorted/140a72420.h"
#include "unsorted/142d322a0.h"
#include "unsorted/1450caf90.h"

struct class_146524520 *class_146524520::ctor(struct s_1400016d0_33 *a2)
{
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_146524520_vtbl *)((void *)&g_146524520));
    this->f0x100_64 = (uint64_t)a2;
    if (a2 != NULL) {
        sub_1450caf90(a2, ((char *)((void *)this)) + 256);
    }
    this->f0x150_32 = 0xffffffff;
    this->f0x15c_32 = 0x1ffff;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x7f;
    if (*(int64_u *)&g_14a955018 >= 0) {
        *(uint64_u *)&g_14a955018 = *(uint64_u *)&g_14a955018 | 0x8000000000000000;
    }
    if (*(int64_u *)&g_14a955098 >= 0) {
        *(uint64_u *)&g_14a955098 = *(uint64_u *)&g_14a955098 | 0x8000000000000000;
    }
    return this;
}

struct class_146524520 *class_146524520::vf4()
{
    struct s_143a58390_32 *v1;
    uint64_t v2, v3, v4, v6;
    bool v5;
    void *v7;
    struct class_146524520 *v8;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = v1->f0x20_64;
        v5 = v2 == v4;
        v1->f0x20_64 = v5 ? (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000) : v4;
        if (v2 == v4) {
            v1->f0x10_32 = v1->f0x10_32 + 1;
            v6 = v1->f0x28_64 + v3;
            *(uint32_u *)v6 = *(uint32_u *)v6 | v1->f0x30_32;
            v7 = (void *)v1->f0x0_64;
            if (v7 == NULL) break;
            v8 = ((struct class_146524520 *)(((char *)(v7)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v8);
            }
            ((struct class_146524520 *)(v8))->ctor(((struct s_1400016d0_33 *)(this->f0x100_64)));
            return v8;
        }
        v2 = v5 ? v2 : v4;
    }
    __trap("bp");
}
