#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145935690.h"
#include "unsorted/14034f950.h"
#include "unsorted/141b2dbc0.h"
#include "unsorted/141c46360.h"
#include "unsorted/142f39b80.h"

struct class_1463999d0 *class_1463999d0::vf2()
{
    struct class_1463999d0 *v1;

    v1 = (struct class_1463999d0 *)sub_141c46360();
    if (v1 != NULL) {
        ((struct class_1463999d0 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1463999d0 *class_1463999d0::ctor(struct class_1463999d0 *a2)
{
    ((struct class_1463998b0 *)((struct class_1463998b0 *)this))->ctor_3(((struct class_1463998b0 *)(a2)));
    this->vt = ((struct class_1463999d0_vtbl *)((void *)&g_1463999d0));
    return this;
}
