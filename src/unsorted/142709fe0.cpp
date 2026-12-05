#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142709fe0.h"
#include "unsorted/140049600.h"
#include "unsorted/14086fec0.h"
#include "unsorted/141fa42b0.h"
#include "unsorted/1453ffbd0.h"

struct class_1462dc140 *class_1462dc140::vf1()
{
    struct class_1462dc140 *v1;

    v1 = (struct class_1462dc140 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462dc140_vtbl *)((void *)&g_1462dc140));
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        v1->f0x10_32 = 508;
    }
    return v1;
}
