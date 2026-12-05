#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14475df80.h"
#include "unsorted/140001000.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/140215840.h"
#include "unsorted/1408e1950.h"
#include "unsorted/140a72420.h"
#include "unsorted/142f482d0.h"
#include "unsorted/145155df0.h"

struct class_146671b30 *class_146671b30::ctor()
{
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_146671b30_vtbl *)((void *)&g_146671b30));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    class_1461bf888__ctor_5((struct class_1461bf888 *)((uint64_t)this + 368));
    *(uint128_t *)(((char *)((void *)this)) + 512) = 0;
    this->f0x210_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 536) = 0;
    this->f0x228_8 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 560) = 0;
    this->f0x240_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 584) = 0;
    this->f0x258_8 = 0;
    this->f0x118_32 = *(uint32_u *)&g_14abbef40;
    this->f0x11c_64 = 0;
    this->f0x12c_64 = 0;
    this->f0x134_32 = 0xffffffff;
    this->f0x14d_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 320) = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x58;
    if ((*(uint8_t *)&g_14a95501b & 1) == 0) {
        *(uint64_u *)&g_14a955018 = *(uint64_u *)&g_14a955018 | 0x1000000;
    }
    if ((*(uint8_t *)&g_14a95509b & 1) == 0) {
        *(uint64_u *)&g_14a955098 = *(uint64_u *)&g_14a955098 | 0x1000000;
    }
    return this;
}
