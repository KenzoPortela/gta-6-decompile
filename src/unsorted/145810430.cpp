#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145810430.h"
#include "unsorted/142ef1510.h"
#include "unsorted/144d9a260.h"

void sub_145810430(void)
{
    struct class_1463a3e00 *v1;

    v1 = (struct class_1463a3e00 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_1463a3e00 *)(v1))->ctor();
    }
    return;
}

struct class_1463a3e00 *class_1463a3e00::ctor()
{
    this->vt = ((struct class_1463a3e00_vtbl *)((void *)&g_1463a3e00));
    this->f0x8_64 = 0x1f400000000;
    return this;
}
