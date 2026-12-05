#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14587e2e0.h"
#include "unsorted/1437288e0.h"
#include "unsorted/144d9a260.h"

void sub_14587e2e0(void)
{
    struct class_1464ecff0 *v1;

    v1 = (struct class_1464ecff0 *)sub_144d9c160(40);
    if (v1 != NULL) {
        ((struct class_1464ecff0 *)(v1))->ctor();
    }
    return;
}

struct class_1464ecff0 *class_1464ecff0::ctor()
{
    this->vt = ((struct class_1464ecff0_vtbl *)((void *)&g_1464ecff0));
    *(uint64_u *)(((char *)((void *)this)) + 8) = 0x100000000;
    *(uint64_u *)(((char *)((void *)this)) + 16) = 0xffffffff00000000;
    this->f0x18_64 = 0x1ffffffff;
    this->f0x20_32 = 0xffffffff;
    return this;
}
