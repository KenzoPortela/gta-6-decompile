#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458bed60.h"
#include "unsorted/1414ead70.h"
#include "unsorted/1414eadc0.h"
#include "unsorted/142ef7570.h"
#include "unsorted/144d9a260.h"

void sub_1458bed60(void)
{
    struct class_1463a3150 *v1;

    v1 = (struct class_1463a3150 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_1463a3150 *)(v1))->ctor();
    }
    return;
}

struct class_1463a3150 *class_1463a3150::ctor()
{
    ((struct class_1463a2290 *)((struct class_1463a2290 *)this))->ctor();
    this->f0x20_32 = 0;
    this->vt = ((struct class_1463a3150_vtbl *)((void *)&g_1463a3150));
    this->f0x28_8 = 0;
    return this;
}
