#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145a9eb00.h"
#include "unsorted/140a000b0.h"
#include "unsorted/142e7f600.h"
#include "unsorted/144d9a260.h"

void sub_145a9eb00(void)
{
    struct class_1463935d0 *v1;

    v1 = (struct class_1463935d0 *)sub_144d9c160(48);
    if (v1 != NULL) {
        ((struct class_1463935d0 *)(v1))->ctor();
    }
    return;
}

struct class_1463935d0 *class_1463935d0::ctor()
{
    this->vt = ((struct class_1463935d0_vtbl *)((void *)&g_1463935d0));
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->f0x28_64 = 0x40000000;
    return this;
}
