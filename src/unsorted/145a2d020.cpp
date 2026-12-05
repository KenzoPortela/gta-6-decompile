#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a2d020.h"
#include "unsorted/142249600.h"
#include "unsorted/144d9a260.h"

void sub_145a2d020(void)
{
    struct class_1461970c0 *v1;

    v1 = (struct class_1461970c0 *)sub_144d9c160(8);
    if (v1 != NULL) {
        ((struct class_1461970c0 *)(v1))->ctor();
    }
    return;
}

struct class_1461970c0 *class_1461970c0::ctor()
{
    this->vt = ((struct class_1461970c0_vtbl *)((void *)&g_1461970c0));
    return this;
}
