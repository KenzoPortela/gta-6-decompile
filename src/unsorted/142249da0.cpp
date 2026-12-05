#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/142249da0.h"
#include "unsorted/144d9a260.h"

void sub_142249da0(void)
{
    struct class_146197020 *v1;

    v1 = (struct class_146197020 *)sub_144d9c160(8);
    if (v1 != NULL) {
        ((struct class_146197020 *)(v1))->ctor();
    }
    return;
}

void sub_142249dd0(uint64_t a1, struct class_146197020 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_146197020 *)(a2))->ctor(); return;
}

struct class_146197020 *class_146197020::ctor()
{
    this->vt = ((struct class_146197020_vtbl *)((void *)&g_146197020));
    return this;
}
