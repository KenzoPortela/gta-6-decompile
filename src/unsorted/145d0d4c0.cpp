#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145d0d4c0.h"
#include "unsorted/140049600.h"
#include "unsorted/14086fec0.h"
#include "unsorted/1410c8f20.h"
#include "unsorted/142d3fab0.h"
#include "unsorted/1453ffbd0.h"

struct class_1463716e0 *class_1463716e0::vf1()
{
    struct class_1463716e0 *v1;

    v1 = (struct class_1463716e0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1463716e0_vtbl *)((void *)&g_146371b50));
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        v1->f0xb0_64 = this->f0xb0_64;
        v1->f0x10_32 = 359;
        v1->vt = ((struct class_1463716e0_vtbl *)((void *)&g_1463716e0));
    }
    return v1;
}
