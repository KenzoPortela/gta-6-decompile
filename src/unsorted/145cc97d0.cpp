#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cc97d0.h"
#include "unsorted/140049600.h"
#include "unsorted/14086fec0.h"
#include "unsorted/1427035e0.h"
#include "unsorted/144677a20.h"
#include "unsorted/1453ffbd0.h"
#include "unsorted/145a8d7b0.h"

struct class_146243ca0 *class_146243ca0::vf1()
{
    struct class_146243ca0 *v1;
    v256_t v2;

    v1 = (struct class_146243ca0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_146243ca0_vtbl *)((void *)&g_1462d18a0));
        v2 = *(v256_u *)(((char *)((void *)this)) + 188);
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        *(v256_u *)(((char *)((void *)v1)) + 188) = v2;
        v1->f0x10_32 = 551;
        v1->vt = ((struct class_146243ca0_vtbl *)((void *)&g_146243ca0));
    }
    return v1;
}
