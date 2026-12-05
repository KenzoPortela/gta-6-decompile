#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145cc9770.h"
#include "unsorted/140049600.h"
#include "unsorted/14086fec0.h"
#include "unsorted/141d79350.h"
#include "unsorted/142703590.h"
#include "unsorted/1453ffbd0.h"
#include "unsorted/145b61d50.h"

struct class_146243830 *class_146243830::vf1()
{
    struct class_146243830 *v1;

    v1 = (struct class_146243830 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_146243830_vtbl *)((void *)&g_1462d1430));
        v1->f0xa0_16 = this->f0xa0_16;
        v1->f0x10_32 = 407;
        v1->vt = ((struct class_146243830_vtbl *)((void *)&g_146243830));
    }
    return v1;
}
