#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1458fb860.h"
#include "unsorted/140935be0.h"
#include "unsorted/144d9a260.h"

void sub_1458fb860(void)
{
    struct class_14619c870 *v1;

    v1 = (struct class_14619c870 *)sub_144d9c160(16);
    if (v1 != NULL) {
        ((struct class_14619c870 *)(v1))->ctor();
    }
    return;
}

struct class_14619c870 *class_14619c870::ctor()
{
    this->vt = ((struct class_14619c870_vtbl *)((void *)&g_14619c870));
    return this;
}
