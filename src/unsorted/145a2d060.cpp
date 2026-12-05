#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a2d060.h"
#include "unsorted/142249600.h"
#include "unsorted/144d9a260.h"

void sub_145a2d060(void)
{
    struct class_146197070 *v1;

    v1 = (struct class_146197070 *)sub_144d9c160(8);
    if (v1 != NULL) {
        ((struct class_146197070 *)(v1))->ctor();
    }
    return;
}

struct class_146197070 *class_146197070::ctor()
{
    this->vt = ((struct class_146197070_vtbl *)((void *)&g_146197070));
    return this;
}
