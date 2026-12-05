#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1459b70b0.h"
#include "unsorted/14062fcb0.h"
#include "unsorted/140ecff90.h"
#include "unsorted/140ecffd0.h"
#include "unsorted/1443518b0.h"
#include "unsorted/1443518c0.h"
#include "unsorted/144d9a260.h"

void sub_1459b70b0(void)
{
    struct class_1465e5da0 *v1;

    v1 = (struct class_1465e5da0 *)sub_144d9c160(64);
    if (v1 != NULL) {
        ((struct class_1465e5da0 *)(v1))->ctor();
    }
    return;
}

struct class_1465e5da0 *class_1465e5da0::ctor()
{
    ((struct class_1465e5d70 *)((struct class_1465e5d70 *)this))->ctor();
    this->vt = ((struct class_1465e5da0_vtbl *)((void *)&g_1465e5da0));
    sub_14062fcb0(((struct s_140070840_0 *)(((char *)((void *)this)) + 16)));
    this->f0x38_16 = 256;
    return this;
}
