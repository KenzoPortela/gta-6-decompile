#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142078470.h"
#include "unsorted/140049600.h"
#include "unsorted/14086fec0.h"
#include "unsorted/1416a7860.h"
#include "unsorted/1453ffbd0.h"

struct class_14652ad60 *class_14652ad60::vf1()
{
    struct class_14652ad60 *v1;

    v1 = (struct class_14652ad60 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_14652ad60_vtbl *)((void *)&g_14652b1d0));
        v1->f0xa0_64 = this->f0xa0_64;
        v1->f0xa8_32 = this->f0xa8_32;
        v1->f0x10_32 = 367;
        v1->vt = ((struct class_14652ad60_vtbl *)((void *)&g_14652ad60));
    }
    return v1;
}
