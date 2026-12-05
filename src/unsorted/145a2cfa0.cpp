#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a2cfa0.h"
#include "unsorted/142249600.h"
#include "unsorted/144d9a260.h"

void sub_145a2cfa0(void)
{
    struct class_1461971b0 *v1;

    v1 = (struct class_1461971b0 *)sub_144d9c160(8);
    if (v1 != NULL) {
        ((struct class_1461971b0 *)(v1))->ctor();
    }
    return;
}

struct class_1461971b0 *class_1461971b0::ctor()
{
    this->vt = ((struct class_1461971b0_vtbl *)((void *)&g_1461971b0));
    return this;
}
