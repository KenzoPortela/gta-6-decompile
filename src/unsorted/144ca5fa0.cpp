#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144ca5fa0.h"
#include "unsorted/144ca5d60.h"
#include "unsorted/144ca5dd0.h"
#include "unsorted/144d9a260.h"

void sub_144ca5fa0(void)
{
    struct class_14671cf88 *v1;

    v1 = (struct class_14671cf88 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_14671cf88 *)(v1))->ctor();
    }
    return;
}

void sub_144ca5fd0(uint64_t a1, struct class_14671cf88 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14671cf88 *)(a2))->ctor(); return;
}

struct class_14671cf88 *class_14671cf88::ctor()
{
    ((struct class_14671cf78 *)((struct class_14671cf78 *)this))->ctor();
    this->vt = ((struct class_14671cf88_vtbl *)((void *)&g_14671cf88));
    this->f0x18_8 = 0;
    return this;
}
