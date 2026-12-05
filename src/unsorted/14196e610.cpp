#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14196e610.h"
#include "unsorted/140cfea70.h"
#include "unsorted/144d9a260.h"

void sub_14196e610(void)
{
    struct class_1463a21d0 *v1;

    v1 = (struct class_1463a21d0 *)sub_144d9c160(56);
    if (v1 != NULL) {
        ((struct class_1463a21d0 *)(v1))->ctor();
    }
    return;
}

struct class_1463a21d0 *class_1463a21d0::ctor()
{
    this->vt = ((struct class_1463a21d0_vtbl *)((void *)&g_1463a21d0));
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 20) = v256(0, 0, 0, 0);
    return this;
}
