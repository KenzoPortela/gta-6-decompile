#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144b543a0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/140215840.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/1408e1950.h"
#include "unsorted/141ac87e0.h"
#include "unsorted/14304cce0.h"
#include "unsorted/1450caf90.h"
#include "unsorted/145155df0.h"

struct class_1466d96a0 *class_1466d96a0::ctor(struct s_1400016d0_33 *a2, uint8_t a3)
{
    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1466d96a0_vtbl *)((void *)&g_1466d96a0));
    this->f0x100_64 = 0xffffffff00000000;
    this->f0x108_32 = 0xbf800000;
    this->f0x110_64 = (uint64_t)a2;
    if (a2 != NULL) {
        sub_1450caf90(a2, ((char *)((void *)this)) + 272);
    }
    *(uint128_t *)(((char *)((void *)this)) + 288) = 0;
    this->f0x12d_64 = 0;
    this->f0x138_64 = 0x3f00000000000000;
    this->f0x140_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 336) = 0;
    this->f0x160_32 = 0;
    this->f0x190_16 = 0;
    *(v256_u *)(((char *)((void *)this)) + 368) = v256(0, 0, 0, 0);
    this->f0x192_8 = 1;
    this->f0x193_8 = a3;
    class_1461bf888__ctor_5((struct class_1461bf888 *)((uint64_t)this + 440));
    this->f0x248_64 = 0xffffffff00000000;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0xaa;
    if ((*(uint8_t *)&g_14a955025 & 4) == 0) {
        *(uint64_u *)&g_14a955020 = *(uint64_u *)&g_14a955020 | 0x40000000000;
    }
    if ((*(uint64_u *)&g_14a9550a0 & 0x40000000000) == 0) {
        *(uint64_u *)&g_14a9550a0 = *(uint64_u *)&g_14a9550a0 | 0x40000000000;
    }
    return this;
}
