#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a36460.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/14363d1d0.h"
#include "unsorted/1458ac980.h"

void sub_145a36460(uint64_t a1, struct class_14647ed30 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14647ed30 *)(a2))->ctor(); return;
}

struct class_14647ed30 *class_14647ed30::ctor()
{
    ((struct class_14647eca0 *)((struct class_14647eca0 *)this))->ctor();
    this->vt = ((struct class_14647ed30_vtbl *)((void *)&g_14647ed30));
    this->f0x18_64 = 0x100000000;
    return this;
}
