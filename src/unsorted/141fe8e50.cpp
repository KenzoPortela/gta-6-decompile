#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141fe8e50.h"
#include "unsorted/140049600.h"
#include "unsorted/14086fec0.h"
#include "unsorted/1453ffbd0.h"

struct class_1463a6a90 *class_1463a6a90::vf1()
{
    struct class_1463a6a90 *v1;

    v1 = (struct class_1463a6a90 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->f0xa0_32 = this->f0xa0_32;
        v1->f0x10_32 = 331;
        v1->vt = ((struct class_1463a6a90_vtbl *)((void *)&g_1463a6a90));
    }
    return v1;
}
