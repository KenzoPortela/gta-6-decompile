#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145820e40.h"
#include "unsorted/142ef1510.h"
#include "unsorted/144d9a260.h"

void sub_145820e40(void)
{
    struct class_1463a3cb0 *v1;

    v1 = (struct class_1463a3cb0 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_1463a3cb0 *)(v1))->ctor();
    }
    return;
}

struct class_1463a3cb0 *class_1463a3cb0::ctor()
{
    this->vt = ((struct class_1463a3cb0_vtbl *)((void *)&g_1463a3cb0));
    this->f0x8_64 = 0;
    return this;
}
