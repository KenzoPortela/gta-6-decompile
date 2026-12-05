#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426f6190.h"
#include "unsorted/140049600.h"
#include "unsorted/14086fec0.h"
#include "unsorted/1408cef70.h"
#include "unsorted/1453ffbd0.h"

struct class_1462bb580 *class_1462bb580::vf1()
{
    struct class_1462bb580 *v1;

    v1 = (struct class_1462bb580 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462bb580_vtbl *)((void *)&g_1462bb580));
        *(uint128_u *)(((char *)((void *)v1)) + 160) = *(uint128_u *)(((char *)((void *)this)) + 160);
        v1->f0x10_32 = 280;
    }
    return v1;
}
