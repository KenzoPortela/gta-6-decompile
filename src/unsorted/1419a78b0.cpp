#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419a78b0.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/140215840.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/1408e1950.h"
#include "unsorted/1411e3e80.h"
#include "unsorted/1419a5950.h"
#include "unsorted/145155df0.h"

struct class_1465169f0 *class_1465169f0::ctor()
{
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1465169f0_vtbl *)((void *)&g_1465169f0));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    *(v256_u *)(((char *)((void *)this)) + 288) = v256(0, 0, 0, 0);
    this->f0x140_8 = 1;
    class_1461bf888__ctor_5((struct class_1461bf888 *)((uint64_t)this + 328));
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xe4;
    if ((*(uint8_t *)&g_14a95502c & 0x10) == 0) {
        *(uint64_u *)&g_14a955028 = *(uint64_u *)&g_14a955028 | 0x1000000000;
    }
    if ((*(uint64_u *)&g_14a9550a8 & 0x1000000000) == 0) {
        *(uint64_u *)&g_14a9550a8 = *(uint64_u *)&g_14a9550a8 | 0x1000000000;
    }
    this->f0xc5_8 = this->f0xc5_8 | 1;
    return this;
}
