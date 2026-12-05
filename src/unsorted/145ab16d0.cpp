#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145ab16d0.h"
#include "unsorted/1418ce890.h"
#include "unsorted/142fcf550.h"
#include "unsorted/144d9a260.h"

void sub_145ab16d0(void)
{
    struct class_1463b4460 *v1;

    v1 = (struct class_1463b4460 *)sub_144d9c160(128);
    if (v1 != NULL) {
        ((struct class_1463b4460 *)(v1))->ctor();
    }
    return;
}

struct class_1463b4460 *class_1463b4460::ctor()
{
    ((struct class_1463b43c0 *)((struct class_1463b43c0 *)this))->ctor();
    this->vt = ((struct class_1463b4460_vtbl *)((void *)&g_1463b4460));
    *(v256_u *)(((char *)((void *)this)) + 96) = v256(0, 0, 0, 0);
    return this;
}
