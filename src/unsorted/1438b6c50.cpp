#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1438b6c50.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/140215840.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/1408e1950.h"
#include "unsorted/140dfeae0.h"
#include "unsorted/145155df0.h"

struct class_14651ba00 *class_14651ba00::ctor()
{
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_14651ba00_vtbl *)((void *)&g_14651ba00));
    *(uint128_u *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 280) = 0;
    this->f0x128_32 = 0;
    this->f0x12c_64 = 0xbf800000;
    this->f0x134_8 = 0;
    class_1461bf888__ctor_5((struct class_1461bf888 *)((uint64_t)this + 312));
    this->f0x1c8_8 = this->f0x1c8_8 & 0xfe;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xd4;
    if ((*(uint8_t *)&g_14a95502a & 0x10) == 0) {
        *(uint64_u *)&g_14a955028 = *(uint64_u *)&g_14a955028 | 0x100000;
    }
    if ((*(uint8_t *)&g_14a9550aa & 0x10) == 0) {
        *(uint64_u *)&g_14a9550a8 = *(uint64_u *)&g_14a9550a8 | 0x100000;
    }
    return this;
}
