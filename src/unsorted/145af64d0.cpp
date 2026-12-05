#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145af64d0.h"
#include "unsorted/1414ead70.h"
#include "unsorted/1414eadc0.h"
#include "unsorted/142efa3c0.h"
#include "unsorted/144d9a260.h"

void sub_145af64d0(void)
{
    struct class_1463a2d30 *v1;

    v1 = (struct class_1463a2d30 *)sub_144d9c160(56);
    if (v1 != NULL) {
        ((struct class_1463a2d30 *)(v1))->ctor();
    }
    return;
}

struct class_1463a2d30 *class_1463a2d30::ctor()
{
    ((struct class_1463a2290 *)((struct class_1463a2290 *)this))->ctor();
    this->f0x20_32 = 0;
    this->vt = ((struct class_1463a2d30_vtbl *)((void *)&g_1463a2d30));
    this->f0x34_32 = 0;
    this->f0x28_64 = 0;
    this->f0x30_16 = 0;
    return this;
}
