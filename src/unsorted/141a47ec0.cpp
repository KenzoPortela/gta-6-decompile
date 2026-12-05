#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141a47ec0.h"
#include "unsorted/1414eae40.h"
#include "unsorted/1414eae90.h"
#include "unsorted/1414eaee0.h"
#include "unsorted/144d9a260.h"

void sub_141a47ec0(void)
{
    struct class_1465607e8 *v1;

    v1 = (struct class_1465607e8 *)sub_144d9c160(288);
    if (v1 != NULL) {
        ((struct class_1465607e8 *)(v1))->ctor();
    }
    return;
}

struct class_1465607e8 *class_1465607e8::ctor()
{
    ((struct class_14655f518 *)((struct class_14655f518 *)this))->ctor();
    this->vt = ((struct class_1465607e8_vtbl *)((void *)&g_1465607e8));
    ((struct class_14655f3f0 *)((struct class_14655f3f0 *)((uint64_t)this + 128)))->ctor();
    *(uint64_u *)(((char *)((void *)this)) + 224) = 0x100000000;
    *(v256_u *)(((char *)((void *)this)) + 240) = v256(0, 0, 0, 0);
    *(uint64_u *)(((char *)((void *)this)) + 272) = 0;
    return this;
}
