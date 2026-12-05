#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14270b210.h"
#include "unsorted/140049600.h"
#include "unsorted/14086fec0.h"
#include "unsorted/1453ffbd0.h"

struct class_1462deda0 *class_1462deda0::vf1()
{
    struct class_1462deda0 *v1;

    v1 = (struct class_1462deda0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_1462deda0_vtbl *)((void *)&g_1462deda0));
        v1->f0xa0_64 = this->f0xa0_64;
        v1->f0x10_32 = 595;
    }
    return v1;
}
