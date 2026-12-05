#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14591ba30.h"
#include "unsorted/1404b3ba0.h"
#include "unsorted/1404b3be0.h"
#include "unsorted/144ad20a0.h"
#include "unsorted/144e774d0.h"

void sub_14591ba30(struct class_1466d2110 *a1, void *a2)
{
    if (a1 != NULL) {
        sub_14591ba40(a1, a2); return;
    }
    return;
}

void sub_14591ba40(struct class_1466d2110 *a1, void *a2)
{
    ((struct class_1466d2110 *)(a1))->ctor_2(a2); return;
}

struct class_1466d2110 *class_1466d2110::ctor_2(void *a2)
{
    ((struct class_1466d1700 *)((struct class_1466d1700 *)this))->ctor();
    this->vt = ((struct class_1466d2110_vtbl *)((void *)&g_1466d2110));
    sub_144e774d0(((char *)((void *)this)) + 8, ((void *)(*(uint64_u *)a2)));
    return this;
}
