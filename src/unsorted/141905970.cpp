#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141905970.h"
#include "unsorted/141430b30.h"
#include "unsorted/144d9a260.h"

void sub_141905970(void)
{
    struct class_14633ed90 *v1;

    v1 = (struct class_14633ed90 *)sub_144d9c160(32);
    if (v1 != NULL) {
        ((struct class_14633ed90 *)(v1))->ctor();
    }
    return;
}

struct class_14633ed90 *class_14633ed90::ctor()
{
    this->vt = ((struct class_14633ed90_vtbl *)((void *)&g_14633ed90));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->f0x18_64 = 0;
    return this;
}
