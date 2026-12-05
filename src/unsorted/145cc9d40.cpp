#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cc9d40.h"
#include "unsorted/140049600.h"
#include "unsorted/14086fec0.h"
#include "unsorted/14270ae00.h"
#include "unsorted/14270ae80.h"
#include "unsorted/1453ffbd0.h"

struct class_146256740 *class_146256740::vf1()
{
    struct class_146256740 *v1;

    v1 = (struct class_146256740 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_146256740_vtbl *)((void *)&g_1462ddbe0));
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        v1->f0xb0_32 = this->f0xb0_32;
        v1->f0x10_32 = 542;
        v1->vt = ((struct class_146256740_vtbl *)((void *)&g_146256740));
    }
    return v1;
}
