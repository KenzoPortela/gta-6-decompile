#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144abeec0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140018d40.h"
#include "unsorted/140188d30.h"
#include "unsorted/14020c490.h"
#include "unsorted/140215840.h"
#include "unsorted/140215850.h"
#include "unsorted/140439b40.h"
#include "unsorted/1409487d0.h"
#include "unsorted/140a2a6c0.h"
#include "unsorted/1436a8490.h"
#include "unsorted/144d9a260.h"
#include "unsorted/1450cb0e0.h"
#include "unsorted/1452e25d0.h"

struct class_1466ceb60 *class_1466ceb60::deleting_dtor(uint32_t a2)
{
    struct s_1452e2b10_0 *v1;
    struct s_1450cb0e0_0 *v2;
    struct s_144abeec0_32 *v3;
    uint32_t v4, v5, v6;
    uint64_t v7, v8, v9;
    bool v10;

    sub_140a2ab30(((struct class_146400d50 *)(((char *)((void *)this)) + 920)));
    sub_140a2ab30(((struct class_146400d50 *)(((char *)((void *)this)) + 896)));
    sub_140a2ab30(((struct class_146400d50 *)(((char *)((void *)this)) + 872)));
    sub_14094b3c0(((struct class_146400d50 *)(((char *)((void *)this)) + 848)));
    v1 = (struct s_1452e2b10_0 *)this->f0x348_64;
    if (v1 != NULL) {
        sub_1452e2b10(v1, this->f0x340_16);
    }
    this->f0x348_64 = 0;
    v2 = (struct s_1450cb0e0_0 *)this->f0x208_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)this)) + 520);
    }
    this->f0x208_64 = 0;
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)this + 392)))->dtor();
    sub_140439fb0(((struct s_14043a010_0 *)(((char *)((void *)this)) + 320)));
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)this)) + 304)));
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)this)) + 288)));
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->dtor();
    if (a2 == 0) {
        return this;
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v4 = ((uint64_t)this - v3->f0x0_64) / v3->f0x8_32;
    v5 = (*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) & 0xfffe0000) | v4;
    v6 = v5 < 0xfffe0000 ? v5 + 0x20000 : (v4 & 0x1ffff) | 0x20000;
    v7 = v3->f0x20_64;
    v3->f0x10_32 = v3->f0x10_32 - 1;
    v8 = v6 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v3->f0x28_64 + (v8 << 2)) = ((uint32_t)v7 & 0x1ffff) | (v6 & 0xfffe0000);
        v9 = v3->f0x20_64;
        v10 = v7 == v9;
        v3->f0x20_64 = v10 ? ((v7 & 0xffffffff00000000) | v8) + 0x100000000 : v9;
        if (v7 != v9) {
            v7 = v10 ? v7 : v9;
        } else {
            break;
        }
    }
    if (v3->f0x18_64 != 0) {
        sub_140189080(v3, this);
    }
    return this;
}
