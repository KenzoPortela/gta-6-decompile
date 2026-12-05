#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ced7b0.h"
#include "unsorted/140049600.h"
#include "unsorted/14086fec0.h"
#include "unsorted/1426fb090.h"
#include "unsorted/142b26690.h"
#include "unsorted/1453ffbd0.h"

struct class_14632acf0 *class_14632acf0::vf1()
{
    struct class_14632acf0 *v1;

    v1 = (struct class_14632acf0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_14632acf0_vtbl *)((void *)&g_14632b160));
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        v1->f0xb0_32 = this->f0xb0_32;
        v1->f0x10_32 = 570;
        v1->vt = ((struct class_14632acf0_vtbl *)((void *)&g_14632acf0));
    }
    return v1;
}
