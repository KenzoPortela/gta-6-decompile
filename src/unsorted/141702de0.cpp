#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141702de0.h"
#include "unsorted/1407a94a0.h"
#include "unsorted/144d9a260.h"

void sub_141702de0(void)
{
    struct class_1464846a0 *v1;

    v1 = (struct class_1464846a0 *)sub_144d9c160(24);
    if (v1 != NULL) {
        ((struct class_1464846a0 *)(v1))->ctor();
    }
    return;
}

struct class_1464846a0 *class_1464846a0::ctor()
{
    this->vt = ((struct class_1464846a0_vtbl *)((void *)&g_1464846a0));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    return this;
}
