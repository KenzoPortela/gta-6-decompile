#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a5bb70.h"
#include "unsorted/14198c970.h"
#include "unsorted/144d9a260.h"

void sub_145a5bb70(void)
{
    struct class_1463a3ec0 *v1;

    v1 = (struct class_1463a3ec0 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_1463a3ec0 *)(v1))->ctor();
    }
    return;
}

struct class_1463a3ec0 *class_1463a3ec0::ctor()
{
    this->vt = ((struct class_1463a3ec0_vtbl *)((void *)&g_1463a3ec0));
    this->f0x8_64 = 0;
    return this;
}
