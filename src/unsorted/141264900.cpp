#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141264900.h"
#include "unsorted/14047ee80.h"
#include "unsorted/140679b40.h"
#include "unsorted/140a53260.h"
#include "unsorted/1412647e0.h"
#include "unsorted/141264990.h"

struct class_1463c4cc0 *class_1463c4cc0::ctor(uint64_t a2, uint64_t a3)
{
    ((struct class_1463c30a0 *)((struct class_1463c30a0 *)this))->ctor(a2, a3);
    this->vt = ((struct class_1463c4cc0_vtbl *)((void *)&g_1463c4cc0));
    *(v256_u *)(((char *)((void *)this)) + 1936) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 1957) = v256(0, 0, 0, 0);
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x110;
    if ((*(uint8_t *)&g_14a955032 & 1) == 0) {
        *(uint64_u *)&g_14a955030 = *(uint64_u *)&g_14a955030 | 0x10000;
    }
    if ((*(uint8_t *)&g_14a9550b2 & 1) == 0) {
        *(uint64_u *)&g_14a9550b0 = *(uint64_u *)&g_14a9550b0 | 0x10000;
    }
    this->f0xc4_32 = this->f0xc4_32 | 0x340;
    return this;
}
