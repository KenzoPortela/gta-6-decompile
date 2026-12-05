#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14208c320.h"
#include "unsorted/140049600.h"
#include "unsorted/14086fec0.h"
#include "unsorted/1453ffbd0.h"

struct class_146540090 *class_146540090::vf1()
{
    struct class_146540090 *v1;

    v1 = (struct class_146540090 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_146540090_vtbl *)((void *)&g_146540500));
        v1->f0xa0_64 = this->f0xa0_64;
        v1->f0xa8_32 = this->f0xa8_32;
        v1->f0x10_32 = 381;
        v1->vt = ((struct class_146540090_vtbl *)((void *)&g_146540090));
    }
    return v1;
}
