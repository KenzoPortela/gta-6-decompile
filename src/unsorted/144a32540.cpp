#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a32540.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/1401167b0.h"
#include "unsorted/140215840.h"
#include "unsorted/1402e5390.h"
#include "unsorted/1407482e0.h"
#include "unsorted/1408e1950.h"
#include "unsorted/1411e3e80.h"
#include "unsorted/142cbd780.h"
#include "unsorted/144a32690.h"
#include "unsorted/1450caf90.h"
#include "unsorted/145155df0.h"

struct class_1466c97f0 *class_1466c97f0::ctor(struct s_1400016d0_33 *a2)
{
    bool v1;
    uint64_t local_50;
    uint8_t local_48[32];

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_1466c97f0_vtbl *)((void *)&g_1466c97f0));
    *(uint128_u *)(((char *)((void *)this)) + 256) = 0;
    this->f0x110_8 = 0;
    this->f0x118_64 = (uint64_t)a2;
    v1 = a2 == NULL;
    if (!v1) {
        sub_1450caf90(a2, ((char *)((void *)this)) + 280);
    }
    this->f0x120_32 = 0x1ffff;
    this->f0x128_64 = 0;
    this->f0x130_64 = 0xffffffff00000000;
    this->f0x138_64 = 0;
    this->f0x140_32 = 0xffffffff;
    this->f0x160_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 324) = 0;
    this->f0x154_64 = 0;
    class_1461bf888__ctor_5((struct class_1461bf888 *)((uint64_t)this + 360));
    this->f0x1f8_32 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 9;
    if ((*(uint8_t *)&g_14a955011 & 2) == 0) {
        *(uint64_u *)&g_14a955010 = *(uint64_u *)&g_14a955010 | 0x200;
    }
    if ((*(uint8_t *)&g_14a955091 & 2) == 0) {
        *(uint64_u *)&g_14a955090 = *(uint64_u *)&g_14a955090 | 0x200;
    }
    if (!v1 && a2->f0x30_8 == 3) {
        *(ptr_u *)local_48 = &local_50;
        *(ptr_u *)&local_48[8] = (void *)sub_144a32690;
        *(ptr_u *)&local_48[16] = (void *)sub_1401167b0;
        local_50 = (uint64_t)a2;
        *(ptr_u *)&local_48[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_48)));
    }
    return this;
}
