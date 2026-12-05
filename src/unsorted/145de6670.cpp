#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145de6670.h"
#include "unsorted/140049600.h"
#include "unsorted/14086fec0.h"
#include "unsorted/141039a20.h"
#include "unsorted/1453ffbd0.h"

struct class_1465a7d90 *class_1465a7d90::vf1()
{
    struct class_1465a7d90 *v1;

    v1 = (struct class_1465a7d90 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->f0xa0_32 = this->f0xa0_32;
        v1->f0x10_32 = 406;
        v1->vt = ((struct class_1465a7d90_vtbl *)((void *)&g_1465a7d90));
    }
    return v1;
}
