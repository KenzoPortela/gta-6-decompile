#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142708240.h"
#include "unsorted/140049600.h"
#include "unsorted/14086fec0.h"
#include "unsorted/1453ffbd0.h"

struct class_1462d7eb0 *class_1462d7eb0::vf1()
{
    struct class_1462d7eb0 *v1;

    v1 = (struct class_1462d7eb0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462d7eb0_vtbl *)((void *)&g_1462d7eb0));
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        v1->f0xb0_32 = this->f0xb0_32;
        v1->f0x10_32 = 477;
    }
    return v1;
}
