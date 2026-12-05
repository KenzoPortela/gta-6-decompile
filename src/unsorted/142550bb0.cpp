#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142550bb0.h"
#include "unsorted/140049600.h"
#include "unsorted/14086fec0.h"
#include "unsorted/141baa100.h"
#include "unsorted/1453ffbd0.h"

struct class_1466e46c0 *class_1466e46c0::vf1()
{
    struct class_1466e46c0 *v1;
    v256_t v2, v3, v4;

    v1 = (struct class_1466e46c0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1466e46c0_vtbl *)((void *)&g_1466e46c0));
        v2 = *(v256_u *)(((char *)((void *)this)) + 192);
        v3 = *(v256_u *)(((char *)((void *)this)) + 224);
        v4 = *(v256_u *)(((char *)((void *)this)) + 256);
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        *(v256_u *)(((char *)((void *)v1)) + 192) = v2;
        *(v256_u *)(((char *)((void *)v1)) + 224) = v3;
        *(v256_u *)(((char *)((void *)v1)) + 256) = v4;
        v1->f0x10_32 = 277;
    }
    return v1;
}
