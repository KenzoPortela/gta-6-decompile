#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/144d9fbb0.h"
#include "unsorted/140004c60.h"
#include "unsorted/1400fef20.h"
#include "unsorted/14026ba00.h"

void sub_144d9fbb0(struct class_1465a3018 *a1, void *a2)
{
    if (a1 != NULL) {
        ((struct class_1465a3018 *)(a1))->ctor_5(a2); return;
    }
    return;
}

struct class_1465a3018 *class_1465a3018::ctor_5(void *a2)
{
    ((struct class_1465a28c8 *)((struct class_1465a28c8 *)this))->ctor(a2);
    this->vt = ((struct class_1465a3018_vtbl *)((void *)&g_1465a3018));
    return this;
}
