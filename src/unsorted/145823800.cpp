#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145823800.h"
#include "unsorted/140fdbe90.h"
#include "unsorted/1414ead70.h"
#include "unsorted/1414eadc0.h"
#include "unsorted/142efaea0.h"
#include "unsorted/144d9a260.h"

void sub_145823800(void)
{
    struct class_1463a2490 *v1;

    v1 = (struct class_1463a2490 *)sub_144d9c160(56);
    if (v1 != NULL) {
        ((struct class_1463a2490 *)(v1))->ctor();
    }
    return;
}

struct class_1463a2490 *class_1463a2490::ctor()
{
    ((struct class_1463a2290 *)((struct class_1463a2290 *)this))->ctor();
    this->vt = ((struct class_1463a2490_vtbl *)((void *)&g_1463a2490));
    this->f0x20_64 = 0;
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    return this;
}
