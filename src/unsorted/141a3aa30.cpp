#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a3aa30.h"
#include "unsorted/1410eb010.h"
#include "unsorted/1411b29b0.h"
#include "unsorted/144d9a260.h"

void sub_141a3aa30(void)
{
    struct class_1466a17a8 *v1;

    v1 = (struct class_1466a17a8 *)sub_144d9c160(224);
    if (v1 != NULL) {
        ((struct class_1466a17a8 *)(v1))->ctor();
    }
    return;
}

struct class_1466a17a8 *class_1466a17a8::ctor()
{
    ((struct class_1466950a0 *)((struct class_1466950a0 *)this))->ctor();
    this->vt = ((struct class_1466a17a8_vtbl *)((void *)&g_1466a17a8));
    *(uint128_u *)(((char *)((void *)this)) + 200) = 0;
    this->f0xd8_64 = 0;
    sub_1411b3760(this);
    return this;
}
