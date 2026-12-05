#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a55280.h"
#include "unsorted/14031f700.h"
#include "unsorted/14237b1f0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145a552e0.h"

void sub_145a55280(void)
{
    struct class_1461c9f90 *v1;

    v1 = (struct class_1461c9f90 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_1461c9f90 *)(v1))->ctor();
    }
    return;
}

struct class_1461c9f90 *class_1461c9f90::ctor()
{
    ((struct class_1461ade80 *)((struct class_1461ade80 *)this))->ctor_2();
    this->vt = ((struct class_1461c9f90_vtbl *)((void *)&g_1461c9f90));
    this->f0x28_32 = 0;
    this->f0x2c_8 = 0;
    return this;
}
