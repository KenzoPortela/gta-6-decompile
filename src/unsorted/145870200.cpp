#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/145870200.h"
#include "unsorted/142ac32e0.h"
#include "unsorted/142ac32f0.h"
#include "unsorted/144d9a260.h"

void sub_145870200(void)
{
    struct class_146327cb0 *v1;

    v1 = (struct class_146327cb0 *)sub_144d9c160(64);
    if (v1 != NULL) {
        ((struct class_146327cb0 *)(v1))->ctor();
    }
    return;
}

struct class_146327cb0 *class_146327cb0::ctor()
{
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    this->vt = ((struct class_146327cb0_vtbl *)((void *)&g_146327cb0));
    this->f0x18_32 = 0;
    this->f0x20_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 48) = 0;
    return this;
}
