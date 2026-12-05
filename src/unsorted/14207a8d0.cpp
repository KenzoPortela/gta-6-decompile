#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14207a8d0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140071eb0.h"
#include "unsorted/1400bcdf0.h"
#include "unsorted/140188d30.h"
#include "unsorted/14074f8a0.h"
#include "unsorted/140f6c6e0.h"
#include "unsorted/1411069c0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1452e25d0.h"

struct class_14652bb90 *class_14652bb90::vf0(uint32_t a2)
{
    uint64_t v1, v4, v12, v13, v14;
    void *v2, *v5, *v6;
    uint32_t v3, v9, v10, v11;
    struct s_1452e2b10_0 *v7;
    struct s_14207a8d0_32 *v8;
    bool v15;

    this->vt = ((struct class_14652bb90_vtbl *)((void *)&g_14652bb90));
    this->f0x1c4_32 = 0;
    v1 = this->f0x1c8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x1c0_32 = 0;
    this->f0x1c8_64 = 0;
    this->f0xb0_64 = 16;
    v2 = (void *)this->f0xa8_64;
    v3 = this->f0xa4_32;
    if (v3 != 0) {
        v4 = 0;
        do {
            v5 = ((char *)(v2)) + v4;
            v6 = ((char *)(v5)) + 8;
            v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)v6));
            if (v7 != NULL) {
                sub_1452e2b10(v7, *(uint16_u *)v5);
            }
            *(uint64_u *)v6 = 0;
            v4 = v4 + 32;
        } while ((uint64_t)v3 << 5 != v4);
        v2 = (void *)this->f0xa8_64;
    }
    this->f0xa4_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    this->f0xa0_32 = 0;
    this->f0xa8_64 = 0;
    ((struct class_14652b870 *)((struct class_14652b870 *)this))->ctor();
    if (a2 == 0) {
        return this;
    }
    v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_14926aa58));
    v9 = ((uint64_t)this - v8->f0x0_64) / v8->f0x8_32;
    v10 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
    v11 = v10 < 0xfffe0000 ? v10 + 0x20000 : (v9 & 0x1ffff) | 0x20000;
    v12 = v8->f0x20_64;
    v8->f0x10_32 = v8->f0x10_32 - 1;
    v13 = v11 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v8->f0x28_64 + (v13 << 2)) = ((uint32_t)v12 & 0x1ffff) | (v11 & 0xfffe0000);
        v14 = v8->f0x20_64;
        v15 = v12 == v14;
        v8->f0x20_64 = v15 ? ((v12 & 0xffffffff00000000) | v13) + 0x100000000 : v14;
        if (v12 != v14) {
            v12 = v15 ? v12 : v14;
        } else {
            break;
        }
    }
    if (v8->f0x18_64 != 0) {
        sub_140189080(v8, this);
    }
    return this;
}
