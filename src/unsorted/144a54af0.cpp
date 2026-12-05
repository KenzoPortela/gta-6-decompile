#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a54af0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140018d40.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401bd0a0.h"
#include "unsorted/14020c490.h"
#include "unsorted/140215840.h"
#include "unsorted/140215850.h"
#include "unsorted/140439b40.h"
#include "unsorted/14362d260.h"
#include "unsorted/1436b6ca0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144fefc30.h"
#include "unsorted/1452e25d0.h"

struct class_1466cc0d0 *class_1466cc0d0::deleting_dtor(uint32_t a2)
{
    struct s_1452e2b10_0 *v1;
    uint64_t v2, v7, v8, v9;
    struct s_144a54af0_32 *v3;
    uint32_t v4, v5, v6;
    bool v10;

    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 1512)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 1488)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 1464)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 1440)));
    v1 = (struct s_1452e2b10_0 *)this->f0x2f0_64;
    if (v1 != NULL) {
        sub_1452e2b10(v1, this->f0x2e8_16);
    }
    this->f0x2f0_64 = 0;
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 720)));
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)this + 624)))->dtor();
    this->f0x264_32 = 0;
    v2 = this->f0x268_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x260_32 = 0;
    this->f0x268_64 = 0;
    sub_144fefc30(((char *)((void *)this)) + 588);
    sub_144fefc30(((char *)((void *)this)) + 584);
    sub_144fefc30(((char *)((void *)this)) + 580);
    sub_144fefc30(((char *)((void *)this)) + 576);
    sub_144fefc30(((char *)((void *)this)) + 548);
    sub_144fefc30(((char *)((void *)this)) + 544);
    sub_144fefc30(((char *)((void *)this)) + 540);
    sub_144fefc30(((char *)((void *)this)) + 536);
    sub_144fefc30(((char *)((void *)this)) + 508);
    sub_144fefc30(((char *)((void *)this)) + 504);
    sub_144fefc30(((char *)((void *)this)) + 500);
    sub_144fefc30(((char *)((void *)this)) + 496);
    sub_144fefc30(((char *)((void *)this)) + 468);
    sub_144fefc30(((char *)((void *)this)) + 464);
    sub_144fefc30(((char *)((void *)this)) + 460);
    sub_144fefc30(((char *)((void *)this)) + 456);
    sub_14362d730(((struct s_14362d430_0 *)(((char *)((void *)this)) + 368)));
    sub_140439fb0(((struct s_14043a010_0 *)(((char *)((void *)this)) + 296)));
    sub_144d9c180(((struct s_140003c80_0 *)(((char *)((void *)this)) + 280)));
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
