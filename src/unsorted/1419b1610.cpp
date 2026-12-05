#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1419b1610.h"
#include "unsorted/1414ead70.h"
#include "unsorted/1414eadc0.h"
#include "unsorted/144d9a260.h"

void sub_1419b1610(void)
{
    struct class_1463a2c50 *v1;

    v1 = (struct class_1463a2c50 *)sub_144d9c160(56);
    if (v1 != NULL) {
        ((struct class_1463a2c50 *)(v1))->ctor();
    }
    return;
}

struct class_1463a2c50 *class_1463a2c50::ctor()
{
    ((struct class_1463a2290 *)((struct class_1463a2290 *)this))->ctor();
    this->f0x20_32 = 0;
    this->vt = ((struct class_1463a2c50_vtbl *)((void *)&g_1463a2c50));
    this->f0x28_64 = 0;
    this->f0x30_32 = 0;
    return this;
}
