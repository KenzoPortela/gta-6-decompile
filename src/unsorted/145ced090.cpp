#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ced090.h"
#include "unsorted/140049600.h"
#include "unsorted/14086fec0.h"
#include "unsorted/1453ffbd0.h"
#include "unsorted/1456bd9f0.h"

struct class_14632cc40 *class_14632cc40::vf1()
{
    struct class_14632cc40 *v1;

    v1 = (struct class_14632cc40 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_14632cc40_vtbl *)((void *)&g_14632cc40));
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        v1->f0xb0_64 = this->f0xb0_64;
        v1->f0x10_32 = 519;
    }
    return v1;
}
