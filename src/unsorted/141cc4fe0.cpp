#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141cc4fe0.h"
#include "unsorted/14047ee80.h"
#include "unsorted/140a53260.h"
#include "unsorted/141221e80.h"
#include "unsorted/141264990.h"
#include "unsorted/145126410.h"

struct class_1463c2550 *class_1463c2550::ctor(uint64_t a2, uint64_t a3)
{
    ((struct class_1463c30a0 *)((struct class_1463c30a0 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1463c2550_vtbl *)((void *)&g_1463c2550));
    *(v256_u *)(((char *)((void *)this)) + 1936) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1952) = v256(0, 0, 0, 0);
    sub_145127760(((struct s_140066dc0_0 *)(((char *)((void *)this)) + 1984)));
    sub_141221e80(((struct s_140030e40_0 *)(((char *)((void *)this)) + 2032)));
    this->f0x830_64 = 0;
    this->f0x835_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 2112) = v256(0, 0, 0, 0);
    this->f0x860_64 = 0x20ffffffff;
    this->f0x868_32 = 0;
    this->f0x86c_8 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x10f;
    if (*(int8_t *)&g_14a955031 >= 0) {
        *(uint64_u *)&g_14a955030 = *(uint64_u *)&g_14a955030 | 0x8000;
    }
    if (*(int8_t *)&g_14a9550b1 >= 0) {
        *(uint64_u *)&g_14a9550b0 = *(uint64_u *)&g_14a9550b0 | 0x8000;
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x240;
    return this;
}
