#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a8a950.h"
#include "unsorted/14150e4b0.h"
#include "unsorted/14150e5f0.h"
#include "unsorted/1427eb2d0.h"
#include "unsorted/144d9a260.h"

void sub_145a8a950(void)
{
    struct class_1462ec860 *v1;

    v1 = (struct class_1462ec860 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_1462ec860 *)(v1))->ctor();
    }
    return;
}

struct class_1462ec860 *class_1462ec860::ctor()
{
    ((struct class_14658e0b0 *)((struct class_14658e0b0 *)this))->ctor();
    this->vt = ((struct class_1462ec860_vtbl *)((void *)&g_1462ec860));
    return this;
}
