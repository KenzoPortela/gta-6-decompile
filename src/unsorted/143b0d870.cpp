#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/143b0d870.h"
#include "unsorted/140007980.h"
#include "unsorted/140154e60.h"
#include "unsorted/140188d30.h"
#include "unsorted/140995080.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e3af50.h"
#include "unsorted/144fefc30.h"

struct class_146528e70 *class_146528e70::vf0(uint32_t a2)
{
    uint64_t v1, v6, v8, v10;
    struct s_143b0d870_32 *v2;
    uint32_t v3, v4, v5, v7, v9;
    bool v11;

    sub_144e3af50((void *)this + 48);
    this->f0x24_32 = 0;
    v1 = this->f0x28_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x20_32 = 0;
    this->f0x28_64 = 0;
    sub_144fefc30((void *)this + 20);
    sub_144fefc30((void *)this + 16);
    if (a2 == 0) {
        return this;
    }
    v2 = *(ptr_u *)&g_1499aae08;
    v3 = ((uint64_t)this - v2->f0x0_64) / v2->f0x8_32;
    v4 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    v5 = v4 < 0xfffe0000 ? v4 + 0x20000 : (v3 & 0x1ffff) | 0x20000;
    v6 = v2->f0x20_64;
    v7 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
    v8 = v5 & 0x1ffff;
    v9 = v5 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v2->f0x28_64 + (v8 << 2)) = ((uint32_t)v6 & 0x1ffff) | v9;
        v10 = atomic_cas64((uint64_t)&v2->f0x20_64, v6, ((v6 & 0xffffffff00000000) | v8) + 0x100000000);
        v11 = v6 == v10;
        if (v6 != v10) {
            v6 = v11 ? v6 : v10;
        } else {
            break;
        }
    }
    if (v2->f0x18_64 != 0) {
        sub_140189080(v2, this);
    }
    return this;
}
