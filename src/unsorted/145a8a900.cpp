#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a8a900.h"
#include "unsorted/1427d1900.h"
#include "unsorted/1427e8b70.h"
#include "unsorted/144d9a260.h"
#include "unsorted/145879170.h"

void sub_145a8a900(void)
{
    struct class_1462ecf60 *v1;

    v1 = (struct class_1462ecf60 *)sub_144d9c160(120);
    if (v1 != NULL) {
        ((struct class_1462ecf60 *)(v1))->ctor();
    }
    return;
}

struct class_1462ecf60 *class_1462ecf60::ctor()
{
    ((struct class_1462f2660 *)((struct class_1462f2660 *)this))->ctor();
    this->vt = ((struct class_1462ecf60_vtbl *)((void *)&g_1462ecf60));
    return this;
}
