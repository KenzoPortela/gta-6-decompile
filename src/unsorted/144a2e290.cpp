#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144a2e290.h"
#include "unsorted/1400ee6b0.h"
#include "unsorted/140215840.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/1404e8620.h"
#include "unsorted/1408e1950.h"
#include "unsorted/141c69be0.h"
#include "unsorted/142ce71f0.h"
#include "unsorted/145072400.h"
#include "unsorted/145155df0.h"

struct class_1466c8b00 *class_1466c8b00::ctor(struct s_1404e9720_34 *a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1, v2;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = (void *)&g_1466c8b00;
    sub_145072400((void *)this + 256, a2);
    this->f0x140_32 = a3;
    this->f0x144_8 = a4;
    this->f0x145_8 = 1;
    this->f0x14c_64 = 0xffffffffbf800000;
    this->f0x154_16 = 0;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 344)))->ctor_5();
    this->f0x1e8_32 = 0xffffffff;
    this->f0x148_32 = a4 != 0 ? (uint32_t)0x8322eb1 : 0x2c823f84;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x178;
    if ((*(uint8_t *)&g_14a95503f & 1) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955038, 0x100000000000000);
    }
    if ((*(uint64_u *)&g_14a9550b8 & 0x100000000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550b8, 0x100000000000000);
    }
    return this;
}
