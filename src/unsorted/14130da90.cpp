#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14130da90.h"
#include "unsorted/140001000.h"
#include "unsorted/140018d40.h"
#include "unsorted/140062b90.h"
#include "unsorted/140462620.h"
#include "unsorted/140486630.h"
#include "unsorted/140633340.h"
#include "unsorted/1406333a0.h"
#include "unsorted/1406578a0.h"
#include "unsorted/1410a6890.h"
#include "unsorted/14528eee0.h"
#include "unsorted/1452f06f0.h"
#include "unsorted/1455db8cc.h"

struct class_146706dd0 *sub_14130da90(uint64_t a1, void *a2)
{
    struct class_146706dd0 *v1;

    v1 = ((struct class_146706dd0 *)(*(ptr_u *)a2));
    ((struct class_146706dd0 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 480;
    return v1;
}

struct class_146706dd0 *class_146706dd0::ctor(uint64_t a2)
{
    ((struct class_1463cd890 *)((struct class_1463cd890 *)this))->ctor(((void *)(a2)));
    this->vt = ((struct class_146706dd0_vtbl *)((void *)&g_146706dd0));
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 152)));
    sub_1452f06f0(((struct s_140003c80_0 *)(((char *)((void *)this)) + 168)));
    class_1463b6720__ctor((struct class_1463b6720 *)((uint64_t)this + 184));
    ((struct class_14633ab30 *)((struct class_14633ab30 *)((uint64_t)this + 248)))->ctor();
    sub_14528eee0(((struct s_1401bd0b0_0 *)(((char *)((void *)this)) + 376)));
    this->f0x190_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x194_32 = 0;
    }
    this->f0x1a8_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 408) = 0;
    *(uint64_u *)(((char *)((void *)this)) + 432) = 0x3f800000;
    *(uint64_u *)(((char *)((void *)this)) + 440) = 0x3f80000000000000;
    this->f0x1c0_32 = 0x3f800000;
    this->f0x1c4_16 = 256;
    this->f0x1c8_64 = 0xbf800000;
    this->f0x1d0_32 = 0x1ffff;
    this->f0x1d4_8 = 0;
    this->f0x100_32 = this->f0x100_32 + 1;
    return this;
}
