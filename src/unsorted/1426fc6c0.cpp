#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1426fc6c0.h"
#include "unsorted/140049600.h"
#include "unsorted/14086fec0.h"
#include "unsorted/141fa2360.h"
#include "unsorted/1453ffbd0.h"

struct class_1462c3f10 *class_1462c3f10::vf1()
{
    struct class_1462c3f10 *v1;
    v256_t v2;

    v1 = (struct class_1462c3f10 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462c3f10_vtbl *)((void *)&g_1462c3f10));
        v2 = *(v256_u *)(((char *)((void *)this)) + 176);
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        *(v256_u *)(((char *)((void *)v1)) + 176) = v2;
        v1->f0x10_32 = 95;
    }
    return v1;
}
