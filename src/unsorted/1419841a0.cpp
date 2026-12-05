#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419841a0.h"
#include "unsorted/1405e6ce0.h"
#include "unsorted/1414ead70.h"
#include "unsorted/1414eadc0.h"
#include "unsorted/144d9a260.h"

void sub_1419841a0(void)
{
    struct class_1463a28b0 *v1;

    v1 = (struct class_1463a28b0 *)sub_144d9c160(56);
    if (v1 != NULL) {
        ((struct class_1463a28b0 *)(v1))->ctor();
    }
    return;
}

struct class_1463a28b0 *class_1463a28b0::ctor()
{
    ((struct class_1463a2290 *)((struct class_1463a2290 *)this))->ctor();
    this->f0x20_32 = 0;
    this->vt = ((struct class_1463a28b0_vtbl *)((void *)&g_1463a28b0));
    this->f0x28_32 = 0xffffffff;
    this->f0x2c_64 = 0;
    this->f0x34_8 = 0;
    return this;
}
