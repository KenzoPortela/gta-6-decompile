#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14194c780.h"
#include "unsorted/140049600.h"
#include "unsorted/14086fec0.h"
#include "unsorted/1453ffbd0.h"

struct class_146521850 *class_146521850::vf1()
{
    struct class_146521850 *v1;

    v1 = (struct class_146521850 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_146521850_vtbl *)((void *)&g_146521850));
        v1->f0xa0_64 = this->f0xa0_64;
        v1->f0x10_32 = 0x420c9fd5;
    }
    return v1;
}
