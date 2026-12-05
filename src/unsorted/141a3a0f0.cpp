#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a3a0f0.h"
#include "unsorted/140466640.h"
#include "unsorted/140f9ea60.h"
#include "unsorted/141985040.h"
#include "unsorted/144d9a260.h"

void sub_141a3a0f0(void)
{
    struct class_1463257b0 *v1;

    v1 = (struct class_1463257b0 *)sub_144d9c160(56);
    if (v1 != NULL) {
        ((struct class_1463257b0 *)(v1))->ctor();
    }
    return;
}

struct class_1463257b0 *class_1463257b0::ctor()
{
    ((struct class_146325730 *)((struct class_146325730 *)this))->ctor();
    this->vt = ((struct class_1463257b0_vtbl *)((void *)&g_1463257b0));
    this->f0x28_64 = 0x300000000;
    this->f0x30_32 = 0x3d4ccccd;
    this->f0x34_8 = 1;
    return this;
}
